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
u32 a1_f520c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5377152u:goto L520c80;
case 5377179u:goto L520c9b;
case 5377210u:goto L520cba;
case 5377215u:goto L520cbf;
case 5377267u:goto L520cf3;
default:goto out_flags;}
L520c80:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5377152u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5377153u);r4=p;}
r6=r1;
r0=LD(u32,4,(160u+r6),5377156u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5377164u);r4=p;}
r7=LD(u32,4,(20u+r4),5377165u);
ST(u32,4,(8u+r4),0u,5377169u);
if(zf)goto L520cba;
L520c9b:steps+=11;
r1=LD(u32,4,(164u+r6),5377179u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5377192u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377192u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520cbf;
L520cba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5377215u,5377210u);r4=p;pc=t;goto out;}
L520cbf:steps+=13;
r1=LD(u32,4,(160u+r6),5377215u);
r6=LD(u32,4,(16u+r4),5377221u);
r0=(0u+(r7<<3));
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5377232u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5377239u);r4=p;}
ST(u32,4,(24u+r6),15u,5377241u);
ST(u32,4,(20u+r6),0u,5377248u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377255u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5377258u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5377267u,5377262u);r4=p;pc=t;goto out;}
L520cf3:steps+=5;
{u32 x=LD(u32,4,r4,5377267u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5377270u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5377271u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5377272u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f520d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5377280u:goto L520d00;
case 5377315u:goto L520d23;
case 5377332u:goto L520d34;
case 5377347u:goto L520d43;
case 5377351u:goto L520d47;
case 5377369u:goto L520d59;
case 5377385u:goto L520d69;
case 5377401u:goto L520d79;
case 5377417u:goto L520d89;
case 5377424u:goto L520d90;
default:goto out_flags;}
L520d00:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5377280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),5377289u);
r2=LD(u32,4,(12u+r5),5377292u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5377295u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377296u);r4=p;}
r0=LD(u32,4,(8u+r5),5377297u);
r6=r1;
r1=LD(u32,4,(16u+r5),5377302u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5377305u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5377306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377307u);r4=p;}
r1=r6;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,5377315u,5377310u);r4=p;pc=t;goto out;}
L520d23:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5377315u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377315u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(236u+r6),5377317u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5377323u;if(X->exec(X->cpu,30,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377323u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L520d47;
L520d34:steps+=5;
r1=LD(u32,4,(144u+r6),5377332u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5377338u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377338u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),5377340u);
r0=LD(u32,4,(16u+r2),5377342u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5377347u,5377345u);r4=p;pc=t;goto out;}
L520d43:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5377347u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377347u;}LOAD_REGS;LOAD_FLAGS;
L520d47:steps+=6;
r1=LD(u32,4,(60u+r6),5377351u);
ST(u32,4,(52u+r4),r0,5377354u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r1,5377363u);
if(((sf^of)|zf))goto L520d69;
L520d59:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5377369u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377369u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5377371u;if(X->exec(X->cpu,17,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377371u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5377375u;if(X->exec(X->cpu,32,70239903327824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377375u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5377381u;if(X->exec(X->cpu,34,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377381u;}LOAD_REGS;LOAD_FLAGS;
L520d69:steps+=4;
r1=LD(u32,4,(148u+r6),5377385u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5377391u;if(X->exec(X->cpu,30,67765993996488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377391u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L520d90;
L520d79:steps+=5;
r2=LD(u32,4,(0u+r1),5377401u);
r0=LD(u32,4,(288u+r2),5377403u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5377412u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377412u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5377417u,5377415u);r4=p;pc=t;goto out;}
L520d89:steps+=4;
{u32 x=LD(u32,4,r4,5377417u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5377420u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5377421u);r4+=20;goto out;}
L520d90:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5377424u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377424u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5377426u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5377429u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5377430u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f520da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5377440u:goto L520da0;
case 5377506u:goto L520de2;
case 5377520u:goto L520df0;
case 5377530u:goto L520dfa;
case 5377557u:goto L520e15;
case 5377565u:goto L520e1d;
case 5377575u:goto L520e27;
case 5377606u:goto L520e46;
case 5377611u:goto L520e4b;
case 5377627u:goto L520e5b;
case 5377632u:goto L520e60;
case 5377635u:goto L520e63;
case 5377645u:goto L520e6d;
case 5377648u:goto L520e70;
case 5377654u:goto L520e76;
case 5377658u:goto L520e7a;
case 5377666u:goto L520e82;
case 5377676u:goto L520e8c;
case 5377680u:goto L520e90;
case 5377685u:goto L520e95;
case 5377689u:goto L520e99;
case 5377702u:goto L520ea6;
case 5377718u:goto L520eb6;
case 5377730u:goto L520ec2;
case 5377760u:goto L520ee0;
case 5377764u:goto L520ee4;
case 5377768u:goto L520ee8;
case 5377792u:goto L520f00;
case 5377797u:goto L520f05;
case 5377805u:goto L520f0d;
case 5377820u:goto L520f1c;
case 5377825u:goto L520f21;
case 5377830u:goto L520f26;
case 5377834u:goto L520f2a;
case 5377854u:goto L520f3e;
case 5377859u:goto L520f43;
case 5377902u:goto L520f6e;
case 5377927u:goto L520f87;
case 5377932u:goto L520f8c;
case 5377947u:goto L520f9b;
case 5377952u:goto L520fa0;
case 5377957u:goto L520fa5;
case 5377978u:goto L520fba;
case 5377999u:goto L520fcf;
case 5378009u:goto L520fd9;
case 5378012u:goto L520fdc;
case 5378016u:goto L520fe0;
case 5378040u:goto L520ff8;
case 5378045u:goto L520ffd;
case 5378049u:goto L521001;
case 5378068u:goto L521014;
case 5378073u:goto L521019;
case 5378078u:goto L52101e;
case 5378082u:goto L521022;
case 5378089u:goto L521029;
case 5378102u:goto L521036;
case 5378107u:goto L52103b;
case 5378111u:goto L52103f;
case 5378134u:goto L521056;
case 5378143u:goto L52105f;
case 5378157u:goto L52106d;
case 5378162u:goto L521072;
case 5378172u:goto L52107c;
case 5378178u:goto L521082;
case 5378209u:goto L5210a1;
case 5378221u:goto L5210ad;
case 5378224u:goto L5210b0;
case 5378236u:goto L5210bc;
case 5378240u:goto L5210c0;
case 5378244u:goto L5210c4;
case 5378259u:goto L5210d3;
case 5378261u:goto L5210d5;
case 5378298u:goto L5210fa;
case 5378325u:goto L521115;
case 5378343u:goto L521127;
case 5378353u:goto L521131;
case 5378356u:goto L521134;
case 5378377u:goto L521149;
case 5378384u:goto L521150;
case 5378397u:goto L52115d;
case 5378402u:goto L521162;
case 5378419u:goto L521173;
case 5378428u:goto L52117c;
case 5378446u:goto L52118e;
case 5378455u:goto L521197;
case 5378465u:goto L5211a1;
case 5378492u:goto L5211bc;
case 5378512u:goto L5211d0;
case 5378518u:goto L5211d6;
case 5378532u:goto L5211e4;
default:goto out_flags;}
L520da0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5377440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5377446u);r4=p;}
{u32 x=7847584u,p=r4-4;ST(u32,4,p,x,5377448u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5377453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377459u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5377466u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5377467u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5377468u);r4=p;}
r0=LD(u32,4,(8474856u),5377469u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377476u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,5377484u);
r3=r1;
ST(u32,4,(28u+r4),r3,5377492u);
{u32 x=LD(u8,1,(12u+r5),5377496u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521072;
L520de2:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r4),r7,5377508u);
goto L520df0;
L520df0:steps+=3;
r0=LD(u32,4,(160u+r3),5377520u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L520e15;
L520dfa:steps+=9;
r1=LD(u32,4,(164u+r3),5377530u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5377543u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377543u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L520e15:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L521072;
L520e1d:steps+=3;
r0=LD(u32,4,(160u+r3),5377565u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L520e46;
L520e27:steps+=11;
r1=LD(u32,4,(164u+r3),5377575u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5377588u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5377588u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520e4b;
L520e46:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5377611u,5377606u);r4=p;pc=t;goto out;}
L520e4b:steps+=4;
r0=LD(u32,4,(160u+r3),5377611u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5377617u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5377621u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520e60;
L520e5b:steps+=2;
r0=LD(u32,4,(4u+r0),5377627u);
goto L520e63;
L520e60:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L520e63:steps+=3;
r1=LD(u32,4,(8u+r5),5377635u);
r6=r0;
{u32 t=4214256u,p=r4-4;ST(u32,4,p,5377645u,5377640u);r4=p;pc=t;goto out;}
L520e6d:steps+=1;
r1=(0u+r1);
L520e70:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5377648u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r6),5377650u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L520e90;
L520e76:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L520e8c;
L520e7a:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),5377658u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(1u+r6),5377661u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L520e90;
L520e82:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5377648u;goto out_flags;}goto L520e70;}
L520e8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L520e95;
L520e90:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L520e95:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L520ea6;
L520e99:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r4),5377692u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5377692u);}
{if(steps>=X->end){pc=5377520u;goto out_flags;}goto L520df0;}
L520ea6:steps+=5;
r0=LD(u32,4,(220u+r3),5377702u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,5377710u);
r6=r3;
if(zf)goto L520ec2;
L520eb6:steps+=4;
r6=r0;
r0=LD(u32,4,(220u+r6),5377720u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5377718u;goto out_flags;}goto L520eb6;}
L520ec2:steps+=8;
r1=(0u+(r7<<3));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(36u+r4),r1,5377746u);
ST(u32,4,(48u+r4),r7,5377750u);
goto L520ee4;
L520ee0:steps+=1;
r1=LD(u32,4,(36u+r4),5377760u);
L520ee4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L520f43;
L520ee8:steps+=5;
r0=LD(u32,4,(160u+r6),5377768u);
{u32 x=r0,y=(LD(u32,4,(164u+r6),5377774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(156u+r6);
ST(u32,4,(40u+r4),r0,5377786u);
if((cf|zf))goto L520f0d;
L520f00:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5377797u,5377792u);r4=p;pc=t;goto out;}
L520f05:steps+=2;
r1=LD(u32,4,(36u+r4),5377797u);
r0=LD(u32,4,(40u+r4),5377801u);
L520f0d:steps+=5;
ST(u32,4,(44u+r4),r0,5377805u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),5377811u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,5377814u);
if(!(cf|zf))goto L520f21;
L520f1c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r7),5377820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L520f2a;
L520f21:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5377830u,5377825u);r4=p;pc=t;goto out;}
L520f26:steps+=1;
r0=LD(u32,4,(40u+r4),5377830u);
L520f2a:steps+=9;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377834u);r4=p;}
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377837u);r4=p;}
r0=LD(u32,4,(8u+r5),5377838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377841u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5377846u);r4=p;}
r0=r7;
{u32 t=4216688u,p=r4-4;ST(u32,4,p,5377854u,5377849u);r4=p;pc=t;goto out;}
L520f3e:steps+=1;
goto L520fe0;
L520f43:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5377859u);r4=p;}
{u32 x=8095968u,p=r4-4;ST(u32,4,p,x,5377861u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),15u,5377870u);
ST(u32,4,(132u+r4),0u,5377881u);
ST(u8,1,(116u+r4),0u,5377892u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5377902u,5377897u);r4=p;pc=t;goto out;}
L520f6e:steps+=5;
r3=(156u+r6);
ST(u32,4,(192u+r4),0u,5377908u);
r7=LD(u32,4,(4u+r3),5377919u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),5377922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L520f8c;
L520f87:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5377932u,5377927u);r4=p;pc=t;goto out;}
L520f8c:steps+=5;
r2=LD(u32,4,(36u+r4),5377932u);
ST(u32,4,(44u+r4),r7,5377936u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r3),5377942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L520fa0;
L520f9b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5377947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L520fa5;
L520fa0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5377957u,5377952u);r4=p;pc=t;goto out;}
L520fa5:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5377957u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377960u);r4=p;}
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377965u);r4=p;}
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5377970u);r4=p;}
r0=r3;
{u32 t=4216688u,p=r4-4;ST(u32,4,p,5377978u,5377973u);r4=p;pc=t;goto out;}
L520fba:steps+=3;
ST(u32,4,(192u+r4),4294967295u,5377978u);
{u32 x=LD(u32,4,(128u+r4),5377989u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520fdc;
L520fcf:steps+=3;
r2=LD(u32,4,(108u+r4),5377999u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5378003u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5378009u,5378004u);r4=p;pc=t;goto out;}
L520fd9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520fdc:steps+=1;
r3=LD(u32,4,(28u+r4),5378012u);
L520fe0:steps+=5;
r0=LD(u32,4,(176u+r6),5378016u);
{u32 x=r0,y=(LD(u32,4,(180u+r6),5378022u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(172u+r6);
ST(u32,4,(40u+r4),r0,5378034u);
if((cf|zf))goto L521001;
L520ff8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5378045u,5378040u);r4=p;pc=t;goto out;}
L520ffd:steps+=1;
r0=LD(u32,4,(40u+r4),5378045u);
L521001:steps+=6;
r1=LD(u32,4,(48u+r4),5378049u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r7),5378055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5378058u);
ST(u32,4,(40u+r4),r1,5378062u);
if(!(cf|zf))goto L521019;
L521014:steps+=2;
{u32 x=r1,y=(LD(u32,4,(4u+r7),5378068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L521022;
L521019:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5378078u,5378073u);r4=p;pc=t;goto out;}
L52101e:steps+=1;
r1=LD(u32,4,(40u+r4),5378078u);
L521022:steps+=3;
r2=LD(u32,4,(96u+r3),5378082u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521036;
L521029:steps+=5;
r0=LD(u32,4,(100u+r3),5378089u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52103f;
L521036:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5378107u,5378102u);r4=p;pc=t;goto out;}
L52103b:steps+=1;
r1=LD(u32,4,(40u+r4),5378107u);
L52103f:steps+=10;
r2=LD(u32,4,(96u+r3),5378111u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5378114u);r4=p;}
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378117u);r4=p;}
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5378121u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378126u);r4=p;}
r0=r7;
{u32 t=5435856u,p=r4-4;ST(u32,4,p,5378134u,5378129u);r4=p;pc=t;goto out;}
L521056:steps+=4;
r2=LD(u32,4,(0u+r6),5378134u);
r0=LD(u32,4,(68u+r2),5378136u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5378143u,5378141u);r4=p;pc=t;goto out;}
L52105f:steps+=3;
r6=LD(u32,4,(224u+r6),5378143u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5377760u;goto out_flags;}goto L520ee0;}
L52106d:steps+=1;
goto L52118e;
L521072:steps+=3;
r0=LD(u32,4,(160u+r3),5378162u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521082;
L52107c:steps+=2;
ST(u32,4,(32u+r4),r0,5378172u);
goto L5210a1;
L521082:steps+=10;
r1=LD(u32,4,(164u+r3),5378178u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5378191u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5378191u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5378205u);
L5210a1:steps+=4;
r0=LD(u32,4,(220u+r3),5378209u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L5210c0;
L5210ad:steps+=1;
r1=(0u+r1);
L5210b0:steps+=4;
r7=r0;
r0=LD(u32,4,(220u+r7),5378226u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5378224u;goto out_flags;}goto L5210b0;}
L5210bc:steps+=1;
r4=(0u+r4);
L5210c0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5210d5;
L5210c4:steps+=4;
r1=LD(u32,4,(8u+r5),5378244u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5378247u);r4=p;}
r6=(156u+r7);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5378259u,5378254u);r4=p;pc=t;goto out;}
L5210d3:steps+=1;
goto L521149;
L5210d5:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5378261u);r4=p;}
{u32 x=8095968u,p=r4-4;ST(u32,4,p,x,5378263u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,5378272u);
ST(u32,4,(104u+r4),0u,5378280u);
ST(u8,1,(88u+r4),0u,5378288u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5378298u,5378293u);r4=p;pc=t;goto out;}
L5210fa:steps+=5;
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5378302u);r4=p;}
r6=(156u+r7);
ST(u32,4,(196u+r4),1u,5378309u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5378325u,5378320u);r4=p;pc=t;goto out;}
L521115:steps+=3;
ST(u32,4,(192u+r4),4294967295u,5378325u);
{u32 x=LD(u32,4,(100u+r4),5378336u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521134;
L521127:steps+=3;
r0=LD(u32,4,(80u+r4),5378343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378347u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5378353u,5378348u);r4=p;pc=t;goto out;}
L521131:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L521134:steps+=3;
ST(u32,4,(100u+r4),15u,5378356u);
ST(u32,4,(96u+r4),0u,5378364u);
ST(u8,1,(80u+r4),0u,5378372u);
L521149:steps+=3;
r1=LD(u32,4,(96u+r3),5378377u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52115d;
L521150:steps+=5;
r0=LD(u32,4,(100u+r3),5378384u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L521162;
L52115d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5378402u,5378397u);r4=p;pc=t;goto out;}
L521162:steps+=4;
r3=LD(u32,4,(96u+r3),5378402u);
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(172u+r7);
{u32 t=5435728u,p=r4-4;ST(u32,4,p,5378419u,5378414u);r4=p;pc=t;goto out;}
L521173:steps+=4;
r2=LD(u32,4,(0u+r7),5378419u);
r0=LD(u32,4,(68u+r2),5378421u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5378428u,5378426u);r4=p;pc=t;goto out;}
L52117c:steps+=4;
r7=LD(u32,4,(224u+r7),5378428u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(28u+r4),5378436u);
if(!zf){if(steps>=X->end){pc=5378240u;goto out_flags;}goto L5210c0;}
L52118e:steps+=2;
{u32 x=LD(u32,4,(148u+r3),5378446u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5211e4;
L521197:steps+=3;
r0=LD(u32,4,(160u+r3),5378455u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5211bc;
L5211a1:steps+=9;
r1=LD(u32,4,(164u+r3),5378465u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5378478u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5378478u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5211bc:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(148u+r3),5378494u);
r2=LD(u32,4,(0u+r1),5378500u);
ST(u32,4,(48u+r4),r0,5378502u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5378506u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5378506u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5211d6;
L5211d0:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5378512u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5378512u;}LOAD_REGS;LOAD_FLAGS;
L5211d6:steps+=4;
r0=LD(u32,4,(284u+r2),5378518u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5378527u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5378527u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5378532u,5378530u);r4=p;pc=t;goto out;}
L5211e4:steps+=10;
r0=LD(u32,4,(32u+r4),5378532u);
r1=LD(u32,4,(184u+r4),5378536u);
ST(u32,4,(0u+X->fs),r1,5378543u);
{u32 x=LD(u32,4,r4,5378550u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5378551u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5378552u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5378553u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5378556u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5378557u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f521200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5378560u:goto L521200;
case 5378578u:goto L521212;
case 5378609u:goto L521231;
case 5378614u:goto L521236;
case 5378646u:goto L521256;
case 5378655u:goto L52125f;
default:goto out_flags;}
L521200:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5378560u);r4=p;}
r6=r1;
r0=LD(u32,4,(160u+r6),5378563u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5378571u);r4=p;}
r7=LD(u32,4,(12u+r4),5378572u);
if(zf)goto L521231;
L521212:steps+=11;
r1=LD(u32,4,(164u+r6),5378578u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5378591u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5378591u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521236;
L521231:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5378614u,5378609u);r4=p;pc=t;goto out;}
L521236:steps+=9;
r0=LD(u32,4,(16u+r4),5378614u);
r2=LD(u32,4,(160u+r6),5378618u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5378624u);r4=p;}
r1=(0u+(r7<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5378633u);r4=p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378637u);r4=p;}
r1=(0u+r2+(r1<<2));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5378646u,5378641u);r4=p;pc=t;goto out;}
L521256:steps+=4;
r0=LD(u32,4,(0u+r6),5378646u);
r2=LD(u32,4,(68u+r0),5378648u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5378655u,5378653u);r4=p;pc=t;goto out;}
L52125f:steps+=3;
{u32 x=LD(u32,4,r4,5378655u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5378656u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5378657u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f521270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5378672u:goto L521270;
case 5378682u:goto L52127a;
case 5378683u:goto L52127b;
default:goto out_flags;}
L521270:steps+=3;
r0=LD(u32,4,(160u+r1),5378672u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52127b;
L52127a:steps+=1;
{pc=LD(u32,4,r4,5378682u);r4+=4;goto out;}
L52127b:steps+=10;
r1=LD(u32,4,(164u+r1),5378683u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5378696u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5378696u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5378710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5212a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5378720u:goto L5212a0;
case 5378736u:goto L5212b0;
case 5378750u:goto L5212be;
case 5378785u:goto L5212e1;
case 5378795u:goto L5212eb;
case 5378826u:goto L52130a;
case 5378831u:goto L52130f;
case 5378845u:goto L52131d;
case 5378850u:goto L521322;
case 5378853u:goto L521325;
case 5378862u:goto L52132e;
case 5378864u:goto L521330;
case 5378870u:goto L521336;
case 5378874u:goto L52133a;
case 5378882u:goto L521342;
case 5378892u:goto L52134c;
case 5378896u:goto L521350;
case 5378901u:goto L521355;
case 5378905u:goto L521359;
case 5378916u:goto L521364;
case 5378925u:goto L52136d;
default:goto out_flags;}
L5212a0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5378720u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5378721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5378722u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5378723u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(0u+r3);
L5212b0:steps+=3;
r0=LD(u32,4,(160u+r7),5378736u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52136d;
L5212be:steps+=11;
r1=LD(u32,4,(164u+r7),5378750u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5378763u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5378763u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52136d;
L5212e1:steps+=3;
r0=LD(u32,4,(160u+r7),5378785u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52130a;
L5212eb:steps+=11;
r1=LD(u32,4,(164u+r7),5378795u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5378808u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5378808u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52130f;
L52130a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5378831u,5378826u);r4=p;pc=t;goto out;}
L52130f:steps+=4;
r0=LD(u32,4,(160u+r7),5378831u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5378839u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521322;
L52131d:steps+=2;
r6=LD(u32,4,(4u+r0),5378845u);
goto L521325;
L521322:steps+=1;
r6=(4u+r0);
L521325:steps+=2;
r1=LD(u32,4,(20u+r4),5378853u);
{u32 t=4214256u,p=r4-4;ST(u32,4,p,5378862u,5378857u);r4=p;pc=t;goto out;}
L52132e:steps+=1;
r1=r6;
L521330:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5378864u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r0),5378866u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521350;
L521336:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52134c;
L52133a:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r1),5378874u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r0),5378877u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521350;
L521342:steps+=4;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5378864u;goto out_flags;}goto L521330;}
L52134c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L521355;
L521350:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L521355:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521364;
L521359:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=5378736u;goto out_flags;}goto L5212b0;}
L521364:steps+=6;
{u32 x=LD(u32,4,r4,5378916u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5378917u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5378918u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5378921u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5378922u);r4+=8;goto out;}
L52136d:steps+=6;
{u32 x=LD(u32,4,r4,5378925u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5378926u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5378927u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5378931u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5378932u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f521380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5378944u:goto L521380;
case 5378964u:goto L521394;
case 5378982u:goto L5213a6;
default:goto out_flags;}
L521380:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5378944u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r4),5378947u);
r0=LD(u32,4,(0u+r6),5378951u);
r2=LD(u32,4,(304u+r0),5378953u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5378959u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5378964u,5378962u);r4=p;pc=t;goto out;}
L521394:steps+=7;
r1=LD(u32,4,(12u+r4),5378964u);
r2=LD(u32,4,(0u+r6),5378968u);
r2=LD(u32,4,(312u+r2),5378970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5378976u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378977u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5378982u,5378980u);r4=p;pc=t;goto out;}
L5213a6:steps+=2;
{u32 x=LD(u32,4,r4,5378982u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5378983u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5213b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5378992u:goto L5213b0;
case 5379008u:goto L5213c0;
default:goto out_flags;}
L5213b0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5378992u);r4=p;}
r0=LD(u32,4,(12u+r4),5378993u);
r2=LD(u32,4,(8u+r4),5378997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379001u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5379002u);r4=p;}
{u32 t=5356496u,p=r4-4;ST(u32,4,p,5379008u,5379003u);r4=p;pc=t;goto out;}
L5213c0:steps+=2;
{u32 x=LD(u32,4,r4,5379008u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5379009u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5213d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379024u:goto L5213d0;
case 5379037u:goto L5213dd;
case 5379048u:goto L5213e8;
case 5379075u:goto L521403;
case 5379079u:goto L521407;
case 5379093u:goto L521415;
case 5379105u:goto L521421;
case 5379120u:goto L521430;
case 5379130u:goto L52143a;
case 5379145u:goto L521449;
case 5379150u:goto L52144e;
case 5379190u:goto L521476;
case 5379200u:goto L521480;
case 5379202u:goto L521482;
case 5379203u:goto L521483;
default:goto out_flags;}
L5213d0:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5379024u);r4=p;}
r5=LD(u32,4,(8u+r4),5379025u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L521483;
L5213dd:steps+=4;
r0=LD(u32,4,(160u+r1),5379037u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5379045u);r4=p;}
if(zf)goto L521403;
L5213e8:steps+=9;
r7=LD(u32,4,(164u+r1),5379048u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5379061u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5379061u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L521403:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L521482;
L521407:steps+=6;
r0=LD(u32,4,(220u+r1),5379079u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5379087u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5379088u);r4=p;}
r6=r1;
if(zf)goto L521421;
L521415:steps+=4;
r6=r0;
r0=LD(u32,4,(220u+r6),5379095u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5379093u;goto out_flags;}goto L521415;}
L521421:steps+=4;
r7=LD(u32,4,(24u+r4),5379105u);
r3=r5;
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r3=(0u+r3);
L521430:steps+=3;
r1=LD(u32,4,(176u+r6),5379120u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521449;
L52143a:steps+=5;
r0=LD(u32,4,(180u+r6),5379130u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52144e;
L521449:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5379150u,5379145u);r4=p;pc=t;goto out;}
L52144e:steps+=14;
r0=LD(u32,4,(176u+r6),5379150u);
r1=LD(u32,4,(0u+r7),5379156u);
ST(u32,4,(0u+r0+(r3<<0)),r1,5379158u);
r2=LD(u32,4,(4u+r7),5379161u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r0),r2,5379166u);
r1=LD(u32,4,(8u+r7),5379169u);
ST(u32,4,(8u+r0),r1,5379172u);
r2=LD(u32,4,(12u+r7),5379175u);
ST(u32,4,(12u+r0),r2,5379178u);
r0=LD(u32,4,(0u+r6),5379181u);
r2=LD(u32,4,(68u+r0),5379183u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5379190u,5379188u);r4=p;pc=t;goto out;}
L521476:steps+=3;
r6=LD(u32,4,(224u+r6),5379190u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5379120u;goto out_flags;}goto L521430;}
L521480:steps+=2;
{u32 x=LD(u32,4,r4,5379200u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5379201u);r4+=4;r3=x;}
L521482:steps+=1;
{u32 x=LD(u32,4,r4,5379202u);r4+=4;r7=x;}
L521483:steps+=2;
{u32 x=LD(u32,4,r4,5379203u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5379204u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f521490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379216u:goto L521490;
case 5379244u:goto L5214ac;
case 5379256u:goto L5214b8;
case 5379264u:goto L5214c0;
case 5379276u:goto L5214cc;
case 5379312u:goto L5214f0;
case 5379316u:goto L5214f4;
case 5379330u:goto L521502;
case 5379335u:goto L521507;
case 5379349u:goto L521515;
case 5379357u:goto L52151d;
case 5379362u:goto L521522;
case 5379375u:goto L52152f;
case 5379392u:goto L521540;
case 5379396u:goto L521544;
case 5379409u:goto L521551;
case 5379416u:goto L521558;
case 5379435u:goto L52156b;
case 5379459u:goto L521583;
case 5379464u:goto L521588;
case 5379478u:goto L521596;
case 5379486u:goto L52159e;
case 5379491u:goto L5215a3;
case 5379504u:goto L5215b0;
case 5379507u:goto L5215b3;
case 5379539u:goto L5215d3;
case 5379555u:goto L5215e3;
case 5379569u:goto L5215f1;
case 5379573u:goto L5215f5;
case 5379582u:goto L5215fe;
case 5379592u:goto L521608;
case 5379619u:goto L521623;
case 5379639u:goto L521637;
case 5379645u:goto L52163d;
case 5379659u:goto L52164b;
default:goto out_flags;}
L521490:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5379216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),5379225u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5379231u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5379232u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5379233u);r4=p;}
ST(u32,4,(60u+r4),r1,5379234u);
if(zf)goto L5215f5;
L5214ac:steps+=4;
r0=LD(u32,4,(220u+r1),5379244u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L5214cc;
L5214b8:steps+=1;
goto L5214c0;
L5214c0:steps+=4;
r6=r0;
r0=LD(u32,4,(220u+r6),5379266u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5379264u;goto out_flags;}goto L5214c0;}
L5214cc:steps+=8;
r3=(0u+(r2<<3));
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(48u+r4),r3,5379292u);
ST(u32,4,(56u+r4),r2,5379296u);
goto L5214f4;
L5214f0:steps+=1;
r3=LD(u32,4,(48u+r4),5379312u);
L5214f4:steps+=3;
r7=LD(u32,4,(160u+r6),5379316u);
{u32 x=r7,y=(LD(u32,4,(164u+r6),5379322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L521507;
L521502:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5379335u,5379330u);r4=p;pc=t;goto out;}
L521507:steps+=4;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(164u+r6),5379337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,5379343u);
if(!(cf|zf))goto L52151d;
L521515:steps+=2;
{u32 x=r7,y=(LD(u32,4,(160u+r6),5379349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L521522;
L52151d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5379362u,5379357u);r4=p;pc=t;goto out;}
L521522:steps+=4;
r3=LD(u32,4,(164u+r6),5379362u);
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521558;
L52152f:steps+=4;
r0=LD(u32,4,(52u+r4),5379375u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5379381u);
goto L521544;
L521540:steps+=1;
r0=LD(u32,4,(52u+r4),5379392u);
L521544:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5379396u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5379398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5379400u);r4=p;}
r1=(0u+r0+(r7<<0));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5379409u,5379404u);r4=p;pc=t;goto out;}
L521551:steps+=3;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5379392u;goto out_flags;}goto L521540;}
L521558:steps+=5;
r0=LD(u32,4,(60u+r4),5379416u);
r7=LD(u32,4,(164u+r6),5379420u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379426u);r4=p;}
r0=(4294967268u+r7);
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5379435u,5379430u);r4=p;pc=t;goto out;}
L52156b:steps+=5;
{u32 x=LD(u32,4,(164u+r6),5379435u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(164u+r6),z,5379435u);}
r7=LD(u32,4,(176u+r6),5379442u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(180u+r6),5379451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L521588;
L521583:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5379464u,5379459u);r4=p;pc=t;goto out;}
L521588:steps+=4;
r1=LD(u32,4,(56u+r4),5379464u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(180u+r6),5379470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52159e;
L521596:steps+=2;
{u32 x=r7,y=(LD(u32,4,(176u+r6),5379478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5215a3;
L52159e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5379491u,5379486u);r4=p;pc=t;goto out;}
L5215a3:steps+=4;
r2=LD(u32,4,(180u+r6),5379491u);
r0=(16u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5215d3;
L5215b0:steps+=1;
r1=(4294967280u+r0);
L5215b3:steps+=12;
r7=LD(u32,4,(0u+r0),5379507u);
ST(u32,4,(0u+r1),r7,5379509u);
r7=LD(u32,4,(4u+r0),5379511u);
ST(u32,4,(4u+r1),r7,5379514u);
r7=LD(u32,4,(8u+r0),5379517u);
ST(u32,4,(8u+r1),r7,5379520u);
r7=LD(u32,4,(12u+r0),5379523u);
ST(u32,4,(12u+r1),r7,5379526u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5379507u;goto out_flags;}goto L5215b3;}
L5215d3:steps+=5;
{u32 x=LD(u32,4,(180u+r6),5379539u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(180u+r6),z,5379539u);}
r2=LD(u32,4,(0u+r6),5379546u);
r0=LD(u32,4,(68u+r2),5379548u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5379555u,5379553u);r4=p;pc=t;goto out;}
L5215e3:steps+=3;
r6=LD(u32,4,(224u+r6),5379555u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5379312u;goto out_flags;}goto L5214f0;}
L5215f1:steps+=1;
r1=LD(u32,4,(60u+r4),5379569u);
L5215f5:steps+=2;
{u32 x=LD(u32,4,(148u+r1),5379573u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52164b;
L5215fe:steps+=3;
r0=LD(u32,4,(160u+r1),5379582u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521623;
L521608:steps+=9;
r7=LD(u32,4,(164u+r1),5379592u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5379605u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5379605u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L521623:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(148u+r1),5379621u);
r2=LD(u32,4,(0u+r1),5379627u);
ST(u32,4,(60u+r4),r0,5379629u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5379633u;if(X->exec(X->cpu,17,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5379633u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L52163d;
L521637:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5379639u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5379639u;}LOAD_REGS;LOAD_FLAGS;
L52163d:steps+=4;
r0=LD(u32,4,(284u+r2),5379645u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5379654u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5379654u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5379659u,5379657u);r4=p;pc=t;goto out;}
L52164b:steps+=6;
{u32 x=LD(u32,4,r4,5379659u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5379660u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5379661u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5379664u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5379665u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f521660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379680u:goto L521660;
case 5379709u:goto L52167d;
case 5379712u:goto L521680;
case 5379724u:goto L52168c;
case 5379728u:goto L521690;
case 5379748u:goto L5216a4;
case 5379753u:goto L5216a9;
case 5379761u:goto L5216b1;
case 5379766u:goto L5216b6;
case 5379780u:goto L5216c4;
case 5379794u:goto L5216d2;
case 5379799u:goto L5216d7;
case 5379813u:goto L5216e5;
case 5379818u:goto L5216ea;
case 5379822u:goto L5216ee;
case 5379846u:goto L521706;
case 5379856u:goto L521710;
case 5379889u:goto L521731;
case 5379895u:goto L521737;
case 5379919u:goto L52174f;
case 5379933u:goto L52175d;
case 5379946u:goto L52176a;
case 5379956u:goto L521774;
case 5379983u:goto L52178f;
case 5380003u:goto L5217a3;
case 5380009u:goto L5217a9;
case 5380023u:goto L5217b7;
default:goto out_flags;}
L521660:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5379680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(220u+r1),5379689u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5379697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5379698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5379699u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5379700u);r4=p;}
ST(u32,4,(52u+r4),r1,5379701u);
r6=r1;
if(zf)goto L521690;
L52167d:steps+=1;
r1=(0u+r1);
L521680:steps+=4;
r6=r0;
r0=LD(u32,4,(220u+r6),5379714u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5379712u;goto out_flags;}goto L521680;}
L52168c:steps+=1;
r4=(0u+r4);
L521690:steps+=4;
r7=LD(u32,4,(164u+r6),5379728u);
{u32 x=LD(u32,4,(160u+r6),5379734u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(156u+r6);
if((cf|zf))goto L5216a9;
L5216a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5379753u,5379748u);r4=p;pc=t;goto out;}
L5216a9:steps+=3;
r5=LD(u32,4,(4u+r3),5379753u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),5379756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5216b6;
L5216b1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5379766u,5379761u);r4=p;pc=t;goto out;}
L5216b6:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5379766u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5379767u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5379768u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5379769u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379774u);r4=p;}
{u32 t=4216880u,p=r4-4;ST(u32,4,p,5379780u,5379775u);r4=p;pc=t;goto out;}
L5216c4:steps+=3;
r7=LD(u32,4,(180u+r6),5379780u);
{u32 x=LD(u32,4,(176u+r6),5379786u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5216d7;
L5216d2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5379799u,5379794u);r4=p;pc=t;goto out;}
L5216d7:steps+=3;
r5=LD(u32,4,(176u+r6),5379799u);
{u32 x=r5,y=(LD(u32,4,(180u+r6),5379805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5216ea;
L5216e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5379818u,5379813u);r4=p;pc=t;goto out;}
L5216ea:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521737;
L5216ee:steps+=9;
r3=LD(u32,4,(180u+r6),5379822u);
r2=r3;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L521731;
L521706:steps+=3;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(0u+r3);
L521710:steps+=11;
r7=LD(u32,4,(0u+r0),5379856u);
ST(u32,4,(0u+r1+(r0<<0)),r7,5379858u);
r7=LD(u32,4,(4u+r0),5379861u);
ST(u32,4,(4u+r1+(r0<<0)),r7,5379864u);
r7=LD(u32,4,(8u+r0),5379868u);
ST(u32,4,(8u+r1+(r0<<0)),r7,5379871u);
r7=LD(u32,4,(12u+r0),5379875u);
ST(u32,4,(12u+r1+(r0<<0)),r7,5379878u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5379856u;goto out_flags;}goto L521710;}
L521731:steps+=1;
ST(u32,4,(180u+r6),r2,5379889u);
L521737:steps+=7;
r2=LD(u32,4,(0u+r6),5379895u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(212u+r6),r0,5379900u);
ST(u32,4,(208u+r6),r0,5379906u);
r0=LD(u32,4,(68u+r2),5379912u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5379919u,5379917u);r4=p;pc=t;goto out;}
L52174f:steps+=3;
r6=LD(u32,4,(224u+r6),5379919u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5379728u;goto out_flags;}goto L521690;}
L52175d:steps+=3;
r6=LD(u32,4,(52u+r4),5379933u);
{u32 x=LD(u32,4,(148u+r6),5379937u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5217b7;
L52176a:steps+=3;
r0=LD(u32,4,(160u+r6),5379946u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52178f;
L521774:steps+=9;
r1=LD(u32,4,(164u+r6),5379956u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5379969u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5379969u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52178f:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(148u+r6),5379985u);
r2=LD(u32,4,(0u+r1),5379991u);
ST(u32,4,(52u+r4),r0,5379993u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5379997u;if(X->exec(X->cpu,17,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5379997u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5217a9;
L5217a3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5380003u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380003u;}LOAD_REGS;LOAD_FLAGS;
L5217a9:steps+=4;
r0=LD(u32,4,(284u+r2),5380009u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5380018u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380018u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5380023u,5380021u);r4=p;pc=t;goto out;}
L5217b7:steps+=7;
{u32 x=LD(u32,4,r4,5380023u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5380024u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5380025u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5380026u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5380029u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5380030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5217c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5380032u:goto L5217c0;
case 5380048u:goto L5217d0;
case 5380062u:goto L5217de;
case 5380097u:goto L521801;
case 5380107u:goto L52180b;
case 5380138u:goto L52182a;
case 5380143u:goto L52182f;
case 5380165u:goto L521845;
case 5380169u:goto L521849;
case 5380179u:goto L521853;
case 5380210u:goto L521872;
case 5380215u:goto L521877;
case 5380237u:goto L52188d;
case 5380239u:goto L52188f;
case 5380250u:goto L52189a;
default:goto out_flags;}
L5217c0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5380032u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5380033u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380034u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5380035u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L5217d0:steps+=3;
r0=LD(u32,4,(160u+r6),5380048u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52189a;
L5217de:steps+=11;
r1=LD(u32,4,(164u+r6),5380062u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5380075u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380075u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52189a;
L521801:steps+=3;
r0=LD(u32,4,(160u+r6),5380097u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52182a;
L52180b:steps+=11;
r1=LD(u32,4,(164u+r6),5380107u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5380120u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380120u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52182f;
L52182a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5380143u,5380138u);r4=p;pc=t;goto out;}
L52182f:steps+=7;
r0=LD(u32,4,(160u+r6),5380143u);
r1=LD(u32,4,(144u+r6),5380149u);
r2=LD(u32,4,(0u+r1),5380155u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380159u);r4=p;}
r0=LD(u32,4,(28u+r2),5380160u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5380165u,5380163u);r4=p;pc=t;goto out;}
L521845:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L52188f;
L521849:steps+=3;
r0=LD(u32,4,(160u+r6),5380169u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521872;
L521853:steps+=11;
r1=LD(u32,4,(164u+r6),5380179u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5380192u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380192u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521877;
L521872:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5380215u,5380210u);r4=p;pc=t;goto out;}
L521877:steps+=7;
r0=LD(u32,4,(160u+r6),5380215u);
r1=LD(u32,4,(144u+r6),5380221u);
r2=LD(u32,4,(0u+r1),5380227u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380231u);r4=p;}
r0=LD(u32,4,(28u+r2),5380232u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5380237u,5380235u);r4=p;pc=t;goto out;}
L52188d:steps+=1;
r5=r0;
L52188f:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5380048u;goto out_flags;}goto L5217d0;}
L52189a:steps+=6;
{u32 x=LD(u32,4,r4,5380250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5380251u);r4+=4;r6=x;}
r0=(16u+r5);
{u32 x=LD(u32,4,r4,5380255u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5380256u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5380257u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5218b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5380272u:goto L5218b0;
case 5380287u:goto L5218bf;
case 5380300u:goto L5218cc;
case 5380312u:goto L5218d8;
case 5380321u:goto L5218e1;
default:goto out_flags;}
L5218b0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380272u);r4=p;}
r6=r1;
r0=LD(u32,4,(236u+r6),5380275u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5380284u);r4=p;}
if(!zf)goto L5218cc;
L5218bf:steps+=4;
r1=LD(u32,4,(144u+r6),5380287u);
r0=LD(u32,4,(0u+r1),5380293u);
r2=LD(u32,4,(16u+r0),5380295u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5380300u,5380298u);r4=p;pc=t;goto out;}
L5218cc:steps+=4;
r7=r0;
r0=LD(u32,4,(160u+r6),5380302u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5218e1;
L5218d8:steps+=5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,5380315u);r4+=4;r7=x;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5380319u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5380320u);r4+=4;goto out;}
L5218e1:steps+=14;
r1=LD(u32,4,(164u+r6),5380321u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5380334u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380334u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,5380351u);r4+=4;r7=x;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5380355u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5380356u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f521910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5380368u:goto L521910;
case 5380381u:goto L52191d;
case 5380402u:goto L521932;
case 5380412u:goto L52193c;
case 5380433u:goto L521951;
default:goto out_flags;}
L521910:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380368u);r4=p;}
r6=r1;
r0=LD(u32,4,(224u+r6),5380371u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521932;
L52191d:steps+=7;
r1=LD(u32,4,(8546724u),5380381u);
r1=LD(u32,4,(800u+r1),5380387u);
r2=LD(u32,4,(0u+r1),5380393u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380395u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380396u);r4=p;}
r0=LD(u32,4,(56u+r2),5380397u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5380402u,5380400u);r4=p;pc=t;goto out;}
L521932:steps+=3;
r0=LD(u32,4,(148u+r6),5380402u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521951;
L52193c:steps+=7;
r1=LD(u32,4,(8546724u),5380412u);
r1=LD(u32,4,(800u+r1),5380418u);
r2=LD(u32,4,(0u+r1),5380424u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380426u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380427u);r4=p;}
r0=LD(u32,4,(56u+r2),5380428u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5380433u,5380431u);r4=p;pc=t;goto out;}
L521951:steps+=2;
{u32 x=LD(u32,4,r4,5380433u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5380434u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f521960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5380448u:goto L521960;
case 5380528u:goto L5219b0;
case 5380538u:goto L5219ba;
case 5380543u:goto L5219bf;
case 5380553u:goto L5219c9;
case 5380572u:goto L5219dc;
case 5380582u:goto L5219e6;
case 5380618u:goto L521a0a;
case 5380635u:goto L521a1b;
case 5380665u:goto L521a39;
case 5380680u:goto L521a48;
case 5380691u:goto L521a53;
case 5380703u:goto L521a5f;
case 5380707u:goto L521a63;
case 5380734u:goto L521a7e;
case 5380745u:goto L521a89;
case 5380756u:goto L521a94;
case 5380766u:goto L521a9e;
case 5380793u:goto L521ab9;
case 5380796u:goto L521abc;
case 5380817u:goto L521ad1;
case 5380830u:goto L521ade;
case 5380845u:goto L521aed;
case 5380852u:goto L521af4;
case 5380864u:goto L521b00;
case 5380880u:goto L521b10;
case 5380914u:goto L521b32;
case 5380918u:goto L521b36;
case 5380937u:goto L521b49;
case 5380950u:goto L521b56;
case 5380958u:goto L521b5e;
case 5380967u:goto L521b67;
case 5380974u:goto L521b6e;
case 5380987u:goto L521b7b;
case 5380992u:goto L521b80;
case 5381010u:goto L521b92;
case 5381034u:goto L521baa;
case 5381042u:goto L521bb2;
case 5381049u:goto L521bb9;
case 5381062u:goto L521bc6;
case 5381067u:goto L521bcb;
case 5381075u:goto L521bd3;
case 5381083u:goto L521bdb;
case 5381090u:goto L521be2;
case 5381103u:goto L521bef;
case 5381107u:goto L521bf3;
case 5381120u:goto L521c00;
case 5381125u:goto L521c05;
case 5381133u:goto L521c0d;
case 5381143u:goto L521c17;
case 5381158u:goto L521c26;
case 5381163u:goto L521c2b;
case 5381173u:goto L521c35;
case 5381182u:goto L521c3e;
case 5381192u:goto L521c48;
case 5381223u:goto L521c67;
case 5381228u:goto L521c6c;
case 5381285u:goto L521ca5;
case 5381304u:goto L521cb8;
case 5381315u:goto L521cc3;
case 5381330u:goto L521cd2;
case 5381340u:goto L521cdc;
case 5381355u:goto L521ceb;
case 5381371u:goto L521cfb;
case 5381376u:goto L521d00;
case 5381389u:goto L521d0d;
case 5381414u:goto L521d26;
case 5381436u:goto L521d3c;
case 5381449u:goto L521d49;
case 5381452u:goto L521d4c;
case 5381482u:goto L521d6a;
case 5381491u:goto L521d73;
case 5381498u:goto L521d7a;
case 5381511u:goto L521d87;
case 5381516u:goto L521d8c;
case 5381531u:goto L521d9b;
case 5381556u:goto L521db4;
case 5381568u:goto L521dc0;
case 5381577u:goto L521dc9;
case 5381609u:goto L521de9;
default:goto out_flags;}
L521960:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5380448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5380454u);r4=p;}
{u32 x=7795006u,p=r4-4;ST(u32,4,p,x,5380456u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5380461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380467u);r4=p;}
{u32 x=r4,y=(280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5380474u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(272u+r4),r0,5380481u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5380488u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5380490u);r4=p;}
r0=LD(u32,4,(8474856u),5380491u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380498u);r4=p;}
r0=(296u+r4);
ST(u32,4,(0u+X->fs),r0,5380506u);
r6=LD(u32,4,(8u+r5),5380512u);
r3=r1;
r0=LD(u32,4,(96u+r3),5380517u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,5380522u);
if(zf)goto L5219ba;
L5219b0:steps+=4;
r1=LD(u32,4,(100u+r3),5380528u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L5219bf;
L5219ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5380543u,5380538u);r4=p;pc=t;goto out;}
L5219bf:steps+=3;
r0=LD(u32,4,(96u+r3),5380543u);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5380553u,5380548u);r4=p;pc=t;goto out;}
L5219c9:steps+=8;
r2=LD(u32,4,(60u+r3),5380553u);
r0=LD(u32,4,(56u+r3),5380556u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5380559u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380560u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5380561u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5380563u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5380572u,5380567u);r4=p;pc=t;goto out;}
L5219dc:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380572u);r4=p;}
r7=(56u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5380582u,5380577u);r4=p;pc=t;goto out;}
L5219e6:steps+=11;
ST(u32,4,(304u+r4),0u,5380582u);
r1=LD(u32,4,(60u+r3),5380593u);
r2=LD(u32,4,(56u+r3),5380596u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5380602u);r4=p;}
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5380606u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5380607u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5380609u);r4=p;}
r6=r7;
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5380618u,5380613u);r4=p;pc=t;goto out;}
L521a0a:steps+=4;
r0=LD(u32,4,(40u+r4),5380618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380622u);r4=p;}
r7=(160u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5380635u,5380630u);r4=p;pc=t;goto out;}
L521a1b:steps+=10;
ST(u8,1,(304u+r4),1u,5380635u);
r1=LD(u32,4,(60u+r3),5380643u);
r2=LD(u32,4,(56u+r3),5380646u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5380652u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5380653u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5380654u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5380656u);r4=p;}
r6=r7;
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5380665u,5380660u);r4=p;pc=t;goto out;}
L521a39:steps+=3;
r1=LD(u32,4,(144u+r3),5380665u);
r0=(52u+r4);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5380680u,5380675u);r4=p;pc=t;goto out;}
L521a48:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5380680u;if(X->exec(X->cpu,4,66941360275648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380680u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5380691u,5380686u);r4=p;pc=t;goto out;}
L521a53:steps+=4;
r7=r0;
r0=LD(u32,4,(160u+r3),5380693u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521a63;
L521a5f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L521a7e;
L521a63:steps+=9;
r1=LD(u32,4,(164u+r3),5380707u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5380720u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380720u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L521a7e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5380734u;if(X->exec(X->cpu,4,66941360275656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380734u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5380745u,5380740u);r4=p;pc=t;goto out;}
L521a89:steps+=4;
r0=(1u+r0+(r7<<0));
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L521abc;
L521a94:steps+=3;
r0=LD(u32,4,(160u+r3),5380756u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521ab9;
L521a9e:steps+=9;
r1=LD(u32,4,(164u+r3),5380766u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5380779u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380779u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L521ab9:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L521abc:steps+=5;
r1=LD(u32,4,(144u+r3),5380796u);
ST(u32,4,(28u+r4),r0,5380802u);
r0=LD(u32,4,(236u+r3),5380806u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521aed;
L521ad1:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r1),5380819u);
r2=LD(u32,4,(16u+r0),5380821u);
ST(u32,4,(36u+r4),r6,5380824u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5380830u,5380828u);r4=p;pc=t;goto out;}
L521ade:steps+=7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,5380839u);
goto L521b00;
L521aed:steps+=3;
r0=LD(u32,4,(0u+r1),5380845u);
r2=LD(u32,4,(16u+r0),5380847u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5380852u,5380850u);r4=p;pc=t;goto out;}
L521af4:steps+=2;
ST(u32,4,(36u+r4),r0,5380852u);
ST(u32,4,(20u+r4),0u,5380856u);
L521b00:steps+=4;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5380864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
ST(u32,4,(16u+r4),r6,5380870u);
if(!((sf^of)|zf))goto L521d6a;
L521b10:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5380880u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380880u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5380897u;if(X->exec(X->cpu,5,67216238182444ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380897u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(24u+r4),r0,5380904u);
ST(u32,4,(32u+r4),r7,5380908u);
goto L521b36;
L521b32:steps+=1;
r6=LD(u32,4,(16u+r4),5380914u);
L521b36:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5380918u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380918u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5380922u;if(X->exec(X->cpu,32,66941360275648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380922u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5380928u;if(X->exec(X->cpu,27,67216238182444ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5380928u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5380937u,5380932u);r4=p;pc=t;goto out;}
L521b49:steps+=4;
r7=r0;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(212u+r3),5380942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521b67;
L521b56:steps+=2;
{u32 x=r6,y=(LD(u32,4,(208u+r3),5380950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521bd3;
L521b5e:steps+=2;
{u32 x=LD(u8,1,(240u+r3),5380958u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521baa;
L521b67:steps+=3;
r1=LD(u32,4,(96u+r3),5380967u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521b7b;
L521b6e:steps+=5;
r0=LD(u32,4,(100u+r3),5380974u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L521b80;
L521b7b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5380992u,5380987u);r4=p;pc=t;goto out;}
L521b80:steps+=4;
r0=LD(u32,4,(96u+r3),5380992u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(156u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5381010u,5381005u);r4=p;pc=t;goto out;}
L521b92:steps+=8;
r0=LD(u32,4,(36u+r4),5381010u);
r1=LD(u32,4,(56u+r3),5381014u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381017u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5381018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5381019u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5381020u);r4=p;}
r0=(172u+r4);
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5381034u,5381029u);r4=p;pc=t;goto out;}
L521baa:steps+=2;
{u32 x=r6,y=(LD(u32,4,(208u+r3),5381034u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521bd3;
L521bb2:steps+=3;
r1=LD(u32,4,(96u+r3),5381042u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521bc6;
L521bb9:steps+=5;
r0=LD(u32,4,(100u+r3),5381049u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L521bcb;
L521bc6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5381067u,5381062u);r4=p;pc=t;goto out;}
L521bcb:steps+=3;
r0=LD(u32,4,(96u+r3),5381067u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L521c35;
L521bd3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(212u+r3),5381075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521c0d;
L521bdb:steps+=3;
r1=LD(u32,4,(96u+r3),5381083u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521c0d;
L521be2:steps+=5;
r0=LD(u32,4,(100u+r3),5381090u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L521c0d;
L521bef:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521c00;
L521bf3:steps+=5;
r0=LD(u32,4,(100u+r3),5381107u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L521c05;
L521c00:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5381125u,5381120u);r4=p;pc=t;goto out;}
L521c05:steps+=3;
r0=LD(u32,4,(96u+r3),5381125u);
{u32 x=r0,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L521c35;
L521c0d:steps+=3;
r1=LD(u32,4,(176u+r3),5381133u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521c26;
L521c17:steps+=5;
r0=LD(u32,4,(180u+r3),5381143u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521c2b;
L521c26:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5381163u,5381158u);r4=p;pc=t;goto out;}
L521c2b:steps+=2;
r0=LD(u32,4,(176u+r3),5381163u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5381169u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L521c35:steps+=2;
r1=(52u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5381182u,5381177u);r4=p;pc=t;goto out;}
L521c3e:steps+=3;
r0=LD(u32,4,(160u+r3),5381182u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521c67;
L521c48:steps+=11;
r1=LD(u32,4,(164u+r3),5381192u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5381205u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5381205u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521c6c;
L521c67:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5381228u,5381223u);r4=p;pc=t;goto out;}
L521c6c:steps+=10;
r0=LD(u32,4,(160u+r3),5381228u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),5381234u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5381238u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5381240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381242u);r4=p;}
r1=(272u+r4);
ST(u32,4,(296u+r4),15u,5381250u);
ST(u32,4,(292u+r4),0u,5381261u);
ST(u8,1,(276u+r4),0u,5381272u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5381285u,5381280u);r4=p;pc=t;goto out;}
L521ca5:steps+=4;
ST(u8,1,(304u+r4),2u,5381285u);
r0=LD(u32,4,(152u+r3),5381293u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L521cfb;
L521cb8:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r3),5381307u);
if(zf)goto L521cdc;
L521cc3:steps+=5;
r2=LD(u32,4,(0u+r1),5381315u);
r2=LD(u32,4,(28u+r2),5381317u);
r0=(260u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381327u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5381330u,5381328u);r4=p;pc=t;goto out;}
L521cd2:steps+=4;
r6=LD(u32,4,(56u+r3),5381330u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L521d00;
L521cdc:steps+=5;
r0=LD(u32,4,(0u+r1),5381340u);
r0=LD(u32,4,(28u+r0),5381342u);
r2=(260u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5381352u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5381355u,5381353u);r4=p;pc=t;goto out;}
L521ceb:steps+=8;
r1=LD(u32,4,(56u+r3),5381355u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
goto L521d00;
L521cfb:steps+=1;
r6=4u;
L521d00:steps+=4;
r1=LD(u32,4,(144u+r3),5381376u);
r2=LD(u32,4,(0u+r1),5381382u);
r0=LD(u32,4,(4u+r2),5381384u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5381389u,5381387u);r4=p;pc=t;goto out;}
L521d0d:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5381391u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(260u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5381403u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5381404u);r4=p;}
r0=(64u+r4);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5381414u,5381409u);r4=p;pc=t;goto out;}
L521d26:steps+=4;
r6=16u;
ST(u8,1,(304u+r4),1u,5381419u);
{u32 x=LD(u32,4,(284u+r4),5381427u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521d4c;
L521d3c:steps+=3;
r2=LD(u32,4,(264u+r4),5381436u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5381443u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5381449u,5381444u);r4=p;pc=t;goto out;}
L521d49:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L521d4c:steps+=7;
r0=LD(u32,4,(16u+r4),5381452u);
{u32 x=LD(u32,4,(32u+r4),5381456u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5381456u);}
{u32 x=LD(u32,4,(24u+r4),5381460u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5381460u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5381468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5381472u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5380914u;goto out_flags;}goto L521b32;}
L521d6a:steps+=2;
{u32 x=LD(u8,1,(229u+r3),5381482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521db4;
L521d73:steps+=3;
r1=LD(u32,4,(96u+r3),5381491u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521d87;
L521d7a:steps+=5;
r0=LD(u32,4,(100u+r3),5381498u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L521d8c;
L521d87:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5381516u,5381511u);r4=p;pc=t;goto out;}
L521d8c:steps+=4;
r0=LD(u32,4,(96u+r3),5381516u);
r1=LD(u32,4,(40u+r4),5381519u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5381531u,5381526u);r4=p;pc=t;goto out;}
L521d9b:steps+=10;
r0=LD(u32,4,(60u+r3),5381531u);
r2=LD(u32,4,(56u+r3),5381534u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381540u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5381544u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5381545u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5381547u);r4=p;}
r0=r1;
{u32 t=5192368u,p=r4-4;ST(u32,4,p,5381556u,5381551u);r4=p;pc=t;goto out;}
L521db4:steps+=2;
r1=(156u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5381568u,5381563u);r4=p;pc=t;goto out;}
L521dc0:steps+=2;
r1=(52u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5381577u,5381572u);r4=p;pc=t;goto out;}
L521dc9:steps+=9;
r1=LD(u32,4,(296u+r4),5381577u);
ST(u32,4,(0u+X->fs),r1,5381584u);
{u32 x=LD(u32,4,r4,5381591u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5381592u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5381593u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5381594u);r4+=4;r3=x;}
r1=LD(u32,4,(272u+r4),5381595u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5381609u,5381604u);r4=p;pc=t;goto out;}
L521de9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5381611u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5381612u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f521df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5381616u:goto L521df0;
case 5381626u:goto L521dfa;
case 5381653u:goto L521e15;
case 5381677u:goto L521e2d;
default:goto out_flags;}
L521df0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5381616u);r4=p;}
r6=r1;
r0=LD(u32,4,(88u+r6),5381619u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521e15;
L521dfa:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5381626u;if(X->exec(X->cpu,4,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5381626u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(8u+r4),5381630u);
r1=(136u+r0);
r0=LD(u32,4,(0u+r1),5381640u);
r0=LD(u32,4,(0u+r0),5381642u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5381647u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5381647u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5381650u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5381653u,5381651u);r4=p;pc=t;goto out;}
L521e15:steps+=6;
r2=LD(u32,4,(4294967160u+r6),5381653u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5381659u;if(X->exec(X->cpu,4,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5381659u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(68u+r2),5381663u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5381666u;if(X->exec(X->cpu,5,67765993996344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5381666u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967160u+r6);
{u32 t=r0,p=r4-4;ST(u32,4,p,5381677u,5381675u);r4=p;pc=t;goto out;}
L521e2d:steps+=2;
{u32 x=LD(u32,4,r4,5381677u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5381678u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f521e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5381696u:goto L521e40;
case 5381713u:goto L521e51;
case 5381723u:goto L521e5b;
case 5381740u:goto L521e6c;
case 5381741u:goto L521e6d;
default:goto out_flags;}
L521e40:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5381696u);r4=p;}
r6=LD(u32,4,(208u+r0),5381697u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r0),r2,5381705u);
if(zf)goto L521e6d;
L521e51:steps+=3;
r1=LD(u32,4,(216u+r0),5381713u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521e6d;
L521e5b:steps+=8;
r0=LD(u32,4,(140u+r0),5381723u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5381729u);r4=p;}
r7=LD(u32,4,(0u+r1),5381730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5381732u);r4=p;}
r2=LD(u32,4,(8u+r7),5381733u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5381736u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381737u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5381740u,5381738u);r4=p;pc=t;goto out;}
L521e6c:steps+=1;
{u32 x=LD(u32,4,r4,5381740u);r4+=4;r7=x;}
L521e6d:steps+=2;
{u32 x=LD(u32,4,r4,5381741u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5381742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f521e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5381744u:goto L521e70;
case 5381760u:goto L521e80;
case 5381773u:goto L521e8d;
case 5381807u:goto L521eaf;
case 5381813u:goto L521eb5;
case 5381823u:goto L521ebf;
case 5381850u:goto L521eda;
case 5381854u:goto L521ede;
case 5381857u:goto L521ee1;
case 5381865u:goto L521ee9;
case 5381878u:goto L521ef6;
case 5381890u:goto L521f02;
case 5381899u:goto L521f0b;
case 5381908u:goto L521f14;
case 5381918u:goto L521f1e;
case 5381928u:goto L521f28;
case 5381937u:goto L521f31;
case 5381950u:goto L521f3e;
case 5381956u:goto L521f44;
case 5381969u:goto L521f51;
default:goto out_flags;}
L521e70:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5381744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5381745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5381746u);r4=p;}
r7=r1;
r0=LD(u32,4,(236u+r7),5381749u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521e8d;
L521e80:steps+=4;
r1=LD(u32,4,(144u+r7),5381760u);
r0=LD(u32,4,(0u+r1),5381766u);
r2=LD(u32,4,(16u+r0),5381768u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5381773u,5381771u);r4=p;pc=t;goto out;}
L521e8d:steps+=8;
ST(u32,4,(8u+r4),r0,5381773u);
r0=LD(u32,4,(20u+r4),5381777u);
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5381784u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5381788u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5381788u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5381792u;if(X->exec(X->cpu,34,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5381792u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5381796u;if(X->exec(X->cpu,18,68040871903424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5381796u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5381807u,5381802u);r4=p;pc=t;goto out;}
L521eaf:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L521ede;
L521eb5:steps+=3;
r0=LD(u32,4,(160u+r7),5381813u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521eda;
L521ebf:steps+=9;
r1=LD(u32,4,(164u+r7),5381823u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5381836u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5381836u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L521eda:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L521ee1;
L521ede:steps+=1;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L521ee1:steps+=2;
{u32 x=r3,y=(LD(u32,4,(208u+r7),5381857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521f51;
L521ee9:steps+=5;
r0=LD(u32,4,(220u+r7),5381865u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5381873u);r4=p;}
r6=r7;
if(zf)goto L521f02;
L521ef6:steps+=4;
r6=r0;
r0=LD(u32,4,(220u+r6),5381880u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5381878u;goto out_flags;}goto L521ef6;}
L521f02:steps+=3;
r2=r3;
r0=r6;
{u32 t=5381696u,p=r4-4;ST(u32,4,p,5381899u,5381894u);r4=p;pc=t;goto out;}
L521f0b:steps+=4;
r2=LD(u32,4,(0u+r6),5381899u);
r0=LD(u32,4,(68u+r2),5381901u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5381908u,5381906u);r4=p;pc=t;goto out;}
L521f14:steps+=3;
r6=LD(u32,4,(224u+r6),5381908u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5381890u;goto out_flags;}goto L521f02;}
L521f1e:steps+=3;
{u32 x=LD(u32,4,(208u+r7),5381918u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5381925u);r4+=4;r6=x;}
if(zf)goto L521f44;
L521f28:steps+=2;
{u32 x=LD(u8,1,(241u+r7),5381928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521f44;
L521f31:steps+=4;
r1=LD(u32,4,(16u+r7),5381937u);
r1=LD(u32,4,(92u+r1),5381940u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5381943u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5381950u,5381945u);r4=p;pc=t;goto out;}
L521f3e:steps+=4;
{u32 x=LD(u32,4,r4,5381950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5381951u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5381952u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5381953u);r4+=12;goto out;}
L521f44:steps+=4;
r2=LD(u32,4,(16u+r7),5381956u);
r1=LD(u32,4,(92u+r2),5381959u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5381962u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5381969u,5381964u);r4=p;pc=t;goto out;}
L521f51:steps+=4;
{u32 x=LD(u32,4,r4,5381969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5381970u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5381971u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5381972u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f521f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5381984u:goto L521f60;
case 5381997u:goto L521f6d;
case 5382006u:goto L521f76;
case 5382033u:goto L521f91;
case 5382035u:goto L521f93;
default:goto out_flags;}
L521f60:steps+=4;
r0=r1;
r2=LD(u32,4,(208u+r0),5381986u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521f93;
L521f6d:steps+=2;
{u32 x=LD(u32,4,(216u+r0),5381997u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521f93;
L521f76:steps+=11;
r1=LD(u32,4,(216u+r0),5382006u);
r0=LD(u32,4,(140u+r0),5382012u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5382018u);r4=p;}
r6=LD(u32,4,(0u+r1),5382019u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5382021u);r4=p;}
r7=LD(u32,4,(24u+r4),5382022u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5382026u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5382027u);r4=p;}
r2=LD(u32,4,(0u+r6),5382028u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382030u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5382033u,5382031u);r4=p;pc=t;goto out;}
L521f91:steps+=2;
{u32 x=LD(u32,4,r4,5382033u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5382034u);r4+=4;r6=x;}
L521f93:steps+=1;
{pc=LD(u32,4,r4,5382035u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f521fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382048u:goto L521fa0;
case 5382064u:goto L521fb0;
case 5382076u:goto L521fbc;
case 5382080u:goto L521fc0;
case 5382090u:goto L521fca;
case 5382099u:goto L521fd3;
case 5382109u:goto L521fdd;
case 5382121u:goto L521fe9;
default:goto out_flags;}
L521fa0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5382048u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5382049u);r4=p;}
r7=r1;
r0=LD(u32,4,(220u+r7),5382052u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L521fc0;
L521fb0:steps+=4;
r6=r0;
r0=LD(u32,4,(220u+r6),5382066u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5382064u;goto out_flags;}goto L521fb0;}
L521fbc:steps+=1;
r4=(0u+r4);
L521fc0:steps+=3;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
{u32 t=5381696u,p=r4-4;ST(u32,4,p,5382090u,5382085u);r4=p;pc=t;goto out;}
L521fca:steps+=4;
r0=LD(u32,4,(0u+r6),5382090u);
r2=LD(u32,4,(68u+r0),5382092u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5382099u,5382097u);r4=p;pc=t;goto out;}
L521fd3:steps+=3;
r6=LD(u32,4,(224u+r6),5382099u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5382080u;goto out_flags;}goto L521fc0;}
L521fdd:steps+=4;
r0=LD(u32,4,(16u+r7),5382109u);
r1=LD(u32,4,(92u+r0),5382112u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5382115u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5382121u,5382116u);r4=p;pc=t;goto out;}
L521fe9:steps+=3;
{u32 x=LD(u32,4,r4,5382121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5382122u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5382123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f521ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382128u:goto L521ff0;
case 5382142u:goto L521ffe;
case 5382144u:goto L522000;
case 5382156u:goto L52200c;
case 5382160u:goto L522010;
case 5382175u:goto L52201f;
case 5382185u:goto L522029;
default:goto out_flags;}
L521ff0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5382128u);r4=p;}
r6=r1;
r0=LD(u32,4,(220u+r6),5382131u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5382139u);r4=p;}
if(zf)goto L52200c;
L521ffe:steps+=1;
r7=r7;
L522000:steps+=4;
r6=r0;
r0=LD(u32,4,(220u+r6),5382146u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5382144u;goto out_flags;}goto L522000;}
L52200c:steps+=1;
r7=LD(u32,4,(12u+r4),5382156u);
L522010:steps+=5;
r0=LD(u32,4,(0u+r6),5382160u);
r2=LD(u32,4,(68u+r0),5382162u);
r1=r6;
ST(u32,4,(212u+r6),r7,5382167u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5382175u,5382173u);r4=p;pc=t;goto out;}
L52201f:steps+=3;
r6=LD(u32,4,(224u+r6),5382175u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5382160u;goto out_flags;}goto L522010;}
L522029:steps+=3;
{u32 x=LD(u32,4,r4,5382185u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5382186u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5382187u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382192u:goto L522030;
case 5382201u:goto L522039;
case 5382209u:goto L522041;
case 5382243u:goto L522063;
case 5382246u:goto L522066;
case 5382248u:goto L522068;
case 5382282u:goto L52208a;
default:goto out_flags;}
L522030:steps+=2;
{u32 x=LD(u32,4,(148u+r1),5382192u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52208a;
L522039:steps+=3;
r0=LD(u32,4,(4u+r4),5382201u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L522066;
L522041:steps+=8;
r1=LD(u32,4,(148u+r1),5382209u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5382215u;if(X->exec(X->cpu,4,66391604461728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5382215u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),5382221u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5382223u;if(X->exec(X->cpu,32,70239903327968ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5382223u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),5382229u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5382238u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5382238u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5382243u,5382241u);r4=p;pc=t;goto out;}
L522063:steps+=1;
{pc=LD(u32,4,r4,5382243u);r4+=8;goto out;}
L522066:steps+=1;
if(!(sf^of))goto L52208a;
L522068:steps+=8;
r1=LD(u32,4,(148u+r1),5382248u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5382254u;if(X->exec(X->cpu,4,66391604461728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5382254u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),5382260u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5382262u;if(X->exec(X->cpu,18,70239903327968ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5382262u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),5382268u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5382277u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5382277u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5382282u,5382280u);r4=p;pc=t;goto out;}
L52208a:steps+=1;
{pc=LD(u32,4,r4,5382282u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382288u:goto L522090;
default:goto out_flags;}
L522090:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5382290u);
ST(u32,4,(4u+r0),r1,5382292u);
ST(u32,4,(8u+r0),r1,5382295u);
ST(u32,4,(12u+r0),r1,5382298u);
{pc=LD(u32,4,r4,5382301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5220a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382304u:goto L5220a0;
default:goto out_flags;}
L5220a0:steps+=7;
ST(u32,4,(0u+r0),r1,5382304u);
r1=LD(u32,4,(4u+r4),5382306u);
ST(u32,4,(4u+r0),r2,5382310u);
r2=LD(u32,4,(8u+r4),5382313u);
ST(u32,4,(8u+r0),r1,5382317u);
ST(u32,4,(12u+r0),r2,5382320u);
{pc=LD(u32,4,r4,5382323u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5220c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382336u:goto L5220c0;
default:goto out_flags;}
L5220c0:steps+=9;
r2=LD(u32,4,(0u+r1),5382336u);
ST(u32,4,(0u+r0),r2,5382338u);
r2=LD(u32,4,(4u+r1),5382340u);
ST(u32,4,(4u+r0),r2,5382343u);
r2=LD(u32,4,(8u+r1),5382346u);
ST(u32,4,(8u+r0),r2,5382349u);
r1=LD(u32,4,(12u+r1),5382352u);
ST(u32,4,(12u+r0),r1,5382355u);
{pc=LD(u32,4,r4,5382358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5220e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382368u:goto L5220e0;
case 5382377u:goto L5220e9;
case 5382406u:goto L522106;
case 5382420u:goto L522114;
default:goto out_flags;}
L5220e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5382368u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382369u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5382370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5382371u);r4=p;}
{u32 t=5392944u,p=r4-4;ST(u32,4,p,5382377u,5382372u);r4=p;pc=t;goto out;}
L5220e9:steps+=6;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5382382u);r4=p;}
r0=(288u+r6);
r1=r2;
ST(u32,4,(0u+r6),8099940u,5382395u);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5382406u,5382401u);r4=p;pc=t;goto out;}
L522106:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5382406u);r4=p;}
r0=(304u+r6);
r1=r2;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5382420u,5382415u);r4=p;pc=t;goto out;}
L522114:steps+=7;
r0=1u;
ST(u8,1,(124u+r6),((r0>>0)&255u),5382425u);
ST(u32,4,(320u+r6),r0,5382428u);
ST(u32,4,(324u+r6),3u,5382434u);
r0=r6;
{u32 x=LD(u32,4,r4,5382446u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5382447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382448u:goto L522130;
case 5382456u:goto L522138;
case 5382463u:goto L52213f;
case 5382469u:goto L522145;
case 5382472u:goto L522148;
case 5382480u:goto L522150;
case 5382486u:goto L522156;
default:goto out_flags;}
L522130:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5382448u);r4=p;}
r6=r1;
{u32 t=5393296u,p=r4-4;ST(u32,4,p,5382456u,5382451u);r4=p;pc=t;goto out;}
L522138:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5382456u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522148;
L52213f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5382463u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5382469u,5382464u);r4=p;pc=t;goto out;}
L522145:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L522148:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5382474u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5382475u);r4+=8;goto out;}
L522150:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5382480u);r4=p;}
{u32 t=5393296u,p=r4-4;ST(u32,4,p,5382486u,5382481u);r4=p;pc=t;goto out;}
L522156:steps+=2;
{u32 x=LD(u32,4,r4,5382486u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5382487u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382496u:goto L522160;
case 5382556u:goto L52219c;
case 5382563u:goto L5221a3;
case 5382582u:goto L5221b6;
case 5382596u:goto L5221c4;
case 5382623u:goto L5221df;
case 5382642u:goto L5221f2;
case 5382649u:goto L5221f9;
case 5382659u:goto L522203;
case 5382662u:goto L522206;
case 5382683u:goto L52221b;
case 5382703u:goto L52222f;
case 5382734u:goto L52224e;
case 5382762u:goto L52226a;
case 5382768u:goto L522270;
case 5382773u:goto L522275;
case 5382787u:goto L522283;
case 5382801u:goto L522291;
case 5382811u:goto L52229b;
case 5382816u:goto L5222a0;
case 5382838u:goto L5222b6;
case 5382863u:goto L5222cf;
case 5382874u:goto L5222da;
default:goto out_flags;}
L522160:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5382496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5382502u);r4=p;}
{u32 x=7804107u,p=r4-4;ST(u32,4,p,x,5382504u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5382509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382515u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5382519u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5382520u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5382521u);r4=p;}
r0=LD(u32,4,(8474856u),5382522u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382529u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,5382534u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5382544u);
{u32 x=LD(u32,4,(172u+r6),5382548u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52221b;
L52219c:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5382556u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5382563u,5382558u);r4=p;pc=t;goto out;}
L5221a3:steps+=7;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r7,5382568u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,5382576u);
if(zf)goto L5221df;
L5221b6:steps+=3;
{u32 x=8095972u,p=r4-4;ST(u32,4,p,x,5382582u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5382596u,5382591u);r4=p;pc=t;goto out;}
L5221c4:steps+=9;
r0=LD(u32,4,(16u+r6),5382596u);
r1=LD(u32,4,(92u+r0),5382599u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5382602u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5382604u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5382606u);r4=p;}
r2=(36u+r4);
r0=r7;
r3=1u;
{u32 t=5272832u,p=r4-4;ST(u32,4,p,5382623u,5382618u);r4=p;pc=t;goto out;}
L5221df:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),4294967295u,5382626u);
ST(u32,4,(172u+r6),r0,5382634u);
if(zf)goto L52221b;
L5221f2:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5382642u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522206;
L5221f9:steps+=3;
r2=LD(u32,4,(28u+r4),5382649u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5382653u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5382659u,5382654u);r4=p;pc=t;goto out;}
L522203:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L522206:steps+=3;
ST(u32,4,(48u+r4),15u,5382662u);
ST(u32,4,(44u+r4),0u,5382670u);
ST(u8,1,(28u+r4),0u,5382678u);
L52221b:steps+=6;
r1=LD(u32,4,(172u+r6),5382683u);
r2=LD(u32,4,(0u+r1),5382689u);
r0=(140u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382697u);r4=p;}
r0=LD(u32,4,(28u+r2),5382698u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5382703u,5382701u);r4=p;pc=t;goto out;}
L52222f:steps+=12;
r1=LD(u32,4,(56u+r6),5382703u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r1=LD(u32,4,(172u+r6),5382710u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),5382719u);
r7=r0;
r0=LD(u32,4,(4u+r2),5382723u);
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r4),r7,5382728u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5382734u,5382732u);r4=p;pc=t;goto out;}
L52224e:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r6),5382734u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r5),5382737u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(89u+r6),5382750u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(304u+r6);
if(!zf)goto L522270;
L52226a:steps+=1;
r0=(288u+r6);
L522270:steps+=1;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5382773u,5382768u);r4=p;pc=t;goto out;}
L522275:steps+=3;
r1=LD(u32,4,(172u+r6),5382773u);
r0=LD(u32,4,(8u+r5),5382779u);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5382787u,5382782u);r4=p;pc=t;goto out;}
L522283:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5382787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5382788u);r4=p;}
r1=(140u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5382795u);r4=p;}
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5382801u,5382796u);r4=p;pc=t;goto out;}
L522291:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(320u+r6),5382803u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5222da;
L52229b:steps+=1;
goto L5222a0;
L5222a0:steps+=7;
r1=LD(u32,4,(172u+r6),5382816u);
r2=LD(u32,4,(0u+r1),5382822u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5382824u);r4=p;}
r0=(140u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382832u);r4=p;}
r0=LD(u32,4,(28u+r2),5382833u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5382838u,5382836u);r4=p;pc=t;goto out;}
L5222b6:steps+=9;
r1=LD(u32,4,(324u+r6),5382838u);
r2=LD(u32,4,(24u+r4),5382844u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382848u);r4=p;}
r0=LD(u32,4,(8u+r5),5382849u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5382856u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5382857u);r4=p;}
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5382863u,5382858u);r4=p;pc=t;goto out;}
L5222cf:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(320u+r6),5382866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5382816u;goto out_flags;}goto L5222a0;}
L5222da:steps+=9;
r1=LD(u32,4,(56u+r4),5382874u);
ST(u32,4,(0u+X->fs),r1,5382878u);
{u32 x=LD(u32,4,r4,5382885u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5382886u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5382887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5382888u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5382891u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5382892u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5222f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382896u:goto L5222f0;
case 5382904u:goto L5222f8;
default:goto out_flags;}
L5222f0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5382896u);r4=p;}
r6=r1;
{u32 t=5395328u,p=r4-4;ST(u32,4,p,5382904u,5382899u);r4=p;pc=t;goto out;}
L5222f8:steps+=5;
r0=LD(u32,4,(0u+r6),5382904u);
r2=LD(u32,4,(76u+r0),5382906u);
r1=r6;
{u32 x=LD(u32,4,r4,5382911u);r4+=4;r6=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382928u:goto L522310;
case 5382936u:goto L522318;
default:goto out_flags;}
L522310:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5382928u);r4=p;}
r6=r1;
{u32 t=5395504u,p=r4-4;ST(u32,4,p,5382936u,5382931u);r4=p;pc=t;goto out;}
L522318:steps+=5;
r0=LD(u32,4,(0u+r6),5382936u);
r2=LD(u32,4,(76u+r0),5382938u);
r1=r6;
{u32 x=LD(u32,4,r4,5382943u);r4+=4;r6=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382960u:goto L522330;
case 5382976u:goto L522340;
default:goto out_flags;}
L522330:steps+=1;
{pc=5357456u;goto out_flags;}
L522340:steps+=1;
{pc=LD(u32,4,r4,5382976u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382992u:goto L522350;
default:goto out_flags;}
L522350:steps+=1;
{pc=5357584u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383008u:goto L522360;
case 5383052u:goto L52238c;
case 5383118u:goto L5223ce;
case 5383288u:goto L522478;
default:goto out_flags;}
L522360:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5383008u);r4=p;}
{u32 x=7847535u,p=r4-4;ST(u32,4,p,x,5383010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5383015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383021u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5383022u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383023u);r4=p;}
r0=LD(u32,4,(8474856u),5383024u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383031u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5383036u);
r6=LD(u32,4,(28u+r4),5383042u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383046u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,5383052u,5383047u);r4=p;pc=t;goto out;}
L52238c:steps+=11;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5383054u);
ST(u32,4,(0u+r6),8100236u,5383058u);
ST(u32,4,(164u+r6),15u,5383064u);
ST(u32,4,(160u+r6),r3,5383074u);
ST(u8,1,(144u+r6),((r3>>0)&255u),5383080u);
ST(u32,4,(192u+r6),15u,5383086u);
ST(u32,4,(188u+r6),r3,5383096u);
ST(u8,1,(172u+r6),((r3>>0)&255u),5383102u);
ST(u8,1,(20u+r4),2u,5383108u);
{u32 t=5443584u,p=r4-4;ST(u32,4,p,5383118u,5383113u);r4=p;pc=t;goto out;}
L5223ce:steps+=30;
ST(u32,4,(204u+r6),r0,5383118u);
ST(u32,4,(208u+r6),r3,5383124u);
ST(u32,4,(276u+r6),15u,5383130u);
ST(u32,4,(272u+r6),r3,5383140u);
ST(u8,1,(256u+r6),((r3>>0)&255u),5383146u);
r0=LD(u32,4,(32u+r4),5383152u);
r1=LD(u32,4,(36u+r4),5383156u);
ST(u8,1,(20u+r4),4u,5383160u);
ST(u32,4,(136u+r6),r0,5383165u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5383174u);r4=p;}
ST(u32,4,(212u+r6),r1,5383176u);
{u32 x=8490032u,p=r4-4;ST(u32,4,p,x,5383182u);r4=p;}
r1=r6;
ST(u32,4,(196u+r6),r3,5383189u);
ST(u8,1,(218u+r6),((r3>>0)&255u),5383195u);
ST(u32,4,(224u+r6),r0,5383201u);
ST(u32,4,(236u+r6),r3,5383207u);
ST(u32,4,(280u+r6),r3,5383213u);
ST(u32,4,(284u+r6),r3,5383219u);
ST(u32,4,(288u+r6),r3,5383225u);
ST(u32,4,(228u+r6),r3,5383231u);
ST(u32,4,(220u+r6),r3,5383237u);
ST(u8,1,(216u+r6),((r3>>0)&255u),5383243u);
ST(u8,1,(217u+r6),((r3>>0)&255u),5383249u);
ST(u32,4,(240u+r6),r0,5383255u);
ST(u32,4,(244u+r6),r0,5383261u);
ST(u8,1,(248u+r6),((r3>>0)&255u),5383267u);
ST(u32,4,(232u+r6),40u,5383273u);
{u32 t=5356176u,p=r4-4;ST(u32,4,p,5383288u,5383283u);r4=p;pc=t;goto out;}
L522478:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),5383290u);
ST(u32,4,(0u+X->fs),r1,5383294u);
{u32 x=LD(u32,4,r4,5383301u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5383302u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5383303u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5383307u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383312u:goto L522490;
case 5383320u:goto L522498;
case 5383327u:goto L52249f;
case 5383333u:goto L5224a5;
case 5383336u:goto L5224a8;
default:goto out_flags;}
L522490:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383312u);r4=p;}
r6=r1;
{u32 t=5383344u,p=r4-4;ST(u32,4,p,5383320u,5383315u);r4=p;pc=t;goto out;}
L522498:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5383320u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5224a8;
L52249f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383327u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5383333u,5383328u);r4=p;pc=t;goto out;}
L5224a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5224a8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5383338u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383339u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5224b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383344u:goto L5224b0;
case 5383414u:goto L5224f6;
case 5383422u:goto L5224fe;
case 5383429u:goto L522505;
case 5383438u:goto L52250e;
case 5383450u:goto L52251a;
case 5383453u:goto L52251d;
case 5383486u:goto L52253e;
case 5383495u:goto L522547;
case 5383514u:goto L52255a;
case 5383526u:goto L522566;
case 5383529u:goto L522569;
case 5383559u:goto L522587;
case 5383571u:goto L522593;
case 5383574u:goto L522596;
case 5383603u:goto L5225b3;
default:goto out_flags;}
L5224b0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5383344u);r4=p;}
{u32 x=7790143u,p=r4-4;ST(u32,4,p,x,5383346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5383351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383357u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5383361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383362u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5383363u);r4=p;}
r0=LD(u32,4,(8474856u),5383364u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383371u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5383376u);
r7=r1;
ST(u32,4,(20u+r4),r7,5383384u);
ST(u32,4,(0u+r7),8100236u,5383388u);
ST(u32,4,(32u+r4),4u,5383394u);
r1=LD(u32,4,(196u+r7),5383402u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5224fe;
L5224f6:steps+=4;
r0=LD(u32,4,(0u+r1),5383414u);
r2=LD(u32,4,(0u+r0),5383416u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5383418u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5383422u,5383420u);r4=p;pc=t;goto out;}
L5224fe:steps+=2;
r1=r7;
{u32 t=5383632u,p=r4-4;ST(u32,4,p,5383429u,5383424u);r4=p;pc=t;goto out;}
L522505:steps+=2;
{u32 x=LD(u32,4,(276u+r7),5383429u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52251d;
L52250e:steps+=3;
r0=LD(u32,4,(256u+r7),5383438u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383444u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5383450u,5383445u);r4=p;pc=t;goto out;}
L52251a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52251d:steps+=5;
ST(u32,4,(276u+r7),15u,5383453u);
ST(u32,4,(272u+r7),r3,5383463u);
r6=(200u+r7);
ST(u8,1,(256u+r7),((r3>>0)&255u),5383475u);
{u32 t=5436624u,p=r4-4;ST(u32,4,p,5383486u,5383481u);r4=p;pc=t;goto out;}
L52253e:steps+=3;
r1=LD(u32,4,(4u+r6),5383486u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5383489u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5383495u,5383490u);r4=p;pc=t;goto out;}
L522547:steps+=5;
ST(u32,4,(4u+r6),r3,5383495u);
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(192u+r7),5383506u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522569;
L52255a:steps+=3;
r2=LD(u32,4,(172u+r7),5383514u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5383520u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5383526u,5383521u);r4=p;pc=t;goto out;}
L522566:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L522569:steps+=5;
ST(u32,4,(192u+r7),15u,5383529u);
ST(u32,4,(188u+r7),r3,5383539u);
ST(u8,1,(172u+r7),((r3>>0)&255u),5383545u);
{u32 x=LD(u32,4,(164u+r7),5383551u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522596;
L522587:steps+=3;
r0=LD(u32,4,(144u+r7),5383559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383565u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5383571u,5383566u);r4=p;pc=t;goto out;}
L522593:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L522596:steps+=5;
ST(u32,4,(164u+r7),15u,5383574u);
ST(u32,4,(160u+r7),r3,5383584u);
r1=r7;
ST(u8,1,(144u+r7),((r3>>0)&255u),5383592u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,5383603u,5383598u);r4=p;pc=t;goto out;}
L5225b3:steps+=8;
r1=LD(u32,4,(24u+r4),5383603u);
ST(u32,4,(0u+X->fs),r1,5383607u);
{u32 x=LD(u32,4,r4,5383614u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5383615u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5383616u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5383617u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5383621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5225d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383632u:goto L5225d0;
case 5383656u:goto L5225e8;
case 5383663u:goto L5225ef;
case 5383668u:goto L5225f4;
case 5383672u:goto L5225f8;
case 5383677u:goto L5225fd;
case 5383682u:goto L522602;
case 5383689u:goto L522609;
case 5383697u:goto L522611;
case 5383702u:goto L522616;
case 5383707u:goto L52261b;
case 5383711u:goto L52261f;
case 5383736u:goto L522638;
case 5383744u:goto L522640;
case 5383754u:goto L52264a;
default:goto out_flags;}
L5225d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5383632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5383638u);r4=p;}
r0=LD(u32,4,(204u+r1),5383639u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5383645u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383646u);r4=p;}
r6=(200u+r1);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5383653u);r4=p;}
r7=LD(u32,4,(0u+r0),5383654u);
L5225e8:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5383658u);
if(zf)goto L5225f4;
L5225ef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5383668u,5383663u);r4=p;pc=t;goto out;}
L5225f4:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52261f;
L5225f8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5383672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522602;
L5225fd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5383682u,5383677u);r4=p;pc=t;goto out;}
L522602:steps+=3;
r1=LD(u32,4,(8u+r7),5383682u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522611;
L522609:steps+=4;
r2=LD(u32,4,(0u+r1),5383689u);
r0=LD(u32,4,(0u+r2),5383691u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5383693u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5383697u,5383695u);r4=p;pc=t;goto out;}
L522611:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5383697u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52261b;
L522616:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5383707u,5383702u);r4=p;pc=t;goto out;}
L52261b:steps+=2;
r7=LD(u32,4,(0u+r7),5383707u);
{if(steps>=X->end){pc=5383656u;goto out_flags;}goto L5225e8;}
L52261f:steps+=8;
r1=LD(u32,4,(4u+r6),5383711u);
r0=LD(u32,4,(0u+r1),5383714u);
ST(u32,4,(0u+r1),r1,5383716u);
r1=LD(u32,4,(4u+r6),5383718u);
ST(u32,4,(4u+r1),r1,5383721u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5383724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,5383727u);
if(zf)goto L52264a;
L522638:steps+=3;
r7=LD(u32,4,(0u+r0),5383736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383738u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5383744u,5383739u);r4=p;pc=t;goto out;}
L522640:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5383747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5383736u;goto out_flags;}goto L522638;}
L52264a:steps+=6;
{u32 x=LD(u32,4,r4,5383754u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5383755u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5383756u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5383759u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5383760u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383776u:goto L522660;
case 5383825u:goto L522691;
case 5383834u:goto L52269a;
case 5383852u:goto L5226ac;
case 5383857u:goto L5226b1;
case 5383862u:goto L5226b6;
case 5383867u:goto L5226bb;
case 5383884u:goto L5226cc;
default:goto out_flags;}
L522660:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5383779u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5383780u);r4=p;}
r5=LD(u32,4,(20u+r4),5383781u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5383786u);r4=p;}
r7=r1;
r3=LD(u32,4,(204u+r7),5383789u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r4),r0,5383803u);
ST(u32,4,(20u+r4),r0,5383807u);
r0=LD(u32,4,(4u+r3),5383811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383814u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5383815u);r4=p;}
r6=(24u+r4);
{u32 t=5451424u,p=r4-4;ST(u32,4,p,5383825u,5383820u);r4=p;pc=t;goto out;}
L522691:steps+=3;
r1=r7;
r6=r0;
{u32 t=5451488u,p=r4-4;ST(u32,4,p,5383834u,5383829u);r4=p;pc=t;goto out;}
L52269a:steps+=7;
ST(u32,4,(4u+r3),r6,5383834u);
r1=LD(u32,4,(4u+r6),5383837u);
ST(u32,4,(0u+r1),r6,5383840u);
r0=LD(u32,4,(4u+r7),5383842u);
r6=LD(u32,4,(4u+r0),5383845u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5226b1;
L5226ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5383857u,5383852u);r4=p;pc=t;goto out;}
L5226b1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5383857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5226bb;
L5226b6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5383867u,5383862u);r4=p;pc=t;goto out;}
L5226bb:steps+=5;
ST(u32,4,(12u+r6),4294967295u,5383867u);
r2=LD(u32,4,(0u+r5),5383874u);
r0=LD(u32,4,(44u+r2),5383877u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5383884u,5383882u);r4=p;pc=t;goto out;}
L5226cc:steps+=7;
{u32 x=LD(u32,4,r4,5383884u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r0,5383885u);
{u32 x=LD(u32,4,r4,5383888u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5383889u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5383890u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5383894u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5226e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383904u:goto L5226e0;
case 5383927u:goto L5226f7;
case 5383956u:goto L522714;
case 5383975u:goto L522727;
case 5383979u:goto L52272b;
case 5383993u:goto L522739;
case 5384002u:goto L522742;
default:goto out_flags;}
L5226e0:steps+=8;
r0=LD(u32,4,(4u+r4),5383904u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383908u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5383909u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5383913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383915u);r4=p;}
r1=(140u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5383927u,5383922u);r4=p;pc=t;goto out;}
L5226f7:steps+=5;
{u32 x=LD(u8,1,(12u+r4),5383927u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(160u+r6),5383932u);
ST(u32,4,(220u+r6),r1,5383938u);
ST(u32,4,(224u+r6),0u,5383944u);
if(zf)goto L52272b;
L522714:steps+=5;
r2=LD(u32,4,(0u+r6),5383956u);
r0=LD(u32,4,(68u+r2),5383958u);
r1=r6;
ST(u32,4,(236u+r6),0u,5383963u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5383975u,5383973u);r4=p;pc=t;goto out;}
L522727:steps+=2;
{u32 x=LD(u32,4,r4,5383975u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383976u);r4+=12;goto out;}
L52272b:steps+=5;
r2=LD(u32,4,(0u+r6),5383979u);
r0=LD(u32,4,(304u+r2),5383981u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5383987u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5383993u,5383991u);r4=p;pc=t;goto out;}
L522739:steps+=4;
r2=LD(u32,4,(0u+r6),5383993u);
r0=LD(u32,4,(68u+r2),5383995u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5384002u,5384000u);r4=p;pc=t;goto out;}
L522742:steps+=2;
{u32 x=LD(u32,4,r4,5384002u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5384003u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5384016u:goto L522750;
case 5384061u:goto L52277d;
case 5384083u:goto L522793;
case 5384099u:goto L5227a3;
case 5384139u:goto L5227cb;
case 5384167u:goto L5227e7;
case 5384174u:goto L5227ee;
case 5384184u:goto L5227f8;
case 5384187u:goto L5227fb;
default:goto out_flags;}
L522750:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5384016u);r4=p;}
{u32 x=7804056u,p=r4-4;ST(u32,4,p,x,5384018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5384023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384029u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5384033u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384040u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,5384045u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(248u+r6),5384051u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522793;
L52277d:steps+=6;
r0=(140u+r6);
r1=LD(u32,4,(36u+r4),5384067u);
ST(u32,4,(0u+X->fs),r1,5384071u);
{u32 x=LD(u32,4,r4,5384078u);r4+=4;r1=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5384082u);r4+=4;goto out;}
L522793:steps+=4;
r2=LD(u32,4,(188u+r6),5384083u);
r0=LD(u32,4,(160u+r6),5384089u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5227fb;
L5227a3:steps+=9;
ST(u8,1,(4u+r4),((r1>>0)&255u),5384099u);
r1=LD(u32,4,(4u+r4),5384103u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5384107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384108u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5384113u);
ST(u32,4,(36u+r4),0u,5384121u);
ST(u8,1,(20u+r4),0u,5384129u);
{u32 t=5007216u,p=r4-4;ST(u32,4,p,5384139u,5384134u);r4=p;pc=t;goto out;}
L5227cb:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5384139u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5384141u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5384147u);r4=p;}
r1=(168u+r6);
ST(u32,4,(56u+r4),0u,5384154u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5384167u,5384162u);r4=p;pc=t;goto out;}
L5227e7:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5384167u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5227fb;
L5227ee:steps+=3;
r0=LD(u32,4,(12u+r4),5384174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384178u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5384184u,5384179u);r4=p;pc=t;goto out;}
L5227f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5227fb:steps+=6;
r0=(168u+r6);
r1=LD(u32,4,(36u+r4),5384193u);
ST(u32,4,(0u+X->fs),r1,5384197u);
{u32 x=LD(u32,4,r4,5384204u);r4+=4;r1=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5384208u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5384224u:goto L522820;
default:goto out_flags;}
L522820:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5384226u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5384240u:goto L522830;
case 5384270u:goto L52284e;
case 5384284u:goto L52285c;
default:goto out_flags;}
L522830:steps+=12;
r0=LD(u32,4,(16u+r4),5384240u);
r2=LD(u32,4,(8u+r4),5384244u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5384248u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384249u);r4=p;}
r0=LD(u32,4,(12u+r4),5384250u);
r6=r1;
r1=LD(u32,4,(20u+r4),5384256u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5384260u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5384261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384262u);r4=p;}
r1=r6;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,5384270u,5384265u);r4=p;pc=t;goto out;}
L52284e:steps+=5;
r2=LD(u32,4,(0u+r6),5384270u);
r0=LD(u32,4,(304u+r2),5384272u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5384278u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5384284u,5384282u);r4=p;pc=t;goto out;}
L52285c:steps+=2;
{u32 x=LD(u32,4,r4,5384284u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5384285u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5384288u:goto L522860;
case 5384308u:goto L522874;
case 5384316u:goto L52287c;
case 5384326u:goto L522886;
case 5384339u:goto L522893;
case 5384346u:goto L52289a;
case 5384354u:goto L5228a2;
default:goto out_flags;}
L522860:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5384288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5384294u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5384295u);r4=p;}
r6=r1;
r1=LD(u32,4,(196u+r6),5384298u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52287c;
L522874:steps+=4;
r0=LD(u32,4,(0u+r1),5384308u);
r2=LD(u32,4,(0u+r0),5384310u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5384312u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5384316u,5384314u);r4=p;pc=t;goto out;}
L52287c:steps+=4;
r1=LD(u32,4,(8u+r5),5384316u);
r0=LD(u32,4,(0u+r1),5384319u);
r2=LD(u32,4,(44u+r0),5384321u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5384326u,5384324u);r4=p;pc=t;goto out;}
L522886:steps+=3;
r1=r6;
ST(u32,4,(196u+r6),r0,5384328u);
{u32 t=5383632u,p=r4-4;ST(u32,4,p,5384339u,5384334u);r4=p;pc=t;goto out;}
L522893:steps+=3;
r0=LD(u32,4,(12u+r5),5384339u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5228a2;
L52289a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384346u);r4=p;}
r1=r6;
{u32 t=5383776u,p=r4-4;ST(u32,4,p,5384354u,5384349u);r4=p;pc=t;goto out;}
L5228a2:steps+=4;
{u32 x=LD(u32,4,r4,5384354u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5384357u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5384358u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5228b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5384368u:goto L5228b0;
case 5384431u:goto L5228ef;
case 5384438u:goto L5228f6;
case 5384460u:goto L52290c;
case 5384474u:goto L52291a;
case 5384501u:goto L522935;
case 5384523u:goto L52294b;
case 5384530u:goto L522952;
case 5384540u:goto L52295c;
case 5384543u:goto L52295f;
case 5384550u:goto L522966;
case 5384561u:goto L522971;
case 5384571u:goto L52297b;
case 5384576u:goto L522980;
case 5384589u:goto L52298d;
case 5384608u:goto L5229a0;
case 5384624u:goto L5229b0;
case 5384627u:goto L5229b3;
case 5384633u:goto L5229b9;
case 5384650u:goto L5229ca;
case 5384661u:goto L5229d5;
case 5384683u:goto L5229eb;
case 5384718u:goto L522a0e;
case 5384742u:goto L522a26;
case 5384756u:goto L522a34;
case 5384775u:goto L522a47;
case 5384785u:goto L522a51;
case 5384788u:goto L522a54;
case 5384829u:goto L522a7d;
case 5384839u:goto L522a87;
case 5384842u:goto L522a8a;
case 5384860u:goto L522a9c;
case 5384872u:goto L522aa8;
case 5384888u:goto L522ab8;
case 5384925u:goto L522add;
case 5384949u:goto L522af5;
case 5384967u:goto L522b07;
case 5384982u:goto L522b16;
case 5384992u:goto L522b20;
case 5384995u:goto L522b23;
case 5385037u:goto L522b4d;
case 5385047u:goto L522b57;
case 5385050u:goto L522b5a;
case 5385059u:goto L522b63;
case 5385062u:goto L522b66;
case 5385084u:goto L522b7c;
case 5385090u:goto L522b82;
case 5385096u:goto L522b88;
case 5385112u:goto L522b98;
case 5385114u:goto L522b9a;
case 5385122u:goto L522ba2;
case 5385126u:goto L522ba6;
case 5385143u:goto L522bb7;
case 5385165u:goto L522bcd;
case 5385195u:goto L522beb;
case 5385199u:goto L522bef;
case 5385221u:goto L522c05;
case 5385227u:goto L522c0b;
case 5385241u:goto L522c19;
case 5385246u:goto L522c1e;
case 5385255u:goto L522c27;
case 5385262u:goto L522c2e;
case 5385269u:goto L522c35;
case 5385282u:goto L522c42;
case 5385287u:goto L522c47;
case 5385300u:goto L522c54;
case 5385319u:goto L522c67;
case 5385321u:goto L522c69;
case 5385325u:goto L522c6d;
case 5385332u:goto L522c74;
case 5385339u:goto L522c7b;
case 5385352u:goto L522c88;
case 5385357u:goto L522c8d;
case 5385365u:goto L522c95;
case 5385372u:goto L522c9c;
case 5385385u:goto L522ca9;
case 5385390u:goto L522cae;
case 5385396u:goto L522cb4;
case 5385403u:goto L522cbb;
case 5385424u:goto L522cd0;
case 5385452u:goto L522cec;
case 5385479u:goto L522d07;
case 5385496u:goto L522d18;
case 5385514u:goto L522d2a;
case 5385524u:goto L522d34;
case 5385527u:goto L522d37;
case 5385552u:goto L522d50;
case 5385562u:goto L522d5a;
case 5385582u:goto L522d6e;
case 5385589u:goto L522d75;
case 5385602u:goto L522d82;
case 5385607u:goto L522d87;
case 5385621u:goto L522d95;
case 5385646u:goto L522dae;
default:goto out_flags;}
L5228b0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5384368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5384374u);r4=p;}
{u32 x=7827795u,p=r4-4;ST(u32,4,p,x,5384376u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5384381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384387u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5384391u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5384392u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5384393u);r4=p;}
r0=LD(u32,4,(8474856u),5384394u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384401u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,5384409u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r3,5384419u);
{u32 x=LD(u32,4,(196u+r7),5384423u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52295f;
L5228ef:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5384431u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5384438u,5384433u);r4=p;pc=t;goto out;}
L5228f6:steps+=7;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r6,5384443u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r0,5384451u);
if(zf)goto L522935;
L52290c:steps+=3;
{u32 x=8095972u,p=r4-4;ST(u32,4,p,x,5384460u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5384474u,5384469u);r4=p;pc=t;goto out;}
L52291a:steps+=9;
r0=LD(u32,4,(16u+r7),5384474u);
r1=LD(u32,4,(92u+r0),5384477u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5384480u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5384482u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5384484u);r4=p;}
r2=(60u+r4);
r0=r6;
r3=1u;
{u32 t=5272832u,p=r4-4;ST(u32,4,p,5384501u,5384496u);r4=p;pc=t;goto out;}
L522935:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),4294967295u,5384504u);
ST(u32,4,(196u+r7),r0,5384515u);
if(zf)goto L52295f;
L52294b:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5384523u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52295f;
L522952:steps+=3;
r2=LD(u32,4,(52u+r4),5384530u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5384534u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5384540u,5384535u);r4=p;pc=t;goto out;}
L52295c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52295f:steps+=2;
r6=r7;
{u32 t=5384016u,p=r4-4;ST(u32,4,p,5384550u,5384545u);r4=p;pc=t;goto out;}
L522966:steps+=4;
ST(u32,4,(24u+r4),r0,5384550u);
r0=LD(u32,4,(96u+r7),5384554u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52297b;
L522971:steps+=4;
r1=LD(u32,4,(100u+r7),5384561u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L522980;
L52297b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5384576u,5384571u);r4=p;pc=t;goto out;}
L522980:steps+=4;
r6=LD(u32,4,(8u+r5),5384576u);
r0=LD(u32,4,(96u+r7),5384579u);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5384589u,5384584u);r4=p;pc=t;goto out;}
L52298d:steps+=8;
r2=LD(u32,4,(60u+r7),5384589u);
r0=LD(u32,4,(56u+r7),5384592u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5384595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384596u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5384597u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5384599u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5384608u,5384603u);r4=p;pc=t;goto out;}
L5229a0:steps+=2;
ST(u32,4,(28u+r4),0u,5384608u);
goto L5229b3;
L5229b0:steps+=1;
r6=LD(u32,4,(8u+r5),5384624u);
L5229b3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5384627u);r4=p;}
{u32 t=5191776u,p=r4-4;ST(u32,4,p,5384633u,5384628u);r4=p;pc=t;goto out;}
L5229b9:steps+=4;
r1=LD(u32,4,(196u+r7),5384633u);
r3=r0;
ST(u32,4,(44u+r4),r3,5384641u);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5384650u,5384645u);r4=p;pc=t;goto out;}
L5229ca:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5384650u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522bef;
L5229d5:steps+=6;
r1=LD(u32,4,(220u+r7),5384661u);
r2=LD(u32,4,(24u+r4),5384667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5384671u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(108u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5384683u,5384678u);r4=p;pc=t;goto out;}
L5229eb:steps+=8;
r3=r0;
ST(u32,4,(144u+r4),1u,5384685u);
r2=LD(u32,4,(236u+r7),5384696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5384702u);r4=p;}
r2=LD(u32,4,(28u+r4),5384703u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(52u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5384718u,5384713u);r4=p;pc=t;goto out;}
L522a0e:steps+=7;
ST(u8,1,(144u+r4),2u,5384718u);
r1=LD(u32,4,(196u+r7),5384726u);
r6=r1;
r2=LD(u32,4,(0u+r6),5384734u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384736u);r4=p;}
r0=LD(u32,4,(28u+r2),5384737u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5384742u,5384740u);r4=p;pc=t;goto out;}
L522a26:steps+=6;
r2=LD(u32,4,(0u+r6),5384742u);
r2=LD(u32,4,(28u+r2),5384744u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5384747u);r4=p;}
r1=r6;
ST(u32,4,(44u+r4),r0,5384750u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5384756u,5384754u);r4=p;pc=t;goto out;}
L522a34:steps+=6;
r3=r0;
r0=LD(u32,4,(40u+r4),5384758u);
r6=16u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(72u+r4),5384769u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522a54;
L522a47:steps+=3;
r0=LD(u32,4,(52u+r4),5384775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384779u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5384785u,5384780u);r4=p;pc=t;goto out;}
L522a51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L522a54:steps+=6;
ST(u32,4,(144u+r4),4294967295u,5384788u);
{u32 x=LD(u32,4,(128u+r4),5384799u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,5384806u);
ST(u32,4,(68u+r4),0u,5384814u);
ST(u8,1,(52u+r4),0u,5384822u);
if(cf)goto L522a8a;
L522a7d:steps+=3;
r1=LD(u32,4,(108u+r4),5384829u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5384833u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5384839u,5384834u);r4=p;pc=t;goto out;}
L522a87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L522a8a:steps+=4;
r0=LD(u32,4,(224u+r7),5384842u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(2u+r3);
if(zf)goto L522b5a;
L522a9c:steps+=2;
{u32 x=LD(u32,4,(220u+r7),5384860u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522b5a;
L522aa8:steps+=5;
r2=LD(u32,4,(24u+r4),5384872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384876u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(108u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5384888u,5384883u);r4=p;pc=t;goto out;}
L522ab8:steps+=8;
ST(u32,4,(40u+r4),r0,5384888u);
ST(u32,4,(144u+r4),3u,5384892u);
r2=LD(u32,4,(236u+r7),5384903u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5384909u);r4=p;}
r2=LD(u32,4,(28u+r4),5384910u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(52u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5384925u,5384920u);r4=p;pc=t;goto out;}
L522add:steps+=7;
ST(u8,1,(144u+r4),4u,5384925u);
r1=LD(u32,4,(196u+r7),5384933u);
r6=r1;
r2=LD(u32,4,(0u+r6),5384941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384943u);r4=p;}
r0=LD(u32,4,(28u+r2),5384944u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5384949u,5384947u);r4=p;pc=t;goto out;}
L522af5:steps+=7;
r1=LD(u32,4,(40u+r4),5384949u);
r2=LD(u32,4,(0u+r6),5384953u);
r2=LD(u32,4,(28u+r2),5384955u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5384958u);r4=p;}
r1=r6;
ST(u32,4,(44u+r4),r0,5384961u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5384967u,5384965u);r4=p;pc=t;goto out;}
L522b07:steps+=5;
r6=r0;
r0=LD(u32,4,(40u+r4),5384969u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(72u+r4),5384975u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522b23;
L522b16:steps+=3;
r0=LD(u32,4,(52u+r4),5384982u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384986u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5384992u,5384987u);r4=p;pc=t;goto out;}
L522b20:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L522b23:steps+=6;
ST(u32,4,(144u+r4),4294967295u,5384995u);
{u32 x=LD(u32,4,(128u+r4),5385006u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,5385014u);
ST(u32,4,(68u+r4),0u,5385022u);
ST(u8,1,(52u+r4),0u,5385030u);
if(cf)goto L522b5a;
L522b4d:steps+=3;
r1=LD(u32,4,(108u+r4),5385037u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5385041u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5385047u,5385042u);r4=p;pc=t;goto out;}
L522b57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L522b5a:steps+=2;
{u32 x=LD(u8,1,(216u+r7),5385050u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522b66;
L522b63:steps+=1;
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L522b66:steps+=9;
r0=LD(u32,4,(56u+r7),5385062u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L522b82;
L522b7c:steps+=2;
ST(u32,4,(32u+r4),r1,5385084u);
goto L522b88;
L522b82:steps+=2;
ST(u32,4,(32u+r4),r0,5385090u);
r1=r0;
L522b88:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L522b9a;
L522b98:steps+=1;
r3=r0;
L522b9a:steps+=3;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5385116u);
if((sf^of))goto L522ba6;
L522ba2:steps+=1;
ST(u32,4,(40u+r4),r3,5385122u);
L522ba6:steps+=6;
r2=LD(u32,4,(196u+r7),5385126u);
r6=r2;
r0=LD(u32,4,(0u+r6),5385134u);
r2=LD(u32,4,(16u+r0),5385136u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5385143u,5385141u);r4=p;pc=t;goto out;}
L522bb7:steps+=11;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385143u);r4=p;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5385146u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385157u);r4=p;}
r0=LD(u32,4,(0u+r6),5385158u);
r2=LD(u32,4,(16u+r0),5385160u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5385165u,5385163u);r4=p;pc=t;goto out;}
L522bcd:steps+=12;
r1=LD(u32,4,(60u+r7),5385165u);
r6=LD(u32,4,(52u+r4),5385168u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),5385179u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385185u);r4=p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5385189u);r4=p;}
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5385195u,5385190u);r4=p;pc=t;goto out;}
L522beb:steps+=2;
r3=r6;
goto L522c05;
L522bef:steps+=9;
r0=LD(u32,4,(60u+r7),5385199u);
r1=LD(u32,4,(56u+r7),5385202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385205u);r4=p;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5385209u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5385210u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5385212u);r4=p;}
r6=r3;
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5385221u,5385216u);r4=p;pc=t;goto out;}
L522c05:steps+=2;
{u32 x=LD(u8,1,(87u+r7),5385221u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522c19;
L522c0b:steps+=3;
{u32 x=LD(u8,1,(217u+r7),5385227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,5385234u);
if(zf)goto L522c1e;
L522c19:steps+=1;
ST(u8,1,(23u+r4),1u,5385241u);
L522c1e:steps+=3;
r0=LD(u32,4,(28u+r4),5385246u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522c69;
L522c27:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5385255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522c95;
L522c2e:steps+=3;
r1=LD(u32,4,(96u+r7),5385262u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522c42;
L522c35:steps+=5;
r0=LD(u32,4,(100u+r7),5385269u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L522c47;
L522c42:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5385287u,5385282u);r4=p;pc=t;goto out;}
L522c47:steps+=4;
r0=LD(u32,4,(96u+r7),5385287u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5385300u,5385295u);r4=p;pc=t;goto out;}
L522c54:steps+=8;
r2=LD(u32,4,(60u+r7),5385300u);
r0=LD(u32,4,(56u+r7),5385303u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5385306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385307u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5385308u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5385310u);r4=p;}
r0=r3;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5385319u,5385314u);r4=p;pc=t;goto out;}
L522c67:steps+=1;
goto L522c6d;
L522c69:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522c95;
L522c6d:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5385325u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522c95;
L522c74:steps+=3;
r1=LD(u32,4,(96u+r7),5385332u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522c88;
L522c7b:steps+=5;
r0=LD(u32,4,(100u+r7),5385339u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L522c8d;
L522c88:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5385357u,5385352u);r4=p;pc=t;goto out;}
L522c8d:steps+=3;
r0=LD(u32,4,(96u+r7),5385357u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L522cb4;
L522c95:steps+=3;
r1=LD(u32,4,(96u+r7),5385365u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522ca9;
L522c9c:steps+=5;
r0=LD(u32,4,(100u+r7),5385372u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L522cae;
L522ca9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5385390u,5385385u);r4=p;pc=t;goto out;}
L522cae:steps+=2;
r0=LD(u32,4,(96u+r7),5385390u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L522cb4:steps+=2;
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5385403u,5385398u);r4=p;pc=t;goto out;}
L522cbb:steps+=5;
r1=LD(u32,4,(236u+r7),5385403u);
r2=LD(u32,4,(24u+r4),5385409u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5385413u);r4=p;}
r6=(80u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5385424u,5385419u);r4=p;pc=t;goto out;}
L522cd0:steps+=6;
ST(u32,4,(44u+r4),r0,5385424u);
ST(u32,4,(144u+r4),5u,5385428u);
r1=LD(u32,4,(196u+r7),5385439u);
r2=LD(u32,4,(0u+r1),5385445u);
r0=LD(u32,4,(16u+r2),5385447u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5385452u,5385450u);r4=p;pc=t;goto out;}
L522cec:steps+=11;
r1=LD(u32,4,(60u+r7),5385452u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r1=LD(u32,4,(196u+r7),5385459u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),5385468u);
r6=r0;
r0=LD(u32,4,(4u+r2),5385472u);
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=r0,p=r4-4;ST(u32,4,p,5385479u,5385477u);r4=p;pc=t;goto out;}
L522d07:steps+=7;
r1=LD(u32,4,(44u+r4),5385479u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385485u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5385486u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5385488u);r4=p;}
r0=r3;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5385496u,5385491u);r4=p;pc=t;goto out;}
L522d18:steps+=3;
ST(u32,4,(144u+r4),4294967295u,5385496u);
{u32 x=LD(u32,4,(100u+r4),5385507u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522d37;
L522d2a:steps+=3;
r2=LD(u32,4,(80u+r4),5385514u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5385518u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5385524u,5385519u);r4=p;pc=t;goto out;}
L522d34:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L522d37:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,5385529u);
ST(u32,4,(96u+r4),0u,5385537u);
ST(u8,1,(80u+r4),0u,5385545u);
if(zf)goto L522d5a;
L522d50:steps+=5;
r0=LD(u32,4,(0u+r3),5385552u);
r2=LD(u32,4,(0u+r0),5385554u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5385556u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5385562u,5385560u);r4=p;pc=t;goto out;}
L522d5a:steps+=5;
r0=LD(u32,4,(28u+r4),5385562u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5385572u);
if((sf^of)){if(steps>=X->end){pc=5384624u;goto out_flags;}goto L5229b0;}
L522d6e:steps+=3;
r1=LD(u32,4,(96u+r7),5385582u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522d82;
L522d75:steps+=5;
r0=LD(u32,4,(100u+r7),5385589u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L522d87;
L522d82:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5385607u,5385602u);r4=p;pc=t;goto out;}
L522d87:steps+=4;
r0=LD(u32,4,(96u+r7),5385607u);
r1=LD(u32,4,(8u+r5),5385610u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5385621u,5385616u);r4=p;pc=t;goto out;}
L522d95:steps+=10;
r0=LD(u32,4,(60u+r7),5385621u);
r2=LD(u32,4,(56u+r7),5385624u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385630u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5385634u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5385635u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5385637u);r4=p;}
r0=r1;
{u32 t=5192368u,p=r4-4;ST(u32,4,p,5385646u,5385641u);r4=p;pc=t;goto out;}
L522dae:steps+=9;
r1=LD(u32,4,(136u+r4),5385646u);
ST(u32,4,(0u+X->fs),r1,5385653u);
{u32 x=LD(u32,4,r4,5385660u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5385661u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5385662u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5385663u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5385666u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5385667u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5385680u:goto L522dd0;
case 5385702u:goto L522de6;
case 5385711u:goto L522def;
case 5385718u:goto L522df6;
case 5385731u:goto L522e03;
case 5385733u:goto L522e05;
case 5385737u:goto L522e09;
case 5385746u:goto L522e12;
case 5385763u:goto L522e23;
case 5385768u:goto L522e28;
case 5385781u:goto L522e35;
case 5385787u:goto L522e3b;
case 5385795u:goto L522e43;
default:goto out_flags;}
L522dd0:steps+=9;
r0=LD(u32,4,(16u+r1),5385680u);
r2=LD(u32,4,(0u+r1),5385683u);
r2=LD(u32,4,(60u+r2),5385685u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5385691u);r4=p;}
r6=LD(u32,4,(92u+r0),5385692u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385699u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5385702u,5385700u);r4=p;pc=t;goto out;}
L522de6:steps+=3;
r2=LD(u32,4,(4u+r4),5385702u);
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L522df6;
L522def:steps+=2;
r2=10u;
goto L522e05;
L522df6:steps+=4;
r0=LD(u32,4,(192u+r6),5385718u);
{u32 x=r0,y=(4294967286u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L522e09;
L522e03:steps+=1;
r2=r0;
L522e05:steps+=1;
ST(u32,4,(4u+r4),r2,5385733u);
L522e09:steps+=3;
r0=LD(u32,4,(8u+r4),5385737u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L522e28;
L522e12:steps+=5;
r0=10u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385751u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5385752u);r4=p;}
ST(u32,4,(16u+r4),r0,5385753u);
{u32 t=LD(u32,4,(7963504u),5385757u),p=r4-4;ST(u32,4,p,5385763u,5385757u);r4=p;pc=t;goto out;}
L522e23:steps+=3;
{u32 x=LD(u32,4,r4,5385763u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5385767u);r4+=4;goto out;}
L522e28:steps+=4;
r6=LD(u32,4,(196u+r6),5385768u);
r1=(4294967286u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L522e3b;
L522e35:steps+=2;
r0=r1;
ST(u32,4,(8u+r4),r0,5385783u);
L522e3b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385787u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5385788u);r4=p;}
{u32 t=LD(u32,4,(7963504u),5385789u),p=r4-4;ST(u32,4,p,5385795u,5385789u);r4=p;pc=t;goto out;}
L522e43:steps+=3;
{u32 x=LD(u32,4,r4,5385795u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5385799u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5385808u:goto L522e50;
case 5385816u:goto L522e58;
case 5385823u:goto L522e5f;
case 5385836u:goto L522e6c;
case 5385855u:goto L522e7f;
case 5385862u:goto L522e86;
case 5385875u:goto L522e93;
case 5385876u:goto L522e94;
default:goto out_flags;}
L522e50:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5385808u);r4=p;}
r6=r1;
{u32 t=5357184u,p=r4-4;ST(u32,4,p,5385816u,5385811u);r4=p;pc=t;goto out;}
L522e58:steps+=3;
r0=LD(u32,4,(16u+r6),5385816u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522e94;
L522e5f:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5385823u);r4=p;}
r7=LD(u32,4,(92u+r0),5385824u);
{u32 x=LD(u8,1,(874u+r7),5385827u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522e93;
L522e6c:steps+=6;
r0=LD(u32,4,(848u+r7),5385836u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5385842u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5385844u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5385846u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385848u);r4=p;}
{u32 t=LD(u32,4,(7963512u),5385849u),p=r4-4;ST(u32,4,p,5385855u,5385849u);r4=p;pc=t;goto out;}
L522e7f:steps+=2;
r1=r6;
{u32 t=5385680u,p=r4-4;ST(u32,4,p,5385862u,5385857u);r4=p;pc=t;goto out;}
L522e86:steps+=3;
r1=LD(u32,4,(848u+r7),5385862u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5385868u);r4=p;}
{u32 t=LD(u32,4,(7963520u),5385869u),p=r4-4;ST(u32,4,p,5385875u,5385869u);r4=p;pc=t;goto out;}
L522e93:steps+=1;
{u32 x=LD(u32,4,r4,5385875u);r4+=4;r7=x;}
L522e94:steps+=7;
r2=LD(u32,4,(0u+r6),5385876u);
r0=LD(u32,4,(68u+r2),5385878u);
ST(u8,1,(216u+r6),1u,5385881u);
ST(u32,4,(228u+r6),0u,5385888u);
r1=r6;
{u32 x=LD(u32,4,r4,5385900u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5385904u:goto L522eb0;
case 5385912u:goto L522eb8;
case 5385919u:goto L522ebf;
case 5385931u:goto L522ecb;
case 5385944u:goto L522ed8;
case 5385950u:goto L522ede;
default:goto out_flags;}
L522eb0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5385904u);r4=p;}
r6=r1;
{u32 t=5357200u,p=r4-4;ST(u32,4,p,5385912u,5385907u);r4=p;pc=t;goto out;}
L522eb8:steps+=3;
r0=LD(u32,4,(16u+r6),5385912u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522ede;
L522ebf:steps+=3;
r0=LD(u32,4,(92u+r0),5385919u);
{u32 x=LD(u8,1,(874u+r0),5385922u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522ede;
L522ecb:steps+=3;
r0=LD(u32,4,(848u+r0),5385931u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385937u);r4=p;}
{u32 t=LD(u32,4,(7963524u),5385938u),p=r4-4;ST(u32,4,p,5385944u,5385938u);r4=p;pc=t;goto out;}
L522ed8:steps+=1;
{u32 t=LD(u32,4,(7963516u),5385944u),p=r4-4;ST(u32,4,p,5385950u,5385944u);r4=p;pc=t;goto out;}
L522ede:steps+=6;
r2=LD(u32,4,(0u+r6),5385950u);
r0=LD(u32,4,(68u+r2),5385952u);
ST(u8,1,(216u+r6),0u,5385955u);
r1=r6;
{u32 x=LD(u32,4,r4,5385964u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5385968u:goto L522ef0;
case 5385976u:goto L522ef8;
case 5385982u:goto L522efe;
case 5385997u:goto L522f0d;
case 5386004u:goto L522f14;
case 5386025u:goto L522f29;
case 5386034u:goto L522f32;
case 5386060u:goto L522f4c;
default:goto out_flags;}
L522ef0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5385968u);r4=p;}
r6=r1;
{u32 t=5357216u,p=r4-4;ST(u32,4,p,5385976u,5385971u);r4=p;pc=t;goto out;}
L522ef8:steps+=2;
{u32 x=LD(u8,1,(87u+r6),5385976u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522f4c;
L522efe:steps+=4;
r0=LD(u32,4,(16u+r6),5385982u);
r1=LD(u32,4,(92u+r0),5385985u);
{u32 x=LD(u8,1,(874u+r1),5385988u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522f14;
L522f0d:steps+=2;
r1=r6;
{u32 t=5385680u,p=r4-4;ST(u32,4,p,5386004u,5385999u);r4=p;pc=t;goto out;}
L522f14:steps+=4;
{u32 x=LD(u32,4,(228u+r6),5386004u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(228u+r6),z,5386004u);}
r0=LD(u32,4,(228u+r6),5386011u);
{u32 x=r0,y=(LD(u32,4,(232u+r6),5386017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L522f4c;
L522f29:steps+=4;
r2=LD(u32,4,(0u+r6),5386025u);
r0=LD(u32,4,(68u+r2),5386027u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5386034u,5386032u);r4=p;pc=t;goto out;}
L522f32:steps+=4;
{u32 x=LD(u8,1,(216u+r6),5386034u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r6),0u,5386041u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(216u+r6),((r1>>0)&255u),5386054u);
L522f4c:steps+=2;
{u32 x=LD(u32,4,r4,5386060u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5386061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f522f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5386064u:goto L522f50;
case 5386116u:goto L522f84;
case 5386129u:goto L522f91;
case 5386142u:goto L522f9e;
case 5386162u:goto L522fb2;
case 5386170u:goto L522fba;
case 5386176u:goto L522fc0;
case 5386199u:goto L522fd7;
case 5386219u:goto L522feb;
case 5386234u:goto L522ffa;
case 5386244u:goto L523004;
case 5386247u:goto L523007;
case 5386261u:goto L523015;
case 5386269u:goto L52301d;
case 5386287u:goto L52302f;
case 5386305u:goto L523041;
case 5386316u:goto L52304c;
case 5386321u:goto L523051;
case 5386327u:goto L523057;
case 5386332u:goto L52305c;
case 5386337u:goto L523061;
case 5386348u:goto L52306c;
case 5386366u:goto L52307e;
case 5386372u:goto L523084;
case 5386380u:goto L52308c;
case 5386385u:goto L523091;
case 5386396u:goto L52309c;
case 5386402u:goto L5230a2;
case 5386425u:goto L5230b9;
case 5386445u:goto L5230cd;
case 5386460u:goto L5230dc;
case 5386470u:goto L5230e6;
case 5386473u:goto L5230e9;
case 5386500u:goto L523104;
case 5386514u:goto L523112;
case 5386519u:goto L523117;
default:goto out_flags;}
L522f50:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5386064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5386070u);r4=p;}
{u32 x=7804016u,p=r4-4;ST(u32,4,p,x,5386072u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5386077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386083u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5386087u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5386088u);r4=p;}
r0=LD(u32,4,(8474856u),5386089u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386096u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5386101u);
{u32 x=LD(u32,4,(244u+r3),5386107u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L522f91;
L522f84:steps+=2;
{u32 x=LD(u32,4,(208u+r3),5386116u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52301d;
L522f91:steps+=2;
{u32 x=LD(u32,4,(208u+r3),5386129u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52302f;
L522f9e:steps+=6;
r1=LD(u32,4,(196u+r3),5386142u);
r0=LD(u32,4,(0u+r1),5386148u);
r2=LD(u32,4,(28u+r0),5386150u);
r7=(140u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5386159u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5386162u,5386160u);r4=p;pc=t;goto out;}
L522fb2:steps+=2;
{u32 x=r0,y=(LD(u32,4,(244u+r3),5386162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52301d;
L522fba:steps+=1;
r3=(0u+r3);
L522fc0:steps+=7;
r0=LD(u32,4,(160u+r3),5386176u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386185u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5386199u,5386194u);r4=p;pc=t;goto out;}
L522fd7:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5386199u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5386201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386203u);r4=p;}
r1=r7;
ST(u32,4,(116u+r4),0u,5386206u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5386219u,5386214u);r4=p;pc=t;goto out;}
L522feb:steps+=3;
ST(u32,4,(104u+r4),4294967295u,5386219u);
{u32 x=LD(u32,4,(88u+r4),5386227u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L523007;
L522ffa:steps+=3;
r0=LD(u32,4,(68u+r4),5386234u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386238u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5386244u,5386239u);r4=p;pc=t;goto out;}
L523004:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L523007:steps+=5;
r1=LD(u32,4,(196u+r3),5386247u);
r2=LD(u32,4,(0u+r1),5386253u);
r0=LD(u32,4,(28u+r2),5386255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5386258u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5386261u,5386259u);r4=p;pc=t;goto out;}
L523015:steps+=2;
{u32 x=r0,y=(LD(u32,4,(244u+r3),5386261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5386176u;goto out_flags;}goto L522fc0;}
L52301d:steps+=8;
r1=LD(u32,4,(96u+r4),5386269u);
ST(u32,4,(0u+X->fs),r1,5386273u);
{u32 x=LD(u32,4,r4,5386280u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5386281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5386282u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5386285u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5386286u);r4+=4;goto out;}
L52302f:steps+=4;
r0=LD(u32,4,(204u+r3),5386287u);
r6=LD(u32,4,(0u+r0),5386293u);
r7=(200u+r3);
ST(u32,4,(24u+r4),r6,5386301u);
L523041:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5386307u);
ST(u32,4,(32u+r4),r1,5386310u);
if(zf)goto L523051;
L52304c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5386321u,5386316u);r4=p;pc=t;goto out;}
L523051:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5386321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5386269u;goto out_flags;}goto L52301d;}
L523057:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5386327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523061;
L52305c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5386337u,5386332u);r4=p;pc=t;goto out;}
L523061:steps+=4;
r0=LD(u32,4,(12u+r6),5386337u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5386342u);
if(!((sf^of)|zf))goto L52307e;
L52306c:steps+=4;
r0=LD(u32,4,(244u+r3),5386348u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5386356u);
if(((sf^of)|zf))goto L523104;
L52307e:steps+=1;
r7=(140u+r3);
L523084:steps+=2;
{u32 x=r6,y=(LD(u32,4,(204u+r3),5386372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523091;
L52308c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5386385u,5386380u);r4=p;pc=t;goto out;}
L523091:steps+=5;
r1=LD(u32,4,(8u+r6),5386385u);
r2=LD(u32,4,(0u+r1),5386388u);
r0=LD(u32,4,(28u+r2),5386390u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5386393u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5386396u,5386394u);r4=p;pc=t;goto out;}
L52309c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5386396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L523104;
L5230a2:steps+=7;
r0=LD(u32,4,(160u+r3),5386402u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386411u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(40u+r4);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5386425u,5386420u);r4=p;pc=t;goto out;}
L5230b9:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5386425u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5386427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386429u);r4=p;}
r1=r7;
ST(u32,4,(116u+r4),1u,5386432u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5386445u,5386440u);r4=p;pc=t;goto out;}
L5230cd:steps+=3;
ST(u32,4,(104u+r4),4294967295u,5386445u);
{u32 x=LD(u32,4,(60u+r4),5386453u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5230e9;
L5230dc:steps+=3;
r1=LD(u32,4,(40u+r4),5386460u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5386464u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5386470u,5386465u);r4=p;pc=t;goto out;}
L5230e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5230e9:steps+=5;
r6=LD(u32,4,(24u+r4),5386473u);
ST(u32,4,(60u+r4),15u,5386477u);
ST(u32,4,(56u+r4),0u,5386485u);
ST(u8,1,(40u+r4),0u,5386493u);
{if(steps>=X->end){pc=5386372u;goto out_flags;}goto L523084;}
L523104:steps+=3;
{u32 x=r6,y=(LD(u32,4,(204u+r3),5386500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(200u+r3);
if(!zf)goto L523117;
L523112:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5386519u,5386514u);r4=p;pc=t;goto out;}
L523117:steps+=4;
r2=LD(u32,4,(0u+r6),5386519u);
ST(u32,4,(24u+r4),r2,5386521u);
r6=r2;
{if(steps>=X->end){pc=5386305u;goto out_flags;}goto L523041;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f523130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5386544u:goto L523130;
case 5386552u:goto L523138;
case 5386556u:goto L52313c;
case 5386560u:goto L523140;
case 5386564u:goto L523144;
case 5386568u:goto L523148;
case 5386572u:goto L52314c;
case 5386576u:goto L523150;
case 5386580u:goto L523154;
case 5386584u:goto L523158;
case 5386589u:goto L52315d;
default:goto out_flags;}
L523130:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5386544u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L52313c;
L523138:steps+=2;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52315d;
L52313c:steps+=2;
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L523144;
L523140:steps+=2;
{u32 x=((r0>>0)&255u),y=(122u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52315d;
L523144:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L52314c;
L523148:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52315d;
L52314c:steps+=2;
{u32 x=((r0>>0)&255u),y=(192u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L523154;
L523150:steps+=2;
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52315d;
L523154:steps+=2;
{u32 x=((r0>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52315d;
L523158:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5386586u);r4+=8;goto out;}
L52315d:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5386594u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f523170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5386608u:goto L523170;
case 5386708u:goto L5231d4;
case 5386717u:goto L5231dd;
case 5386733u:goto L5231ed;
case 5386742u:goto L5231f6;
case 5386754u:goto L523202;
case 5386803u:goto L523233;
case 5386848u:goto L523260;
case 5386864u:goto L523270;
case 5386873u:goto L523279;
case 5386892u:goto L52328c;
case 5386913u:goto L5232a1;
case 5386928u:goto L5232b0;
case 5386945u:goto L5232c1;
case 5386979u:goto L5232e3;
case 5386992u:goto L5232f0;
case 5387001u:goto L5232f9;
case 5387014u:goto L523306;
case 5387023u:goto L52330f;
case 5387047u:goto L523327;
case 5387061u:goto L523335;
case 5387065u:goto L523339;
case 5387089u:goto L523351;
case 5387110u:goto L523366;
case 5387114u:goto L52336a;
case 5387127u:goto L523377;
case 5387152u:goto L523390;
case 5387168u:goto L5233a0;
case 5387183u:goto L5233af;
case 5387201u:goto L5233c1;
case 5387231u:goto L5233df;
case 5387257u:goto L5233f9;
case 5387279u:goto L52340f;
case 5387302u:goto L523426;
case 5387309u:goto L52342d;
case 5387318u:goto L523436;
case 5387327u:goto L52343f;
case 5387336u:goto L523448;
case 5387341u:goto L52344d;
case 5387353u:goto L523459;
case 5387361u:goto L523461;
case 5387365u:goto L523465;
case 5387381u:goto L523475;
case 5387409u:goto L523491;
case 5387435u:goto L5234ab;
case 5387454u:goto L5234be;
case 5387477u:goto L5234d5;
case 5387484u:goto L5234dc;
case 5387493u:goto L5234e5;
case 5387502u:goto L5234ee;
case 5387514u:goto L5234fa;
case 5387530u:goto L52350a;
case 5387532u:goto L52350c;
case 5387548u:goto L52351c;
case 5387576u:goto L523538;
case 5387589u:goto L523545;
case 5387592u:goto L523548;
case 5387614u:goto L52355e;
case 5387627u:goto L52356b;
case 5387635u:goto L523573;
case 5387644u:goto L52357c;
case 5387667u:goto L523593;
case 5387709u:goto L5235bd;
case 5387752u:goto L5235e8;
case 5387768u:goto L5235f8;
case 5387793u:goto L523611;
case 5387798u:goto L523616;
case 5387807u:goto L52361f;
case 5387818u:goto L52362a;
case 5387822u:goto L52362e;
case 5387824u:goto L523630;
case 5387849u:goto L523649;
case 5387859u:goto L523653;
case 5387863u:goto L523657;
case 5387879u:goto L523667;
case 5387892u:goto L523674;
case 5387917u:goto L52368d;
case 5387927u:goto L523697;
case 5387935u:goto L52369f;
case 5387951u:goto L5236af;
case 5387956u:goto L5236b4;
case 5387963u:goto L5236bb;
case 5387968u:goto L5236c0;
case 5387976u:goto L5236c8;
case 5387983u:goto L5236cf;
case 5387997u:goto L5236dd;
case 5388006u:goto L5236e6;
case 5388017u:goto L5236f1;
case 5388030u:goto L5236fe;
case 5388032u:goto L523700;
case 5388061u:goto L52371d;
case 5388071u:goto L523727;
case 5388075u:goto L52372b;
case 5388098u:goto L523742;
case 5388100u:goto L523744;
case 5388105u:goto L523749;
case 5388122u:goto L52375a;
case 5388128u:goto L523760;
case 5388152u:goto L523778;
case 5388162u:goto L523782;
case 5388166u:goto L523786;
case 5388189u:goto L52379d;
case 5388191u:goto L52379f;
case 5388196u:goto L5237a4;
case 5388203u:goto L5237ab;
case 5388214u:goto L5237b6;
case 5388228u:goto L5237c4;
case 5388235u:goto L5237cb;
case 5388246u:goto L5237d6;
case 5388255u:goto L5237df;
case 5388268u:goto L5237ec;
case 5388273u:goto L5237f1;
case 5388277u:goto L5237f5;
case 5388281u:goto L5237f9;
case 5388283u:goto L5237fb;
case 5388291u:goto L523803;
case 5388295u:goto L523807;
case 5388308u:goto L523814;
case 5388336u:goto L523830;
case 5388355u:goto L523843;
case 5388371u:goto L523853;
case 5388381u:goto L52385d;
case 5388390u:goto L523866;
case 5388423u:goto L523887;
case 5388442u:goto L52389a;
case 5388465u:goto L5238b1;
case 5388472u:goto L5238b8;
case 5388481u:goto L5238c1;
case 5388487u:goto L5238c7;
case 5388496u:goto L5238d0;
case 5388516u:goto L5238e4;
case 5388518u:goto L5238e6;
case 5388531u:goto L5238f3;
case 5388560u:goto L523910;
case 5388565u:goto L523915;
case 5388579u:goto L523923;
case 5388588u:goto L52392c;
case 5388602u:goto L52393a;
case 5388607u:goto L52393f;
case 5388611u:goto L523943;
case 5388615u:goto L523947;
case 5388617u:goto L523949;
case 5388625u:goto L523951;
case 5388629u:goto L523955;
case 5388642u:goto L523962;
case 5388670u:goto L52397e;
case 5388689u:goto L523991;
case 5388705u:goto L5239a1;
case 5388709u:goto L5239a5;
case 5388725u:goto L5239b5;
case 5388755u:goto L5239d3;
case 5388774u:goto L5239e6;
case 5388797u:goto L5239fd;
case 5388804u:goto L523a04;
case 5388813u:goto L523a0d;
case 5388830u:goto L523a1e;
case 5388844u:goto L523a2c;
case 5388849u:goto L523a31;
case 5388860u:goto L523a3c;
case 5388865u:goto L523a41;
case 5388880u:goto L523a50;
case 5388885u:goto L523a55;
case 5388902u:goto L523a66;
case 5388907u:goto L523a6b;
case 5388927u:goto L523a7f;
case 5388932u:goto L523a84;
case 5388954u:goto L523a9a;
case 5388985u:goto L523ab9;
case 5388990u:goto L523abe;
case 5388999u:goto L523ac7;
case 5389007u:goto L523acf;
case 5389028u:goto L523ae4;
case 5389036u:goto L523aec;
case 5389057u:goto L523b01;
case 5389065u:goto L523b09;
case 5389080u:goto L523b18;
case 5389094u:goto L523b26;
case 5389098u:goto L523b2a;
case 5389100u:goto L523b2c;
case 5389108u:goto L523b34;
case 5389112u:goto L523b38;
case 5389128u:goto L523b48;
case 5389160u:goto L523b68;
case 5389190u:goto L523b86;
case 5389213u:goto L523b9d;
case 5389232u:goto L523bb0;
case 5389255u:goto L523bc7;
case 5389262u:goto L523bce;
case 5389271u:goto L523bd7;
case 5389280u:goto L523be0;
case 5389292u:goto L523bec;
case 5389312u:goto L523c00;
case 5389328u:goto L523c10;
case 5389330u:goto L523c12;
case 5389346u:goto L523c22;
case 5389368u:goto L523c38;
case 5389400u:goto L523c58;
case 5389432u:goto L523c78;
case 5389455u:goto L523c8f;
case 5389474u:goto L523ca2;
case 5389497u:goto L523cb9;
case 5389504u:goto L523cc0;
case 5389513u:goto L523cc9;
case 5389522u:goto L523cd2;
case 5389534u:goto L523cde;
case 5389554u:goto L523cf2;
case 5389573u:goto L523d05;
case 5389578u:goto L523d0a;
case 5389584u:goto L523d10;
case 5389615u:goto L523d2f;
case 5389635u:goto L523d43;
case 5389640u:goto L523d48;
case 5389649u:goto L523d51;
case 5389657u:goto L523d59;
case 5389661u:goto L523d5d;
case 5389669u:goto L523d65;
case 5389682u:goto L523d72;
case 5389700u:goto L523d84;
case 5389710u:goto L523d8e;
case 5389716u:goto L523d94;
case 5389731u:goto L523da3;
case 5389749u:goto L523db5;
case 5389757u:goto L523dbd;
case 5389765u:goto L523dc5;
case 5389774u:goto L523dce;
case 5389791u:goto L523ddf;
case 5389801u:goto L523de9;
case 5389811u:goto L523df3;
case 5389829u:goto L523e05;
case 5389837u:goto L523e0d;
case 5389841u:goto L523e11;
case 5389854u:goto L523e1e;
case 5389882u:goto L523e3a;
case 5389901u:goto L523e4d;
case 5389912u:goto L523e58;
case 5389924u:goto L523e64;
case 5389933u:goto L523e6d;
case 5389942u:goto L523e76;
case 5389959u:goto L523e87;
case 5389975u:goto L523e97;
case 5389977u:goto L523e99;
case 5389992u:goto L523ea8;
case 5389998u:goto L523eae;
case 5390009u:goto L523eb9;
case 5390017u:goto L523ec1;
case 5390031u:goto L523ecf;
case 5390051u:goto L523ee3;
case 5390066u:goto L523ef2;
case 5390073u:goto L523ef9;
case 5390085u:goto L523f05;
case 5390093u:goto L523f0d;
case 5390103u:goto L523f17;
case 5390109u:goto L523f1d;
case 5390121u:goto L523f29;
case 5390134u:goto L523f36;
case 5390148u:goto L523f44;
case 5390154u:goto L523f4a;
case 5390168u:goto L523f58;
case 5390178u:goto L523f62;
case 5390199u:goto L523f77;
case 5390203u:goto L523f7b;
case 5390221u:goto L523f8d;
case 5390239u:goto L523f9f;
case 5390245u:goto L523fa5;
case 5390267u:goto L523fbb;
case 5390283u:goto L523fcb;
case 5390292u:goto L523fd4;
case 5390302u:goto L523fde;
case 5390315u:goto L523feb;
case 5390318u:goto L523fee;
case 5390351u:goto L52400f;
default:goto out_flags;}
L523170:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5386608u);r4=p;}
{u32 x=7869237u,p=r4-4;ST(u32,4,p,x,5386610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5386615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386621u);r4=p;}
{u32 x=r4,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5386628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(220u+r4),r0,5386635u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5386642u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5386643u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5386644u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5386645u);r4=p;}
r0=LD(u32,4,(8474856u),5386646u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386653u);r4=p;}
r0=(244u+r4);
ST(u32,4,(0u+X->fs),r0,5386661u);
r6=LD(u32,4,(260u+r4),5386667u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
r0=LD(u32,4,(16u+r7),5386679u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(260u+r0),5386682u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(261u+r0),5386688u)))<<0)&255u);
ST(u8,1,(30u+r4),((r1>>0)&255u),5386694u);
ST(u8,1,(31u+r4),((r0>>0)&255u),5386698u);
if(zf)goto L523fee;
L5231d4:steps+=2;
{u32 x=r6,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523fee;
L5231dd:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(29u+r4),zf,5386719u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,5386726u);
if(zf)goto L523202;
L5231ed:steps+=2;
{u32 x=LD(u32,4,(224u+r7),5386733u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523202;
L5231f6:steps+=2;
r1=LD(u32,4,(220u+r7),5386742u);
ST(u32,4,(224u+r7),r1,5386748u);
L523202:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5386756u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5386758u);r4=p;}
r5=(140u+r7);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5386765u);r4=p;}
r1=(224u+r4);
ST(u32,4,(248u+r4),15u,5386773u);
ST(u32,4,(244u+r4),r3,5386784u);
ST(u8,1,(228u+r4),((r3>>0)&255u),5386791u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5386803u,5386798u);r4=p;pc=t;goto out;}
L523233:steps+=8;
{u32 x=LD(u8,1,(264u+r4),5386803u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r4),r3,5386811u);
r0=LD(u32,4,(224u+r7),5386818u);
r3=LD(u32,4,(220u+r7),5386824u);
ST(u32,4,(124u+r4),r3,5386830u);
ST(u32,4,(24u+r4),r0,5386834u);
ST(u32,4,(92u+r4),r0,5386838u);
if(zf)goto L523d48;
L523260:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(264u+r4),5386848u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(24u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523d48;
L523270:steps+=2;
{u32 x=((r1>>0)&255u),y=(22u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523573;
L523279:steps+=5;
r2=LD(u32,4,(16u+r7),5386873u);
r0=LD(u32,4,(92u+r2),5386876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386879u);r4=p;}
r6=(160u+r4);
{u32 t=5557408u,p=r4-4;ST(u32,4,p,5386892u,5386887u);r4=p;pc=t;goto out;}
L52328c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386892u);r4=p;}
r6=(188u+r4);
ST(u8,1,(256u+r4),6u,5386900u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5386913u,5386908u);r4=p;pc=t;goto out;}
L5232a1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(156u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5386928u,5386923u);r4=p;pc=t;goto out;}
L5232b0:steps+=4;
r0=LD(u32,4,(204u+r4),5386928u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L523548;
L5232c1:steps+=4;
ST(u32,4,(180u+r4),15u,5386945u);
ST(u32,4,(176u+r4),r6,5386956u);
ST(u8,1,(160u+r4),0u,5386963u);
ST(u8,1,(252u+r4),9u,5386971u);
L5232e3:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5386979u);r4=p;}
r1=(188u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5386992u,5386987u);r4=p;pc=t;goto out;}
L5232f0:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5386992u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5233a0;
L5232f9:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5387001u);r4=p;}
r1=(188u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5387014u,5387009u);r4=p;pc=t;goto out;}
L523306:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5387014u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5233a0;
L52330f:steps+=6;
r1=LD(u32,4,(196u+r7),5387023u);
r3=LD(u32,4,(0u+r1),5387029u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5387031u);r4=p;}
r1=(188u+r4);
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5387047u,5387042u);r4=p;pc=t;goto out;}
L523327:steps+=5;
r2=LD(u8,1,(0u+r0),5387047u);
r1=LD(u32,4,(196u+r7),5387050u);
r0=LD(u32,4,(0u+r3),5387056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5387058u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5387061u,5387059u);r4=p;pc=t;goto out;}
L523335:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523390;
L523339:steps+=6;
r1=LD(u32,4,(212u+r7),5387065u);
r3=LD(u32,4,(0u+r1),5387071u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5387073u);r4=p;}
r1=(188u+r4);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5387089u,5387084u);r4=p;pc=t;goto out;}
L523351:steps+=7;
r2=LD(u8,1,(0u+r0),5387089u);
r0=LD(u32,4,(136u+r7),5387092u);
r1=LD(u32,4,(212u+r7),5387098u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5387104u);r4=p;}
r2=LD(u32,4,(0u+r3),5387105u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387107u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5387110u,5387108u);r4=p;pc=t;goto out;}
L523366:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523390;
L52336a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5387114u);r4=p;}
r1=(188u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5387127u,5387122u);r4=p;pc=t;goto out;}
L523377:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5387127u)))<<0)&255u);
ST(u8,1,(24u+r4),((r0>>0)&255u),5387129u);
r1=LD(u32,4,(24u+r4),5387133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5387137u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5387138u);r4=p;}
r1=(164u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5387152u,5387147u);r4=p;pc=t;goto out;}
L523390:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(204u+r4),5387155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5386979u;goto out_flags;}goto L5232e3;}
L5233a0:steps+=3;
r0=LD(u32,4,(224u+r7),5387168u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52344d;
L5233af:steps+=5;
r1=LD(u32,4,(220u+r7),5387183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387189u);r4=p;}
r6=(40u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5387201u,5387196u);r4=p;pc=t;goto out;}
L5233c1:steps+=8;
r3=r0;
ST(u8,1,(252u+r4),10u,5387203u);
r2=LD(u32,4,(220u+r7),5387211u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5387217u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5387231u,5387226u);r4=p;pc=t;goto out;}
L5233df:steps+=6;
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5387238u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387239u);r4=p;}
r6=(104u+r4);
ST(u8,1,(260u+r4),11u,5387244u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5387257u,5387252u);r4=p;pc=t;goto out;}
L5233f9:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5387257u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387258u);r4=p;}
r6=(144u+r4);
ST(u8,1,(268u+r4),12u,5387266u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5387279u,5387274u);r4=p;pc=t;goto out;}
L52340f:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5387282u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5387284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387286u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),13u,5387289u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5387302u,5387297u);r4=p;pc=t;goto out;}
L523426:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5387309u,5387304u);r4=p;pc=t;goto out;}
L52342d:steps+=2;
r1=(96u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5387318u,5387313u);r4=p;pc=t;goto out;}
L523436:steps+=2;
r1=(64u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5387327u,5387322u);r4=p;pc=t;goto out;}
L52343f:steps+=2;
r1=(36u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5387336u,5387331u);r4=p;pc=t;goto out;}
L523448:steps+=1;
goto L52351c;
L52344d:steps+=4;
r2=LD(u32,4,(220u+r7),5387341u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!((sf^of)|zf))goto L523461;
L523459:steps+=3;
r1=r0;
ST(u32,4,(24u+r4),r2,5387355u);
if((sf^of))goto L523465;
L523461:steps+=1;
ST(u32,4,(24u+r4),r0,5387361u);
L523465:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5387365u);r4=p;}
r6=(132u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5387381u,5387376u);r4=p;pc=t;goto out;}
L523475:steps+=8;
r3=r0;
r2=LD(u32,4,(24u+r4),5387383u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5387387u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(100u+r4);
r2=r5;
ST(u8,1,(256u+r4),14u,5387396u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5387409u,5387404u);r4=p;pc=t;goto out;}
L523491:steps+=6;
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5387416u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387417u);r4=p;}
r6=(72u+r4);
ST(u8,1,(260u+r4),15u,5387422u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5387435u,5387430u);r4=p;pc=t;goto out;}
L5234ab:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5387435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387436u);r4=p;}
r6=(52u+r4);
ST(u8,1,(268u+r4),16u,5387441u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5387454u,5387449u);r4=p;pc=t;goto out;}
L5234be:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5387457u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5387459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387461u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),17u,5387464u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5387477u,5387472u);r4=p;pc=t;goto out;}
L5234d5:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5387484u,5387479u);r4=p;pc=t;goto out;}
L5234dc:steps+=2;
r1=(64u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5387493u,5387488u);r4=p;pc=t;goto out;}
L5234e5:steps+=2;
r1=(96u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5387502u,5387497u);r4=p;pc=t;goto out;}
L5234ee:steps+=2;
r1=(128u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5387514u,5387509u);r4=p;pc=t;goto out;}
L5234fa:steps+=4;
r0=LD(u32,4,(220u+r7),5387514u);
r1=LD(u32,4,(224u+r7),5387520u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L52350c;
L52350a:steps+=1;
r0=r1;
L52350c:steps+=2;
ST(u32,4,(220u+r7),r0,5387532u);
ST(u32,4,(224u+r7),4294967295u,5387538u);
L52351c:steps+=5;
r2=LD(u32,4,(176u+r4),5387548u);
{u32 x=LD(u32,4,(220u+r7),5387555u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5387555u);}
{u32 x=LD(u32,4,(180u+r4),5387561u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5387569u);
if(cf)goto L523548;
L523538:steps+=3;
r0=LD(u32,4,(160u+r4),5387576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387583u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5387589u,5387584u);r4=p;pc=t;goto out;}
L523545:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L523548:steps+=3;
ST(u8,1,(252u+r4),0u,5387592u);
{u32 x=LD(u32,4,(208u+r4),5387600u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L523eae;
L52355e:steps+=3;
r1=LD(u32,4,(188u+r4),5387614u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5387621u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5387627u,5387622u);r4=p;pc=t;goto out;}
L52356b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L523eae;
L523573:steps+=2;
{u32 x=((r1>>0)&255u),y=(26u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523616;
L52357c:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5387644u);r4=p;}
r1=(160u+r4);
ST(u32,4,(288u+r7),4294967295u,5387652u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5387667u,5387662u);r4=p;pc=t;goto out;}
L523593:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5387667u);r4=p;}
ST(u8,1,(256u+r4),18u,5387669u);
r2=LD(u32,4,(224u+r7),5387677u);
r6=LD(u32,4,(220u+r7),5387683u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5387689u);r4=p;}
r3=(252u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5387697u);r4=p;}
r1=r5;
ST(u32,4,(36u+r4),r2,5387700u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5387709u,5387704u);r4=p;pc=t;goto out;}
L5235bd:steps+=10;
r1=LD(u32,4,(284u+r7),5387709u);
r0=LD(u32,4,(280u+r7),5387715u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5387721u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5387723u);r4=p;}
r2=(164u+r4);
ST(u32,4,(224u+r7),r1,5387732u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5387738u);r4=p;}
r1=r3;
ST(u32,4,(220u+r7),r0,5387741u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5387752u,5387747u);r4=p;pc=t;goto out;}
L5235e8:steps+=3;
r0=LD(u32,4,(24u+r4),5387752u);
ST(u32,4,(280u+r7),r6,5387756u);
ST(u32,4,(284u+r7),r0,5387762u);
L5235f8:steps+=4;
r1=(156u+r4);
ST(u8,1,(29u+r4),0u,5387775u);
ST(u8,1,(252u+r4),0u,5387780u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5387793u,5387788u);r4=p;pc=t;goto out;}
L523611:steps+=1;
goto L523eae;
L523616:steps+=2;
{u32 x=r6,y=(37u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5236dd;
L52361f:steps+=2;
{u32 x=LD(u8,1,(31u+r4),5387807u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5236b4;
L52362a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L523667;
L52362e:steps+=1;
r7=r7;
L523630:steps+=7;
r1=LD(u32,4,(220u+r7),5387824u);
r3=LD(u32,4,(0u+r7),5387830u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5387835u);r4=p;}
r1=r5;
{u32 x=r3,y=(296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5387849u,5387844u);r4=p;pc=t;goto out;}
L523649:steps+=5;
r2=LD(u8,1,(0u+r0),5387849u);
r0=LD(u32,4,(0u+r3),5387852u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5387854u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5387859u,5387857u);r4=p;pc=t;goto out;}
L523653:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523667;
L523657:steps+=3;
{u32 x=LD(u32,4,(220u+r7),5387863u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5387863u);}
{u32 x=LD(u32,4,(220u+r7),5387870u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5387824u;goto out_flags;}goto L523630;}
L523667:steps+=2;
{u32 x=LD(u32,4,(220u+r7),5387879u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L523eae;
L523674:steps+=7;
r1=LD(u32,4,(220u+r7),5387892u);
r6=LD(u32,4,(0u+r7),5387898u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5387903u);r4=p;}
r1=r5;
{u32 x=r6,y=(296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5387917u,5387912u);r4=p;pc=t;goto out;}
L52368d:steps+=5;
r2=LD(u8,1,(0u+r0),5387917u);
r0=LD(u32,4,(0u+r6),5387920u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5387922u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5387927u,5387925u);r4=p;pc=t;goto out;}
L523697:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523eae;
L52369f:steps+=3;
{u32 x=LD(u32,4,(220u+r7),5387935u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5387935u);}
{u32 x=LD(u32,4,(220u+r7),5387942u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5387892u;goto out_flags;}goto L523674;}
L5236af:steps+=1;
goto L523eae;
L5236b4:steps+=2;
{u32 x=LD(u8,1,(30u+r4),5387956u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5236cf;
L5236bb:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5236cf;
L5236c0:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L523ea8;
L5236c8:steps+=2;
r0=r3;
goto L523ea8;
L5236cf:steps+=3;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(220u+r7),r3,5387986u);
goto L523eae;
L5236dd:steps+=2;
{u32 x=r6,y=(39u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5237d6;
L5236e6:steps+=2;
{u32 x=LD(u8,1,(31u+r4),5388006u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52379f;
L5236f1:steps+=4;
r0=LD(u32,4,(160u+r7),5388017u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L523744;
L5236fe:steps+=1;
r7=r7;
L523700:steps+=8;
r1=LD(u32,4,(220u+r7),5388032u);
r3=LD(u32,4,(0u+r7),5388038u);
r6=1u;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5388047u);r4=p;}
r1=r5;
{u32 x=r3,y=(296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5388061u,5388056u);r4=p;pc=t;goto out;}
L52371d:steps+=5;
r2=LD(u8,1,(0u+r0),5388061u);
r0=LD(u32,4,(0u+r3),5388064u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5388066u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5388071u,5388069u);r4=p;pc=t;goto out;}
L523727:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523749;
L52372b:steps+=5;
{u32 x=LD(u32,4,(220u+r7),5388075u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5388075u);}
r0=LD(u32,4,(160u+r7),5388081u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(220u+r7),5388090u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5388032u;goto out_flags;}goto L523700;}
L523742:steps+=1;
goto L523749;
L523744:steps+=1;
r6=1u;
L523749:steps+=4;
r0=LD(u32,4,(160u+r7),5388105u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(220u+r7),5388114u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5237a4;
L52375a:steps+=1;
r3=(0u+r3);
L523760:steps+=7;
r1=LD(u32,4,(220u+r7),5388128u);
r3=LD(u32,4,(0u+r7),5388134u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5388138u);r4=p;}
r1=r5;
{u32 x=r3,y=(296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5388152u,5388147u);r4=p;pc=t;goto out;}
L523778:steps+=5;
r2=LD(u8,1,(0u+r0),5388152u);
r0=LD(u32,4,(0u+r3),5388155u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5388157u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5388162u,5388160u);r4=p;pc=t;goto out;}
L523782:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5237a4;
L523786:steps+=5;
{u32 x=LD(u32,4,(220u+r7),5388166u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5388166u);}
r0=LD(u32,4,(160u+r7),5388172u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(220u+r7),5388181u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5388128u;goto out_flags;}goto L523760;}
L52379d:steps+=1;
goto L5237a4;
L52379f:steps+=1;
r6=1u;
L5237a4:steps+=2;
{u32 x=LD(u8,1,(30u+r4),5388196u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5237cb;
L5237ab:steps+=3;
r0=LD(u32,4,(224u+r7),5388203u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5237cb;
L5237b6:steps+=3;
r1=LD(u32,4,(220u+r7),5388214u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L523ea8;
L5237c4:steps+=2;
r0=r1;
goto L523ea8;
L5237cb:steps+=2;
{u32 x=LD(u32,4,(220u+r7),5388235u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5388235u);}
goto L523eae;
L5237d6:steps+=2;
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523923;
L5237df:steps+=2;
{u32 x=LD(u32,4,(160u+r7),5388255u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L523eae;
L5237ec:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523853;
L5237f1:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523853;
L5237f5:steps+=2;
r1=r3;
if(!((sf^of)|zf))goto L5237fb;
L5237f9:steps+=1;
r1=r0;
L5237fb:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5388285u);
if((sf^of))goto L523807;
L523803:steps+=1;
ST(u32,4,(24u+r4),r0,5388291u);
L523807:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5388295u);r4=p;}
r6=(100u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5388308u,5388303u);r4=p;pc=t;goto out;}
L523814:steps+=8;
r3=r0;
r1=LD(u32,4,(24u+r4),5388310u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5388314u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r5;
ST(u8,1,(256u+r4),19u,5388323u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5388336u,5388331u);r4=p;pc=t;goto out;}
L523830:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5388336u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388337u);r4=p;}
r6=(44u+r4);
ST(u8,1,(260u+r4),20u,5388342u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5388355u,5388350u);r4=p;pc=t;goto out;}
L523843:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(252u+r4),21u,5388358u);
goto L523e58;
L523853:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5388373u);r4=p;}
r1=r3;
r2=r5;
if(((sf^of)|zf))goto L5238c7;
L52385d:steps+=2;
r6=(100u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5388390u,5388385u);r4=p;pc=t;goto out;}
L523866:steps+=9;
r3=r0;
ST(u8,1,(252u+r4),22u,5388392u);
r2=LD(u32,4,(220u+r7),5388400u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5388409u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5388423u,5388418u);r4=p;pc=t;goto out;}
L523887:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5388423u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388424u);r4=p;}
r6=(44u+r4);
ST(u8,1,(260u+r4),23u,5388429u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5388442u,5388437u);r4=p;pc=t;goto out;}
L52389a:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5388445u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5388447u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388449u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),24u,5388452u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5388465u,5388460u);r4=p;pc=t;goto out;}
L5238b1:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5388472u,5388467u);r4=p;pc=t;goto out;}
L5238b8:steps+=2;
r1=(64u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5388481u,5388476u);r4=p;pc=t;goto out;}
L5238c1:steps+=2;
r1=(96u+r4);
goto L5238e6;
L5238c7:steps+=2;
r6=(40u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5388496u,5388491u);r4=p;pc=t;goto out;}
L5238d0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5388496u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5388498u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388500u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),25u,5388503u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5388516u,5388511u);r4=p;pc=t;goto out;}
L5238e4:steps+=1;
r1=r6;
L5238e6:steps+=2;
ST(u8,1,(252u+r4),0u,5388518u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5388531u,5388526u);r4=p;pc=t;goto out;}
L5238f3:steps+=6;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(220u+r7),5388534u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5388534u);}
r0=LD(u32,4,(220u+r7),5388540u);
{u32 x=r0,y=(LD(u32,4,(288u+r7),5388546u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r7),r1,5388552u);
if(zf)goto L523915;
L523910:steps+=1;
ST(u8,1,(23u+r4),1u,5388560u);
L523915:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(288u+r7),r0,5388568u);
goto L523eae;
L523923:steps+=2;
{u32 x=r6,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523a3c;
L52392c:steps+=3;
r1=LD(u32,4,(160u+r7),5388588u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L523eae;
L52393a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5239a1;
L52393f:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5239a1;
L523943:steps+=2;
r1=r3;
if(!((sf^of)|zf))goto L523949;
L523947:steps+=1;
r1=r0;
L523949:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5388619u);
if((sf^of))goto L523955;
L523951:steps+=1;
ST(u32,4,(24u+r4),r0,5388625u);
L523955:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5388629u);r4=p;}
r6=(100u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5388642u,5388637u);r4=p;pc=t;goto out;}
L523962:steps+=8;
r3=r0;
r0=LD(u32,4,(24u+r4),5388644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388648u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r5;
ST(u8,1,(256u+r4),26u,5388657u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5388670u,5388665u);r4=p;pc=t;goto out;}
L52397e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5388670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388671u);r4=p;}
r6=(44u+r4);
ST(u8,1,(260u+r4),27u,5388676u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5388689u,5388684u);r4=p;pc=t;goto out;}
L523991:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(252u+r4),28u,5388692u);
goto L523e58;
L5239a1:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L523a1e;
L5239a5:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5388709u);r4=p;}
r1=(1u+r3);
r6=(100u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5388725u,5388720u);r4=p;pc=t;goto out;}
L5239b5:steps+=8;
r3=r0;
ST(u8,1,(252u+r4),29u,5388727u);
r1=LD(u32,4,(220u+r7),5388735u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5388741u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5388755u,5388750u);r4=p;pc=t;goto out;}
L5239d3:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5388755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388756u);r4=p;}
r6=(44u+r4);
ST(u8,1,(260u+r4),30u,5388761u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5388774u,5388769u);r4=p;pc=t;goto out;}
L5239e6:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5388777u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5388779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388781u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),31u,5388784u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5388797u,5388792u);r4=p;pc=t;goto out;}
L5239fd:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5388804u,5388799u);r4=p;pc=t;goto out;}
L523a04:steps+=2;
r1=(64u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5388813u,5388808u);r4=p;pc=t;goto out;}
L523a0d:steps+=3;
r1=(96u+r4);
ST(u8,1,(252u+r4),0u,5388817u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5388830u,5388825u);r4=p;pc=t;goto out;}
L523a1e:steps+=3;
r0=LD(u32,4,(220u+r7),5388830u);
{u32 x=r0,y=(LD(u32,4,(288u+r7),5388836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523a31;
L523a2c:steps+=1;
ST(u8,1,(23u+r4),1u,5388844u);
L523a31:steps+=2;
ST(u32,4,(288u+r7),r0,5388849u);
goto L523eae;
L523a3c:steps+=2;
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523a50;
L523a41:steps+=2;
ST(u32,4,(220u+r7),0u,5388865u);
goto L523eae;
L523a50:steps+=2;
{u32 x=r6,y=(35u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523a66;
L523a55:steps+=3;
r2=LD(u32,4,(160u+r7),5388885u);
ST(u32,4,(220u+r7),r2,5388891u);
goto L523eae;
L523a66:steps+=2;
{u32 x=r6,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523a84;
L523a6b:steps+=7;
r1=LD(u32,4,(212u+r7),5388907u);
r0=LD(u32,4,(0u+r1),5388913u);
r2=LD(u32,4,(136u+r7),5388915u);
r0=LD(u32,4,(0u+r0),5388921u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5388923u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5388924u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5388927u,5388925u);r4=p;pc=t;goto out;}
L523a7f:steps+=1;
goto L523eae;
L523a84:steps+=5;
r3=LD(u32,4,(264u+r4),5388932u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5388939u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5388940u);r4=p;}
r1=(164u+r4);
{u32 t=5006720u,p=r4-4;ST(u32,4,p,5388954u,5388949u);r4=p;pc=t;goto out;}
L523a9a:steps+=6;
ST(u8,1,(252u+r4),32u,5388954u);
r2=LD(u32,4,(8546724u),5388962u);
{u32 x=LD(u8,1,(245u+r2),5388968u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(u32)(i32)(i8)(((r3>>0)&255u));
r1=127u;
if(zf)goto L523abe;
L523ab9:steps+=1;
r1=255u;
L523abe:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5387768u;goto out_flags;}goto L5235f8;}
L523ac7:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5387768u;goto out_flags;}goto L5235f8;}
L523acf:steps+=6;
r1=LD(u32,4,(196u+r7),5389007u);
r0=LD(u32,4,(0u+r1),5389013u);
r0=LD(u32,4,(28u+r0),5389015u);
r2=(156u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5389025u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5389028u,5389026u);r4=p;pc=t;goto out;}
L523ae4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5387768u;goto out_flags;}goto L5235f8;}
L523aec:steps+=7;
r1=LD(u32,4,(212u+r7),5389036u);
r2=LD(u32,4,(0u+r1),5389042u);
r0=LD(u32,4,(136u+r7),5389044u);
r2=LD(u32,4,(8u+r2),5389050u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5389053u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389054u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5389057u,5389055u);r4=p;pc=t;goto out;}
L523b01:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5387768u;goto out_flags;}goto L5235f8;}
L523b09:steps+=3;
r0=LD(u32,4,(224u+r7),5389065u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523c22;
L523b18:steps+=3;
r2=LD(u32,4,(220u+r7),5389080u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523c22;
L523b26:steps+=2;
r1=r2;
if(!((sf^of)|zf))goto L523b2c;
L523b2a:steps+=1;
r1=r0;
L523b2c:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,5389102u);
if((sf^of))goto L523b38;
L523b34:steps+=1;
ST(u32,4,(24u+r4),r0,5389108u);
L523b38:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5389112u);r4=p;}
r6=(188u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5389128u,5389123u);r4=p;pc=t;goto out;}
L523b48:steps+=7;
r3=r0;
r0=LD(u32,4,(264u+r4),5389130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389137u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5389138u);r4=p;}
r1=(136u+r4);
ST(u8,1,(260u+r4),33u,5389147u);
{u32 t=5006720u,p=r4-4;ST(u32,4,p,5389160u,5389155u);r4=p;pc=t;goto out;}
L523b68:steps+=8;
ST(u32,4,(32u+r4),r0,5389160u);
r1=LD(u32,4,(24u+r4),5389164u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389168u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(100u+r4);
r2=r5;
ST(u8,1,(256u+r4),34u,5389177u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5389190u,5389185u);r4=p;pc=t;goto out;}
L523b86:steps+=6;
r2=LD(u32,4,(32u+r4),5389190u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5389194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389195u);r4=p;}
r6=(72u+r4);
ST(u8,1,(260u+r4),35u,5389200u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5389213u,5389208u);r4=p;pc=t;goto out;}
L523b9d:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5389213u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389214u);r4=p;}
r6=(52u+r4);
ST(u8,1,(268u+r4),36u,5389219u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5389232u,5389227u);r4=p;pc=t;goto out;}
L523bb0:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5389235u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5389237u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389239u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),37u,5389242u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5389255u,5389250u);r4=p;pc=t;goto out;}
L523bc7:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389262u,5389257u);r4=p;pc=t;goto out;}
L523bce:steps+=2;
r1=(64u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389271u,5389266u);r4=p;pc=t;goto out;}
L523bd7:steps+=2;
r1=(96u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389280u,5389275u);r4=p;pc=t;goto out;}
L523be0:steps+=2;
r1=(128u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389292u,5389287u);r4=p;pc=t;goto out;}
L523bec:steps+=3;
r1=(184u+r4);
ST(u8,1,(252u+r4),32u,5389299u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389312u,5389307u);r4=p;pc=t;goto out;}
L523c00:steps+=4;
r0=LD(u32,4,(220u+r7),5389312u);
r1=LD(u32,4,(224u+r7),5389318u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L523c12;
L523c10:steps+=1;
r0=r1;
L523c12:steps+=3;
ST(u32,4,(220u+r7),r0,5389330u);
ST(u8,1,(23u+r4),1u,5389336u);
goto L523d10;
L523c22:steps+=5;
r1=LD(u32,4,(220u+r7),5389346u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5389352u);r4=p;}
r6=(188u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5389368u,5389363u);r4=p;pc=t;goto out;}
L523c38:steps+=7;
r3=r0;
r0=LD(u32,4,(264u+r4),5389370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389377u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5389378u);r4=p;}
r1=(136u+r4);
ST(u8,1,(260u+r4),38u,5389387u);
{u32 t=5006720u,p=r4-4;ST(u32,4,p,5389400u,5389395u);r4=p;pc=t;goto out;}
L523c58:steps+=8;
ST(u32,4,(32u+r4),r0,5389400u);
ST(u8,1,(252u+r4),39u,5389404u);
r1=LD(u32,4,(220u+r7),5389412u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389418u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(100u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5389432u,5389427u);r4=p;pc=t;goto out;}
L523c78:steps+=6;
r2=LD(u32,4,(32u+r4),5389432u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5389436u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389437u);r4=p;}
r6=(72u+r4);
ST(u8,1,(260u+r4),40u,5389442u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5389455u,5389450u);r4=p;pc=t;goto out;}
L523c8f:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5389455u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389456u);r4=p;}
r6=(52u+r4);
ST(u8,1,(268u+r4),41u,5389461u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5389474u,5389469u);r4=p;pc=t;goto out;}
L523ca2:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5389477u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5389479u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389481u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),42u,5389484u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5389497u,5389492u);r4=p;pc=t;goto out;}
L523cb9:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389504u,5389499u);r4=p;pc=t;goto out;}
L523cc0:steps+=2;
r1=(64u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389513u,5389508u);r4=p;pc=t;goto out;}
L523cc9:steps+=2;
r1=(96u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389522u,5389517u);r4=p;pc=t;goto out;}
L523cd2:steps+=2;
r1=(128u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389534u,5389529u);r4=p;pc=t;goto out;}
L523cde:steps+=3;
r1=(184u+r4);
ST(u8,1,(252u+r4),32u,5389541u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389554u,5389549u);r4=p;pc=t;goto out;}
L523cf2:steps+=5;
r1=LD(u32,4,(288u+r7),5389554u);
r0=LD(u32,4,(220u+r7),5389560u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523d0a;
L523d05:steps+=1;
ST(u8,1,(23u+r4),1u,5389573u);
L523d0a:steps+=1;
ST(u32,4,(288u+r7),r0,5389578u);
L523d10:steps+=7;
r2=LD(u32,4,(0u+r7),5389584u);
r0=LD(u32,4,(304u+r2),5389586u);
{u32 x=LD(u32,4,(220u+r7),5389592u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5389592u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5389599u);r4=p;}
r1=r7;
ST(u32,4,(224u+r7),4294967295u,5389603u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5389615u,5389613u);r4=p;pc=t;goto out;}
L523d2f:steps+=3;
r1=(156u+r4);
ST(u8,1,(252u+r4),0u,5389622u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389635u,5389630u);r4=p;pc=t;goto out;}
L523d43:steps+=1;
goto L523eae;
L523d48:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523eae;
L523d51:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523eae;
L523d59:steps+=2;
r6=r7;
if(!(sf^of))goto L523d8e;
L523d5d:steps+=3;
r1=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389663u);r4=p;}
{u32 t=5384016u,p=r4-4;ST(u32,4,p,5389669u,5389664u);r4=p;pc=t;goto out;}
L523d65:steps+=4;
r1=r3;
r6=(68u+r4);
r2=r0;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5389682u,5389677u);r4=p;pc=t;goto out;}
L523d72:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389682u);r4=p;}
r6=(40u+r4);
ST(u8,1,(256u+r4),1u,5389687u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5389700u,5389695u);r4=p;pc=t;goto out;}
L523d84:steps+=4;
r2=LD(u32,4,(16u+r7),5389700u);
r6=r0;
r0=LD(u32,4,(92u+r2),5389705u);
goto L523dbd;
L523d8e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5389710u);r4=p;}
{u32 t=5384016u,p=r4-4;ST(u32,4,p,5389716u,5389711u);r4=p;pc=t;goto out;}
L523d94:steps+=4;
r1=LD(u32,4,(28u+r4),5389716u);
r6=(68u+r4);
r2=r0;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5389731u,5389726u);r4=p;pc=t;goto out;}
L523da3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389731u);r4=p;}
r6=(40u+r4);
ST(u8,1,(256u+r4),2u,5389736u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5389749u,5389744u);r4=p;pc=t;goto out;}
L523db5:steps+=3;
r1=LD(u32,4,(16u+r7),5389749u);
r6=r0;
r0=LD(u32,4,(92u+r1),5389754u);
L523dbd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5557136u,p=r4-4;ST(u32,4,p,5389765u,5389760u);r4=p;pc=t;goto out;}
L523dc5:steps+=2;
r1=(36u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389774u,5389769u);r4=p;pc=t;goto out;}
L523dce:steps+=3;
r1=(64u+r4);
ST(u8,1,(252u+r4),0u,5389778u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389791u,5389786u);r4=p;pc=t;goto out;}
L523ddf:steps+=2;
{u32 x=LD(u8,1,(264u+r4),5389791u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523df3;
L523de9:steps+=2;
ST(u8,1,(29u+r4),0u,5389801u);
goto L523eae;
L523df3:steps+=5;
r0=LD(u32,4,(220u+r7),5389811u);
r2=LD(u32,4,(224u+r7),5389817u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!((sf^of)|zf))goto L523e0d;
L523e05:steps+=3;
r1=r2;
ST(u32,4,(24u+r4),r0,5389831u);
if((sf^of))goto L523e11;
L523e0d:steps+=1;
ST(u32,4,(24u+r4),r2,5389837u);
L523e11:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5389841u);r4=p;}
r6=(100u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5389854u,5389849u);r4=p;pc=t;goto out;}
L523e1e:steps+=8;
r3=r0;
r2=LD(u32,4,(24u+r4),5389856u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5389860u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r5;
ST(u8,1,(256u+r4),3u,5389869u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5389882u,5389877u);r4=p;pc=t;goto out;}
L523e3a:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5389882u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389883u);r4=p;}
r6=(44u+r4);
ST(u8,1,(260u+r4),4u,5389888u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5389901u,5389896u);r4=p;pc=t;goto out;}
L523e4d:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(252u+r4),5u,5389904u);
L523e58:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5389912u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5389914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389916u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5389924u,5389919u);r4=p;pc=t;goto out;}
L523e64:steps+=2;
r1=(36u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389933u,5389928u);r4=p;pc=t;goto out;}
L523e6d:steps+=2;
r1=(64u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389942u,5389937u);r4=p;pc=t;goto out;}
L523e76:steps+=3;
r1=(96u+r4);
ST(u8,1,(252u+r4),0u,5389946u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5389959u,5389954u);r4=p;pc=t;goto out;}
L523e87:steps+=4;
r1=LD(u32,4,(224u+r7),5389959u);
r0=LD(u32,4,(220u+r7),5389965u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L523e99;
L523e97:steps+=1;
r0=r1;
L523e99:steps+=2;
ST(u32,4,(224u+r7),4294967295u,5389977u);
ST(u8,1,(23u+r4),1u,5389987u);
L523ea8:steps+=1;
ST(u32,4,(220u+r7),r0,5389992u);
L523eae:steps+=3;
r0=LD(u32,4,(240u+r7),5389998u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523ef2;
L523eb9:steps+=2;
{u32 x=LD(u32,4,(160u+r7),5390009u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L523ef2;
L523ec1:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390017u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(40u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5390031u,5390026u);r4=p;pc=t;goto out;}
L523ecf:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5390031u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5390033u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390035u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),43u,5390038u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5390051u,5390046u);r4=p;pc=t;goto out;}
L523ee3:steps+=3;
r1=r6;
ST(u8,1,(252u+r4),0u,5390053u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5390066u,5390061u);r4=p;pc=t;goto out;}
L523ef2:steps+=2;
r3=r7;
{u32 t=5386064u,p=r4-4;ST(u32,4,p,5390073u,5390068u);r4=p;pc=t;goto out;}
L523ef9:steps+=4;
r0=LD(u32,4,(220u+r7),5390073u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L523f0d;
L523f05:steps+=2;
ST(u32,4,(220u+r7),r3,5390085u);
goto L523f1d;
L523f0d:steps+=3;
r1=LD(u32,4,(160u+r7),5390093u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L523f1d;
L523f17:steps+=1;
ST(u32,4,(220u+r7),r1,5390103u);
L523f1d:steps+=3;
r6=LD(u32,4,(124u+r4),5390109u);
{u32 x=r6,y=(LD(u32,4,(220u+r7),5390113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523f36;
L523f29:steps+=2;
ST(u32,4,(228u+r7),r3,5390121u);
ST(u8,1,(216u+r7),1u,5390127u);
L523f36:steps+=5;
r0=LD(u32,4,(0u+r7),5390134u);
r2=LD(u32,4,(304u+r0),5390136u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5390142u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5390148u,5390146u);r4=p;pc=t;goto out;}
L523f44:steps+=2;
{u32 x=LD(u8,1,(29u+r4),5390148u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523f58;
L523f4a:steps+=3;
r0=LD(u32,4,(224u+r7),5390154u);
{u32 x=r0,y=(LD(u32,4,(220u+r7),5390160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523f62;
L523f58:steps+=1;
ST(u32,4,(224u+r7),4294967295u,5390168u);
L523f62:steps+=7;
r1=LD(u32,4,(212u+r7),5390178u);
r2=LD(u32,4,(0u+r1),5390184u);
r0=LD(u32,4,(136u+r7),5390186u);
r2=LD(u32,4,(12u+r2),5390192u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5390195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390196u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5390199u,5390197u);r4=p;pc=t;goto out;}
L523f77:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523f9f;
L523f7b:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5390203u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5390205u);r4=p;}
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390213u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5390221u,5390216u);r4=p;pc=t;goto out;}
L523f8d:steps+=4;
r1=LD(u32,4,(92u+r4),5390221u);
ST(u32,4,(220u+r7),r6,5390225u);
ST(u32,4,(224u+r7),r1,5390231u);
goto L523fcb;
L523f9f:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5390239u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523fcb;
L523fa5:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5390245u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5390247u);r4=p;}
r2=(220u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5390255u);r4=p;}
r1=(252u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5390267u,5390262u);r4=p;pc=t;goto out;}
L523fbb:steps+=3;
r0=LD(u32,4,(92u+r4),5390267u);
ST(u32,4,(280u+r7),r6,5390271u);
ST(u32,4,(284u+r7),r0,5390277u);
L523fcb:steps+=4;
r2=LD(u32,4,(0u+r7),5390283u);
r0=LD(u32,4,(68u+r2),5390285u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5390292u,5390290u);r4=p;pc=t;goto out;}
L523fd4:steps+=2;
{u32 x=LD(u32,4,(236u+r4),5390292u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L523fee;
L523fde:steps+=3;
r1=LD(u32,4,(216u+r4),5390302u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5390309u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5390315u,5390310u);r4=p;pc=t;goto out;}
L523feb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L523fee:steps+=10;
r1=LD(u32,4,(244u+r4),5390318u);
ST(u32,4,(0u+X->fs),r1,5390325u);
{u32 x=LD(u32,4,r4,5390332u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5390333u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5390334u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5390335u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5390336u);r4+=4;r3=x;}
r1=LD(u32,4,(220u+r4),5390337u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5390351u,5390346u);r4=p;pc=t;goto out;}
L52400f:steps+=2;
{u32 x=r4,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5390357u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5390368u:goto L524020;
case 5390381u:goto L52402d;
case 5390386u:goto L524032;
case 5390407u:goto L524047;
case 5390411u:goto L52404b;
case 5390426u:goto L52405a;
case 5390434u:goto L524062;
default:goto out_flags;}
L524020:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5390368u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5390369u);r4=p;}
r7=LD(u32,4,(12u+r4),5390370u);
{u32 x=r7,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if((sf^of))goto L524032;
L52402d:steps+=2;
{u32 x=r7,y=(90u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L52405a;
L524032:steps+=7;
r1=LD(u32,4,(212u+r6),5390386u);
r0=LD(u32,4,(0u+r1),5390392u);
r2=LD(u32,4,(136u+r6),5390394u);
r0=LD(u32,4,(4u+r0),5390400u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5390403u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5390404u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5390407u,5390405u);r4=p;pc=t;goto out;}
L524047:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52405a;
L52404b:steps+=6;
r2=LD(u32,4,(0u+r6),5390411u);
r0=LD(u32,4,(280u+r2),5390413u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5390419u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5390421u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5390426u,5390424u);r4=p;pc=t;goto out;}
L52405a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5390426u);r4=p;}
r1=r6;
{u32 t=5357264u,p=r4-4;ST(u32,4,p,5390434u,5390429u);r4=p;pc=t;goto out;}
L524062:steps+=3;
{u32 x=LD(u32,4,r4,5390434u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5390435u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5390436u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5390448u:goto L524070;
case 5390465u:goto L524081;
default:goto out_flags;}
L524070:steps+=6;
r2=LD(u32,4,(4u+r4),5390448u);
r0=LD(u32,4,(0u+r1),5390452u);
r0=LD(u32,4,(280u+r0),5390454u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5390460u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5390461u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5390465u,5390463u);r4=p;pc=t;goto out;}
L524081:steps+=1;
{pc=LD(u32,4,r4,5390465u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5390480u:goto L524090;
case 5390547u:goto L5240d3;
case 5390564u:goto L5240e4;
case 5390586u:goto L5240fa;
case 5390619u:goto L52411b;
case 5390642u:goto L524132;
case 5390661u:goto L524145;
case 5390662u:goto L524146;
case 5390676u:goto L524154;
case 5390678u:goto L524156;
case 5390685u:goto L52415d;
case 5390696u:goto L524168;
case 5390706u:goto L524172;
case 5390709u:goto L524175;
case 5390744u:goto L524198;
case 5390754u:goto L5241a2;
case 5390757u:goto L5241a5;
case 5390769u:goto L5241b1;
case 5390800u:goto L5241d0;
default:goto out_flags;}
L524090:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5390480u);r4=p;}
{u32 x=7827696u,p=r4-4;ST(u32,4,p,x,5390482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5390487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390493u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5390497u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5390504u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5390508u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5390509u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5390510u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5390511u);r4=p;}
r0=LD(u32,4,(8474856u),5390512u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390519u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5390524u);
r7=r1;
r6=r7;
ST(u32,4,(20u+r4),0u,5390534u);
{u32 t=5384016u,p=r4-4;ST(u32,4,p,5390547u,5390542u);r4=p;pc=t;goto out;}
L5240d3:steps+=4;
r5=LD(u32,4,(236u+r7),5390547u);
r3=r0;
{u32 x=r5,y=(LD(u32,4,(20u+r3),5390555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5241b1;
L5240e4:steps+=7;
r1=LD(u32,4,(236u+r7),5390564u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390574u);r4=p;}
r6=(56u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5390586u,5390581u);r4=p;pc=t;goto out;}
L5240fa:steps+=9;
ST(u32,4,(92u+r4),0u,5390586u);
r1=LD(u32,4,(236u+r7),5390594u);
r2=r5;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5390607u);r4=p;}
r6=(28u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5390619u,5390614u);r4=p;pc=t;goto out;}
L52411b:steps+=7;
ST(u8,1,(92u+r4),1u,5390619u);
r1=LD(u32,4,(196u+r7),5390624u);
r0=LD(u32,4,(0u+r1),5390630u);
r0=LD(u32,4,(28u+r0),5390632u);
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5390639u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5390642u,5390640u);r4=p;pc=t;goto out;}
L524132:steps+=7;
r1=LD(u32,4,(196u+r7),5390642u);
r2=LD(u32,4,(0u+r1),5390648u);
r2=LD(u32,4,(28u+r2),5390650u);
r6=r0;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390659u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5390662u,5390660u);r4=p;pc=t;goto out;}
L524145:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5390661u;if(X->exec(X->cpu,3,66821101191168ull,296352743424ull,0ull)){X->fault=3;*X->steps=steps;return 5390661u;}LOAD_REGS;LOAD_FLAGS;
{pc=5390663u;goto out_flags;}
L524146:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),5390672u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L524154:steps+=1;
if((sf^of))goto L52415d;
L524156:steps+=2;
r0=(1u+r5);
ST(u32,4,(20u+r4),r0,5390681u);
L52415d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),5390690u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524175;
L524168:steps+=3;
r1=LD(u32,4,(28u+r4),5390696u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5390700u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5390706u,5390701u);r4=p;pc=t;goto out;}
L524172:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524175:steps+=6;
ST(u32,4,(92u+r4),4294967295u,5390709u);
{u32 x=LD(u32,4,(76u+r4),5390717u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5390721u);
ST(u32,4,(44u+r4),0u,5390729u);
ST(u8,1,(28u+r4),0u,5390737u);
if(cf)goto L5241a5;
L524198:steps+=3;
r2=LD(u32,4,(56u+r4),5390744u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5390748u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5390754u,5390749u);r4=p;pc=t;goto out;}
L5241a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5241a5:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r3),5390760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5390564u;goto out_flags;}goto L5240e4;}
L5241b1:steps+=11;
r0=LD(u32,4,(20u+r4),5390769u);
r1=LD(u32,4,(84u+r4),5390773u);
ST(u32,4,(0u+X->fs),r1,5390777u);
{u32 x=LD(u32,4,r4,5390784u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5390785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5390786u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5390787u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5390788u);r4+=4;r3=x;}
r1=LD(u32,4,(60u+r4),5390789u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5390800u,5390795u);r4=p;pc=t;goto out;}
L5241d0:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5390803u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5241e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5390816u:goto L5241e0;
case 5390877u:goto L52421d;
case 5390880u:goto L524220;
case 5390892u:goto L52422c;
case 5390909u:goto L52423d;
case 5390919u:goto L524247;
case 5390924u:goto L52424c;
case 5390939u:goto L52425b;
case 5390953u:goto L524269;
case 5390965u:goto L524275;
case 5390972u:goto L52427c;
case 5390976u:goto L524280;
case 5390990u:goto L52428e;
case 5391012u:goto L5242a4;
case 5391051u:goto L5242cb;
case 5391082u:goto L5242ea;
case 5391096u:goto L5242f8;
case 5391117u:goto L52430d;
case 5391122u:goto L524312;
case 5391127u:goto L524317;
case 5391137u:goto L524321;
case 5391147u:goto L52432b;
case 5391150u:goto L52432e;
case 5391171u:goto L524343;
case 5391184u:goto L524350;
case 5391194u:goto L52435a;
case 5391204u:goto L524364;
case 5391207u:goto L524367;
case 5391228u:goto L52437c;
case 5391235u:goto L524383;
case 5391257u:goto L524399;
case 5391262u:goto L52439e;
case 5391265u:goto L5243a1;
case 5391269u:goto L5243a5;
case 5391271u:goto L5243a7;
case 5391286u:goto L5243b6;
case 5391291u:goto L5243bb;
default:goto out_flags;}
L5241e0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5390816u);r4=p;}
{u32 x=7827650u,p=r4-4;ST(u32,4,p,x,5390818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5390823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390829u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5390833u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5390834u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5390835u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5390836u);r4=p;}
r0=LD(u32,4,(8474856u),5390837u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390844u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5390849u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5390859u);
r0=LD(u32,4,(220u+r7),5390863u);
{u32 x=r0,y=(LD(u32,4,(236u+r7),5390869u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L524269;
L52421d:steps+=1;
r1=(0u+r1);
L524220:steps+=3;
{u32 x=LD(u8,1,(108u+r4),5390880u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(236u+r7),5390884u);
if(zf)goto L52423d;
L52422c:steps+=7;
{u32 x=r0,y=(4294967286u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52424c;
L52423d:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)((sf^of)))<<0)&255u);
L524247:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52424c:steps+=5;
ST(u32,4,(236u+r7),r0,5390924u);
r0=LD(u32,4,(0u+r7),5390930u);
r2=LD(u32,4,(68u+r0),5390932u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5390939u,5390937u);r4=p;pc=t;goto out;}
L52425b:steps+=3;
r0=LD(u32,4,(220u+r7),5390939u);
{u32 x=r0,y=(LD(u32,4,(236u+r7),5390945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5390880u;goto out_flags;}goto L524220;}
L524269:steps+=2;
{u32 x=LD(u32,4,(196u+r7),5390953u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5243bb;
L524275:steps+=2;
r6=r7;
{u32 t=5384016u,p=r4-4;ST(u32,4,p,5390972u,5390967u);r4=p;pc=t;goto out;}
L52427c:steps+=1;
ST(u32,4,(24u+r4),r0,5390972u);
L524280:steps+=4;
r1=LD(u32,4,(56u+r7),5390976u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52430d;
L52428e:steps+=6;
r2=LD(u32,4,(220u+r7),5390990u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5390996u);r4=p;}
r2=LD(u32,4,(28u+r4),5390997u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5391012u,5391007u);r4=p;pc=t;goto out;}
L5242a4:steps+=10;
r5=r0;
r2=LD(u32,4,(24u+r4),5391014u);
ST(u32,4,(100u+r4),0u,5391018u);
r0=LD(u32,4,(236u+r7),5391026u);
{u32 x=r3,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5391035u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(40u+r4);
ST(u32,4,(32u+r4),r3,5391042u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5391051u,5391046u);r4=p;pc=t;goto out;}
L5242cb:steps+=9;
ST(u32,4,(100u+r4),1u,5391051u);
r1=LD(u32,4,(196u+r7),5391059u);
r6=r1;
r2=LD(u32,4,(0u+r6),5391067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5391069u);r4=p;}
r0=LD(u32,4,(28u+r2),5391070u);
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,5391076u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5391082u,5391080u);r4=p;pc=t;goto out;}
L5242ea:steps+=6;
r2=LD(u32,4,(0u+r6),5391082u);
r2=LD(u32,4,(28u+r2),5391084u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5391087u);r4=p;}
r1=r6;
ST(u32,4,(36u+r4),r0,5391090u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5391096u,5391094u);r4=p;pc=t;goto out;}
L5242f8:steps+=7;
r1=LD(u32,4,(32u+r4),5391096u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r7),5391102u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5391110u);
if(!(sf^of))goto L524312;
L52430d:steps+=1;
ST(u8,1,(23u+r4),0u,5391117u);
L524312:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524343;
L524317:steps+=3;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(60u+r4),5391130u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52432e;
L524321:steps+=3;
r2=LD(u32,4,(40u+r4),5391137u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5391141u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5391147u,5391142u);r4=p;pc=t;goto out;}
L52432b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52432e:steps+=3;
ST(u32,4,(60u+r4),15u,5391150u);
ST(u32,4,(56u+r4),0u,5391158u);
ST(u8,1,(40u+r4),0u,5391166u);
L524343:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),4294967295u,5391174u);
if(zf)goto L52437c;
L524350:steps+=3;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(88u+r4),5391187u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524367;
L52435a:steps+=3;
r0=LD(u32,4,(68u+r4),5391194u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5391198u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5391204u,5391199u);r4=p;pc=t;goto out;}
L524364:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524367:steps+=3;
ST(u32,4,(88u+r4),15u,5391207u);
ST(u32,4,(84u+r4),0u,5391215u);
ST(u8,1,(68u+r4),0u,5391223u);
L52437c:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5391228u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5243bb;
L524383:steps+=5;
r0=LD(u32,4,(160u+r7),5391235u);
r1=LD(u32,4,(236u+r7),5391241u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(108u+r4),5391250u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52439e;
L524399:steps+=2;
{u32 x=r1,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5243a1;
L52439e:steps+=1;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5243a1:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5243a7;
L5243a5:steps+=1;
r0=r1;
L5243a7:steps+=5;
r2=LD(u32,4,(0u+r7),5391271u);
ST(u32,4,(236u+r7),r0,5391273u);
r0=LD(u32,4,(68u+r2),5391279u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5391286u,5391284u);r4=p;pc=t;goto out;}
L5243b6:steps+=1;
{if(steps>=X->end){pc=5390976u;goto out_flags;}goto L524280;}
L5243bb:steps+=9;
r1=LD(u32,4,(92u+r4),5391291u);
ST(u32,4,(0u+X->fs),r1,5391295u);
{u32 x=LD(u32,4,r4,5391302u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5391303u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5391304u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5391305u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5391306u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5391310u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5243e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5391328u:goto L5243e0;
case 5391363u:goto L524403;
case 5391380u:goto L524414;
case 5391398u:goto L524426;
case 5391407u:goto L52442f;
case 5391421u:goto L52443d;
default:goto out_flags;}
L5243e0:steps+=11;
r2=LD(u32,4,(4u+r4),5391328u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5391332u);r4=p;}
r6=r1;
r1=LD(u32,4,(12u+r4),5391335u);
r0=LD(u32,4,(0u+r6),5391339u);
r0=LD(u32,4,(300u+r0),5391341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5391347u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5391348u);r4=p;}
r1=r6;
ST(u32,4,(224u+r6),4294967295u,5391351u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5391363u,5391361u);r4=p;pc=t;goto out;}
L524403:steps+=4;
ST(u32,4,(220u+r6),r0,5391363u);
r0=1u;
{u32 x=LD(u32,4,(20u+r4),5391374u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L524426;
L524414:steps+=5;
r2=LD(u32,4,(0u+r6),5391380u);
ST(u8,1,(218u+r6),((r0>>0)&255u),5391382u);
r0=LD(u32,4,(284u+r2),5391388u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5391398u,5391396u);r4=p;pc=t;goto out;}
L524426:steps+=4;
r2=LD(u32,4,(0u+r6),5391398u);
r0=LD(u32,4,(68u+r2),5391400u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5391407u,5391405u);r4=p;pc=t;goto out;}
L52442f:steps+=5;
r2=LD(u32,4,(0u+r6),5391407u);
r0=LD(u32,4,(304u+r2),5391409u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5391415u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5391421u,5391419u);r4=p;pc=t;goto out;}
L52443d:steps+=2;
{u32 x=LD(u32,4,r4,5391421u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5391422u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5391440u:goto L524450;
case 5391460u:goto L524464;
case 5391466u:goto L52446a;
case 5391475u:goto L524473;
case 5391503u:goto L52448f;
case 5391528u:goto L5244a8;
case 5391537u:goto L5244b1;
default:goto out_flags;}
L524450:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5391440u);r4=p;}
r6=r1;
r1=LD(u32,4,(224u+r6),5391443u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r6),5391452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52446a;
L524464:steps+=1;
ST(u32,4,(224u+r6),r0,5391460u);
L52446a:steps+=2;
{u32 x=LD(u8,1,(218u+r6),5391466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5244a8;
L524473:steps+=9;
r1=LD(u32,4,(8u+r4),5391475u);
r2=LD(u32,4,(0u+r6),5391479u);
r2=LD(u32,4,(300u+r2),5391481u);
ST(u32,4,(224u+r6),r0,5391487u);
r0=LD(u32,4,(12u+r4),5391493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5391497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5391498u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5391503u,5391501u);r4=p;pc=t;goto out;}
L52448f:steps+=6;
ST(u32,4,(220u+r6),r0,5391503u);
r0=LD(u32,4,(0u+r6),5391509u);
r2=LD(u32,4,(284u+r0),5391511u);
r1=r6;
ST(u8,1,(218u+r6),0u,5391519u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5391528u,5391526u);r4=p;pc=t;goto out;}
L5244a8:steps+=4;
r0=LD(u32,4,(0u+r6),5391528u);
r2=LD(u32,4,(68u+r0),5391530u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5391537u,5391535u);r4=p;pc=t;goto out;}
L5244b1:steps+=2;
{u32 x=LD(u32,4,r4,5391537u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5391538u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5244c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5391552u:goto L5244c0;
case 5391561u:goto L5244c9;
case 5391578u:goto L5244da;
case 5391589u:goto L5244e5;
case 5391600u:goto L5244f0;
case 5391614u:goto L5244fe;
case 5391619u:goto L524503;
case 5391625u:goto L524509;
case 5391630u:goto L52450e;
case 5391633u:goto L524511;
case 5391650u:goto L524522;
case 5391654u:goto L524526;
case 5391670u:goto L524536;
case 5391684u:goto L524544;
case 5391694u:goto L52454e;
case 5391697u:goto L524551;
case 5391699u:goto L524553;
case 5391700u:goto L524554;
case 5391702u:goto L524556;
case 5391708u:goto L52455c;
case 5391713u:goto L524561;
case 5391716u:goto L524564;
case 5391733u:goto L524575;
case 5391737u:goto L524579;
case 5391758u:goto L52458e;
case 5391770u:goto L52459a;
case 5391779u:goto L5245a3;
default:goto out_flags;}
L5244c0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5391552u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5391553u);r4=p;}
r6=r1;
{u32 t=5384016u,p=r4-4;ST(u32,4,p,5391561u,5391556u);r4=p;pc=t;goto out;}
L5244c9:steps+=4;
r7=r0;
r0=LD(u32,4,(220u+r6),5391563u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5391569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5245a3;
L5244da:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5391580u);r4=p;}
ST(u32,4,(224u+r6),r0,5391581u);
if(((sf^of)|zf))goto L524536;
L5244e5:steps+=1;
goto L5244f0;
L5244f0:steps+=4;
r3=LD(u32,4,(224u+r6),5391600u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r7),5391609u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L524503;
L5244fe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5391619u,5391614u);r4=p;pc=t;goto out;}
L524503:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5391619u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52450e;
L524509:steps+=2;
r0=LD(u32,4,(4u+r7),5391625u);
goto L524511;
L52450e:steps+=1;
r0=(4u+r7);
L524511:steps+=6;
r0=LD(u8,1,(0u+r0+(r3<<0)),5391633u);
r2=LD(u32,4,(0u+r6),5391637u);
r2=LD(u32,4,(296u+r2),5391639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5391645u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5391650u,5391648u);r4=p;pc=t;goto out;}
L524522:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524536;
L524526:steps+=3;
{u32 x=LD(u32,4,(224u+r6),5391654u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(224u+r6),z,5391654u);}
{u32 x=LD(u32,4,(224u+r6),5391661u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5391600u;goto out_flags;}goto L5244f0;}
L524536:steps+=4;
r0=LD(u32,4,(20u+r7),5391670u);
r1=(4294967295u+r0);
{u32 x=LD(u32,4,(220u+r6),5391676u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52458e;
L524544:steps+=4;
r3=LD(u32,4,(220u+r6),5391684u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L524556;
goto L524551;
L52454e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5391694u;if(X->exec(X->cpu,20,67697274519557ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5391694u;}LOAD_REGS;LOAD_FLAGS;
L524551:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5391702u,5391697u);r4=p;pc=t;goto out;}
L524553:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5391699u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5391699u;}LOAD_REGS;LOAD_FLAGS;
L524554:steps+=1;
{u32 x=LD(u32,4,(0u+r0),5391700u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5391700u);}
L524556:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5391702u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524561;
L52455c:steps+=2;
r0=LD(u32,4,(4u+r7),5391708u);
goto L524564;
L524561:steps+=1;
r0=(4u+r7);
L524564:steps+=6;
r0=LD(u8,1,(0u+r0+(r3<<0)),5391716u);
r2=LD(u32,4,(0u+r6),5391720u);
r2=LD(u32,4,(296u+r2),5391722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5391728u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5391733u,5391731u);r4=p;pc=t;goto out;}
L524575:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52458e;
L524579:steps+=5;
{u32 x=LD(u32,4,(220u+r6),5391737u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r6),z,5391737u);}
r0=LD(u32,4,(20u+r7),5391744u);
r1=(4294967295u+r0);
{u32 x=LD(u32,4,(220u+r6),5391750u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5391684u;goto out_flags;}goto L524544;}
L52458e:steps+=4;
r0=LD(u32,4,(220u+r6),5391758u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5391764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5391767u);r4+=4;r3=x;}
if(!(sf^of))goto L5245a3;
L52459a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(220u+r6),r0,5391773u);
L5245a3:steps+=3;
{u32 x=LD(u32,4,r4,5391779u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5391780u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5391781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5245b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5391792u:goto L5245b0;
case 5391804u:goto L5245bc;
case 5391816u:goto L5245c8;
case 5391838u:goto L5245de;
case 5391853u:goto L5245ed;
case 5391867u:goto L5245fb;
default:goto out_flags;}
L5245b0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5391792u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(224u+r6),5391795u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5245c8;
L5245bc:steps+=2;
r0=LD(u32,4,(220u+r6),5391804u);
ST(u32,4,(224u+r6),r0,5391810u);
L5245c8:steps+=8;
r0=LD(u32,4,(12u+r4),5391816u);
r1=LD(u32,4,(8u+r4),5391820u);
r2=LD(u32,4,(0u+r6),5391824u);
r2=LD(u32,4,(300u+r2),5391826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5391832u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5391833u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5391838u,5391836u);r4=p;pc=t;goto out;}
L5245de:steps+=5;
ST(u32,4,(220u+r6),r0,5391838u);
r0=LD(u32,4,(0u+r6),5391844u);
r2=LD(u32,4,(68u+r0),5391846u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5391853u,5391851u);r4=p;pc=t;goto out;}
L5245ed:steps+=5;
r0=LD(u32,4,(0u+r6),5391853u);
r2=LD(u32,4,(304u+r0),5391855u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5391861u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5391867u,5391865u);r4=p;pc=t;goto out;}
L5245fb:steps+=2;
{u32 x=LD(u32,4,r4,5391867u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5391868u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5391872u:goto L524600;
case 5391885u:goto L52460d;
default:goto out_flags;}
L524600:steps+=4;
r0=LD(u32,4,(16u+r1),5391872u);
r1=LD(u32,4,(92u+r0),5391875u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5391878u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5391885u,5391880u);r4=p;pc=t;goto out;}
L52460d:steps+=1;
{pc=LD(u32,4,r4,5391885u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5391888u:goto L524610;
case 5391901u:goto L52461d;
default:goto out_flags;}
L524610:steps+=4;
r0=LD(u32,4,(16u+r1),5391888u);
r1=LD(u32,4,(92u+r0),5391891u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5391894u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5391901u,5391896u);r4=p;pc=t;goto out;}
L52461d:steps+=1;
{pc=LD(u32,4,r4,5391901u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5391904u:goto L524620;
case 5391915u:goto L52462b;
case 5391925u:goto L524635;
case 5391930u:goto L52463a;
case 5391945u:goto L524649;
case 5391953u:goto L524651;
default:goto out_flags;}
L524620:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5391904u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5391905u);r4=p;}
r6=r1;
r0=LD(u32,4,(96u+r6),5391908u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524635;
L52462b:steps+=4;
r1=LD(u32,4,(100u+r6),5391915u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L52463a;
L524635:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5391930u,5391925u);r4=p;pc=t;goto out;}
L52463a:steps+=5;
r2=LD(u32,4,(96u+r6),5391930u);
{u32 x=LD(u32,4,(12u+r2),5391933u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
{u32 x=LD(u32,4,r4,5391942u);r4+=4;r6=x;}
if(zf)goto L524651;
L524649:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=5348176u;goto out_flags;}
L524651:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=5348144u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5392000u:goto L524680;
case 5392008u:goto L524688;
case 5392015u:goto L52468f;
case 5392021u:goto L524695;
case 5392024u:goto L524698;
default:goto out_flags;}
L524680:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5392000u);r4=p;}
r6=r1;
{u32 t=5355728u,p=r4-4;ST(u32,4,p,5392008u,5392003u);r4=p;pc=t;goto out;}
L524688:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5392008u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524698;
L52468f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5392015u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5392021u,5392016u);r4=p;pc=t;goto out;}
L524695:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524698:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5392026u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5392027u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5246a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5392032u:goto L5246a0;
default:goto out_flags;}
L5246a0:steps+=1;
{pc=5355728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5246b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5392048u:goto L5246b0;
case 5392059u:goto L5246bb;
case 5392072u:goto L5246c8;
case 5392118u:goto L5246f6;
case 5392148u:goto L524714;
case 5392156u:goto L52471c;
case 5392170u:goto L52472a;
default:goto out_flags;}
L5246b0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5392048u);r4=p;}
r3=LD(u32,4,(136u+r1),5392049u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5246c8;
L5246bb:steps+=4;
r0=LD(u32,4,(8u+r4),5392059u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5392063u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5392065u);r4=p;}
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5392072u,5392067u);r4=p;pc=t;goto out;}
L5246c8:steps+=2;
{u32 x=LD(u32,4,r4,5392072u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5392073u);r4+=8;goto out;}
L5246f6:steps+=1;
{pc=LD(u32,4,r4,5392118u);r4+=4;goto out;}
L524714:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5392148u);r4=p;}
r0=r6;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5392156u,5392151u);r4=p;pc=t;goto out;}
L52471c:steps+=6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5392170u,5392165u);r4=p;pc=t;goto out;}
L52472a:steps+=9;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4u+r1),r7,5392175u);
{u32 x=LD(u32,4,r4,5392178u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r0,5392179u);
r0=r1;
{u32 x=LD(u32,4,r4,5392183u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5392184u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5392192u:goto L524740;
default:goto out_flags;}
L524740:steps+=1;
{pc=5357456u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5392208u:goto L524750;
case 5392215u:goto L524757;
case 5392384u:goto L524800;
case 5392403u:goto L524813;
default:goto out_flags;}
L524750:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5392208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5392209u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,5392215u,5392210u);r4=p;pc=t;goto out;}
L524757:steps+=32;
r0=LD(u32,4,(20u+r4),5392215u);
r1=LD(u32,4,(16u+r4),5392219u);
r2=LD(u32,4,(8u+r4),5392223u);
ST(u32,4,(136u+r6),r0,5392227u);
r0=LD(u32,4,(12u+r4),5392233u);
ST(u32,4,(140u+r6),r1,5392237u);
ST(u32,4,(148u+r6),r2,5392243u);
ST(u32,4,(152u+r6),r0,5392249u);
ST(u32,4,(0u+r6),8100836u,5392255u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(144u+r6),((r3>>0)&255u),5392263u);
ST(u32,4,(156u+r6),r3,5392269u);
ST(u32,4,(160u+r6),r3,5392275u);
ST(u32,4,(164u+r6),r3,5392281u);
ST(u32,4,(168u+r6),r3,5392287u);
ST(u32,4,(172u+r6),r3,5392293u);
ST(u32,4,(176u+r6),r3,5392299u);
ST(u32,4,(180u+r6),r3,5392305u);
ST(u32,4,(184u+r6),r3,5392311u);
r1=LD(u32,4,(8548016u),5392317u);
ST(u32,4,(188u+r6),r1,5392323u);
r2=LD(u32,4,(8548020u),5392329u);
ST(u32,4,(192u+r6),r2,5392335u);
r0=LD(u32,4,(8548024u),5392341u);
ST(u32,4,(196u+r6),r0,5392346u);
r1=LD(u32,4,(8548028u),5392352u);
r2=80u;
ST(u32,4,(200u+r6),r1,5392363u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5392369u);r4=p;}
r0=(204u+r6);
r1=r2;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5392384u,5392379u);r4=p;pc=t;goto out;}
L524800:steps+=5;
r2=255u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5392389u);r4=p;}
r0=(220u+r6);
r1=r2;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5392403u,5392398u);r4=p;pc=t;goto out;}
L524813:steps+=4;
ST(u8,1,(124u+r6),1u,5392403u);
r0=r6;
{u32 x=LD(u32,4,r4,5392409u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5392410u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5392416u:goto L524820;
case 5392424u:goto L524828;
case 5392431u:goto L52482f;
case 5392437u:goto L524835;
case 5392440u:goto L524838;
case 5392448u:goto L524840;
case 5392454u:goto L524846;
default:goto out_flags;}
L524820:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5392416u);r4=p;}
r6=r1;
{u32 t=5355728u,p=r4-4;ST(u32,4,p,5392424u,5392419u);r4=p;pc=t;goto out;}
L524828:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5392424u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524838;
L52482f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5392431u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5392437u,5392432u);r4=p;pc=t;goto out;}
L524835:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524838:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5392442u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5392443u);r4+=8;goto out;}
L524840:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392448u);r4=p;}
{u32 t=5355728u,p=r4-4;ST(u32,4,p,5392454u,5392449u);r4=p;pc=t;goto out;}
L524846:steps+=2;
{u32 x=LD(u32,4,r4,5392454u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5392455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5392464u:goto L524850;
case 5392484u:goto L524864;
case 5392494u:goto L52486e;
case 5392508u:goto L52487c;
case 5392517u:goto L524885;
default:goto out_flags;}
L524850:steps+=6;
{u32 x=LD(u8,1,(8u+r4),5392464u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),5392469u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5392473u);r4=p;}
r6=r1;
ST(u8,1,(144u+r6),((r0>>0)&255u),5392476u);
if(zf)goto L52487c;
L524864:steps+=3;
r1=LD(u32,4,(136u+r6),5392484u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52487c;
L52486e:steps+=6;
r2=LD(u32,4,(0u+r1),5392494u);
r2=LD(u32,4,(0u+r2),5392496u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392498u);r4=p;}
r0=LD(u32,4,(140u+r6),5392499u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392505u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5392508u,5392506u);r4=p;pc=t;goto out;}
L52487c:steps+=4;
r0=LD(u32,4,(0u+r6),5392508u);
r2=LD(u32,4,(68u+r0),5392510u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5392517u,5392515u);r4=p;pc=t;goto out;}
L524885:steps+=2;
{u32 x=LD(u32,4,r4,5392517u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5392518u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5392528u:goto L524890;
default:goto out_flags;}
L524890:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(144u+r1),5392528u)))<<0)&255u);
{pc=LD(u32,4,r4,5392534u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5248a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5392544u:goto L5248a0;
case 5392566u:goto L5248b6;
case 5392576u:goto L5248c0;
case 5392586u:goto L5248ca;
case 5392596u:goto L5248d4;
case 5392598u:goto L5248d6;
case 5392606u:goto L5248de;
case 5392615u:goto L5248e7;
case 5392619u:goto L5248eb;
case 5392629u:goto L5248f5;
case 5392646u:goto L524906;
case 5392657u:goto L524911;
case 5392666u:goto L52491a;
case 5392677u:goto L524925;
case 5392686u:goto L52492e;
case 5392699u:goto L52493b;
case 5392706u:goto L524942;
case 5392708u:goto L524944;
case 5392712u:goto L524948;
case 5392723u:goto L524953;
case 5392728u:goto L524958;
case 5392747u:goto L52496b;
case 5392760u:goto L524978;
case 5392785u:goto L524991;
case 5392794u:goto L52499a;
case 5392807u:goto L5249a7;
case 5392832u:goto L5249c0;
case 5392857u:goto L5249d9;
default:goto out_flags;}
L5248a0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5392544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5392551u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5392552u);r4=p;}
r6=r1;
r1=LD(u32,4,(164u+r6),5392555u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5392563u);r4=p;}
if(!zf)goto L5248eb;
L5248b6:steps+=3;
r3=LD(u32,4,(152u+r6),5392566u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5248e7;
L5248c0:steps+=3;
r0=LD(u32,4,(148u+r6),5392576u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5248e7;
L5248ca:steps+=4;
{u32 x=LD(u8,1,(144u+r6),5392586u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392592u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392593u);r4=p;}
if(!zf)goto L5248d6;
L5248d4:steps+=1;
r3=r0;
L5248d6:steps+=2;
r0=LD(u32,4,(8u+r5),5392598u);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5392606u,5392601u);r4=p;pc=t;goto out;}
L5248de:steps+=6;
{u32 x=LD(u32,4,r4,5392606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5392607u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5392608u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5392611u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5392612u);r4+=8;goto out;}
L5248e7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52492e;
L5248eb:steps+=3;
r1=LD(u32,4,(148u+r6),5392619u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52492e;
L5248f5:steps+=6;
{u32 x=LD(u8,1,(144u+r6),5392629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5392636u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5392638u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392640u);r4=p;}
r1=LD(u32,4,(8u+r5),5392641u);
if(zf)goto L52491a;
L524906:steps+=2;
r0=(156u+r6);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5392657u,5392652u);r4=p;pc=t;goto out;}
L524911:steps+=6;
{u32 x=LD(u32,4,r4,5392657u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5392658u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5392659u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5392662u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5392663u);r4+=8;goto out;}
L52491a:steps+=2;
r0=(172u+r6);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5392677u,5392672u);r4=p;pc=t;goto out;}
L524925:steps+=6;
{u32 x=LD(u32,4,r4,5392677u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5392678u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5392679u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5392682u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5392683u);r4+=8;goto out;}
L52492e:steps+=2;
{u32 x=LD(u32,4,(148u+r6),5392686u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5249d9;
L52493b:steps+=1;
{u32 x=LD(u32,4,(152u+r6),5392699u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L524942:steps+=1;
if(!zf)goto L5249d9;
goto L524948;
L524944:steps+=5;
{u32 x=r1,y=r0;r0=x;r1=y;}
{u32 x=LD(u8,1,(0u+r0),5392709u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5392709u);}
{u32 x=LD(u8,1,(2257389693u+r3),5392711u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2257389693u+r3),z,5392711u);}
r4=2332033024u;
X->fpc=5392722u;X->fault=2;goto fault;
L524948:steps+=3;
r7=LD(u32,4,(8u+r5),5392712u);
r0=(188u+r6);
r1=r7;
L524953:steps+=1;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5392728u,5392723u);r4=p;pc=t;goto out;}
L524958:steps+=8;
r0=LD(u32,4,(60u+r6),5392728u);
r1=LD(u32,4,(56u+r6),5392731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392734u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392735u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5392736u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5392738u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5392747u,5392742u);r4=p;pc=t;goto out;}
L52496b:steps+=3;
r0=(204u+r6);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5392760u,5392755u);r4=p;pc=t;goto out;}
L524978:steps+=10;
r2=LD(u32,4,(60u+r6),5392760u);
r0=LD(u32,4,(56u+r6),5392763u);
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5392769u);r4=p;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392773u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5392774u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5392776u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5392785u,5392780u);r4=p;pc=t;goto out;}
L524991:steps+=2;
{u32 x=LD(u8,1,(144u+r6),5392785u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5249d9;
L52499a:steps+=3;
r0=(220u+r6);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5392807u,5392802u);r4=p;pc=t;goto out;}
L5249a7:steps+=10;
r1=LD(u32,4,(60u+r6),5392807u);
r2=LD(u32,4,(56u+r6),5392810u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392816u);r4=p;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5392820u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5392821u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5392823u);r4=p;}
r1=r7;
{u32 t=5196336u,p=r4-4;ST(u32,4,p,5392832u,5392827u);r4=p;pc=t;goto out;}
L5249c0:steps+=10;
r0=LD(u32,4,(60u+r6),5392832u);
r1=LD(u32,4,(56u+r6),5392835u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392841u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5392842u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5392847u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392849u);r4=p;}
r1=r7;
{u32 t=5196336u,p=r4-4;ST(u32,4,p,5392857u,5392852u);r4=p;pc=t;goto out;}
L5249d9:steps+=6;
{u32 x=LD(u32,4,r4,5392857u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5392858u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5392859u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5392862u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5392863u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5249f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5392880u:goto L5249f0;
case 5392909u:goto L524a0d;
case 5392923u:goto L524a1b;
case 5392932u:goto L524a24;
default:goto out_flags;}
L5249f0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5392880u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(144u+r6),5392883u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(136u+r6),5392890u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(144u+r6),((r0>>0)&255u),5392901u);
if(zf)goto L524a1b;
L524a0d:steps+=6;
r2=LD(u32,4,(0u+r1),5392909u);
r2=LD(u32,4,(0u+r2),5392911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392913u);r4=p;}
r0=LD(u32,4,(140u+r6),5392914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392920u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5392923u,5392921u);r4=p;pc=t;goto out;}
L524a1b:steps+=4;
r0=LD(u32,4,(0u+r6),5392923u);
r2=LD(u32,4,(68u+r0),5392925u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5392932u,5392930u);r4=p;pc=t;goto out;}
L524a24:steps+=2;
{u32 x=LD(u32,4,r4,5392932u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5392933u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5392944u:goto L524a30;
case 5392988u:goto L524a5c;
case 5393235u:goto L524b53;
default:goto out_flags;}
L524a30:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5392944u);r4=p;}
{u32 x=7847430u,p=r4-4;ST(u32,4,p,x,5392946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5392951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392957u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5392959u);r4=p;}
r0=LD(u32,4,(8474856u),5392960u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392967u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5392972u);
r6=LD(u32,4,(28u+r4),5392978u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5392982u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,5392988u,5392983u);r4=p;pc=t;goto out;}
L524a5c:steps+=46;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5392990u);
ST(u32,4,(0u+r6),8097332u,5392994u);
ST(u32,4,(164u+r6),15u,5393000u);
ST(u32,4,(160u+r6),r0,5393010u);
ST(u8,1,(144u+r6),((r0>>0)&255u),5393016u);
r2=LD(u32,4,(32u+r4),5393022u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(20u+r4),((r1>>0)&255u),5393028u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5393032u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5393032u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(192u+r6),r0,5393034u);
ST(u32,4,(196u+r6),r0,5393040u);
ST(u32,4,(200u+r6),r0,5393046u);
ST(u32,4,(204u+r6),r0,5393052u);
ST(u32,4,(208u+r6),r0,5393058u);
ST(u32,4,(212u+r6),r0,5393064u);
ST(u32,4,(216u+r6),r0,5393070u);
ST(u32,4,(220u+r6),r0,5393076u);
ST(u32,4,(224u+r6),r0,5393082u);
ST(u32,4,(228u+r6),r0,5393088u);
ST(u32,4,(232u+r6),r0,5393094u);
ST(u32,4,(236u+r6),r0,5393100u);
ST(u32,4,(240u+r6),r0,5393106u);
ST(u32,4,(244u+r6),r0,5393112u);
ST(u32,4,(248u+r6),r0,5393118u);
ST(u32,4,(252u+r6),r0,5393124u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5393130u;if(X->exec(X->cpu,30,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5393130u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(172u+r6),r0,5393136u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5393142u;if(X->exec(X->cpu,30,67765993996560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5393142u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(168u+r6),r0,5393148u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5393154u;if(X->exec(X->cpu,5,67765993996568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5393154u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(176u+r6),r0,5393160u);
ST(u32,4,(180u+r6),r0,5393166u);
ST(u32,4,(184u+r6),r0,5393172u);
ST(u32,4,(188u+r6),r0,5393178u);
ST(u8,1,(256u+r6),((r0>>0)&255u),5393184u);
ST(u8,1,(257u+r6),((r0>>0)&255u),5393190u);
ST(u8,1,(258u+r6),((r0>>0)&255u),5393196u);
r0=LD(u32,4,(36u+r4),5393202u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5393206u);r4=p;}
ST(u8,1,(64u+r6),((r1>>0)&255u),5393208u);
{u32 x=8490096u,p=r4-4;ST(u32,4,p,x,5393211u);r4=p;}
r1=r6;
ST(u32,4,(136u+r6),r2,5393218u);
ST(u32,4,(260u+r6),r0,5393224u);
{u32 t=5356176u,p=r4-4;ST(u32,4,p,5393235u,5393230u);r4=p;pc=t;goto out;}
L524b53:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5393237u);
ST(u32,4,(0u+X->fs),r1,5393241u);
{u32 x=LD(u32,4,r4,5393248u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5393249u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5393253u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5393264u:goto L524b70;
case 5393272u:goto L524b78;
case 5393279u:goto L524b7f;
case 5393285u:goto L524b85;
case 5393288u:goto L524b88;
default:goto out_flags;}
L524b70:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5393264u);r4=p;}
r6=r1;
{u32 t=5393296u,p=r4-4;ST(u32,4,p,5393272u,5393267u);r4=p;pc=t;goto out;}
L524b78:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5393272u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524b88;
L524b7f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5393279u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5393285u,5393280u);r4=p;pc=t;goto out;}
L524b85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524b88:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5393290u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5393291u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5393296u:goto L524b90;
case 5393362u:goto L524bd2;
case 5393370u:goto L524bda;
case 5393379u:goto L524be3;
case 5393391u:goto L524bef;
case 5393394u:goto L524bf2;
case 5393428u:goto L524c14;
default:goto out_flags;}
L524b90:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5393296u);r4=p;}
{u32 x=7790038u,p=r4-4;ST(u32,4,p,x,5393298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5393303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393309u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5393313u);r4=p;}
r0=LD(u32,4,(8474856u),5393314u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393321u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5393326u);
r6=r1;
ST(u32,4,(12u+r4),r6,5393334u);
ST(u32,4,(0u+r6),8097332u,5393338u);
ST(u32,4,(24u+r4),1u,5393344u);
r1=LD(u32,4,(172u+r6),5393352u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524bda;
L524bd2:steps+=4;
r0=LD(u32,4,(0u+r1),5393362u);
r2=LD(u32,4,(0u+r0),5393364u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5393366u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5393370u,5393368u);r4=p;pc=t;goto out;}
L524bda:steps+=2;
{u32 x=LD(u32,4,(164u+r6),5393370u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524bf2;
L524be3:steps+=3;
r0=LD(u32,4,(144u+r6),5393379u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393385u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5393391u,5393386u);r4=p;pc=t;goto out;}
L524bef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524bf2:steps+=5;
ST(u32,4,(164u+r6),15u,5393394u);
ST(u32,4,(160u+r6),0u,5393404u);
r1=r6;
ST(u8,1,(144u+r6),0u,5393416u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,5393428u,5393423u);r4=p;pc=t;goto out;}
L524c14:steps+=6;
r1=LD(u32,4,(16u+r4),5393428u);
ST(u32,4,(0u+X->fs),r1,5393432u);
{u32 x=LD(u32,4,r4,5393439u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5393440u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5393444u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5393456u:goto L524c30;
case 5393469u:goto L524c3d;
case 5393477u:goto L524c45;
case 5393488u:goto L524c50;
default:goto out_flags;}
L524c30:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5393456u);r4=p;}
r6=r1;
r1=LD(u32,4,(172u+r6),5393459u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524c45;
L524c3d:steps+=4;
r0=LD(u32,4,(0u+r1),5393469u);
r2=LD(u32,4,(0u+r0),5393471u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5393473u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5393477u,5393475u);r4=p;pc=t;goto out;}
L524c45:steps+=4;
r1=LD(u32,4,(8u+r4),5393477u);
r0=LD(u32,4,(0u+r1),5393481u);
r2=LD(u32,4,(44u+r0),5393483u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5393488u,5393486u);r4=p;pc=t;goto out;}
L524c50:steps+=3;
ST(u32,4,(172u+r6),r0,5393488u);
{u32 x=LD(u32,4,r4,5393494u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5393495u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5393504u:goto L524c60;
case 5393510u:goto L524c66;
case 5393516u:goto L524c6c;
case 5393522u:goto L524c72;
case 5393528u:goto L524c78;
default:goto out_flags;}
L524c60:steps+=2;
{u32 x=LD(u8,1,(88u+r1),5393504u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524c78;
L524c66:steps+=2;
{u32 x=LD(u8,1,(89u+r1),5393510u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524c78;
L524c6c:steps+=2;
{u32 x=LD(u8,1,(86u+r1),5393516u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524c78;
L524c72:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5393527u);r4+=4;goto out;}
L524c78:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5393530u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5393536u:goto L524c80;
case 5393543u:goto L524c87;
case 5393549u:goto L524c8d;
case 5393554u:goto L524c92;
default:goto out_flags;}
L524c80:steps+=2;
{u32 x=LD(u32,4,(4u+r4),5393536u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524c92;
L524c87:steps+=2;
{u32 x=LD(u32,4,(8u+r0),5393543u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524c92;
L524c8d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5393551u);r4+=8;goto out;}
L524c92:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5393559u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5393568u:goto L524ca0;
case 5393585u:goto L524cb1;
case 5393595u:goto L524cbb;
case 5393598u:goto L524cbe;
case 5393615u:goto L524ccf;
case 5393622u:goto L524cd6;
case 5393641u:goto L524ce9;
default:goto out_flags;}
L524ca0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5393568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5393574u);r4=p;}
r0=LD(u32,4,(16u+r5),5393575u);
{u32 x=LD(u32,4,(8u+r0),5393578u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5393582u);r4=p;}
if(zf)goto L524cd6;
L524cb1:steps+=3;
r1=LD(u32,4,(176u+r1),5393585u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524cbe;
L524cbb:steps+=1;
r1=LD(u32,4,(12u+r5),5393595u);
L524cbe:steps+=7;
r2=LD(u32,4,(24u+r5),5393598u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5393601u);r4=p;}
r2=LD(u32,4,(20u+r5),5393602u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5393605u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5393606u);r4=p;}
r1=LD(u32,4,(8u+r5),5393607u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5393615u,5393610u);r4=p;pc=t;goto out;}
L524ccf:steps+=4;
{u32 x=LD(u32,4,r4,5393615u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5393618u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5393619u);r4+=24;goto out;}
L524cd6:steps+=7;
r0=LD(u32,4,(24u+r5),5393622u);
r1=LD(u32,4,(20u+r5),5393625u);
r3=LD(u32,4,(12u+r5),5393628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393631u);r4=p;}
r0=LD(u32,4,(8u+r5),5393632u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5393635u);r4=p;}
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5393641u,5393636u);r4=p;pc=t;goto out;}
L524ce9:steps+=4;
{u32 x=LD(u32,4,r4,5393641u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5393644u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5393645u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f524cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5393648u:goto L524cf0;
case 5393713u:goto L524d31;
case 5393721u:goto L524d39;
case 5393729u:goto L524d41;
case 5393736u:goto L524d48;
case 5393753u:goto L524d59;
case 5393767u:goto L524d67;
case 5393796u:goto L524d84;
case 5393798u:goto L524d86;
case 5393800u:goto L524d88;
case 5393821u:goto L524d9d;
case 5393830u:goto L524da6;
case 5393836u:goto L524dac;
case 5393842u:goto L524db2;
case 5393848u:goto L524db8;
case 5393852u:goto L524dbc;
case 5393861u:goto L524dc5;
case 5393893u:goto L524de5;
case 5393903u:goto L524def;
case 5393917u:goto L524dfd;
case 5393935u:goto L524e0f;
case 5393940u:goto L524e14;
case 5393954u:goto L524e22;
case 5393963u:goto L524e2b;
case 5393976u:goto L524e38;
case 5394013u:goto L524e5d;
case 5394028u:goto L524e6c;
case 5394044u:goto L524e7c;
case 5394058u:goto L524e8a;
case 5394070u:goto L524e96;
case 5394079u:goto L524e9f;
case 5394092u:goto L524eac;
case 5394100u:goto L524eb4;
case 5394119u:goto L524ec7;
case 5394123u:goto L524ecb;
case 5394131u:goto L524ed3;
case 5394144u:goto L524ee0;
case 5394157u:goto L524eed;
case 5394167u:goto L524ef7;
case 5394187u:goto L524f0b;
case 5394207u:goto L524f1f;
case 5394217u:goto L524f29;
case 5394227u:goto L524f33;
case 5394249u:goto L524f49;
case 5394251u:goto L524f4b;
case 5394254u:goto L524f4e;
case 5394258u:goto L524f52;
case 5394271u:goto L524f5f;
case 5394281u:goto L524f69;
case 5394291u:goto L524f73;
case 5394311u:goto L524f87;
case 5394331u:goto L524f9b;
case 5394340u:goto L524fa4;
case 5394347u:goto L524fab;
case 5394349u:goto L524fad;
case 5394354u:goto L524fb2;
case 5394362u:goto L524fba;
case 5394386u:goto L524fd2;
case 5394399u:goto L524fdf;
case 5394412u:goto L524fec;
case 5394422u:goto L524ff6;
case 5394442u:goto L52500a;
case 5394462u:goto L52501e;
case 5394472u:goto L525028;
case 5394482u:goto L525032;
case 5394504u:goto L525048;
case 5394526u:goto L52505e;
case 5394536u:goto L525068;
case 5394546u:goto L525072;
case 5394571u:goto L52508b;
case 5394596u:goto L5250a4;
case 5394605u:goto L5250ad;
case 5394612u:goto L5250b4;
case 5394614u:goto L5250b6;
case 5394619u:goto L5250bb;
case 5394627u:goto L5250c3;
case 5394645u:goto L5250d5;
case 5394653u:goto L5250dd;
case 5394658u:goto L5250e2;
case 5394678u:goto L5250f6;
case 5394682u:goto L5250fa;
case 5394693u:goto L525105;
case 5394712u:goto L525118;
case 5394732u:goto L52512c;
case 5394740u:goto L525134;
case 5394754u:goto L525142;
case 5394758u:goto L525146;
case 5394773u:goto L525155;
case 5394792u:goto L525168;
case 5394801u:goto L525171;
case 5394818u:goto L525182;
case 5394840u:goto L525198;
case 5394847u:goto L52519f;
case 5394872u:goto L5251b8;
case 5394881u:goto L5251c1;
case 5394883u:goto L5251c3;
case 5394889u:goto L5251c9;
case 5394895u:goto L5251cf;
case 5394915u:goto L5251e3;
case 5394919u:goto L5251e7;
case 5394927u:goto L5251ef;
case 5394941u:goto L5251fd;
case 5394945u:goto L525201;
case 5394951u:goto L525207;
case 5394964u:goto L525214;
case 5394970u:goto L52521a;
case 5394977u:goto L525221;
case 5394990u:goto L52522e;
case 5394995u:goto L525233;
case 5395008u:goto L525240;
case 5395023u:goto L52524f;
case 5395030u:goto L525256;
case 5395040u:goto L525260;
case 5395045u:goto L525265;
case 5395055u:goto L52526f;
case 5395070u:goto L52527e;
case 5395090u:goto L525292;
case 5395094u:goto L525296;
case 5395113u:goto L5252a9;
case 5395115u:goto L5252ab;
case 5395135u:goto L5252bf;
case 5395145u:goto L5252c9;
case 5395158u:goto L5252d6;
case 5395160u:goto L5252d8;
case 5395179u:goto L5252eb;
case 5395186u:goto L5252f2;
case 5395199u:goto L5252ff;
case 5395204u:goto L525304;
case 5395217u:goto L525311;
case 5395233u:goto L525321;
case 5395235u:goto L525323;
case 5395247u:goto L52532f;
default:goto out_flags;}
L524cf0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5393648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5393654u);r4=p;}
{u32 x=7803963u,p=r4-4;ST(u32,4,p,x,5393656u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5393661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393667u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5393671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5393672u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5393673u);r4=p;}
r0=LD(u32,4,(8474856u),5393674u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393681u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5393686u);
r3=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(257u+r3),5393696u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5393703u);
if(!zf)goto L52532f;
L524d31:steps+=2;
{u32 x=LD(u32,4,(172u+r3),5393713u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524da6;
L524d39:steps+=2;
{u32 x=LD(u32,4,(160u+r3),5393721u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L524da6;
L524d41:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5393729u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5393736u,5393731u);r4=p;pc=t;goto out;}
L524d48:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,5393741u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,5393747u);
if(zf)goto L524d86;
L524d59:steps+=3;
{u32 x=8095972u,p=r4-4;ST(u32,4,p,x,5393753u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5393767u,5393762u);r4=p;pc=t;goto out;}
L524d67:steps+=9;
r0=LD(u32,4,(16u+r3),5393767u);
r1=LD(u32,4,(92u+r0),5393770u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5393773u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5393774u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5393776u);r4=p;}
r2=(60u+r4);
r0=r6;
ST(u32,4,(36u+r4),1u,5393783u);
{u32 t=5272832u,p=r4-4;ST(u32,4,p,5393796u,5393791u);r4=p;pc=t;goto out;}
L524d84:steps+=1;
goto L524d88;
L524d86:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L524d88:steps+=4;
{u32 x=LD(u8,1,(24u+r4),5393800u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),4294967295u,5393805u);
ST(u32,4,(172u+r3),r0,5393813u);
if(zf)goto L524da6;
L524d9d:steps+=2;
r1=(48u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5393830u,5393825u);r4=p;pc=t;goto out;}
L524da6:steps+=2;
{u32 x=LD(u8,1,(88u+r3),5393830u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524dbc;
L524dac:steps+=2;
{u32 x=LD(u8,1,(89u+r3),5393836u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524dbc;
L524db2:steps+=2;
{u32 x=LD(u8,1,(86u+r3),5393842u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524dbc;
L524db8:steps+=2;
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
goto L524dc5;
L524dbc:steps+=2;
ST(u8,1,(19u+r4),0u,5393852u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),5393857u)))<<0)&255u);
L524dc5:steps+=7;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(256u+r3),5393861u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(172u+r3),5393867u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r2>>0)&255u),5393875u);
ST(u32,4,(20u+r4),r7,5393879u);
ST(u32,4,(24u+r4),r7,5393883u);
if(zf)goto L524e6c;
L524de5:steps+=3;
r0=LD(u32,4,(168u+r3),5393893u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524e0f;
L524def:steps+=5;
r2=LD(u32,4,(0u+r1),5393903u);
r2=LD(u32,4,(28u+r2),5393905u);
r0=(140u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393914u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5393917u,5393915u);r4=p;pc=t;goto out;}
L524dfd:steps+=8;
r1=LD(u32,4,(56u+r3),5393917u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,5393929u);
goto L524e2b;
L524e0f:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524e2b;
L524e14:steps+=5;
r2=LD(u32,4,(0u+r1),5393940u);
r2=LD(u32,4,(28u+r2),5393942u);
r0=(140u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393951u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5393954u,5393952u);r4=p;pc=t;goto out;}
L524e22:steps+=3;
r1=LD(u32,4,(56u+r3),5393954u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,5393959u);
L524e2b:steps+=4;
r1=LD(u32,4,(172u+r3),5393963u);
r0=LD(u32,4,(0u+r1),5393969u);
r2=LD(u32,4,(4u+r0),5393971u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5393976u,5393974u);r4=p;pc=t;goto out;}
L524e38:steps+=13;
r6=LD(u32,4,(60u+r3),5393976u);
r1=r0;
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5393986u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5393986u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(172u+r3),5393988u);
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),5394001u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(4u+r2),5394005u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5394013u,5394011u);r4=p;pc=t;goto out;}
L524e5d:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),5394018u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r4),r0,5394024u);
L524e6c:steps+=4;
r6=LD(u32,4,(8u+r5),5394028u);
r1=LD(u32,4,(172u+r3),5394031u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5394044u,5394039u);r4=p;pc=t;goto out;}
L524e7c:steps+=3;
r1=LD(u32,4,(176u+r3),5394044u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5250d5;
L524e8a:steps+=2;
{u32 x=LD(u32,4,(184u+r3),5394058u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5250d5;
L524e96:steps+=2;
{u32 x=LD(u8,1,(258u+r3),5394070u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524ecb;
L524e9f:steps+=3;
r6=(92u+r3);
r7=5u;
{u32 t=4468128u,p=r4-4;ST(u32,4,p,5394092u,5394087u);r4=p;pc=t;goto out;}
L524eac:steps+=2;
r1=LD(u32,4,(8u+r5),5394092u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5394100u,5394095u);r4=p;pc=t;goto out;}
L524eb4:steps+=8;
r2=LD(u32,4,(60u+r3),5394100u);
r0=LD(u32,4,(56u+r3),5394103u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394106u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394107u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394108u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394110u);r4=p;}
r0=r1;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394119u,5394114u);r4=p;pc=t;goto out;}
L524ec7:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),5394119u)))<<0)&255u);
L524ecb:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524fd2;
L524ed3:steps+=2;
{u32 x=LD(u8,1,(258u+r3),5394131u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524f9b;
L524ee0:steps+=3;
r6=(92u+r3);
r7=2u;
{u32 t=4468128u,p=r4-4;ST(u32,4,p,5394157u,5394152u);r4=p;pc=t;goto out;}
L524eed:steps+=3;
r7=LD(u32,4,(8u+r5),5394157u);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5394167u,5394162u);r4=p;pc=t;goto out;}
L524ef7:steps+=8;
r1=LD(u32,4,(56u+r3),5394167u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394170u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394175u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394176u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394178u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394187u,5394182u);r4=p;pc=t;goto out;}
L524f0b:steps+=8;
r2=LD(u32,4,(60u+r3),5394187u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394193u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394194u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394196u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394198u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394207u,5394202u);r4=p;pc=t;goto out;}
L524f1f:steps+=2;
r7=3u;
{u32 t=4468128u,p=r4-4;ST(u32,4,p,5394217u,5394212u);r4=p;pc=t;goto out;}
L524f29:steps+=3;
r7=LD(u32,4,(8u+r5),5394217u);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5394227u,5394222u);r4=p;pc=t;goto out;}
L524f33:steps+=9;
r0=LD(u32,4,(56u+r3),5394227u);
r1=LD(u32,4,(60u+r3),5394230u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394235u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394239u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394240u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394249u,5394244u);r4=p;pc=t;goto out;}
L524f49:steps+=4;
r2=LD(u32,4,(60u+r3),5394249u);
r0=LD(u32,4,(56u+r3),5394252u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394255u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394256u);r4=p;}
goto L524f52;
L524f4b:steps+=2;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L524f4e:steps+=5;
{u32 x=LD(u8,1,(106u+r2),5394254u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(6947304u+r3),5394257u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(6947304u+r3),z,5394257u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394263u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394271u,5394266u);r4=p;pc=t;goto out;}
L524f52:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394263u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394271u,5394266u);r4=p;pc=t;goto out;}
L524f5f:steps+=2;
r7=4u;
{u32 t=4468128u,p=r4-4;ST(u32,4,p,5394281u,5394276u);r4=p;pc=t;goto out;}
L524f69:steps+=3;
r6=LD(u32,4,(8u+r5),5394281u);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5394291u,5394286u);r4=p;pc=t;goto out;}
L524f73:steps+=8;
r1=LD(u32,4,(56u+r3),5394291u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394294u);r4=p;}
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394299u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394300u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394302u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394311u,5394306u);r4=p;pc=t;goto out;}
L524f87:steps+=8;
r2=LD(u32,4,(60u+r3),5394311u);
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394317u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394318u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394320u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394322u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394331u,5394326u);r4=p;pc=t;goto out;}
L524f9b:steps+=3;
{u32 x=LD(u8,1,(89u+r3),5394331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(92u+r3);
if(zf)goto L524fab;
L524fa4:steps+=2;
r7=1u;
goto L524fad;
L524fab:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L524fad:steps+=1;
{u32 t=4468128u,p=r4-4;ST(u32,4,p,5394354u,5394349u);r4=p;pc=t;goto out;}
L524fb2:steps+=2;
r1=LD(u32,4,(8u+r5),5394354u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5394362u,5394357u);r4=p;pc=t;goto out;}
L524fba:steps+=8;
r0=LD(u32,4,(24u+r4),5394362u);
r1=LD(u32,4,(20u+r4),5394366u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394373u);r4=p;}
r0=LD(u32,4,(8u+r5),5394374u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394380u);r4=p;}
goto L525323;
L524fd2:steps+=2;
{u32 x=LD(u8,1,(258u+r3),5394386u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5250a4;
L524fdf:steps+=3;
r6=(92u+r3);
r7=3u;
{u32 t=4468128u,p=r4-4;ST(u32,4,p,5394412u,5394407u);r4=p;pc=t;goto out;}
L524fec:steps+=3;
r7=LD(u32,4,(8u+r5),5394412u);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5394422u,5394417u);r4=p;pc=t;goto out;}
L524ff6:steps+=8;
r2=LD(u32,4,(56u+r3),5394422u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394425u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394430u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394431u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394433u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394442u,5394437u);r4=p;pc=t;goto out;}
L52500a:steps+=8;
r0=LD(u32,4,(60u+r3),5394442u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394448u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394449u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394451u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394453u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394462u,5394457u);r4=p;pc=t;goto out;}
L52501e:steps+=2;
r7=2u;
{u32 t=4468128u,p=r4-4;ST(u32,4,p,5394472u,5394467u);r4=p;pc=t;goto out;}
L525028:steps+=3;
r7=LD(u32,4,(8u+r5),5394472u);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5394482u,5394477u);r4=p;pc=t;goto out;}
L525032:steps+=9;
r1=LD(u32,4,(56u+r3),5394482u);
r2=LD(u32,4,(60u+r3),5394485u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394488u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394490u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394494u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394495u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394504u,5394499u);r4=p;pc=t;goto out;}
L525048:steps+=9;
r0=LD(u32,4,(60u+r3),5394504u);
r1=LD(u32,4,(56u+r3),5394507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394510u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394511u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394513u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394518u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394526u,5394521u);r4=p;pc=t;goto out;}
L52505e:steps+=2;
r7=4u;
{u32 t=4468128u,p=r4-4;ST(u32,4,p,5394536u,5394531u);r4=p;pc=t;goto out;}
L525068:steps+=3;
r6=LD(u32,4,(8u+r5),5394536u);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5394546u,5394541u);r4=p;pc=t;goto out;}
L525072:steps+=10;
r2=LD(u32,4,(56u+r3),5394546u);
r0=LD(u32,4,(60u+r3),5394549u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394552u);r4=p;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394557u);r4=p;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394561u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394562u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394571u,5394566u);r4=p;pc=t;goto out;}
L52508b:steps+=10;
r1=LD(u32,4,(60u+r3),5394571u);
r2=LD(u32,4,(56u+r3),5394574u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394580u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394581u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394583u);r4=p;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394588u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5394596u,5394591u);r4=p;pc=t;goto out;}
L5250a4:steps+=3;
{u32 x=LD(u8,1,(89u+r3),5394596u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(92u+r3);
if(zf)goto L5250b4;
L5250ad:steps+=2;
r7=1u;
goto L5250b6;
L5250b4:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5250b6:steps+=1;
{u32 t=4468128u,p=r4-4;ST(u32,4,p,5394619u,5394614u);r4=p;pc=t;goto out;}
L5250bb:steps+=2;
r1=LD(u32,4,(8u+r5),5394619u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5394627u,5394622u);r4=p;pc=t;goto out;}
L5250c3:steps+=6;
r0=LD(u32,4,(24u+r4),5394627u);
r1=LD(u32,4,(20u+r4),5394631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394635u);r4=p;}
r0=LD(u32,4,(8u+r5),5394636u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394639u);r4=p;}
goto L525323;
L5250d5:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52527e;
L5250dd:steps+=2;
{u32 x=LD(u8,1,(86u+r3),5394653u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525105;
L5250e2:steps+=5;
r7=LD(u32,4,(188u+r3),5394658u);
r2=(240u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5394670u);r4=p;}
r0=r2;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,5394678u,5394673u);r4=p;pc=t;goto out;}
L5250f6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525105;
L5250fa:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394682u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394684u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394686u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5394687u);r4=p;}
goto L525207;
L525105:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5394693u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5394693u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5394695u;if(X->exec(X->cpu,24,66941360275720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5394695u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5394701u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5394701u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L5251c3;
L525118:steps+=5;
r0=LD(u32,4,(180u+r3),5394712u);
r7=(208u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394724u);r4=p;}
r0=r7;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,5394732u,5394727u);r4=p;pc=t;goto out;}
L52512c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5251c3;
L525134:steps+=4;
r2=(192u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394746u);r4=p;}
r0=r2;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,5394754u,5394749u);r4=p;pc=t;goto out;}
L525142:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525168;
L525146:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5394758u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5394758u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5394760u;if(X->exec(X->cpu,24,66941360275720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5394760u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5394766u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5394766u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L525168;
L525155:steps+=9;
r0=LD(u32,4,(0u+r3),5394773u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394775u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394777u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394779u);r4=p;}
r2=LD(u32,4,(280u+r0),5394780u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5394787u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5394792u,5394790u);r4=p;pc=t;goto out;}
L525168:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394792u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,5394801u,5394796u);r4=p;pc=t;goto out;}
L525171:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5394801u;if(X->exec(X->cpu,4,66941360275720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5394801u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5394807u;if(X->exec(X->cpu,27,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5394807u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5394818u,5394813u);r4=p;pc=t;goto out;}
L525182:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394818u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5394824u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,5394840u,5394835u);r4=p;pc=t;goto out;}
L525198:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5394847u,5394842u);r4=p;pc=t;goto out;}
L52519f:steps+=10;
r1=LD(u32,4,(180u+r3),5394847u);
r0=LD(u32,4,(0u+r3),5394853u);
r2=LD(u32,4,(280u+r0),5394855u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394861u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394863u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5394865u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5394867u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5394872u,5394870u);r4=p;pc=t;goto out;}
L5251b8:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394872u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,5394881u,5394876u);r4=p;pc=t;goto out;}
L5251c1:steps+=1;
goto L525214;
L5251c3:steps+=2;
{u32 x=LD(u8,1,(89u+r3),5394883u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5251cf;
L5251c9:steps+=2;
{u32 x=LD(u8,1,(88u+r3),5394889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5251ef;
L5251cf:steps+=5;
r7=LD(u32,4,(180u+r3),5394895u);
r2=(208u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5394907u);r4=p;}
r0=r2;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,5394915u,5394910u);r4=p;pc=t;goto out;}
L5251e3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5251ef;
L5251e7:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394919u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394921u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5394924u);r4=p;}
goto L525207;
L5251ef:steps+=4;
r2=(192u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394933u);r4=p;}
r0=r2;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,5394941u,5394936u);r4=p;pc=t;goto out;}
L5251fd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525214;
L525201:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394945u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394947u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394949u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394950u);r4=p;}
L525207:steps+=5;
r0=LD(u32,4,(0u+r3),5394951u);
r2=LD(u32,4,(280u+r0),5394953u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5394959u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5394964u,5394962u);r4=p;pc=t;goto out;}
L525214:steps+=2;
{u32 x=LD(u8,1,(89u+r3),5394964u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52524f;
L52521a:steps+=3;
r1=LD(u32,4,(96u+r3),5394970u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52522e;
L525221:steps+=5;
r0=LD(u32,4,(100u+r3),5394977u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L525233;
L52522e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5394995u,5394990u);r4=p;pc=t;goto out;}
L525233:steps+=4;
r0=LD(u32,4,(96u+r3),5394995u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5395008u,5395003u);r4=p;pc=t;goto out;}
L525240:steps+=5;
r2=LD(u32,4,(24u+r4),5395008u);
r0=LD(u32,4,(20u+r4),5395012u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5395017u);r4=p;}
goto L525321;
L52524f:steps+=3;
r0=LD(u32,4,(96u+r3),5395023u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525260;
L525256:steps+=4;
r1=LD(u32,4,(100u+r3),5395030u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L525265;
L525260:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5395045u,5395040u);r4=p;pc=t;goto out;}
L525265:steps+=3;
r0=LD(u32,4,(96u+r3),5395045u);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5395055u,5395050u);r4=p;pc=t;goto out;}
L52526f:steps+=5;
r2=LD(u32,4,(24u+r4),5395055u);
r0=LD(u32,4,(20u+r4),5395059u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395063u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5395064u);r4=p;}
goto L525321;
L52527e:steps+=5;
r7=LD(u32,4,(184u+r3),5395070u);
r2=(224u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5395082u);r4=p;}
r0=r2;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,5395090u,5395085u);r4=p;pc=t;goto out;}
L525292:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5252ab;
L525296:steps+=9;
r0=LD(u32,4,(0u+r3),5395094u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5395096u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5395098u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395100u);r4=p;}
r2=LD(u32,4,(280u+r0),5395101u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5395107u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395108u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5395113u,5395111u);r4=p;pc=t;goto out;}
L5252a9:steps+=1;
goto L5252eb;
L5252ab:steps+=5;
r7=LD(u32,4,(180u+r3),5395115u);
r2=(208u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5395127u);r4=p;}
r0=r2;
{u32 t=5393536u,p=r4-4;ST(u32,4,p,5395135u,5395130u);r4=p;pc=t;goto out;}
L5252bf:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5395135u);r4=p;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r3),5395139u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5395141u);r4=p;}
if(zf)goto L5252d8;
L5252c9:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395145u);r4=p;}
r2=LD(u32,4,(280u+r0),5395146u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5395152u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395153u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5395158u,5395156u);r4=p;pc=t;goto out;}
L5252d6:steps+=1;
goto L5252eb;
L5252d8:steps+=7;
r0=LD(u32,4,(280u+r0),5395160u);
r2=(192u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395172u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5395173u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395174u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5395179u,5395177u);r4=p;pc=t;goto out;}
L5252eb:steps+=3;
r1=LD(u32,4,(96u+r3),5395179u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5252ff;
L5252f2:steps+=5;
r0=LD(u32,4,(100u+r3),5395186u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L525304;
L5252ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5395204u,5395199u);r4=p;pc=t;goto out;}
L525304:steps+=4;
r0=LD(u32,4,(96u+r3),5395204u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5395217u,5395212u);r4=p;pc=t;goto out;}
L525311:steps+=6;
r1=LD(u32,4,(24u+r4),5395217u);
r2=LD(u32,4,(20u+r4),5395221u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5395228u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395232u);r4=p;}
L525321:steps+=1;
r0=r6;
L525323:steps+=3;
{u32 x=r3,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5395241u);r4=p;}
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5395247u,5395242u);r4=p;pc=t;goto out;}
L52532f:steps+=9;
r1=LD(u32,4,(80u+r4),5395247u);
ST(u32,4,(0u+X->fs),r1,5395251u);
{u32 x=LD(u32,4,r4,5395258u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5395259u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5395260u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5395261u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5395264u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5395265u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
