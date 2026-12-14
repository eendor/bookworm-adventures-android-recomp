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
u32 a1_f72f745(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7534405u:goto L72f745;
case 7534417u:goto L72f751;
case 7534450u:goto L72f772;
case 7534466u:goto L72f782;
case 7534470u:goto L72f786;
case 7534473u:goto L72f789;
case 7534479u:goto L72f78f;
case 7534484u:goto L72f794;
case 7534499u:goto L72f7a3;
case 7534519u:goto L72f7b7;
case 7534526u:goto L72f7be;
case 7534529u:goto L72f7c1;
case 7534541u:goto L72f7cd;
case 7534563u:goto L72f7e3;
case 7534575u:goto L72f7ef;
case 7534598u:goto L72f806;
case 7534607u:goto L72f80f;
case 7534635u:goto L72f82b;
case 7534653u:goto L72f83d;
case 7534680u:goto L72f858;
case 7534692u:goto L72f864;
case 7534695u:goto L72f867;
case 7534708u:goto L72f874;
case 7534722u:goto L72f882;
case 7534728u:goto L72f888;
case 7534731u:goto L72f88b;
case 7534743u:goto L72f897;
case 7534758u:goto L72f8a6;
case 7534775u:goto L72f8b7;
case 7534809u:goto L72f8d9;
case 7534820u:goto L72f8e4;
case 7534828u:goto L72f8ec;
case 7534831u:goto L72f8ef;
case 7534843u:goto L72f8fb;
case 7534864u:goto L72f910;
case 7534876u:goto L72f91c;
case 7534881u:goto L72f921;
case 7534884u:goto L72f924;
case 7534899u:goto L72f933;
case 7534907u:goto L72f93b;
case 7534913u:goto L72f941;
case 7534921u:goto L72f949;
case 7534930u:goto L72f952;
case 7534937u:goto L72f959;
case 7534947u:goto L72f963;
case 7534957u:goto L72f96d;
case 7534965u:goto L72f975;
case 7534976u:goto L72f980;
case 7534993u:goto L72f991;
case 7535027u:goto L72f9b3;
case 7535039u:goto L72f9bf;
case 7535047u:goto L72f9c7;
case 7535050u:goto L72f9ca;
case 7535062u:goto L72f9d6;
case 7535105u:goto L72fa01;
case 7535122u:goto L72fa12;
case 7535126u:goto L72fa16;
case 7535129u:goto L72fa19;
case 7535134u:goto L72fa1e;
case 7535142u:goto L72fa26;
case 7535154u:goto L72fa32;
case 7535178u:goto L72fa4a;
case 7535193u:goto L72fa59;
case 7535202u:goto L72fa62;
case 7535207u:goto L72fa67;
case 7535216u:goto L72fa70;
case 7535229u:goto L72fa7d;
case 7535243u:goto L72fa8b;
case 7535248u:goto L72fa90;
case 7535255u:goto L72fa97;
case 7535264u:goto L72faa0;
case 7535285u:goto L72fab5;
case 7535291u:goto L72fabb;
case 7535300u:goto L72fac4;
case 7535303u:goto L72fac7;
case 7535323u:goto L72fadb;
case 7535331u:goto L72fae3;
case 7535336u:goto L72fae8;
case 7535343u:goto L72faef;
case 7535348u:goto L72faf4;
case 7535359u:goto L72faff;
case 7535380u:goto L72fb14;
case 7535388u:goto L72fb1c;
default:goto out_flags;}
L72f745:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7534405u);r4=p;}
r0=7785502u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7534417u,7534412u);r4=p;pc=t;goto out;}
L72f751:steps+=13;
r0=LD(u32,4,(40u+r5),7534417u);
r3=LD(u32,4,(8u+r5),7534420u);
r6=LD(u32,4,(44u+r5),7534423u);
r7=LD(u32,4,(48u+r5),7534426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7534429u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7534430u),p=r4-4;ST(u32,4,p,x,7534430u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7534436u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7534440u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7534444u);r4=p;}
{u32 t=7527100u,p=r4-4;ST(u32,4,p,7534450u,7534445u);r4=p;pc=t;goto out;}
L72f772:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7534450u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7534450u);}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7534457u);r4=p;}
r1=(12u+r5);
{u32 t=7490708u,p=r4-4;ST(u32,4,p,7534466u,7534461u);r4=p;pc=t;goto out;}
L72f782:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72f789;
L72f786:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7534470u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7534470u);}
L72f789:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7534473u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72f794;
L72f78f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7534479u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7534479u);}
goto L72f7a3;
L72f794:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7534484u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7534486u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7534491u);r4=p;}
r1=r7;
{u32 t=5342096u,p=r4-4;ST(u32,4,p,7534499u,7534494u);r4=p;pc=t;goto out;}
L72f7a3:steps+=9;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534504u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7534504u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534505u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7534505u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7534506u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7534508u);r4=p;}
r1=(4294967252u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7534513u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7534513u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5339424u,p=r4-4;ST(u32,4,p,7534519u,7534514u);r4=p;pc=t;goto out;}
L72f7b7:steps+=2;
r0=r3;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7534526u,7534521u);r4=p;pc=t;goto out;}
L72f7be:steps+=1;
{pc=LD(u32,4,r4,7534526u);r4+=48;goto out;}
L72f7c1:steps+=3;
{u32 x=88u,p=r4-4;ST(u32,4,p,x,7534529u);r4=p;}
r0=7785547u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7534541u,7534536u);r4=p;pc=t;goto out;}
L72f7cd:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534541u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534541u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7534545u;if(X->exec(X->cpu,24,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534545u;}LOAD_REGS;LOAD_FLAGS;
r7=r1;
ST(u32,4,(4294967204u+r5),r7,7534550u);
ST(u8,1,(4294967200u+r5),((r3>>0)&255u),7534553u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7534556u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534556u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72f7ef;
L72f7e3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534563u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534563u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(4294967200u+r5),1u,7534566u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7534570u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534570u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534572u;if(X->exec(X->cpu,5,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534572u;}LOAD_REGS;LOAD_FLAGS;
L72f7ef:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534575u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534575u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967208u+r5),r3,7534578u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7534581u;if(X->exec(X->cpu,4,70239903328416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534581u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534587u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534587u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534589u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534591u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534591u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L72f82b;
L72f806:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),7534598u),y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L72f82b;
L72f80f:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534607u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534607u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967208u+r5),7534610u),y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967208u+r5),z,7534610u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7534614u;if(X->exec(X->cpu,20,70239903328408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534614u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534620u;if(X->exec(X->cpu,5,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534620u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534623u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534623u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534626u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534626u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534628u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534628u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7534598u;goto out_flags;}goto L72f806;}
L72f82b:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7534635u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7534636u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534636u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),7u,7534641u);
{u32 t=5339376u,p=r4-4;ST(u32,4,p,7534653u,7534648u);r4=p;pc=t;goto out;}
L72f83d:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534653u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534653u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7534656u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7534657u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7534658u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7534658u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7966392u,p=r4-4;ST(u32,4,p,x,7534661u);r4=p;}
r0=(4294967240u+r5);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7534669u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7534671u);r4=p;}
ST(u32,4,(4294967292u+r5),r3,7534672u);
{u32 t=7557717u,p=r4-4;ST(u32,4,p,7534680u,7534675u);r4=p;pc=t;goto out;}
L72f858:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967196u+r5),r0,7534687u);
if(((sf^of)|zf))goto L72f88b;
L72f864:steps+=1;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L72f867:steps+=5;
r0=LD(u8,1,(4294967240u+r5+(r6<<0)),7534695u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7534700u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7534701u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7534702u);r4=p;}
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7534708u,7534703u);r4=p;pc=t;goto out;}
L72f874:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7534714u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7534715u);r4=p;}
{u32 t=5778464u,p=r4-4;ST(u32,4,p,7534722u,7534717u);r4=p;pc=t;goto out;}
L72f882:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(4294967196u+r5),7534723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7534695u;goto out_flags;}goto L72f867;}
L72f888:steps+=1;
r7=LD(u32,4,(4294967204u+r5),7534728u);
L72f88b:steps+=5;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7534734u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7534735u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7534736u);r4=p;}
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7534743u,7534738u);r4=p;pc=t;goto out;}
L72f897:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7534749u);r4=p;}
{u32 x=LD(u32,4,(4294967208u+r5),7534750u),p=r4-4;ST(u32,4,p,x,7534750u);r4=p;}
{u32 t=5778464u,p=r4-4;ST(u32,4,p,7534758u,7534753u);r4=p;pc=t;goto out;}
L72f8a6:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967212u+r5);
r1=r4;
ST(u32,4,(4294967196u+r5),r4,7534766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7534769u);r4=p;}
{u32 t=5575104u,p=r4-4;ST(u32,4,p,7534775u,7534770u);r4=p;pc=t;goto out;}
L72f8b7:steps+=13;
{u32 x=LD(u32,4,(4294967200u+r5),7534775u),p=r4-4;ST(u32,4,p,x,7534775u);r4=p;}
r1=LD(u32,4,(4294967204u+r5),7534778u);
{u32 x=LD(u32,4,(32u+r5),7534781u),p=r4-4;ST(u32,4,p,x,7534781u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),7534787u),p=r4-4;ST(u32,4,p,x,7534787u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7534790u),p=r4-4;ST(u32,4,p,x,7534790u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),7534798u),p=r4-4;ST(u32,4,p,x,7534798u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7534801u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7534801u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534802u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7534802u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7534803u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7534803u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7529148u,p=r4-4;ST(u32,4,p,7534809u,7534804u);r4=p;pc=t;goto out;}
L72f8d9:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7534809u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7534810u);r4=p;}
r1=(4294967212u+r5);
{u32 t=5339424u,p=r4-4;ST(u32,4,p,7534820u,7534815u);r4=p;pc=t;goto out;}
L72f8e4:steps+=2;
r0=LD(u32,4,(8u+r5),7534820u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7534828u,7534823u);r4=p;pc=t;goto out;}
L72f8ec:steps+=1;
{pc=LD(u32,4,r4,7534828u);r4+=40;goto out;}
L72f8ef:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7534831u);r4=p;}
r0=7785592u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7534843u,7534838u);r4=p;pc=t;goto out;}
L72f8fb:steps+=8;
r6=LD(u32,4,(36u+r5),7534843u);
r7=r1;
ST(u32,4,(4294967244u+r5),r7,7534848u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7534854u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7534855u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7534857u);r4=p;}
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7534864u,7534859u);r4=p;pc=t;goto out;}
L72f910:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),7534867u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=((r0>>0)&65535u);
if(cf)goto L72f921;
L72f91c:steps+=2;
r6=LD(u32,4,(4u+r6),7534876u);
goto L72f924;
L72f921:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L72f924:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7534884u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7534887u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,7534888u);r4=p;}
ST(u8,1,(4294967248u+r5),0u,7534890u);
{u32 t=7480931u,p=r4-4;ST(u32,4,p,7534899u,7534894u);r4=p;pc=t;goto out;}
L72f933:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(0u+r6),7534902u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72f941;
L72f93b:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967248u+r5),1u,7534908u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L72f941:steps+=3;
r0=LD(u16,2,(0u+r6),7534913u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L72f963;
L72f949:steps+=3;
r1=((r3>>0)&65535u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L72f952:steps+=3;
r0=((r0>>0)&65535u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L72f963;
L72f959:steps+=4;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(0u+r6+(r7<<1)),7534938u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7534930u;goto out_flags;}goto L72f952;}
L72f963:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7534947u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7534948u);r4=p;}
r1=(4294967252u+r5);
{u32 t=7495308u,p=r4-4;ST(u32,4,p,7534957u,7534952u);r4=p;pc=t;goto out;}
L72f96d:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7534957u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7534957u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72f980;
L72f975:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7534965u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7534966u);r4=p;}
r1=(4294967252u+r5);
{u32 t=5778464u,p=r4-4;ST(u32,4,p,7534976u,7534971u);r4=p;pc=t;goto out;}
L72f980:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967252u+r5);
r1=r4;
ST(u32,4,(4294967240u+r5),r4,7534984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7534987u);r4=p;}
{u32 t=5575104u,p=r4-4;ST(u32,4,p,7534993u,7534988u);r4=p;pc=t;goto out;}
L72f991:steps+=13;
{u32 x=LD(u32,4,(4294967248u+r5),7534993u),p=r4-4;ST(u32,4,p,x,7534993u);r4=p;}
r1=LD(u32,4,(4294967244u+r5),7534996u);
{u32 x=LD(u32,4,(32u+r5),7534999u),p=r4-4;ST(u32,4,p,x,7534999u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),7535005u),p=r4-4;ST(u32,4,p,x,7535005u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7535008u),p=r4-4;ST(u32,4,p,x,7535008u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),7535016u),p=r4-4;ST(u32,4,p,x,7535016u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7535019u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7535019u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535020u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7535020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535021u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7535021u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7529148u,p=r4-4;ST(u32,4,p,7535027u,7535022u);r4=p;pc=t;goto out;}
L72f9b3:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7535027u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7535029u);r4=p;}
r1=(4294967252u+r5);
{u32 t=5339424u,p=r4-4;ST(u32,4,p,7535039u,7535034u);r4=p;pc=t;goto out;}
L72f9bf:steps+=2;
r0=LD(u32,4,(8u+r5),7535039u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7535047u,7535042u);r4=p;pc=t;goto out;}
L72f9c7:steps+=1;
{pc=LD(u32,4,r4,7535047u);r4+=36;goto out;}
L72f9ca:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,7535050u);r4=p;}
r0=7785645u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7535062u,7535057u);r4=p;pc=t;goto out;}
L72f9d6:steps+=17;
r0=LD(u32,4,(8u+r5),7535062u);
r7=LD(u32,4,(44u+r5),7535065u);
ST(u32,4,(4294967216u+r5),r0,7535068u);
r0=LD(u32,4,(40u+r5),7535071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535074u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7535075u),p=r4-4;ST(u32,4,p,x,7535075u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535081u);r4=p;}
r6=r1;
r1=LD(u32,4,(48u+r5),7535084u);
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535090u);r4=p;}
r0=(4294967252u+r5);
ST(u32,4,(4294967200u+r5),r1,7535094u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535097u);r4=p;}
r1=r6;
{u32 t=7530582u,p=r4-4;ST(u32,4,p,7535105u,7535100u);r4=p;pc=t;goto out;}
L72fa01:steps+=6;
r0=(24u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535110u);r4=p;}
r1=(12u+r5);
ST(u32,4,(4294967292u+r5),r3,7535114u);
{u32 t=7490774u,p=r4-4;ST(u32,4,p,7535122u,7535117u);r4=p;pc=t;goto out;}
L72fa12:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72fa19;
L72fa16:steps+=1;
{u32 x=LD(u32,4,(0u+r7),7535126u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7535126u);}
L72fa19:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7535129u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72fa26;
L72fa1e:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7535134u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7535134u);}
goto L72faff;
L72fa26:steps+=5;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7535145u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7535146u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7535147u);r4=p;}
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7535154u,7535149u);r4=p;pc=t;goto out;}
L72fa32:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7535159u);r4=p;}
r1=(4294967224u+r5);
r3=((r0>>0)&65535u);
ST(u32,4,(4294967248u+r5),15u,7535166u);
{u32 t=4201792u,p=r4-4;ST(u32,4,p,7535178u,7535173u);r4=p;pc=t;goto out;}
L72fa4a:steps+=4;
{u32 x=LD(u32,4,(4294967272u+r5),7535178u),p=r4-4;ST(u32,4,p,x,7535178u);r4=p;}
r1=(4294967224u+r5);
ST(u8,1,(4294967292u+r5),1u,7535184u);
{u32 t=5860896u,p=r4-4;ST(u32,4,p,7535193u,7535188u);r4=p;pc=t;goto out;}
L72fa59:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7535193u);r4=p;}
r1=(4294967252u+r5);
{u32 t=7489063u,p=r4-4;ST(u32,4,p,7535202u,7535197u);r4=p;pc=t;goto out;}
L72fa62:steps+=2;
{u32 x=LD(u16,2,(0u+r0),7535202u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L72fa7d;
L72fa67:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7535207u);r4=p;}
r1=(4294967252u+r5);
{u32 t=7489063u,p=r4-4;ST(u32,4,p,7535216u,7535211u);r4=p;pc=t;goto out;}
L72fa70:steps+=5;
r0=LD(u16,2,(0u+r0),7535216u);
r1=((r3>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L72fa8b;
L72fa7d:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,7535231u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7535234u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7535243u,7535238u);r4=p;pc=t;goto out;}
L72fa8b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4294967272u+r5),7535243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L72fabb;
L72fa90:steps+=2;
ST(u8,1,(4294967223u+r5),48u,7535248u);
{u32 x=LD(u8,1,(4294967223u+r5),7535252u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967223u+r5),z,7535252u);}
L72fa97:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7535255u);r4=p;}
r1=(4294967252u+r5);
{u32 t=7489063u,p=r4-4;ST(u32,4,p,7535264u,7535259u);r4=p;pc=t;goto out;}
L72faa0:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7535264u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(4294967223u+r5),7535266u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(4294967224u+r5);
ST(u8,1,(4294967208u+r5),((r0>>0)&255u),7535272u);
{u32 x=LD(u32,4,(4294967208u+r5),7535275u),p=r4-4;ST(u32,4,p,x,7535275u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7535278u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7535285u,7535280u);r4=p;pc=t;goto out;}
L72fab5:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(4294967272u+r5),7535286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7535255u;goto out_flags;}goto L72fa97;}
L72fabb:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),7535291u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967228u+r5),7535295u);
if(!cf)goto L72fac7;
L72fac4:steps+=1;
r6=(4294967228u+r5);
L72fac7:steps+=9;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535306u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7535309u);r4=p;}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7535314u);r4=p;}
ST(u32,4,(4294967212u+r5),r3,7535315u);
{u32 t=7549320u,p=r4-4;ST(u32,4,p,7535323u,7535318u);r4=p;pc=t;goto out;}
L72fadb:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967204u+r5),7535326u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72faef;
L72fae3:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7535331u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72faef;
L72fae8:steps+=3;
r0=LD(u32,4,(4294967200u+r5),7535336u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7535339u;if(X->exec(X->cpu,5,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535339u;}LOAD_REGS;LOAD_FLAGS;
goto L72faf4;
L72faef:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7535343u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7535343u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7535346u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535346u;}LOAD_REGS;LOAD_FLAGS;
L72faf4:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7535348u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7535349u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7535359u,7535354u);r4=p;pc=t;goto out;}
L72faff:steps+=9;
r7=LD(u32,4,(4294967216u+r5),7535359u);
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7535365u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7535365u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535366u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7535366u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7535367u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7535369u);r4=p;}
r1=(4294967252u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7535374u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7535374u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7491681u,p=r4-4;ST(u32,4,p,7535380u,7535375u);r4=p;pc=t;goto out;}
L72fb14:steps+=2;
r0=LD(u32,4,(4294967216u+r5),7535380u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7535388u,7535383u);r4=p;pc=t;goto out;}
L72fb1c:steps+=1;
{pc=LD(u32,4,r4,7535388u);r4+=48;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72fb1f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7535391u:goto L72fb1f;
case 7535403u:goto L72fb2b;
case 7535436u:goto L72fb4c;
case 7535452u:goto L72fb5c;
case 7535456u:goto L72fb60;
case 7535459u:goto L72fb63;
case 7535465u:goto L72fb69;
case 7535470u:goto L72fb6e;
case 7535485u:goto L72fb7d;
case 7535505u:goto L72fb91;
case 7535512u:goto L72fb98;
case 7535515u:goto L72fb9b;
case 7535527u:goto L72fba7;
case 7535549u:goto L72fbbd;
case 7535561u:goto L72fbc9;
case 7535584u:goto L72fbe0;
case 7535593u:goto L72fbe9;
case 7535621u:goto L72fc05;
case 7535639u:goto L72fc17;
case 7535666u:goto L72fc32;
case 7535678u:goto L72fc3e;
case 7535681u:goto L72fc41;
case 7535694u:goto L72fc4e;
case 7535708u:goto L72fc5c;
case 7535714u:goto L72fc62;
case 7535717u:goto L72fc65;
case 7535729u:goto L72fc71;
case 7535744u:goto L72fc80;
case 7535761u:goto L72fc91;
case 7535795u:goto L72fcb3;
case 7535806u:goto L72fcbe;
case 7535814u:goto L72fcc6;
case 7535817u:goto L72fcc9;
case 7535829u:goto L72fcd5;
case 7535850u:goto L72fcea;
case 7535862u:goto L72fcf6;
case 7535867u:goto L72fcfb;
case 7535870u:goto L72fcfe;
case 7535885u:goto L72fd0d;
case 7535893u:goto L72fd15;
case 7535899u:goto L72fd1b;
case 7535907u:goto L72fd23;
case 7535916u:goto L72fd2c;
case 7535923u:goto L72fd33;
case 7535933u:goto L72fd3d;
case 7535943u:goto L72fd47;
case 7535951u:goto L72fd4f;
case 7535962u:goto L72fd5a;
case 7535979u:goto L72fd6b;
case 7536013u:goto L72fd8d;
case 7536025u:goto L72fd99;
case 7536033u:goto L72fda1;
case 7536093u:goto L72fddd;
case 7536104u:goto L72fde8;
case 7536112u:goto L72fdf0;
case 7536120u:goto L72fdf8;
case 7536128u:goto L72fe00;
case 7536133u:goto L72fe05;
case 7536144u:goto L72fe10;
case 7536152u:goto L72fe18;
case 7536156u:goto L72fe1c;
case 7536167u:goto L72fe27;
case 7536185u:goto L72fe39;
case 7536201u:goto L72fe49;
case 7536207u:goto L72fe4f;
case 7536216u:goto L72fe58;
case 7536224u:goto L72fe60;
case 7536232u:goto L72fe68;
case 7536238u:goto L72fe6e;
case 7536256u:goto L72fe80;
case 7536261u:goto L72fe85;
case 7536274u:goto L72fe92;
default:goto out_flags;}
L72fb1f:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7535391u);r4=p;}
r0=7785690u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7535403u,7535398u);r4=p;pc=t;goto out;}
L72fb2b:steps+=13;
r0=LD(u32,4,(40u+r5),7535403u);
r3=LD(u32,4,(8u+r5),7535406u);
r6=LD(u32,4,(44u+r5),7535409u);
r7=LD(u32,4,(48u+r5),7535412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535415u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7535416u),p=r4-4;ST(u32,4,p,x,7535416u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535422u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535426u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535430u);r4=p;}
{u32 t=7530582u,p=r4-4;ST(u32,4,p,7535436u,7535431u);r4=p;pc=t;goto out;}
L72fb4c:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7535436u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7535436u);}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535443u);r4=p;}
r1=(12u+r5);
{u32 t=7490774u,p=r4-4;ST(u32,4,p,7535452u,7535447u);r4=p;pc=t;goto out;}
L72fb5c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L72fb63;
L72fb60:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7535456u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7535456u);}
L72fb63:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7535459u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72fb6e;
L72fb69:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7535465u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7535465u);}
goto L72fb7d;
L72fb6e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7535470u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7535472u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535477u);r4=p;}
r1=r7;
{u32 t=7493401u,p=r4-4;ST(u32,4,p,7535485u,7535480u);r4=p;pc=t;goto out;}
L72fb7d:steps+=9;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535490u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7535490u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535491u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7535491u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7535492u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7535494u);r4=p;}
r1=(4294967252u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7535499u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7535499u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7491681u,p=r4-4;ST(u32,4,p,7535505u,7535500u);r4=p;pc=t;goto out;}
L72fb91:steps+=2;
r0=r3;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7535512u,7535507u);r4=p;pc=t;goto out;}
L72fb98:steps+=1;
{pc=LD(u32,4,r4,7535512u);r4+=48;goto out;}
L72fb9b:steps+=3;
{u32 x=88u,p=r4-4;ST(u32,4,p,x,7535515u);r4=p;}
r0=7785735u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7535527u,7535522u);r4=p;pc=t;goto out;}
L72fba7:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535527u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535527u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7535531u;if(X->exec(X->cpu,24,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535531u;}LOAD_REGS;LOAD_FLAGS;
r7=r1;
ST(u32,4,(4294967204u+r5),r7,7535536u);
ST(u8,1,(4294967200u+r5),((r3>>0)&255u),7535539u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7535542u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535542u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72fbc9;
L72fbbd:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535549u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535549u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(4294967200u+r5),1u,7535552u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7535556u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535556u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535558u;if(X->exec(X->cpu,5,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535558u;}LOAD_REGS;LOAD_FLAGS;
L72fbc9:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535561u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535561u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967208u+r5),r3,7535564u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7535567u;if(X->exec(X->cpu,4,70239903328416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535567u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535573u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535573u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535575u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535577u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535577u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L72fc05;
L72fbe0:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),7535584u),y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L72fc05;
L72fbe9:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535593u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535593u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967208u+r5),7535596u),y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967208u+r5),z,7535596u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7535600u;if(X->exec(X->cpu,20,70239903328408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535606u;if(X->exec(X->cpu,5,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535606u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535609u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535609u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535612u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535612u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535614u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535614u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7535584u;goto out_flags;}goto L72fbe0;}
L72fc05:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7535621u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7535622u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535622u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),7u,7535627u);
{u32 t=7490035u,p=r4-4;ST(u32,4,p,7535639u,7535634u);r4=p;pc=t;goto out;}
L72fc17:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535639u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535639u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7535642u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7535643u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7535644u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7535644u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7966392u,p=r4-4;ST(u32,4,p,x,7535647u);r4=p;}
r0=(4294967240u+r5);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7535655u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535657u);r4=p;}
ST(u32,4,(4294967292u+r5),r3,7535658u);
{u32 t=7557717u,p=r4-4;ST(u32,4,p,7535666u,7535661u);r4=p;pc=t;goto out;}
L72fc32:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967196u+r5),r0,7535673u);
if(((sf^of)|zf))goto L72fc65;
L72fc3e:steps+=1;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L72fc41:steps+=5;
r0=LD(u8,1,(4294967240u+r5+(r6<<0)),7535681u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7535686u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7535687u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535688u);r4=p;}
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7535694u,7535689u);r4=p;pc=t;goto out;}
L72fc4e:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535700u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7535701u);r4=p;}
{u32 t=7493113u,p=r4-4;ST(u32,4,p,7535708u,7535703u);r4=p;pc=t;goto out;}
L72fc5c:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(4294967196u+r5),7535709u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7535681u;goto out_flags;}goto L72fc41;}
L72fc62:steps+=1;
r7=LD(u32,4,(4294967204u+r5),7535714u);
L72fc65:steps+=5;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7535720u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7535721u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7535722u);r4=p;}
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7535729u,7535724u);r4=p;pc=t;goto out;}
L72fc71:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535735u);r4=p;}
{u32 x=LD(u32,4,(4294967208u+r5),7535736u),p=r4-4;ST(u32,4,p,x,7535736u);r4=p;}
{u32 t=7493113u,p=r4-4;ST(u32,4,p,7535744u,7535739u);r4=p;pc=t;goto out;}
L72fc80:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967212u+r5);
r1=r4;
ST(u32,4,(4294967196u+r5),r4,7535752u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535755u);r4=p;}
{u32 t=7495398u,p=r4-4;ST(u32,4,p,7535761u,7535756u);r4=p;pc=t;goto out;}
L72fc91:steps+=13;
{u32 x=LD(u32,4,(4294967200u+r5),7535761u),p=r4-4;ST(u32,4,p,x,7535761u);r4=p;}
r1=LD(u32,4,(4294967204u+r5),7535764u);
{u32 x=LD(u32,4,(32u+r5),7535767u),p=r4-4;ST(u32,4,p,x,7535767u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),7535773u),p=r4-4;ST(u32,4,p,x,7535773u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7535776u),p=r4-4;ST(u32,4,p,x,7535776u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),7535784u),p=r4-4;ST(u32,4,p,x,7535784u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7535787u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7535787u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535788u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7535788u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7535789u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7535789u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7532630u,p=r4-4;ST(u32,4,p,7535795u,7535790u);r4=p;pc=t;goto out;}
L72fcb3:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7535795u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7535796u);r4=p;}
r1=(4294967212u+r5);
{u32 t=7491681u,p=r4-4;ST(u32,4,p,7535806u,7535801u);r4=p;pc=t;goto out;}
L72fcbe:steps+=2;
r0=LD(u32,4,(8u+r5),7535806u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7535814u,7535809u);r4=p;pc=t;goto out;}
L72fcc6:steps+=1;
{pc=LD(u32,4,r4,7535814u);r4+=40;goto out;}
L72fcc9:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7535817u);r4=p;}
r0=7785780u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7535829u,7535824u);r4=p;pc=t;goto out;}
L72fcd5:steps+=8;
r6=LD(u32,4,(36u+r5),7535829u);
r7=r1;
ST(u32,4,(4294967244u+r5),r7,7535834u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7535840u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7535841u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7535843u);r4=p;}
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7535850u,7535845u);r4=p;pc=t;goto out;}
L72fcea:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),7535853u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=((r0>>0)&65535u);
if(cf)goto L72fcfb;
L72fcf6:steps+=2;
r6=LD(u32,4,(4u+r6),7535862u);
goto L72fcfe;
L72fcfb:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L72fcfe:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7535870u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7535873u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,7535874u);r4=p;}
ST(u8,1,(4294967248u+r5),0u,7535876u);
{u32 t=7480975u,p=r4-4;ST(u32,4,p,7535885u,7535880u);r4=p;pc=t;goto out;}
L72fd0d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(0u+r6),7535888u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72fd1b;
L72fd15:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967248u+r5),1u,7535894u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L72fd1b:steps+=3;
r0=LD(u16,2,(0u+r6),7535899u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L72fd3d;
L72fd23:steps+=3;
r1=((r3>>0)&65535u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L72fd2c:steps+=3;
r0=((r0>>0)&65535u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L72fd3d;
L72fd33:steps+=4;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(0u+r6+(r7<<1)),7535924u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7535916u;goto out_flags;}goto L72fd2c;}
L72fd3d:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7535933u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7535934u);r4=p;}
r1=(4294967252u+r5);
{u32 t=7495436u,p=r4-4;ST(u32,4,p,7535943u,7535938u);r4=p;pc=t;goto out;}
L72fd47:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7535943u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7535943u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72fd5a;
L72fd4f:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7535951u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7535952u);r4=p;}
r1=(4294967252u+r5);
{u32 t=7493113u,p=r4-4;ST(u32,4,p,7535962u,7535957u);r4=p;pc=t;goto out;}
L72fd5a:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967252u+r5);
r1=r4;
ST(u32,4,(4294967240u+r5),r4,7535970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7535973u);r4=p;}
{u32 t=7495398u,p=r4-4;ST(u32,4,p,7535979u,7535974u);r4=p;pc=t;goto out;}
L72fd6b:steps+=13;
{u32 x=LD(u32,4,(4294967248u+r5),7535979u),p=r4-4;ST(u32,4,p,x,7535979u);r4=p;}
r1=LD(u32,4,(4294967244u+r5),7535982u);
{u32 x=LD(u32,4,(32u+r5),7535985u),p=r4-4;ST(u32,4,p,x,7535985u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),7535991u),p=r4-4;ST(u32,4,p,x,7535991u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7535994u),p=r4-4;ST(u32,4,p,x,7535994u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),7536002u),p=r4-4;ST(u32,4,p,x,7536002u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7536005u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7536005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7536006u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7536006u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7536007u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7536007u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7532630u,p=r4-4;ST(u32,4,p,7536013u,7536008u);r4=p;pc=t;goto out;}
L72fd8d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7536013u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7536015u);r4=p;}
r1=(4294967252u+r5);
{u32 t=7491681u,p=r4-4;ST(u32,4,p,7536025u,7536020u);r4=p;pc=t;goto out;}
L72fd99:steps+=2;
r0=LD(u32,4,(8u+r5),7536025u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7536033u,7536028u);r4=p;pc=t;goto out;}
L72fda1:steps+=1;
{pc=LD(u32,4,r4,7536033u);r4+=36;goto out;}
L72fddd:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536093u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),7536096u),p=r4-4;ST(u32,4,p,x,7536096u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7536104u,7536099u);r4=p;pc=t;goto out;}
L72fde8:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7536104u),p=r4-4;ST(u32,4,p,x,7536104u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7536112u,7536107u);r4=p;pc=t;goto out;}
L72fdf0:steps+=2;
{u32 x=LD(u32,4,(20u+r6),7536112u),p=r4-4;ST(u32,4,p,x,7536112u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7536120u,7536115u);r4=p;pc=t;goto out;}
L72fdf8:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7536120u),p=r4-4;ST(u32,4,p,x,7536120u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7536128u,7536123u);r4=p;pc=t;goto out;}
L72fe00:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7536131u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536132u);r4+=4;goto out;}
L72fe05:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536133u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),7536136u),p=r4-4;ST(u32,4,p,x,7536136u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7536144u,7536139u);r4=p;pc=t;goto out;}
L72fe10:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7536144u),p=r4-4;ST(u32,4,p,x,7536144u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7536152u,7536147u);r4=p;pc=t;goto out;}
L72fe18:steps+=4;
{u32 x=LD(u32,4,r4,7536152u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7536153u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7536154u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536155u);r4+=4;goto out;}
L72fe1c:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7536156u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536159u);r4=p;}
r6=r1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7536167u,7536162u);r4=p;pc=t;goto out;}
L72fe27:steps+=6;
r1=LD(u32,4,(8u+r5),7536167u);
ST(u32,4,(12u+r6),r0,7536170u);
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7536176u);r4=p;}
ST(u32,4,(16u+r6),r2,7536177u);
{u32 t=7480902u,p=r4-4;ST(u32,4,p,7536185u,7536180u);r4=p;pc=t;goto out;}
L72fe39:steps+=5;
r1=LD(u32,4,(0u+r0),7536185u);
ST(u32,4,(8u+r6),r1,7536187u);
{u32 x=LD(u32,4,(0u+r0),7536190u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7536190u);}
{u32 x=LD(u32,4,(8u+r5),7536193u),p=r4-4;ST(u32,4,p,x,7536193u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7536201u,7536196u);r4=p;pc=t;goto out;}
L72fe49:steps+=4;
{u32 x=LD(u32,4,r4,7536201u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7536202u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7536203u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7536204u);r4+=8;goto out;}
L72fe4f:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7536207u);r4=p;}
r5=r4;
{u32 x=LD(u8,1,(40u+r1),7536210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L72fe80;
L72fe58:steps+=3;
r1=LD(u32,4,(12u+r5),7536216u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L72fe80;
L72fe60:steps+=3;
r0=LD(u32,4,(16u+r5),7536224u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L72fe80;
L72fe68:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7536232u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L72fe80;
L72fe6e:steps+=5;
r0=(0u+r0+(r1<<1));
{i64 p=(i64)(i32)(r0)*(i64)(i32)(5u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(20u+r5),7536244u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(7965096u+(r0<<2));
goto L72fe85;
L72fe80:steps+=1;
r0=7965088u;
L72fe85:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7536261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7536263u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7536264u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7536266u),p=r4-4;ST(u32,4,p,x,7536266u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,7536274u,7536269u);r4=p;pc=t;goto out;}
L72fe92:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7536277u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7536278u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72fe99(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536281u:goto L72fe99;
case 7536302u:goto L72feae;
default:goto out_flags;}
L72fe99:steps+=6;
r0=LD(u32,4,(8u+r4),7536281u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536285u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7536288u);
ST(u32,4,(0u+r6),7966404u,7536291u);
{u32 t=7549491u,p=r4-4;ST(u32,4,p,7536302u,7536297u);r4=p;pc=t;goto out;}
L72feae:steps+=5;
ST(u32,4,(8u+r6),r0,7536302u);
ST(u32,4,(12u+r6),r2,7536305u);
r0=r6;
{u32 x=LD(u32,4,r4,7536310u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536311u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72fecc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536332u:goto L72fecc;
default:goto out_flags;}
L72fecc:steps+=2;
ST(u32,4,(0u+r1),7964460u,7536332u);
{pc=LD(u32,4,r4,7536338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72fed3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536339u:goto L72fed3;
case 7536364u:goto L72feec;
case 7536370u:goto L72fef2;
case 7536378u:goto L72fefa;
case 7536387u:goto L72ff03;
case 7536393u:goto L72ff09;
case 7536396u:goto L72ff0c;
case 7536412u:goto L72ff1c;
case 7536418u:goto L72ff22;
case 7536419u:goto L72ff23;
default:goto out_flags;}
L72fed3:steps+=7;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7536342u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7536343u),p=r4-4;ST(u32,4,p,x,7536343u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7536347u),p=r4-4;ST(u32,4,p,x,7536347u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7536351u),p=r4-4;ST(u32,4,p,x,7536351u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7536355u),p=r4-4;ST(u32,4,p,x,7536355u);r4=p;}
{u32 t=7549346u,p=r4-4;ST(u32,4,p,7536364u,7536359u);r4=p;pc=t;goto out;}
L72feec:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7536367u);r4+=20;goto out;}
L72fef2:steps+=3;
r1=LD(u32,4,(4u+r4),7536370u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L72ff03;
L72fefa:steps+=4;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r1),7536378u));
SAVE_REGS;SAVE_FLAGS;*X->eip=7536381u;if(X->exec(X->cpu,3,73014444032ull,17179869192ull,0ull)){X->fault=3;*X->steps=steps;return 7536381u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L72ff03:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r4),7536387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7536378u;goto out_flags;}goto L72fefa;}
L72ff09:steps+=1;
{pc=LD(u32,4,r4,7536393u);r4+=12;goto out;}
L72ff0c:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7536396u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536401u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7536404u);
if(zf)goto L72ff23;
L72ff1c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536412u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7536418u,7536413u);r4=p;pc=t;goto out;}
L72ff22:steps+=1;
{u32 x=LD(u32,4,r4,7536418u);r4+=4;r1=x;}
L72ff23:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7536421u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536422u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72ff29(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536425u:goto L72ff29;
default:goto out_flags;}
L72ff29:steps+=5;
r0=r1;
r1=LD(u32,4,(8u+r4),7536427u);
ST(u32,4,(4u+r0),r1,7536431u);
ST(u32,4,(0u+r0),7966424u,7536434u);
{pc=LD(u32,4,r4,7536440u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72ff3b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536443u:goto L72ff3b;
default:goto out_flags;}
L72ff3b:steps+=2;
ST(u32,4,(0u+r1),7964460u,7536443u);
{pc=LD(u32,4,r4,7536449u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72ff42(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536450u:goto L72ff42;
case 7536456u:goto L72ff48;
case 7536459u:goto L72ff4b;
case 7536475u:goto L72ff5b;
case 7536481u:goto L72ff61;
case 7536482u:goto L72ff62;
default:goto out_flags;}
L72ff42:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7536453u);r4+=12;goto out;}
L72ff48:steps+=1;
{pc=LD(u32,4,r4,7536456u);r4+=8;goto out;}
L72ff4b:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7536459u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536464u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7536467u);
if(zf)goto L72ff62;
L72ff5b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536475u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7536481u,7536476u);r4=p;pc=t;goto out;}
L72ff61:steps+=1;
{u32 x=LD(u32,4,r4,7536481u);r4+=4;r1=x;}
L72ff62:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7536484u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536485u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72ff68(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536488u:goto L72ff68;
case 7536509u:goto L72ff7d;
default:goto out_flags;}
L72ff68:steps+=6;
r0=LD(u32,4,(8u+r4),7536488u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536492u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7536495u);
ST(u32,4,(0u+r6),7966444u,7536498u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7536509u,7536504u);r4=p;pc=t;goto out;}
L72ff7d:steps+=5;
ST(u32,4,(8u+r6),r0,7536509u);
ST(u32,4,(12u+r6),r2,7536512u);
r0=r6;
{u32 x=LD(u32,4,r4,7536517u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536518u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72ff89(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536521u:goto L72ff89;
case 7536528u:goto L72ff90;
case 7536544u:goto L72ffa0;
case 7536550u:goto L72ffa6;
case 7536551u:goto L72ffa7;
default:goto out_flags;}
L72ff89:steps+=2;
ST(u32,4,(0u+r1),7964460u,7536521u);
{pc=LD(u32,4,r4,7536527u);r4+=4;goto out;}
L72ff90:steps+=5;
{u32 x=LD(u8,1,(4u+r4),7536528u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536533u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7536536u);
if(zf)goto L72ffa7;
L72ffa0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536544u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7536550u,7536545u);r4=p;pc=t;goto out;}
L72ffa6:steps+=1;
{u32 x=LD(u32,4,r4,7536550u);r4+=4;r1=x;}
L72ffa7:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7536553u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536554u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72ffcc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536588u:goto L72ffcc;
case 7536609u:goto L72ffe1;
default:goto out_flags;}
L72ffcc:steps+=6;
r0=LD(u32,4,(8u+r4),7536588u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536592u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,7536595u);
ST(u32,4,(0u+r6),7966460u,7536598u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7536609u,7536604u);r4=p;pc=t;goto out;}
L72ffe1:steps+=5;
ST(u32,4,(8u+r6),r0,7536609u);
ST(u32,4,(12u+r6),r2,7536612u);
r0=r6;
{u32 x=LD(u32,4,r4,7536617u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536618u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f72ffed(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536621u:goto L72ffed;
case 7536628u:goto L72fff4;
case 7536640u:goto L730000;
case 7536642u:goto L730002;
case 7536644u:goto L730004;
case 7536650u:goto L73000a;
case 7536651u:goto L73000b;
default:goto out_flags;}
L72ffed:steps+=2;
ST(u32,4,(0u+r1),7964460u,7536621u);
{pc=LD(u32,4,r4,7536627u);r4+=4;goto out;}
L72fff4:steps+=4;
{u32 x=LD(u8,1,(4u+r4),7536628u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536633u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,7536636u);
goto L730002;
L730000:steps+=1;
if(!sf)goto L730002;
L730002:steps+=1;
if(zf)goto L73000b;
L730004:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536644u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7536650u,7536645u);r4=p;pc=t;goto out;}
L73000a:steps+=1;
{u32 x=LD(u32,4,r4,7536650u);r4+=4;r1=x;}
L73000b:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7536653u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536654u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730021(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536673u:goto L730021;
default:goto out_flags;}
L730021:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7536675u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730026(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536678u:goto L730026;
case 7536692u:goto L730034;
default:goto out_flags;}
L730026:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536678u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7966476u,7536681u);
{u32 t=7536093u,p=r4-4;ST(u32,4,p,7536692u,7536687u);r4=p;pc=t;goto out;}
L730034:steps+=3;
ST(u32,4,(0u+r6),7964460u,7536692u);
{u32 x=LD(u32,4,r4,7536698u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73003c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536700u:goto L73003c;
default:goto out_flags;}
L73003c:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r1),7536700u)))<<0)&255u);
{pc=LD(u32,4,r4,7536703u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536704u:goto L730040;
default:goto out_flags;}
L730040:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(13u+r1),7536704u)))<<0)&255u);
{pc=LD(u32,4,r4,7536707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730044(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536708u:goto L730044;
case 7536712u:goto L730048;
case 7536724u:goto L730054;
default:goto out_flags;}
L730044:steps+=2;
r0=LD(u32,4,(28u+r1),7536708u);
{pc=LD(u32,4,r4,7536711u);r4+=4;goto out;}
L730048:steps+=4;
r1=LD(u32,4,(32u+r1),7536712u);
r0=LD(u32,4,(4u+r4),7536715u);
ST(u32,4,(0u+r0),r1,7536719u);
{pc=LD(u32,4,r4,7536721u);r4+=8;goto out;}
L730054:steps+=4;
r1=LD(u32,4,(36u+r1),7536724u);
r0=LD(u32,4,(4u+r4),7536727u);
ST(u32,4,(0u+r0),r1,7536731u);
{pc=LD(u32,4,r4,7536733u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536736u:goto L730060;
case 7536738u:goto L730062;
case 7536741u:goto L730065;
case 7536745u:goto L730069;
case 7536751u:goto L73006f;
case 7536754u:goto L730072;
case 7536756u:goto L730074;
case 7536761u:goto L730079;
case 7536765u:goto L73007d;
case 7536771u:goto L730083;
case 7536788u:goto L730094;
default:goto out_flags;}
L730060:steps+=2;
r0=LD(u32,4,(8u+r4),7536736u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536740u);r4=p;}
goto L730065;
L730062:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536740u);r4=p;}
L730065:steps+=1;
{u32 x=LD(u32,4,(8u+r4),7536741u),p=r4-4;ST(u32,4,p,x,7536741u);r4=p;}
L730069:steps+=3;
r6=r1;
ST(u32,4,(4u+r6),r0,7536747u);
ST(u32,4,(0u+r6),7966520u,7536750u);
goto L730074;
L73006f:steps+=4;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,7536751u);r4=p;}
{u32 x=LD(u8,1,(1719861369u+r7),7536752u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(0u+r0),7536758u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7536758u);}
{u32 t=7536156u,p=r4-4;ST(u32,4,p,7536765u,7536760u);r4=p;pc=t;goto out;}
L730072:steps+=1;
if(!sf)goto L730074;
L730074:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7536756u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7536756u);}
{u32 t=7536156u,p=r4-4;ST(u32,4,p,7536765u,7536760u);r4=p;pc=t;goto out;}
L730079:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7536761u;if(X->exec(X->cpu,99,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7536761u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7536762u;if(X->exec(X->cpu,47,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7536762u;}LOAD_REGS;LOAD_FLAGS;
{pc=7536763u;goto out_flags;}
L73007d:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7536767u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536768u);r4+=12;goto out;}
L730083:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536771u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),7536774u),p=r4-4;ST(u32,4,p,x,7536774u);r4=p;}
ST(u32,4,(0u+r6),7966520u,7536777u);
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7536788u,7536783u);r4=p;pc=t;goto out;}
L730094:steps+=4;
{u32 x=LD(u32,4,r4,7536788u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),7964460u,7536789u);
{u32 x=LD(u32,4,r4,7536795u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73009d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536797u:goto L73009d;
case 7536805u:goto L7300a5;
case 7536812u:goto L7300ac;
case 7536818u:goto L7300b2;
case 7536819u:goto L7300b3;
default:goto out_flags;}
L73009d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536797u);r4=p;}
r6=r1;
{u32 t=7536771u,p=r4-4;ST(u32,4,p,7536805u,7536800u);r4=p;pc=t;goto out;}
L7300a5:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7536805u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7300b3;
L7300ac:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536812u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7536818u,7536813u);r4=p;pc=t;goto out;}
L7300b2:steps+=1;
{u32 x=LD(u32,4,r4,7536818u);r4+=4;r1=x;}
L7300b3:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7536821u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536822u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7300b9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536825u:goto L7300b9;
case 7536833u:goto L7300c1;
case 7536840u:goto L7300c8;
case 7536846u:goto L7300ce;
case 7536847u:goto L7300cf;
case 7536853u:goto L7300d5;
case 7536858u:goto L7300da;
case 7536866u:goto L7300e2;
case 7536878u:goto L7300ee;
case 7536889u:goto L7300f9;
case 7536895u:goto L7300ff;
default:goto out_flags;}
L7300b9:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536825u);r4=p;}
r6=r1;
{u32 t=7536678u,p=r4-4;ST(u32,4,p,7536833u,7536828u);r4=p;pc=t;goto out;}
L7300c1:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7536833u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7300cf;
L7300c8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536840u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7536846u,7536841u);r4=p;pc=t;goto out;}
L7300ce:steps+=1;
{u32 x=LD(u32,4,r4,7536846u);r4+=4;r1=x;}
L7300cf:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7536849u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7536850u);r4+=8;goto out;}
L7300d5:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7536853u);r4=p;}
r5=r4;
goto L7300f9;
L7300da:steps+=2;
r1=(24u+r5);
{u32 t=4972272u,p=r4-4;ST(u32,4,p,7536866u,7536861u);r4=p;pc=t;goto out;}
L7300e2:steps+=4;
r0=LD(u8,1,(0u+r0),7536866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7536869u);r4=p;}
r1=(12u+r5);
{u32 t=5614688u,p=r4-4;ST(u32,4,p,7536878u,7536873u);r4=p;pc=t;goto out;}
L7300ee:steps+=3;
{u32 x=LD(u32,4,(32u+r5),7536878u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,7536878u);}
r1=(24u+r5);
{u32 t=4972448u,p=r4-4;ST(u32,4,p,7536889u,7536884u);r4=p;pc=t;goto out;}
L7300f9:steps+=2;
{u32 x=LD(u32,4,(32u+r5),7536889u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7536858u;goto out_flags;}goto L7300da;}
L7300ff:steps+=12;
r0=LD(u32,4,(8u+r5),7536895u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7536899u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7536905u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7536905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7536906u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7536906u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7536907u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7536907u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7536908u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7536909u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7536910u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7536911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7536912u:goto L730110;
case 7536921u:goto L730119;
case 7536932u:goto L730124;
case 7536937u:goto L730129;
case 7536954u:goto L73013a;
case 7536966u:goto L730146;
case 7536976u:goto L730150;
case 7536989u:goto L73015d;
case 7537018u:goto L73017a;
case 7537030u:goto L730186;
case 7537035u:goto L73018b;
case 7537038u:goto L73018e;
case 7537047u:goto L730197;
case 7537064u:goto L7301a8;
case 7537067u:goto L7301ab;
case 7537076u:goto L7301b4;
case 7537093u:goto L7301c5;
case 7537096u:goto L7301c8;
case 7537105u:goto L7301d1;
case 7537133u:goto L7301ed;
case 7537138u:goto L7301f2;
case 7537141u:goto L7301f5;
case 7537151u:goto L7301ff;
case 7537156u:goto L730204;
case 7537160u:goto L730208;
case 7537186u:goto L730222;
case 7537212u:goto L73023c;
case 7537217u:goto L730241;
case 7537220u:goto L730244;
case 7537228u:goto L73024c;
case 7537237u:goto L730255;
default:goto out_flags;}
L730110:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7536912u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(28u+r5),7536915u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L730129;
L730119:steps+=3;
{u32 x=LD(u32,4,(24u+r5),7536921u),p=r4-4;ST(u32,4,p,x,7536921u);r4=p;}
r1=(12u+r5);
{u32 t=5614688u,p=r4-4;ST(u32,4,p,7536932u,7536927u);r4=p;pc=t;goto out;}
L730124:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7536932u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r5),z,7536932u);}
if(!zf){if(steps>=X->end){pc=7536921u;goto out_flags;}goto L730119;}
L730129:steps+=12;
r0=LD(u32,4,(8u+r5),7536937u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7536940u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7536941u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7536947u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7536947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7536948u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7536948u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7536949u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7536949u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7536950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7536951u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7536952u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7536953u);r4+=4;goto out;}
L73013a:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7536954u);r4=p;}
r0=7785817u;
{u32 t=7603987u,p=r4-4;ST(u32,4,p,7536966u,7536961u);r4=p;pc=t;goto out;}
L730146:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,7536968u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7536976u,7536971u);r4=p;pc=t;goto out;}
L730150:steps+=4;
r3=(44u+r6);
ST(u32,4,(0u+r3),r0,7536979u);
ST(u32,4,(4u+r3),r2,7536981u);
{u32 t=7573838u,p=r4-4;ST(u32,4,p,7536989u,7536984u);r4=p;pc=t;goto out;}
L73015d:steps+=11;
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7536993u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7536994u);r4=p;}
ST(u32,4,(8u+r6),r0,7536995u);
ST(u32,4,(16u+r6),r0,7536998u);
ST(u32,4,(20u+r6),r0,7537001u);
ST(u32,4,(24u+r6),r0,7537004u);
{u32 x=LD(u32,4,(28u+r7),7537007u),p=r4-4;ST(u32,4,p,x,7537007u);r4=p;}
ST(u32,4,(4294967292u+r5),r0,7537010u);
{u32 t=5625472u,p=r4-4;ST(u32,4,p,7537018u,7537013u);r4=p;pc=t;goto out;}
L73017a:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(40u+r6),7537021u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7537025u);
if(zf)goto L73018b;
L730186:steps+=2;
r0=LD(u32,4,(12u+r7),7537030u);
goto L73018e;
L73018b:steps+=1;
r0=LD(u32,4,(16u+r7),7537035u);
L73018e:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7537038u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7537039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537041u);r4=p;}
{u32 t=5625472u,p=r4-4;ST(u32,4,p,7537047u,7537042u);r4=p;pc=t;goto out;}
L730197:steps+=5;
ST(u32,4,(16u+r6),r0,7537047u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(46u+r7),7537053u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=8037897u;
if(!(cf|zf))goto L7301ab;
L7301a8:steps+=1;
r0=LD(u32,4,(32u+r7),7537064u);
L7301ab:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7537067u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7537068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537070u);r4=p;}
{u32 t=5625472u,p=r4-4;ST(u32,4,p,7537076u,7537071u);r4=p;pc=t;goto out;}
L7301b4:steps+=5;
ST(u32,4,(20u+r6),r0,7537076u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(47u+r7),7537082u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=8095968u;
if(!(cf|zf))goto L7301c8;
L7301c5:steps+=1;
r0=LD(u32,4,(36u+r7),7537093u);
L7301c8:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7537096u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7537097u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537099u);r4=p;}
{u32 t=5625472u,p=r4-4;ST(u32,4,p,7537105u,7537100u);r4=p;pc=t;goto out;}
L7301d1:steps+=10;
ST(u32,4,(24u+r6),r0,7537105u);
r0=LD(u32,4,(20u+r7),7537108u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7537111u)))<<0)&255u);
ST(u8,1,(12u+r6),((r0>>0)&255u),7537113u);
r0=LD(u32,4,(24u+r7),7537116u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7537119u)))<<0)&255u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(40u+r6),7537124u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(13u+r6),((r0>>0)&255u),7537128u);
if(zf)goto L7301f2;
L7301ed:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r7),7537133u)))<<0)&255u);
goto L7301f5;
L7301f2:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(41u+r7),7537138u)))<<0)&255u);
L7301f5:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r6),r0,7537146u);
if((sf^of))goto L730204;
L7301ff:steps+=2;
{u32 x=r0,y=(127u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L730208;
L730204:steps+=1;
{u32 x=LD(u32,4,(28u+r6),7537156u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,7537156u);}
L730208:steps+=10;
r0=(u32)(i32)(i8)(LD(u8,1,(46u+r7),7537160u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537164u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(42u+r7),7537165u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537169u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(43u+r7),7537170u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537174u);r4=p;}
r0=(32u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537178u);r4=p;}
r1=r6;
{u32 t=7536207u,p=r4-4;ST(u32,4,p,7537186u,7537181u);r4=p;pc=t;goto out;}
L730222:steps+=10;
r0=(u32)(i32)(i8)(LD(u8,1,(47u+r7),7537186u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537190u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(44u+r7),7537191u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537195u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(45u+r7),7537196u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537200u);r4=p;}
r0=(36u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537204u);r4=p;}
r1=r6;
{u32 t=7536207u,p=r4-4;ST(u32,4,p,7537212u,7537207u);r4=p;pc=t;goto out;}
L73023c:steps+=1;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7537217u,7537212u);r4=p;pc=t;goto out;}
L730241:steps+=1;
{pc=LD(u32,4,r4,7537217u);r4+=8;goto out;}
L730244:steps+=2;
r1=LD(u32,4,(4294967276u+r5),7537220u);
{u32 t=7536093u,p=r4-4;ST(u32,4,p,7537228u,7537223u);r4=p;pc=t;goto out;}
L73024c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7537228u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7537230u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7537237u,7537232u);r4=p;pc=t;goto out;}
L730255:steps+=1;
X->fpc=7537237u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7537248u:goto L730260;
case 7537260u:goto L73026c;
case 7537295u:goto L73028f;
case 7537302u:goto L730296;
default:goto out_flags;}
L730260:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7537248u);r4=p;}
r0=7785852u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7537260u,7537255u);r4=p;pc=t;goto out;}
L73026c:steps+=10;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,7537262u);
r0=LD(u32,4,(12u+r5),7537265u);
ST(u32,4,(4u+r6),r0,7537268u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r5),7537271u)))<<0)&255u);
{u32 x=LD(u32,4,(8u+r5),7537274u),p=r4-4;ST(u32,4,p,x,7537274u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7537277u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7537277u);}
ST(u32,4,(0u+r6),7966476u,7537281u);
ST(u8,1,(40u+r6),((r0>>0)&255u),7537287u);
{u32 t=7536954u,p=r4-4;ST(u32,4,p,7537295u,7537290u);r4=p;pc=t;goto out;}
L73028f:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7537302u,7537297u);r4=p;pc=t;goto out;}
L730296:steps+=1;
{pc=LD(u32,4,r4,7537302u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730299(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7537305u:goto L730299;
case 7537323u:goto L7302ab;
default:goto out_flags;}
L730299:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7537305u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7537306u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7537308u),p=r4-4;ST(u32,4,p,x,7537308u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r4),7537314u),p=r4-4;ST(u32,4,p,x,7537314u);r4=p;}
{u32 t=7537248u,p=r4-4;ST(u32,4,p,7537323u,7537318u);r4=p;pc=t;goto out;}
L7302ab:steps+=4;
ST(u32,4,(0u+r6),7966532u,7537323u);
r0=r6;
{u32 x=LD(u32,4,r4,7537331u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7537332u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7302b7(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7537335u:goto L7302b7;
default:goto out_flags;}
L7302b7:steps+=2;
ST(u32,4,(0u+r1),7966532u,7537335u);
{pc=7536678u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7302c2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7537346u:goto L7302c2;
case 7537360u:goto L7302d0;
case 7537367u:goto L7302d7;
case 7537373u:goto L7302dd;
case 7537374u:goto L7302de;
default:goto out_flags;}
L7302c2:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7537346u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7966532u,7537349u);
{u32 t=7536678u,p=r4-4;ST(u32,4,p,7537360u,7537355u);r4=p;pc=t;goto out;}
L7302d0:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7537360u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7302de;
L7302d7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7537367u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7537373u,7537368u);r4=p;pc=t;goto out;}
L7302dd:steps+=1;
{u32 x=LD(u32,4,r4,7537373u);r4+=4;r1=x;}
L7302de:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7537376u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7537377u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7302e4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7537380u:goto L7302e4;
case 7537398u:goto L7302f6;
default:goto out_flags;}
L7302e4:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7537380u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7537381u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7537383u),p=r4-4;ST(u32,4,p,x,7537383u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r4),7537389u),p=r4-4;ST(u32,4,p,x,7537389u);r4=p;}
{u32 t=7537248u,p=r4-4;ST(u32,4,p,7537398u,7537393u);r4=p;pc=t;goto out;}
L7302f6:steps+=4;
ST(u32,4,(0u+r6),7966576u,7537398u);
r0=r6;
{u32 x=LD(u32,4,r4,7537406u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7537407u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730302(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7537410u:goto L730302;
default:goto out_flags;}
L730302:steps+=2;
ST(u32,4,(0u+r1),7966576u,7537410u);
{pc=7536678u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73030d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7537421u:goto L73030d;
case 7537435u:goto L73031b;
case 7537442u:goto L730322;
case 7537448u:goto L730328;
case 7537449u:goto L730329;
case 7537455u:goto L73032f;
case 7537471u:goto L73033f;
case 7537478u:goto L730346;
case 7537494u:goto L730356;
case 7537501u:goto L73035d;
case 7537517u:goto L73036d;
case 7537524u:goto L730374;
case 7537540u:goto L730384;
default:goto out_flags;}
L73030d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7537421u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7966576u,7537424u);
{u32 t=7536678u,p=r4-4;ST(u32,4,p,7537435u,7537430u);r4=p;pc=t;goto out;}
L73031b:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7537435u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730329;
L730322:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7537442u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7537448u,7537443u);r4=p;pc=t;goto out;}
L730328:steps+=1;
{u32 x=LD(u32,4,r4,7537448u);r4+=4;r1=x;}
L730329:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7537451u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7537452u);r4+=8;goto out;}
L73032f:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7537455u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7537458u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7537459u),p=r4-4;ST(u32,4,p,x,7537459u);r4=p;}
r0=LD(u32,4,(0u+r1),7537462u);
{u32 x=LD(u32,4,(4294967292u+r5),7537464u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7537464u);}
{u32 t=LD(u32,4,(12u+r0),7537468u),p=r4-4;ST(u32,4,p,7537471u,7537468u);r4=p;pc=t;goto out;}
L73033f:steps+=3;
r0=LD(u32,4,(8u+r5),7537471u);
r4=r5;r5=LD(u32,4,r4,7537474u);r4+=4;
{pc=LD(u32,4,r4,7537475u);r4+=8;goto out;}
L730346:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7537478u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7537481u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7537482u),p=r4-4;ST(u32,4,p,x,7537482u);r4=p;}
r0=LD(u32,4,(0u+r1),7537485u);
{u32 x=LD(u32,4,(4294967292u+r5),7537487u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7537487u);}
{u32 t=LD(u32,4,(16u+r0),7537491u),p=r4-4;ST(u32,4,p,7537494u,7537491u);r4=p;pc=t;goto out;}
L730356:steps+=3;
r0=LD(u32,4,(8u+r5),7537494u);
r4=r5;r5=LD(u32,4,r4,7537497u);r4+=4;
{pc=LD(u32,4,r4,7537498u);r4+=8;goto out;}
L73035d:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7537501u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7537504u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7537505u),p=r4-4;ST(u32,4,p,x,7537505u);r4=p;}
r0=LD(u32,4,(0u+r1),7537508u);
{u32 x=LD(u32,4,(4294967292u+r5),7537510u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7537510u);}
{u32 t=LD(u32,4,(20u+r0),7537514u),p=r4-4;ST(u32,4,p,7537517u,7537514u);r4=p;pc=t;goto out;}
L73036d:steps+=3;
r0=LD(u32,4,(8u+r5),7537517u);
r4=r5;r5=LD(u32,4,r4,7537520u);r4+=4;
{pc=LD(u32,4,r4,7537521u);r4+=8;goto out;}
L730374:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7537524u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7537527u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7537528u),p=r4-4;ST(u32,4,p,x,7537528u);r4=p;}
r0=LD(u32,4,(0u+r1),7537531u);
{u32 x=LD(u32,4,(4294967292u+r5),7537533u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7537533u);}
{u32 t=LD(u32,4,(24u+r0),7537537u),p=r4-4;ST(u32,4,p,7537540u,7537537u);r4=p;pc=t;goto out;}
L730384:steps+=3;
r0=LD(u32,4,(8u+r5),7537540u);
r4=r5;r5=LD(u32,4,r4,7537543u);r4+=4;
{pc=LD(u32,4,r4,7537544u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73038b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7537547u:goto L73038b;
case 7537566u:goto L73039e;
case 7537573u:goto L7303a5;
case 7537585u:goto L7303b1;
case 7537627u:goto L7303db;
case 7537637u:goto L7303e5;
case 7537645u:goto L7303ed;
case 7537654u:goto L7303f6;
case 7537660u:goto L7303fc;
case 7537664u:goto L730400;
case 7537673u:goto L730409;
case 7537694u:goto L73041e;
case 7537701u:goto L730425;
case 7537718u:goto L730436;
case 7537727u:goto L73043f;
case 7537739u:goto L73044b;
case 7537752u:goto L730458;
case 7537760u:goto L730460;
case 7537767u:goto L730467;
case 7537783u:goto L730477;
case 7537786u:goto L73047a;
case 7537807u:goto L73048f;
case 7537815u:goto L730497;
case 7537818u:goto L73049a;
case 7537830u:goto L7304a6;
case 7537862u:goto L7304c6;
case 7537879u:goto L7304d7;
case 7537888u:goto L7304e0;
case 7537898u:goto L7304ea;
case 7537909u:goto L7304f5;
case 7537916u:goto L7304fc;
case 7537932u:goto L73050c;
case 7537939u:goto L730513;
case 7537957u:goto L730525;
case 7537965u:goto L73052d;
case 7537969u:goto L730531;
case 7537979u:goto L73053b;
case 7537986u:goto L730542;
case 7537989u:goto L730545;
case 7538008u:goto L730558;
case 7538015u:goto L73055f;
case 7538034u:goto L730572;
case 7538041u:goto L730579;
case 7538060u:goto L73058c;
default:goto out_flags;}
L73038b:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7537547u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7537550u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7537551u),p=r4-4;ST(u32,4,p,x,7537551u);r4=p;}
r1=LD(u32,4,(8u+r5),7537554u);
{u32 x=LD(u32,4,(4294967292u+r5),7537557u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7537557u);}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7537566u,7537561u);r4=p;pc=t;goto out;}
L73039e:steps+=3;
r0=LD(u32,4,(8u+r5),7537566u);
r4=r5;r5=LD(u32,4,r4,7537569u);r4+=4;
{pc=LD(u32,4,r4,7537570u);r4+=24;goto out;}
L7303a5:steps+=3;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7537573u);r4=p;}
r0=7785887u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7537585u,7537580u);r4=p;pc=t;goto out;}
L7303b1:steps+=14;
r0=LD(u32,4,(8u+r5),7537585u);
r6=7966096u;
r7=(4294967272u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7537596u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7537596u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7537597u;if(X->exec(X->cpu,60,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 7537597u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967228u+r5),r0,7537598u);
r0=LD(u32,4,(32u+r5),7537601u);
r3=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7537608u);r4=p;}
r1=(4294967244u+r5);
ST(u32,4,(4294967240u+r5),r0,7537612u);
ST(u32,4,(4294967268u+r5),15u,7537615u);
{u32 t=4201792u,p=r4-4;ST(u32,4,p,7537627u,7537622u);r4=p;pc=t;goto out;}
L7303db:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r5),7537627u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,7537632u);
if(!zf)goto L7303ed;
L7303e5:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r5),7537637u)))<<0)&255u);
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),7537640u);
goto L7303f6;
L7303ed:steps+=3;
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),7537645u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r5),7537648u)))<<0)&255u);
ST(u8,1,(4294967275u+r5),((r0>>0)&255u),7537651u);
L7303f6:steps+=4;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7537654u);r4=p;}
{u32 x=LD(u32,4,r4,7537656u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7537657u);r4=p;}
goto L730400;
L7303fc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7537662u);r4=p;}
L730400:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7537664u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7537673u,7537668u);r4=p;pc=t;goto out;}
L730409:steps+=7;
r0=LD(u32,4,(4294967264u+r5),7537673u);
r7=LD(u32,4,(8u+r3),7537676u);
ST(u32,4,(4294967236u+r5),r0,7537679u);
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537685u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7537694u,7537689u);r4=p;pc=t;goto out;}
L73041e:steps+=2;
r1=r0;
{u32 t=4972272u,p=r4-4;ST(u32,4,p,7537701u,7537696u);r4=p;pc=t;goto out;}
L730425:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7537701u);r4=p;}
{u32 x=LD(u32,4,(4294967240u+r5),7537702u),p=r4-4;ST(u32,4,p,x,7537702u);r4=p;}
r1=(4294967272u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7537708u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),7537709u),p=r4-4;ST(u32,4,p,x,7537709u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537712u);r4=p;}
{u32 t=7597386u,p=r4-4;ST(u32,4,p,7537718u,7537713u);r4=p;pc=t;goto out;}
L730436:steps+=4;
r7=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7537660u;goto out_flags;}goto L7303fc;}
L73043f:steps+=4;
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537730u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7537739u,7537734u);r4=p;pc=t;goto out;}
L73044b:steps+=5;
r1=LD(u32,4,(0u+r0),7537739u);
ST(u32,4,(4294967232u+r5),r1,7537741u);
r0=LD(u32,4,(4u+r0),7537744u);
ST(u32,4,(4294967236u+r5),r0,7537747u);
goto L730477;
L730458:steps+=2;
r1=(4294967232u+r5);
{u32 t=4972448u,p=r4-4;ST(u32,4,p,7537760u,7537755u);r4=p;pc=t;goto out;}
L730460:steps+=2;
r1=r0;
{u32 t=4972272u,p=r4-4;ST(u32,4,p,7537767u,7537762u);r4=p;pc=t;goto out;}
L730467:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7537767u)))<<0)&255u);
ST(u8,1,(4294967240u+r5),((r0>>0)&255u),7537769u);
{u32 x=LD(u32,4,(4294967240u+r5),7537772u),p=r4-4;ST(u32,4,p,x,7537772u);r4=p;}
r1=(12u+r5);
{u32 t=5614688u,p=r4-4;ST(u32,4,p,7537783u,7537778u);r4=p;pc=t;goto out;}
L730477:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7537752u;goto out_flags;}goto L730458;}
L73047a:steps+=9;
r7=LD(u32,4,(4294967228u+r5),7537786u);
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7537792u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7537792u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7537793u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7537793u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7537794u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7537796u);r4=p;}
r1=(4294967244u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7537801u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7537801u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7537807u,7537802u);r4=p;pc=t;goto out;}
L73048f:steps+=2;
r0=LD(u32,4,(4294967228u+r5),7537807u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7537815u,7537810u);r4=p;pc=t;goto out;}
L730497:steps+=1;
{pc=LD(u32,4,r4,7537815u);r4+=40;goto out;}
L73049a:steps+=3;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,7537818u);r4=p;}
r0=7785949u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7537830u,7537825u);r4=p;pc=t;goto out;}
L7304a6:steps+=10;
r6=LD(u32,4,(8u+r5),7537830u);
r7=LD(u32,4,(12u+r5),7537833u);
r3=LD(u32,4,(16u+r5),7537836u);
{u32 x=LD(u32,4,(4294967268u+r5),7537839u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7537839u);}
ST(u32,4,(4294967280u+r5),r1,7537843u);
r1=r6;
ST(u32,4,(4294967264u+r5),r6,7537848u);
ST(u32,4,(4294967276u+r5),r7,7537851u);
ST(u32,4,(4294967272u+r5),r3,7537854u);
{u32 t=4201072u,p=r4-4;ST(u32,4,p,7537862u,7537857u);r4=p;pc=t;goto out;}
L7304c6:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7537862u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7537862u);}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),1u,7537870u);
if(zf)goto L730531;
L7304d7:steps+=3;
r1=LD(u32,4,(4294967280u+r5),7537879u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7537885u);
L7304e0:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7537888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537890u);r4=p;}
r1=r6;
{u32 t=5778208u,p=r4-4;ST(u32,4,p,7537898u,7537893u);r4=p;pc=t;goto out;}
L7304ea:steps+=4;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537901u);r4=p;}
r1=r6;
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7537909u,7537904u);r4=p;pc=t;goto out;}
L7304f5:steps+=2;
r1=r0;
{u32 t=4972272u,p=r4-4;ST(u32,4,p,7537916u,7537911u);r4=p;pc=t;goto out;}
L7304fc:steps+=6;
r7=LD(u32,4,(20u+r6),7537916u);
r3=r0;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537924u);r4=p;}
r1=r6;
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7537932u,7537927u);r4=p;pc=t;goto out;}
L73050c:steps+=2;
r1=r0;
{u32 t=4972272u,p=r4-4;ST(u32,4,p,7537939u,7537934u);r4=p;pc=t;goto out;}
L730513:steps+=7;
{u32 x=LD(u32,4,(4294967280u+r5),7537939u),p=r4-4;ST(u32,4,p,x,7537939u);r4=p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7537944u),p=r4-4;ST(u32,4,p,x,7537944u);r4=p;}
{u32 x=LD(u32,4,(4294967276u+r5),7537947u),p=r4-4;ST(u32,4,p,x,7537947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7537950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537951u);r4=p;}
{u32 t=7550299u,p=r4-4;ST(u32,4,p,7537957u,7537952u);r4=p;pc=t;goto out;}
L730525:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),7537960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L730531;
L73052d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7537888u;goto out_flags;}goto L7304e0;}
L730531:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7537969u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7537971u);r4=p;}
r1=r6;
{u32 t=5778208u,p=r4-4;ST(u32,4,p,7537979u,7537974u);r4=p;pc=t;goto out;}
L73053b:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7537986u,7537981u);r4=p;pc=t;goto out;}
L730542:steps+=1;
{pc=LD(u32,4,r4,7537986u);r4+=16;goto out;}
L730545:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7537989u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7537992u);r4=p;}
{u32 x=LD(u32,4,(8u+r1),7537993u),p=r4-4;ST(u32,4,p,x,7537993u);r4=p;}
r1=LD(u32,4,(8u+r5),7537996u);
{u32 x=LD(u32,4,(4294967292u+r5),7537999u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7537999u);}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7538008u,7538003u);r4=p;pc=t;goto out;}
L730558:steps+=3;
r0=LD(u32,4,(8u+r5),7538008u);
r4=r5;r5=LD(u32,4,r4,7538011u);r4+=4;
{pc=LD(u32,4,r4,7538012u);r4+=8;goto out;}
L73055f:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7538015u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7538018u);r4=p;}
{u32 x=LD(u32,4,(16u+r1),7538019u),p=r4-4;ST(u32,4,p,x,7538019u);r4=p;}
r1=LD(u32,4,(8u+r5),7538022u);
{u32 x=LD(u32,4,(4294967292u+r5),7538025u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7538025u);}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7538034u,7538029u);r4=p;pc=t;goto out;}
L730572:steps+=3;
r0=LD(u32,4,(8u+r5),7538034u);
r4=r5;r5=LD(u32,4,r4,7538037u);r4+=4;
{pc=LD(u32,4,r4,7538038u);r4+=8;goto out;}
L730579:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7538041u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7538044u);r4=p;}
{u32 x=LD(u32,4,(20u+r1),7538045u),p=r4-4;ST(u32,4,p,x,7538045u);r4=p;}
r1=LD(u32,4,(8u+r5),7538048u);
{u32 x=LD(u32,4,(4294967292u+r5),7538051u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7538051u);}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7538060u,7538055u);r4=p;pc=t;goto out;}
L73058c:steps+=3;
r0=LD(u32,4,(8u+r5),7538060u);
r4=r5;r5=LD(u32,4,r4,7538063u);r4+=4;
{pc=LD(u32,4,r4,7538064u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730593(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7538067u:goto L730593;
case 7538086u:goto L7305a6;
default:goto out_flags;}
L730593:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7538067u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7538070u);r4=p;}
{u32 x=LD(u32,4,(24u+r1),7538071u),p=r4-4;ST(u32,4,p,x,7538071u);r4=p;}
r1=LD(u32,4,(8u+r5),7538074u);
{u32 x=LD(u32,4,(4294967292u+r5),7538077u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7538077u);}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7538086u,7538081u);r4=p;pc=t;goto out;}
L7305a6:steps+=3;
r0=LD(u32,4,(8u+r5),7538086u);
r4=r5;r5=LD(u32,4,r4,7538089u);r4+=4;
{pc=LD(u32,4,r4,7538090u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7305ad(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7538093u:goto L7305ad;
case 7538105u:goto L7305b9;
case 7538145u:goto L7305e1;
case 7538150u:goto L7305e6;
case 7538167u:goto L7305f7;
case 7538174u:goto L7305fe;
default:goto out_flags;}
L7305ad:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7538093u);r4=p;}
r0=7785987u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7538105u,7538100u);r4=p;pc=t;goto out;}
L7305b9:steps+=9;
r0=LD(u32,4,(8u+r5),7538105u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7538110u);
ST(u32,4,(4u+r6),r0,7538116u);
{u32 x=LD(u32,4,(4294967292u+r5),7538119u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7538119u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7538123u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7966404u,7538134u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7538145u,7538140u);r4=p;pc=t;goto out;}
L7305e1:steps+=1;
{u32 t=7549491u,p=r4-4;ST(u32,4,p,7538150u,7538145u);r4=p;pc=t;goto out;}
L7305e6:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7538156u);
ST(u32,4,(12u+r6),r2,7538159u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7538167u,7538162u);r4=p;pc=t;goto out;}
L7305f7:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7538174u,7538169u);r4=p;pc=t;goto out;}
L7305fe:steps+=1;
{pc=LD(u32,4,r4,7538174u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730601(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7538177u:goto L730601;
case 7538189u:goto L73060d;
case 7538229u:goto L730635;
case 7538240u:goto L730640;
case 7538247u:goto L730647;
default:goto out_flags;}
L730601:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7538177u);r4=p;}
r0=7786038u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7538189u,7538184u);r4=p;pc=t;goto out;}
L73060d:steps+=9;
r0=LD(u32,4,(8u+r5),7538189u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7538194u);
ST(u32,4,(4u+r6),r0,7538200u);
{u32 x=LD(u32,4,(4294967292u+r5),7538203u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7538203u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7538207u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7966424u,7538218u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7538229u,7538224u);r4=p;pc=t;goto out;}
L730635:steps+=2;
r1=(4294967164u+r5);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7538240u,7538235u);r4=p;pc=t;goto out;}
L730640:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7538247u,7538242u);r4=p;pc=t;goto out;}
L730647:steps+=1;
{pc=LD(u32,4,r4,7538247u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73064a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7538250u:goto L73064a;
case 7538262u:goto L730656;
case 7538302u:goto L73067e;
case 7538307u:goto L730683;
case 7538324u:goto L730694;
case 7538331u:goto L73069b;
default:goto out_flags;}
L73064a:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7538250u);r4=p;}
r0=7786089u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7538262u,7538257u);r4=p;pc=t;goto out;}
L730656:steps+=9;
r0=LD(u32,4,(8u+r5),7538262u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7538267u);
ST(u32,4,(4u+r6),r0,7538273u);
{u32 x=LD(u32,4,(4294967292u+r5),7538276u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7538276u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7538280u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7966444u,7538291u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7538302u,7538297u);r4=p;pc=t;goto out;}
L73067e:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7538307u,7538302u);r4=p;pc=t;goto out;}
L730683:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7538313u);
ST(u32,4,(12u+r6),r2,7538316u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7538324u,7538319u);r4=p;pc=t;goto out;}
L730694:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7538331u,7538326u);r4=p;pc=t;goto out;}
L73069b:steps+=1;
{pc=LD(u32,4,r4,7538331u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73069e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7538334u:goto L73069e;
case 7538346u:goto L7306aa;
case 7538386u:goto L7306d2;
case 7538391u:goto L7306d7;
case 7538408u:goto L7306e8;
case 7538415u:goto L7306ef;
default:goto out_flags;}
L73069e:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7538334u);r4=p;}
r0=7786140u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7538346u,7538341u);r4=p;pc=t;goto out;}
L7306aa:steps+=9;
r0=LD(u32,4,(8u+r5),7538346u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7538351u);
ST(u32,4,(4u+r6),r0,7538357u);
{u32 x=LD(u32,4,(4294967292u+r5),7538360u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7538360u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7538364u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7966460u,7538375u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7538386u,7538381u);r4=p;pc=t;goto out;}
L7306d2:steps+=1;
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7538391u,7538386u);r4=p;pc=t;goto out;}
L7306d7:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,7538397u);
ST(u32,4,(12u+r6),r2,7538400u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7538408u,7538403u);r4=p;pc=t;goto out;}
L7306e8:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7538415u,7538410u);r4=p;pc=t;goto out;}
L7306ef:steps+=1;
{pc=LD(u32,4,r4,7538415u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7306f2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7538418u:goto L7306f2;
case 7538430u:goto L7306fe;
case 7538440u:goto L730708;
case 7538467u:goto L730723;
case 7538475u:goto L73072b;
case 7538489u:goto L730739;
case 7538497u:goto L730741;
case 7538508u:goto L73074c;
case 7538516u:goto L730754;
case 7538519u:goto L730757;
case 7538527u:goto L73075f;
case 7538536u:goto L730768;
default:goto out_flags;}
L7306f2:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7538418u);r4=p;}
r0=7786180u;
{u32 t=7603987u,p=r4-4;ST(u32,4,p,7538430u,7538425u);r4=p;pc=t;goto out;}
L7306fe:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,7538432u);
{u32 t=7473414u,p=r4-4;ST(u32,4,p,7538440u,7538435u);r4=p;pc=t;goto out;}
L730708:steps+=9;
r1=LD(u32,4,(8u+r5),7538440u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(20u+r6);
ST(u32,4,(0u+r7),r0,7538448u);
ST(u32,4,(4u+r7),r2,7538450u);
ST(u32,4,(8u+r6),r3,7538453u);
ST(u32,4,(12u+r6),r3,7538456u);
ST(u32,4,(4294967292u+r5),r3,7538459u);
{u32 t=7496386u,p=r4-4;ST(u32,4,p,7538467u,7538462u);r4=p;pc=t;goto out;}
L730723:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7538467u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7538468u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7538469u);r4=p;}
{u32 t=5625472u,p=r4-4;ST(u32,4,p,7538475u,7538470u);r4=p;pc=t;goto out;}
L73072b:steps+=4;
r1=LD(u32,4,(8u+r5),7538475u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7538481u);
{u32 t=7496447u,p=r4-4;ST(u32,4,p,7538489u,7538484u);r4=p;pc=t;goto out;}
L730739:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7538489u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7538490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7538491u);r4=p;}
{u32 t=5625472u,p=r4-4;ST(u32,4,p,7538497u,7538492u);r4=p;pc=t;goto out;}
L730741:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,7538500u);
{u32 t=7549511u,p=r4-4;ST(u32,4,p,7538508u,7538503u);r4=p;pc=t;goto out;}
L73074c:steps+=2;
ST(u32,4,(16u+r6),r0,7538508u);
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7538516u,7538511u);r4=p;pc=t;goto out;}
L730754:steps+=1;
{pc=LD(u32,4,r4,7538516u);r4+=8;goto out;}
L730757:steps+=2;
r1=LD(u32,4,(4294967276u+r5),7538519u);
{u32 t=7536133u,p=r4-4;ST(u32,4,p,7538527u,7538522u);r4=p;pc=t;goto out;}
L73075f:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7538529u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7538530u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7538536u,7538531u);r4=p;pc=t;goto out;}
L730768:steps+=1;
X->fpc=7538536u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730769(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7538537u:goto L730769;
case 7538549u:goto L730775;
case 7538597u:goto L7307a5;
case 7538611u:goto L7307b3;
case 7538622u:goto L7307be;
case 7538629u:goto L7307c5;
default:goto out_flags;}
L730769:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7538537u);r4=p;}
r0=7786232u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7538549u,7538544u);r4=p;pc=t;goto out;}
L730775:steps+=11;
r0=LD(u32,4,(8u+r5),7538549u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7538554u);
ST(u32,4,(4u+r6),r0,7538560u);
{u32 x=LD(u32,4,(4294967292u+r5),7538563u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7538563u);}
ST(u32,4,(0u+r6),7966520u,7538567u);
{u32 x=LD(u32,4,(8u+r6),7538573u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7538573u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7538577u);r4=p;}
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),1u,7538588u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7538597u,7538592u);r4=p;pc=t;goto out;}
L7307a5:steps+=4;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7538603u);r4=p;}
r1=r6;
{u32 t=7536156u,p=r4-4;ST(u32,4,p,7538611u,7538606u);r4=p;pc=t;goto out;}
L7307b3:steps+=2;
r1=(4294967164u+r5);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7538622u,7538617u);r4=p;pc=t;goto out;}
L7307be:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7538629u,7538624u);r4=p;pc=t;goto out;}
L7307c5:steps+=1;
{pc=LD(u32,4,r4,7538629u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7307c8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7538632u:goto L7307c8;
case 7538644u:goto L7307d4;
case 7538690u:goto L730802;
case 7538708u:goto L730814;
case 7538723u:goto L730823;
case 7538730u:goto L73082a;
default:goto out_flags;}
L7307c8:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7538632u);r4=p;}
r0=7786294u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7538644u,7538639u);r4=p;pc=t;goto out;}
L7307d4:steps+=11;
r0=LD(u32,4,(8u+r5),7538644u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7538649u);
ST(u32,4,(4u+r6),r0,7538655u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),7538658u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967292u+r5),7538661u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7538661u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7538665u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7966476u,7538676u);
ST(u8,1,(40u+r6),((r0>>0)&255u),7538682u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7538690u,7538685u);r4=p;pc=t;goto out;}
L730802:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7538696u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,7538699u);
{u32 t=7536954u,p=r4-4;ST(u32,4,p,7538708u,7538703u);r4=p;pc=t;goto out;}
L730814:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,7538714u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7538723u,7538718u);r4=p;pc=t;goto out;}
L730823:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7538730u,7538725u);r4=p;pc=t;goto out;}
L73082a:steps+=1;
{pc=LD(u32,4,r4,7538730u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73082d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7538733u:goto L73082d;
case 7538745u:goto L730839;
case 7538752u:goto L730840;
case 7538757u:goto L730845;
case 7538764u:goto L73084c;
case 7538778u:goto L73085a;
case 7538785u:goto L730861;
case 7538787u:goto L730863;
case 7538789u:goto L730865;
case 7538791u:goto L730867;
case 7538799u:goto L73086f;
default:goto out_flags;}
L73082d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7538733u);r4=p;}
r0=7786344u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7538745u,7538740u);r4=p;pc=t;goto out;}
L730839:steps+=3;
r6=LD(u32,4,(8u+r5),7538745u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730867;
L730840:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7538752u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730867;
L730845:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7538757u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7538764u,7538759u);r4=p;pc=t;goto out;}
L73084c:steps+=6;
{u32 x=LD(u32,4,r4,7538764u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7538767u);
{u32 x=LD(u32,4,(4294967292u+r5),7538770u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7538770u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730863;
L73085a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7538778u);r4=p;}
{u32 t=7538093u,p=r4-4;ST(u32,4,p,7538785u,7538780u);r4=p;pc=t;goto out;}
L730861:steps+=1;
goto L730865;
L730863:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L730865:steps+=1;
ST(u32,4,(0u+r6),r0,7538789u);
L730867:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7538799u,7538794u);r4=p;pc=t;goto out;}
L73086f:steps+=1;
{pc=LD(u32,4,r4,7538799u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7538800u:goto L730870;
case 7538812u:goto L73087c;
case 7538819u:goto L730883;
case 7538824u:goto L730888;
case 7538831u:goto L73088f;
case 7538845u:goto L73089d;
case 7538852u:goto L7308a4;
case 7538854u:goto L7308a6;
case 7538856u:goto L7308a8;
case 7538858u:goto L7308aa;
case 7538866u:goto L7308b2;
default:goto out_flags;}
L730870:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7538800u);r4=p;}
r0=7786381u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7538812u,7538807u);r4=p;pc=t;goto out;}
L73087c:steps+=3;
r6=LD(u32,4,(8u+r5),7538812u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7308aa;
L730883:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7538819u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7308aa;
L730888:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7538824u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7538831u,7538826u);r4=p;pc=t;goto out;}
L73088f:steps+=6;
{u32 x=LD(u32,4,r4,7538831u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7538834u);
{u32 x=LD(u32,4,(4294967292u+r5),7538837u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7538837u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7308a6;
L73089d:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7538845u);r4=p;}
{u32 t=7538177u,p=r4-4;ST(u32,4,p,7538852u,7538847u);r4=p;pc=t;goto out;}
L7308a4:steps+=1;
goto L7308a8;
L7308a6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7308a8:steps+=1;
ST(u32,4,(0u+r6),r0,7538856u);
L7308aa:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7538858u);r4=p;}
{u32 x=LD(u32,4,r4,7538860u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7538866u,7538861u);r4=p;pc=t;goto out;}
L7308b2:steps+=1;
{pc=LD(u32,4,r4,7538866u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7308b3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7538867u:goto L7308b3;
case 7538879u:goto L7308bf;
case 7538886u:goto L7308c6;
case 7538891u:goto L7308cb;
case 7538898u:goto L7308d2;
case 7538912u:goto L7308e0;
case 7538919u:goto L7308e7;
case 7538921u:goto L7308e9;
case 7538923u:goto L7308eb;
case 7538925u:goto L7308ed;
case 7538933u:goto L7308f5;
default:goto out_flags;}
L7308b3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7538867u);r4=p;}
r0=7786418u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7538879u,7538874u);r4=p;pc=t;goto out;}
L7308bf:steps+=3;
r6=LD(u32,4,(8u+r5),7538879u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7308ed;
L7308c6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7538886u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7308ed;
L7308cb:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7538891u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7538898u,7538893u);r4=p;pc=t;goto out;}
L7308d2:steps+=6;
{u32 x=LD(u32,4,r4,7538898u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7538901u);
{u32 x=LD(u32,4,(4294967292u+r5),7538904u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7538904u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7308e9;
L7308e0:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7538912u);r4=p;}
{u32 t=7538250u,p=r4-4;ST(u32,4,p,7538919u,7538914u);r4=p;pc=t;goto out;}
L7308e7:steps+=1;
goto L7308eb;
L7308e9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7308eb:steps+=1;
ST(u32,4,(0u+r6),r0,7538923u);
L7308ed:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7538925u);r4=p;}
{u32 x=LD(u32,4,r4,7538927u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7538933u,7538928u);r4=p;pc=t;goto out;}
L7308f5:steps+=1;
{pc=LD(u32,4,r4,7538933u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7308f6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7538934u:goto L7308f6;
case 7538946u:goto L730902;
case 7538953u:goto L730909;
case 7538958u:goto L73090e;
case 7538965u:goto L730915;
case 7538979u:goto L730923;
case 7538986u:goto L73092a;
case 7538988u:goto L73092c;
case 7538990u:goto L73092e;
case 7538992u:goto L730930;
case 7539000u:goto L730938;
default:goto out_flags;}
L7308f6:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7538934u);r4=p;}
r0=7786455u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7538946u,7538941u);r4=p;pc=t;goto out;}
L730902:steps+=3;
r6=LD(u32,4,(8u+r5),7538946u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730930;
L730909:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7538953u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730930;
L73090e:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7538958u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7538965u,7538960u);r4=p;pc=t;goto out;}
L730915:steps+=6;
{u32 x=LD(u32,4,r4,7538965u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7538968u);
{u32 x=LD(u32,4,(4294967292u+r5),7538971u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7538971u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73092c;
L730923:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7538979u);r4=p;}
{u32 t=7538334u,p=r4-4;ST(u32,4,p,7538986u,7538981u);r4=p;pc=t;goto out;}
L73092a:steps+=1;
goto L73092e;
L73092c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73092e:steps+=1;
ST(u32,4,(0u+r6),r0,7538990u);
L730930:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7538992u);r4=p;}
{u32 x=LD(u32,4,r4,7538994u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7539000u,7538995u);r4=p;pc=t;goto out;}
L730938:steps+=1;
{pc=LD(u32,4,r4,7539000u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f730939(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7539001u:goto L730939;
case 7539013u:goto L730945;
case 7539042u:goto L730962;
case 7539049u:goto L730969;
default:goto out_flags;}
L730939:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7539001u);r4=p;}
r0=7786490u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7539013u,7539008u);r4=p;pc=t;goto out;}
L730945:steps+=8;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,7539015u);
r0=LD(u32,4,(12u+r5),7539018u);
ST(u32,4,(4u+r6),r0,7539021u);
{u32 x=LD(u32,4,(8u+r5),7539024u),p=r4-4;ST(u32,4,p,x,7539024u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7539027u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7539027u);}
ST(u32,4,(0u+r6),7966620u,7539031u);
{u32 t=7538418u,p=r4-4;ST(u32,4,p,7539042u,7539037u);r4=p;pc=t;goto out;}
L730962:steps+=2;
r0=r6;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7539049u,7539044u);r4=p;pc=t;goto out;}
L730969:steps+=1;
{pc=LD(u32,4,r4,7539049u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73096c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7539052u:goto L73096c;
case 7539061u:goto L730975;
case 7539105u:goto L7309a1;
case 7539114u:goto L7309aa;
case 7539158u:goto L7309d6;
default:goto out_flags;}
L73096c:steps+=2;
r0=LD(u32,4,(16u+r1),7539052u);
{pc=LD(u32,4,r4,7539055u);r4+=4;goto out;}
L730975:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7539061u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7539064u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7539065u);r4=p;}
{u32 x=LD(u32,4,(44u+r5),7539066u),p=r4-4;ST(u32,4,p,x,7539066u);r4=p;}
r0=LD(u32,4,(0u+r1),7539069u);
{u32 x=LD(u32,4,(40u+r5),7539071u),p=r4-4;ST(u32,4,p,x,7539071u);r4=p;}
r6=(24u+r5);
{u32 x=LD(u32,4,(36u+r5),7539077u),p=r4-4;ST(u32,4,p,x,7539077u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539085u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539085u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539086u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539086u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539087u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539087u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),7539093u),p=r4-4;ST(u32,4,p,x,7539093u);r4=p;}
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7539099u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539099u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539100u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539100u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539101u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539101u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(20u+r0),7539102u),p=r4-4;ST(u32,4,p,7539105u,7539102u);r4=p;pc=t;goto out;}
L7309a1:steps+=5;
r0=LD(u32,4,(8u+r5),7539105u);
{u32 x=LD(u32,4,r4,7539108u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7539109u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7539110u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7539111u);r4+=44;goto out;}
L7309aa:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7539114u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7539117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7539118u);r4=p;}
{u32 x=LD(u32,4,(44u+r5),7539119u),p=r4-4;ST(u32,4,p,x,7539119u);r4=p;}
r0=LD(u32,4,(0u+r1),7539122u);
{u32 x=LD(u32,4,(40u+r5),7539124u),p=r4-4;ST(u32,4,p,x,7539124u);r4=p;}
r6=(24u+r5);
{u32 x=LD(u32,4,(36u+r5),7539130u),p=r4-4;ST(u32,4,p,x,7539130u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539138u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539139u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539140u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539140u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),7539146u),p=r4-4;ST(u32,4,p,x,7539146u);r4=p;}
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7539152u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539152u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539153u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539154u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539154u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(24u+r0),7539155u),p=r4-4;ST(u32,4,p,7539158u,7539155u);r4=p;pc=t;goto out;}
L7309d6:steps+=5;
r0=LD(u32,4,(8u+r5),7539158u);
{u32 x=LD(u32,4,r4,7539161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7539162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7539163u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7539164u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7309df(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7539167u:goto L7309df;
case 7539181u:goto L7309ed;
default:goto out_flags;}
L7309df:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7539167u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7966620u,7539170u);
{u32 t=7536133u,p=r4-4;ST(u32,4,p,7539181u,7539176u);r4=p;pc=t;goto out;}
L7309ed:steps+=3;
ST(u32,4,(0u+r6),7964460u,7539181u);
{u32 x=LD(u32,4,r4,7539187u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7539188u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7309f5(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7539189u:goto L7309f5;
case 7539197u:goto L7309fd;
case 7539204u:goto L730a04;
case 7539210u:goto L730a0a;
case 7539211u:goto L730a0b;
case 7539217u:goto L730a11;
case 7539259u:goto L730a3b;
case 7539263u:goto L730a3f;
case 7539270u:goto L730a46;
case 7539276u:goto L730a4c;
case 7539281u:goto L730a51;
case 7539286u:goto L730a56;
case 7539290u:goto L730a5a;
case 7539295u:goto L730a5f;
case 7539303u:goto L730a67;
case 7539315u:goto L730a73;
case 7539319u:goto L730a77;
case 7539326u:goto L730a7e;
case 7539330u:goto L730a82;
case 7539341u:goto L730a8d;
case 7539349u:goto L730a95;
case 7539353u:goto L730a99;
case 7539359u:goto L730a9f;
case 7539365u:goto L730aa5;
case 7539372u:goto L730aac;
case 7539376u:goto L730ab0;
case 7539383u:goto L730ab7;
case 7539387u:goto L730abb;
case 7539394u:goto L730ac2;
case 7539403u:goto L730acb;
case 7539404u:goto L730acc;
case 7539415u:goto L730ad7;
case 7539423u:goto L730adf;
case 7539427u:goto L730ae3;
case 7539433u:goto L730ae9;
case 7539436u:goto L730aec;
case 7539462u:goto L730b06;
case 7539479u:goto L730b17;
case 7539483u:goto L730b1b;
case 7539490u:goto L730b22;
case 7539498u:goto L730b2a;
case 7539504u:goto L730b30;
case 7539509u:goto L730b35;
case 7539514u:goto L730b3a;
case 7539521u:goto L730b41;
case 7539525u:goto L730b45;
case 7539541u:goto L730b55;
case 7539543u:goto L730b57;
case 7539579u:goto L730b7b;
case 7539589u:goto L730b85;
case 7539594u:goto L730b8a;
case 7539602u:goto L730b92;
case 7539608u:goto L730b98;
case 7539616u:goto L730ba0;
case 7539639u:goto L730bb7;
case 7539646u:goto L730bbe;
case 7539649u:goto L730bc1;
case 7539653u:goto L730bc5;
case 7539658u:goto L730bca;
case 7539666u:goto L730bd2;
case 7539672u:goto L730bd8;
case 7539680u:goto L730be0;
case 7539700u:goto L730bf4;
case 7539707u:goto L730bfb;
case 7539710u:goto L730bfe;
case 7539728u:goto L730c10;
case 7539747u:goto L730c23;
case 7539754u:goto L730c2a;
case 7539761u:goto L730c31;
case 7539767u:goto L730c37;
case 7539775u:goto L730c3f;
case 7539785u:goto L730c49;
case 7539791u:goto L730c4f;
case 7539799u:goto L730c57;
case 7539809u:goto L730c61;
case 7539815u:goto L730c67;
case 7539840u:goto L730c80;
case 7539855u:goto L730c8f;
case 7539861u:goto L730c95;
case 7539886u:goto L730cae;
case 7539896u:goto L730cb8;
case 7539940u:goto L730ce4;
case 7539942u:goto L730ce6;
case 7539986u:goto L730d12;
case 7539993u:goto L730d19;
case 7540001u:goto L730d21;
case 7540010u:goto L730d2a;
case 7540016u:goto L730d30;
case 7540024u:goto L730d38;
case 7540030u:goto L730d3e;
case 7540038u:goto L730d46;
case 7540040u:goto L730d48;
case 7540046u:goto L730d4e;
case 7540054u:goto L730d56;
case 7540060u:goto L730d5c;
case 7540066u:goto L730d62;
case 7540074u:goto L730d6a;
case 7540080u:goto L730d70;
case 7540086u:goto L730d76;
case 7540094u:goto L730d7e;
case 7540100u:goto L730d84;
case 7540108u:goto L730d8c;
case 7540114u:goto L730d92;
case 7540122u:goto L730d9a;
case 7540128u:goto L730da0;
case 7540137u:goto L730da9;
case 7540143u:goto L730daf;
case 7540151u:goto L730db7;
case 7540157u:goto L730dbd;
case 7540163u:goto L730dc3;
case 7540171u:goto L730dcb;
case 7540177u:goto L730dd1;
case 7540183u:goto L730dd7;
case 7540189u:goto L730ddd;
case 7540216u:goto L730df8;
case 7540223u:goto L730dff;
case 7540250u:goto L730e1a;
case 7540259u:goto L730e23;
case 7540265u:goto L730e29;
case 7540270u:goto L730e2e;
case 7540311u:goto L730e57;
case 7540325u:goto L730e65;
case 7540332u:goto L730e6c;
case 7540341u:goto L730e75;
case 7540347u:goto L730e7b;
case 7540355u:goto L730e83;
case 7540361u:goto L730e89;
case 7540369u:goto L730e91;
case 7540371u:goto L730e93;
case 7540377u:goto L730e99;
case 7540385u:goto L730ea1;
case 7540391u:goto L730ea7;
case 7540397u:goto L730ead;
case 7540405u:goto L730eb5;
case 7540411u:goto L730ebb;
case 7540417u:goto L730ec1;
case 7540425u:goto L730ec9;
case 7540431u:goto L730ecf;
case 7540439u:goto L730ed7;
case 7540445u:goto L730edd;
case 7540453u:goto L730ee5;
case 7540459u:goto L730eeb;
case 7540468u:goto L730ef4;
case 7540474u:goto L730efa;
case 7540482u:goto L730f02;
case 7540492u:goto L730f0c;
case 7540498u:goto L730f12;
case 7540506u:goto L730f1a;
case 7540516u:goto L730f24;
case 7540522u:goto L730f2a;
case 7540549u:goto L730f45;
case 7540561u:goto L730f51;
case 7540567u:goto L730f57;
case 7540594u:goto L730f72;
case 7540601u:goto L730f79;
case 7540642u:goto L730fa2;
case 7540644u:goto L730fa4;
case 7540650u:goto L730faa;
case 7540655u:goto L730faf;
case 7540696u:goto L730fd8;
case 7540704u:goto L730fe0;
case 7540716u:goto L730fec;
case 7540720u:goto L730ff0;
case 7540723u:goto L730ff3;
case 7540741u:goto L731005;
case 7540774u:goto L731026;
case 7540788u:goto L731034;
case 7540798u:goto L73103e;
case 7540803u:goto L731043;
case 7540812u:goto L73104c;
case 7540817u:goto L731051;
case 7540822u:goto L731056;
case 7540831u:goto L73105f;
case 7540850u:goto L731072;
case 7540871u:goto L731087;
case 7540878u:goto L73108e;
case 7540886u:goto L731096;
case 7540894u:goto L73109e;
case 7540913u:goto L7310b1;
case 7540934u:goto L7310c6;
case 7540941u:goto L7310cd;
case 7540949u:goto L7310d5;
case 7540957u:goto L7310dd;
default:goto out_flags;}
L7309f5:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7539189u);r4=p;}
r6=r1;
{u32 t=7539167u,p=r4-4;ST(u32,4,p,7539197u,7539192u);r4=p;pc=t;goto out;}
L7309fd:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7539197u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730a0b;
L730a04:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7539204u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7539210u,7539205u);r4=p;pc=t;goto out;}
L730a0a:steps+=1;
{u32 x=LD(u32,4,r4,7539210u);r4+=4;r1=x;}
L730a0b:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7539213u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7539214u);r4+=8;goto out;}
L730a11:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7539217u);r4=p;}
r5=r4;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7539223u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7539230u);
r0=LD(u32,4,(28u+r5),7539233u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7539236u);r4=p;}
r3=LD(u32,4,(16u+r5),7539237u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7539240u);r4=p;}
r6=LD(u32,4,(12u+r5),7539241u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7539244u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7539245u);r4=p;}
r1=r6;
ST(u32,4,(4294967244u+r5),r0,7539248u);
r7=(4294967260u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7539259u,7539254u);r4=p;pc=t;goto out;}
L730a3b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730a67;
L730a3f:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7539270u,7539265u);r4=p;pc=t;goto out;}
L730a46:steps+=3;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(!zf)goto L730a51;
L730a4c:steps+=2;
ST(u8,1,(4294967260u+r5),((r0>>0)&255u),7539276u);
goto L730a5f;
L730a51:steps+=1;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7539286u,7539281u);r4=p;pc=t;goto out;}
L730a56:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730a67;
L730a5a:steps+=2;
ST(u8,1,(4294967260u+r5),((r0>>0)&255u),7539290u);
r1=r6;
L730a5f:steps+=2;
r7=(4294967261u+r5);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7539303u,7539298u);r4=p;pc=t;goto out;}
L730a67:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7539303u);r4=p;}
r1=r6;
ST(u8,1,(4294967259u+r5),0u,7539306u);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7539315u,7539310u);r4=p;pc=t;goto out;}
L730a73:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730ad7;
L730a77:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7539326u,7539321u);r4=p;pc=t;goto out;}
L730a7e:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730a99;
L730a82:steps+=3;
r1=r6;
ST(u8,1,(4294967259u+r5),1u,7539332u);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7539341u,7539336u);r4=p;pc=t;goto out;}
L730a8d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7539341u);r4=p;}
r1=r6;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7539349u,7539344u);r4=p;pc=t;goto out;}
L730a95:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7539319u;goto out_flags;}goto L730a77;}
L730a99:steps+=2;
{u32 x=LD(u8,1,(4294967259u+r5),7539353u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730ad7;
L730a9f:steps+=3;
ST(u8,1,(0u+r7),48u,7539359u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L730ad7;
L730aa5:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7539372u,7539367u);r4=p;pc=t;goto out;}
L730aac:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L730ae3;
L730ab0:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7539383u,7539378u);r4=p;pc=t;goto out;}
L730ab7:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L730ae3;
L730abb:steps+=2;
r1=r6;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7539394u,7539389u);r4=p;pc=t;goto out;}
L730ac2:steps+=4;
ST(u8,1,(0u+r7),((r0>>0)&255u),7539394u);
r0=(4294967291u+r5);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L730acc;
L730acb:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L730acc:steps+=3;
r1=r6;
ST(u8,1,(4294967259u+r5),1u,7539406u);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7539415u,7539410u);r4=p;pc=t;goto out;}
L730ad7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7539415u);r4=p;}
r1=r6;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7539423u,7539418u);r4=p;pc=t;goto out;}
L730adf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7539365u;goto out_flags;}goto L730aa5;}
L730ae3:steps+=2;
{u32 x=LD(u8,1,(4294967259u+r5),7539427u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730aec;
L730ae9:steps+=1;
r7=(4294967260u+r5);
L730aec:steps+=10;
{u32 x=LD(u32,4,(4294967248u+r5),7539436u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967248u+r5),z,7539436u);}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539443u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7539444u);r4=p;}
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539449u);r4=p;}
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539453u);r4=p;}
ST(u8,1,(0u+r7),0u,7539454u);
{u32 t=7548099u,p=r4-4;ST(u32,4,p,7539462u,7539457u);r4=p;pc=t;goto out;}
L730b06:steps+=6;
{u32 x=LD(u32,4,(4294967252u+r5),7539462u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,7539462u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7539469u);r4=p;}
r1=r6;
r7=r0;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7539479u,7539474u);r4=p;pc=t;goto out;}
L730b17:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730b22;
L730b1b:steps+=1;
ST(u32,4,(4294967252u+r5),1u,7539483u);
L730b22:steps+=3;
r0=(4294967260u+r5);
{u32 x=LD(u32,4,(4294967240u+r5),7539493u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730b41;
L730b2a:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7539498u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730b41;
L730b30:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r5),7539504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L730b41;
L730b35:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7539509u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L730b41;
L730b3a:steps+=3;
r0=LD(u32,4,(4294967244u+r5),7539514u);
ST(u32,4,(0u+r0),r7,7539517u);
goto L730b45;
L730b41:steps+=1;
{u32 x=LD(u32,4,(4294967252u+r5),7539521u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,7539521u);}
L730b45:steps+=7;
r1=LD(u32,4,(4294967292u+r5),7539525u);
r0=LD(u32,4,(4294967252u+r5),7539528u);
{u32 x=LD(u32,4,r4,7539531u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7539532u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7539535u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7539541u,7539536u);r4=p;pc=t;goto out;}
L730b55:steps+=2;
r4=r5;r5=LD(u32,4,r4,7539541u);r4+=4;
{pc=LD(u32,4,r4,7539542u);r4+=4;goto out;}
L730b57:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7539543u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7539546u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7539547u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7539548u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7539549u);r4=p;}
r7=LD(u32,4,(44u+r5),7539550u);
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539556u);r4=p;}
{u32 x=23u,p=r4-4;ST(u32,4,p,x,7539557u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7539561u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539565u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539569u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7539570u);r4=p;}
ST(u32,4,(4294967292u+r5),r1,7539571u);
{u32 t=7539217u,p=r4-4;ST(u32,4,p,7539579u,7539574u);r4=p;pc=t;goto out;}
L730b7b:steps+=4;
r6=LD(u32,4,(40u+r5),7539579u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7539585u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7539585u);}
if(!zf)goto L730bbe;
L730b85:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7539589u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730b92;
L730b8a:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7539602u,7539597u);r4=p;pc=t;goto out;}
L730b92:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7539602u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730bbe;
L730b98:steps+=2;
r1=(12u+r5);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7539616u,7539611u);r4=p;pc=t;goto out;}
L730ba0:steps+=10;
r0=(4u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539619u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,7539620u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7539622u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539626u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539630u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7539631u),p=r4-4;ST(u32,4,p,x,7539631u);r4=p;}
{u32 t=7539217u,p=r4-4;ST(u32,4,p,7539639u,7539634u);r4=p;pc=t;goto out;}
L730bb7:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7539642u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7539642u);}
goto L730bc1;
L730bbe:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7539646u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7539646u);}
L730bc1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7539649u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730bfb;
L730bc5:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7539653u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730bd2;
L730bca:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7539666u,7539661u);r4=p;pc=t;goto out;}
L730bd2:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7539666u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730bfb;
L730bd8:steps+=2;
r1=(12u+r5);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7539680u,7539675u);r4=p;pc=t;goto out;}
L730be0:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7539680u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,7539681u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7539683u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539687u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539691u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7539692u),p=r4-4;ST(u32,4,p,x,7539692u);r4=p;}
{u32 t=7539217u,p=r4-4;ST(u32,4,p,7539700u,7539695u);r4=p;pc=t;goto out;}
L730bf4:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7539703u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7539703u);}
goto L730bfe;
L730bfb:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7539707u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7539707u);}
L730bfe:steps+=11;
r0=LD(u32,4,(8u+r5),7539710u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539718u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539718u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539719u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539719u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539720u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539720u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7539721u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7539722u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7539723u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7539724u);r4+=4;
{pc=LD(u32,4,r4,7539725u);r4+=44;goto out;}
L730c10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7539728u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7539734u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7539735u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7539736u);r4=p;}
r7=r1;
r0=LD(u32,4,(0u+r7),7539739u);
ST(u32,4,(4294967288u+r5),r7,7539741u);
{u32 t=LD(u32,4,(4u+r0),7539744u),p=r4-4;ST(u32,4,p,7539747u,7539744u);r4=p;pc=t;goto out;}
L730c23:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,7539749u);
if(!zf)goto L730c31;
L730c2a:steps+=1;
ST(u32,4,(4294967292u+r5),2u,7539754u);
L730c31:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7539761u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730c3f;
L730c37:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7539775u,7539770u);r4=p;pc=t;goto out;}
L730c3f:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7539775u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L730ce6;
L730c49:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7539785u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730c57;
L730c4f:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7539799u,7539794u);r4=p;pc=t;goto out;}
L730c57:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7539799u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L730ce6;
L730c61:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7539809u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730c8f;
L730c67:steps+=11;
r6=LD(u32,4,(44u+r5),7539815u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7539821u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7539822u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7539824u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539829u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539833u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7539834u);r4=p;}
{u32 t=7539217u,p=r4-4;ST(u32,4,p,7539840u,7539835u);r4=p;pc=t;goto out;}
L730c80:steps+=5;
r3=LD(u32,4,(40u+r5),7539840u);
{u32 x=LD(u32,4,(0u+r3),7539843u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7539843u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7539848u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7539848u);}
goto L730d21;
L730c8f:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7539855u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730cb8;
L730c95:steps+=11;
r0=LD(u32,4,(44u+r5),7539861u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539867u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7539868u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7539870u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539875u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539879u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7539880u);r4=p;}
{u32 t=7539217u,p=r4-4;ST(u32,4,p,7539886u,7539881u);r4=p;pc=t;goto out;}
L730cae:steps+=4;
r3=LD(u32,4,(40u+r5),7539886u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7539892u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7539892u);}
goto L730d21;
L730cb8:steps+=20;
{u32 x=LD(u32,4,(44u+r5),7539896u),p=r4-4;ST(u32,4,p,x,7539896u);r4=p;}
r3=LD(u32,4,(40u+r5),7539899u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7539902u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7539903u),p=r4-4;ST(u32,4,p,x,7539903u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7539906u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(24u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7539917u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539918u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539918u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539919u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539919u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7539928u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539929u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539929u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539933u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7539934u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539934u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7539114u,p=r4-4;ST(u32,4,p,7539940u,7539935u);r4=p;pc=t;goto out;}
L730ce4:steps+=1;
goto L730d19;
L730ce6:steps+=20;
{u32 x=LD(u32,4,(44u+r5),7539942u),p=r4-4;ST(u32,4,p,x,7539942u);r4=p;}
r3=LD(u32,4,(40u+r5),7539945u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7539948u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7539949u),p=r4-4;ST(u32,4,p,x,7539949u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7539952u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(24u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7539963u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539963u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539964u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539965u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539965u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7539974u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539974u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539975u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539975u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7539979u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7539980u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539980u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7539061u,p=r4-4;ST(u32,4,p,7539986u,7539981u);r4=p;pc=t;goto out;}
L730d12:steps+=1;
ST(u32,4,(4294967292u+r5),2u,7539986u);
L730d19:steps+=5;
r7=(12u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539998u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539998u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7539999u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7539999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540000u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540000u;}LOAD_REGS;LOAD_FLAGS;
L730d21:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7540001u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730fe0;
L730d2a:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730d38;
L730d30:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540024u,7540019u);r4=p;pc=t;goto out;}
L730d38:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540024u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730d48;
L730d3e:steps+=2;
r1=(12u+r5);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7540038u,7540033u);r4=p;pc=t;goto out;}
L730d46:steps+=1;
{if(steps>=X->end){pc=7540010u;goto out_flags;}goto L730d2a;}
L730d48:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730d56;
L730d4e:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540054u,7540049u);r4=p;pc=t;goto out;}
L730d56:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540054u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730d84;
L730d5c:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540060u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730d6a;
L730d62:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540074u,7540069u);r4=p;pc=t;goto out;}
L730d6a:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540074u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730d84;
L730d70:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540080u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730d7e;
L730d76:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540094u,7540089u);r4=p;pc=t;goto out;}
L730d7e:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540094u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730d8c;
L730d84:steps+=2;
r1=(12u+r5);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7540108u,7540103u);r4=p;pc=t;goto out;}
L730d8c:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540108u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730d9a;
L730d92:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540122u,7540117u);r4=p;pc=t;goto out;}
L730d9a:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540122u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7540100u;goto out_flags;}goto L730d84;}
L730da0:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7540128u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730fe0;
L730da9:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540137u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730db7;
L730daf:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540151u,7540146u);r4=p;pc=t;goto out;}
L730db7:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540151u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L730e23;
L730dbd:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730dcb;
L730dc3:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540171u,7540166u);r4=p;pc=t;goto out;}
L730dcb:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540171u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L730e23;
L730dd1:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7540177u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730dff;
L730dd7:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7540183u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730dff;
L730ddd:steps+=11;
r0=LD(u32,4,(44u+r5),7540189u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540195u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7540196u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7540198u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540203u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540207u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7540208u),p=r4-4;ST(u32,4,p,x,7540208u);r4=p;}
{u32 t=7539217u,p=r4-4;ST(u32,4,p,7540216u,7540211u);r4=p;pc=t;goto out;}
L730df8:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7540219u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7540219u);}
goto L730e6c;
L730dff:steps+=11;
r6=LD(u32,4,(44u+r5),7540223u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7540229u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7540230u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7540232u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540237u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540241u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7540242u),p=r4-4;ST(u32,4,p,x,7540242u);r4=p;}
{u32 t=7539217u,p=r4-4;ST(u32,4,p,7540250u,7540245u);r4=p;pc=t;goto out;}
L730e1a:steps+=4;
{u32 x=LD(u32,4,(0u+r3),7540250u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7540250u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7540255u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7540255u);}
goto L730e6c;
L730e23:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7540259u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730e2e;
L730e29:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7540265u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7540265u);}
goto L730e6c;
L730e2e:steps+=19;
{u32 x=LD(u32,4,(44u+r5),7540270u),p=r4-4;ST(u32,4,p,x,7540270u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7540273u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7540276u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7540277u),p=r4-4;ST(u32,4,p,x,7540277u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540288u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540288u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540289u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540289u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540290u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540290u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7540299u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540299u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540300u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540300u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540304u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7540305u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540305u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7539061u,p=r4-4;ST(u32,4,p,7540311u,7540306u);r4=p;pc=t;goto out;}
L730e57:steps+=7;
{u32 x=LD(u32,4,(4294967292u+r5),7540311u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
r7=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7540320u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540320u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540321u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540322u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540322u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L730e6c;
L730e65:steps+=1;
ST(u32,4,(4294967292u+r5),3u,7540325u);
L730e6c:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7540332u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730fe0;
L730e75:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540341u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730e83;
L730e7b:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540355u,7540350u);r4=p;pc=t;goto out;}
L730e83:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540355u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730e93;
L730e89:steps+=2;
r1=(12u+r5);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7540369u,7540364u);r4=p;pc=t;goto out;}
L730e91:steps+=1;
{if(steps>=X->end){pc=7540341u;goto out_flags;}goto L730e75;}
L730e93:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540371u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730ea1;
L730e99:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540385u,7540380u);r4=p;pc=t;goto out;}
L730ea1:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540385u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730ecf;
L730ea7:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540391u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730eb5;
L730ead:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540405u,7540400u);r4=p;pc=t;goto out;}
L730eb5:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540405u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730ecf;
L730ebb:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730ec9;
L730ec1:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540425u,7540420u);r4=p;pc=t;goto out;}
L730ec9:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540425u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730ed7;
L730ecf:steps+=2;
r1=(12u+r5);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7540439u,7540434u);r4=p;pc=t;goto out;}
L730ed7:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540439u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730ee5;
L730edd:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540453u,7540448u);r4=p;pc=t;goto out;}
L730ee5:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540453u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7540431u;goto out_flags;}goto L730ecf;}
L730eeb:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7540459u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730fe0;
L730ef4:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540468u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730f02;
L730efa:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540482u,7540477u);r4=p;pc=t;goto out;}
L730f02:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540482u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L730fa4;
L730f0c:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7540492u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730f1a;
L730f12:steps+=2;
r1=(12u+r5);
{u32 t=7473903u,p=r4-4;ST(u32,4,p,7540506u,7540501u);r4=p;pc=t;goto out;}
L730f1a:steps+=2;
{u32 x=LD(u8,1,(21u+r5),7540506u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L730fa4;
L730f24:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7540516u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730f51;
L730f2a:steps+=11;
r6=LD(u32,4,(44u+r5),7540522u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7540528u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7540529u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7540531u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540536u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540540u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7540541u),p=r4-4;ST(u32,4,p,x,7540541u);r4=p;}
{u32 t=7539217u,p=r4-4;ST(u32,4,p,7540549u,7540544u);r4=p;pc=t;goto out;}
L730f45:steps+=4;
{u32 x=LD(u32,4,(0u+r3),7540549u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7540549u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7540554u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7540554u);}
goto L730fe0;
L730f51:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7540561u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L730f79;
L730f57:steps+=11;
r0=LD(u32,4,(44u+r5),7540567u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540573u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7540574u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7540576u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540581u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540585u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7540586u),p=r4-4;ST(u32,4,p,x,7540586u);r4=p;}
{u32 t=7539217u,p=r4-4;ST(u32,4,p,7540594u,7540589u);r4=p;pc=t;goto out;}
L730f72:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7540597u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7540597u);}
goto L730fe0;
L730f79:steps+=19;
{u32 x=LD(u32,4,(44u+r5),7540601u),p=r4-4;ST(u32,4,p,x,7540601u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7540604u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7540607u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7540608u),p=r4-4;ST(u32,4,p,x,7540608u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540619u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540619u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540620u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540620u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540621u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540621u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7540630u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540631u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540631u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540635u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7540636u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540636u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7539114u,p=r4-4;ST(u32,4,p,7540642u,7540637u);r4=p;pc=t;goto out;}
L730fa2:steps+=1;
goto L730fd8;
L730fa4:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7540644u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730faf;
L730faa:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7540650u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7540650u);}
goto L730fe0;
L730faf:steps+=19;
{u32 x=LD(u32,4,(44u+r5),7540655u),p=r4-4;ST(u32,4,p,x,7540655u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),7540658u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7540661u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7540662u),p=r4-4;ST(u32,4,p,x,7540662u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540673u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540673u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540674u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540674u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540675u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540675u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7540684u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540684u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540685u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540685u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540689u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7540690u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540690u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7539061u,p=r4-4;ST(u32,4,p,7540696u,7540691u);r4=p;pc=t;goto out;}
L730fd8:steps+=5;
r7=(12u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540701u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540701u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540702u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540702u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540703u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540703u;}LOAD_REGS;LOAD_FLAGS;
L730fe0:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540707u);r4=p;}
r1=(12u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7540716u,7540711u);r4=p;pc=t;goto out;}
L730fec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L730ff3;
L730ff0:steps+=1;
{u32 x=LD(u32,4,(0u+r3),7540720u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7540720u);}
L730ff3:steps+=11;
r0=LD(u32,4,(8u+r5),7540723u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540731u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540731u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540732u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540732u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540733u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540733u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7540734u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7540735u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7540736u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7540737u);r4+=4;
{pc=LD(u32,4,r4,7540738u);r4+=44;goto out;}
L731005:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7540741u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7540744u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7540745u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7540745u);}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540752u);r4=p;}
{u32 x=2035u,p=r4-4;ST(u32,4,p,x,7540753u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7540758u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540763u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540767u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7540768u);r4=p;}
{u32 t=7539217u,p=r4-4;ST(u32,4,p,7540774u,7540769u);r4=p;pc=t;goto out;}
L731026:steps+=6;
r1=LD(u32,4,(40u+r5),7540774u);
{u32 x=LD(u32,4,(0u+r1),7540777u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7540777u);}
r0=LD(u32,4,(0u+r1),7540779u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731051;
L731034:steps+=3;
r2=1900u;
{u32 x=LD(u32,4,(4294967292u+r5),7540793u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L731043;
L73103e:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7540798u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7540798u);}
goto L731051;
L731043:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7540803u),y=(135u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L731051;
L73104c:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,7540815u);
L731051:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7540817u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73105f;
L731056:steps+=3;
r0=LD(u32,4,(44u+r5),7540822u);
r1=LD(u32,4,(4294967292u+r5),7540825u);
ST(u32,4,(20u+r0),r1,7540828u);
L73105f:steps+=12;
r0=LD(u32,4,(8u+r5),7540831u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7540834u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7540835u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540841u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540841u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540842u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540842u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540843u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540843u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7540844u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7540845u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7540846u);r4+=4;
{pc=LD(u32,4,r4,7540847u);r4+=44;goto out;}
L731072:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7540850u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(8u+r1),7540853u),p=r4-4;ST(u32,4,p,x,7540853u);r4=p;}
r0=(24u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7540859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540861u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540865u);r4=p;}
{u32 t=7474343u,p=r4-4;ST(u32,4,p,7540871u,7540866u);r4=p;pc=t;goto out;}
L731087:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L731096;
L73108e:steps+=3;
r0=LD(u32,4,(40u+r5),7540878u);
{u32 x=LD(u32,4,(0u+r0),7540881u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7540881u);}
goto L73109e;
L731096:steps+=3;
r1=LD(u32,4,(44u+r5),7540886u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r1),r0,7540891u);
L73109e:steps+=12;
r0=LD(u32,4,(8u+r5),7540894u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7540897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7540898u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540904u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540904u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540905u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540906u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540906u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7540907u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7540908u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7540909u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7540910u);r4+=44;goto out;}
L7310b1:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7540913u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(12u+r1),7540916u),p=r4-4;ST(u32,4,p,x,7540916u);r4=p;}
r0=(24u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7540922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540924u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7540928u);r4=p;}
{u32 t=7474343u,p=r4-4;ST(u32,4,p,7540934u,7540929u);r4=p;pc=t;goto out;}
L7310c6:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7310d5;
L7310cd:steps+=3;
r0=LD(u32,4,(40u+r5),7540941u);
{u32 x=LD(u32,4,(0u+r0),7540944u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7540944u);}
goto L7310dd;
L7310d5:steps+=3;
r1=LD(u32,4,(44u+r5),7540949u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r1),r0,7540954u);
L7310dd:steps+=12;
r0=LD(u32,4,(8u+r5),7540957u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7540960u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7540961u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540967u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540968u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540968u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7540969u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7540969u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7540970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7540971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7540972u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7540973u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7310f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7540976u:goto L7310f0;
case 7540988u:goto L7310fc;
case 7540995u:goto L731103;
case 7541000u:goto L731108;
case 7541007u:goto L73110f;
case 7541021u:goto L73111d;
case 7541028u:goto L731124;
case 7541030u:goto L731126;
case 7541032u:goto L731128;
case 7541034u:goto L73112a;
case 7541042u:goto L731132;
default:goto out_flags;}
L7310f0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7540976u);r4=p;}
r0=7786527u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7540988u,7540983u);r4=p;pc=t;goto out;}
L7310fc:steps+=3;
r6=LD(u32,4,(8u+r5),7540988u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73112a;
L731103:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7540995u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73112a;
L731108:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7541000u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7541007u,7541002u);r4=p;pc=t;goto out;}
L73110f:steps+=6;
{u32 x=LD(u32,4,r4,7541007u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7541010u);
{u32 x=LD(u32,4,(4294967292u+r5),7541013u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7541013u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731126;
L73111d:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7541021u);r4=p;}
{u32 t=7538537u,p=r4-4;ST(u32,4,p,7541028u,7541023u);r4=p;pc=t;goto out;}
L731124:steps+=1;
goto L731128;
L731126:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L731128:steps+=1;
ST(u32,4,(0u+r6),r0,7541032u);
L73112a:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7541034u);r4=p;}
{u32 x=LD(u32,4,r4,7541036u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7541042u,7541037u);r4=p;pc=t;goto out;}
L731132:steps+=1;
{pc=LD(u32,4,r4,7541042u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f731133(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7541043u:goto L731133;
case 7541057u:goto L731141;
default:goto out_flags;}
L731133:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7541043u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7541044u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7541046u),p=r4-4;ST(u32,4,p,x,7541046u);r4=p;}
r6=r1;
{u32 t=7538632u,p=r4-4;ST(u32,4,p,7541057u,7541052u);r4=p;pc=t;goto out;}
L731141:steps+=4;
ST(u32,4,(0u+r6),7966532u,7541057u);
r0=r6;
{u32 x=LD(u32,4,r4,7541065u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7541066u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73114d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7541069u:goto L73114d;
case 7541083u:goto L73115b;
default:goto out_flags;}
L73114d:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7541069u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7541070u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7541072u),p=r4-4;ST(u32,4,p,x,7541072u);r4=p;}
r6=r1;
{u32 t=7538632u,p=r4-4;ST(u32,4,p,7541083u,7541078u);r4=p;pc=t;goto out;}
L73115b:steps+=4;
ST(u32,4,(0u+r6),7966576u,7541083u);
r0=r6;
{u32 x=LD(u32,4,r4,7541091u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7541092u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f731167(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7541095u:goto L731167;
case 7541107u:goto L731173;
case 7541147u:goto L73119b;
case 7541165u:goto L7311ad;
case 7541180u:goto L7311bc;
case 7541187u:goto L7311c3;
default:goto out_flags;}
L731167:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,7541095u);r4=p;}
r0=7786576u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7541107u,7541102u);r4=p;pc=t;goto out;}
L731173:steps+=9;
r0=LD(u32,4,(8u+r5),7541107u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,7541112u);
ST(u32,4,(4u+r6),r0,7541118u);
{u32 x=LD(u32,4,(4294967292u+r5),7541121u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7541121u);}
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7541125u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7966620u,7541136u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,7541147u,7541142u);r4=p;pc=t;goto out;}
L73119b:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541153u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,7541156u);
{u32 t=7538418u,p=r4-4;ST(u32,4,p,7541165u,7541160u);r4=p;pc=t;goto out;}
L7311ad:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,7541171u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,7541180u,7541175u);r4=p;pc=t;goto out;}
L7311bc:steps+=2;
r0=r6;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7541187u,7541182u);r4=p;pc=t;goto out;}
L7311c3:steps+=1;
{pc=LD(u32,4,r4,7541187u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7311c6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7541190u:goto L7311c6;
case 7541202u:goto L7311d2;
case 7541212u:goto L7311dc;
case 7541235u:goto L7311f3;
case 7541244u:goto L7311fc;
case 7541250u:goto L731202;
case 7541254u:goto L731206;
case 7541258u:goto L73120a;
case 7541267u:goto L731213;
case 7541273u:goto L731219;
case 7541286u:goto L731226;
case 7541300u:goto L731234;
case 7541316u:goto L731244;
case 7541322u:goto L73124a;
case 7541323u:goto L73124b;
case 7541335u:goto L731257;
case 7541342u:goto L73125e;
default:goto out_flags;}
L7311c6:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7541190u);r4=p;}
r0=7786624u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7541202u,7541197u);r4=p;pc=t;goto out;}
L7311d2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7541202u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7541212u,7541207u);r4=p;pc=t;goto out;}
L7311dc:steps+=5;
r6=LD(u32,4,(8535824u),7541212u);
{u32 x=LD(u32,4,(4294967292u+r5),7541218u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7541218u);}
r1=8535860u;
ST(u32,4,(4294967280u+r5),r6,7541227u);
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7541235u,7541230u);r4=p;pc=t;goto out;}
L7311f3:steps+=3;
r1=LD(u32,4,(8u+r5),7541235u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541238u);r4=p;}
{u32 t=5311760u,p=r4-4;ST(u32,4,p,7541244u,7541239u);r4=p;pc=t;goto out;}
L7311fc:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73124b;
L731202:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73120a;
L731206:steps+=2;
r7=r6;
goto L73124b;
L73120a:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541261u);r4=p;}
{u32 t=7538733u,p=r4-4;ST(u32,4,p,7541267u,7541262u);r4=p;pc=t;goto out;}
L731213:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7541270u);r4+=4;r1=x;}
if(!zf)goto L731234;
L731219:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,7541273u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7541286u,7541281u);r4=p;pc=t;goto out;}
L731226:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7541286u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541294u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7541300u,7541295u);r4=p;pc=t;goto out;}
L731234:steps+=4;
r7=LD(u32,4,(4294967280u+r5),7541300u);
r1=r7;
ST(u32,4,(8535824u),r7,7541305u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7541316u,7541311u);r4=p;pc=t;goto out;}
L731244:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7541316u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,7541322u,7541317u);r4=p;pc=t;goto out;}
L73124a:steps+=1;
{u32 x=LD(u32,4,r4,7541322u);r4+=4;r1=x;}
L73124b:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7541323u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7541323u);}
r1=(4294967276u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7541335u,7541330u);r4=p;pc=t;goto out;}
L731257:steps+=2;
r0=r7;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7541342u,7541337u);r4=p;pc=t;goto out;}
L73125e:steps+=1;
{pc=LD(u32,4,r4,7541342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73125f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7541343u:goto L73125f;
case 7541355u:goto L73126b;
case 7541365u:goto L731275;
case 7541388u:goto L73128c;
case 7541397u:goto L731295;
case 7541403u:goto L73129b;
case 7541407u:goto L73129f;
case 7541411u:goto L7312a3;
case 7541420u:goto L7312ac;
case 7541426u:goto L7312b2;
case 7541439u:goto L7312bf;
case 7541453u:goto L7312cd;
case 7541469u:goto L7312dd;
case 7541475u:goto L7312e3;
case 7541476u:goto L7312e4;
case 7541488u:goto L7312f0;
case 7541495u:goto L7312f7;
default:goto out_flags;}
L73125f:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7541343u);r4=p;}
r0=7786659u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7541355u,7541350u);r4=p;pc=t;goto out;}
L73126b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7541355u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7541365u,7541360u);r4=p;pc=t;goto out;}
L731275:steps+=5;
r6=LD(u32,4,(8535828u),7541365u);
{u32 x=LD(u32,4,(4294967292u+r5),7541371u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7541371u);}
r1=8535884u;
ST(u32,4,(4294967280u+r5),r6,7541380u);
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7541388u,7541383u);r4=p;pc=t;goto out;}
L73128c:steps+=3;
r1=LD(u32,4,(8u+r5),7541388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541391u);r4=p;}
{u32 t=5311760u,p=r4-4;ST(u32,4,p,7541397u,7541392u);r4=p;pc=t;goto out;}
L731295:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7312e4;
L73129b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7312a3;
L73129f:steps+=2;
r7=r6;
goto L7312e4;
L7312a3:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541414u);r4=p;}
{u32 t=7538800u,p=r4-4;ST(u32,4,p,7541420u,7541415u);r4=p;pc=t;goto out;}
L7312ac:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7541423u);r4+=4;r1=x;}
if(!zf)goto L7312cd;
L7312b2:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,7541426u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7541439u,7541434u);r4=p;pc=t;goto out;}
L7312bf:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7541439u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541447u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7541453u,7541448u);r4=p;pc=t;goto out;}
L7312cd:steps+=4;
r7=LD(u32,4,(4294967280u+r5),7541453u);
r1=r7;
ST(u32,4,(8535828u),r7,7541458u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7541469u,7541464u);r4=p;pc=t;goto out;}
L7312dd:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7541469u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,7541475u,7541470u);r4=p;pc=t;goto out;}
L7312e3:steps+=1;
{u32 x=LD(u32,4,r4,7541475u);r4+=4;r1=x;}
L7312e4:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7541476u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7541476u);}
r1=(4294967276u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7541488u,7541483u);r4=p;pc=t;goto out;}
L7312f0:steps+=2;
r0=r7;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7541495u,7541490u);r4=p;pc=t;goto out;}
L7312f7:steps+=1;
{pc=LD(u32,4,r4,7541495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7312f8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7541496u:goto L7312f8;
case 7541508u:goto L731304;
case 7541518u:goto L73130e;
case 7541541u:goto L731325;
case 7541550u:goto L73132e;
case 7541556u:goto L731334;
case 7541560u:goto L731338;
case 7541564u:goto L73133c;
case 7541573u:goto L731345;
case 7541579u:goto L73134b;
case 7541592u:goto L731358;
case 7541606u:goto L731366;
case 7541622u:goto L731376;
case 7541628u:goto L73137c;
case 7541629u:goto L73137d;
case 7541641u:goto L731389;
case 7541648u:goto L731390;
default:goto out_flags;}
L7312f8:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7541496u);r4=p;}
r0=7786694u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7541508u,7541503u);r4=p;pc=t;goto out;}
L731304:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7541508u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7541518u,7541513u);r4=p;pc=t;goto out;}
L73130e:steps+=5;
r6=LD(u32,4,(8535832u),7541518u);
{u32 x=LD(u32,4,(4294967292u+r5),7541524u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7541524u);}
r1=8535868u;
ST(u32,4,(4294967280u+r5),r6,7541533u);
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7541541u,7541536u);r4=p;pc=t;goto out;}
L731325:steps+=3;
r1=LD(u32,4,(8u+r5),7541541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541544u);r4=p;}
{u32 t=5311760u,p=r4-4;ST(u32,4,p,7541550u,7541545u);r4=p;pc=t;goto out;}
L73132e:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73137d;
L731334:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73133c;
L731338:steps+=2;
r7=r6;
goto L73137d;
L73133c:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541567u);r4=p;}
{u32 t=7538867u,p=r4-4;ST(u32,4,p,7541573u,7541568u);r4=p;pc=t;goto out;}
L731345:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7541576u);r4+=4;r1=x;}
if(!zf)goto L731366;
L73134b:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,7541579u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7541592u,7541587u);r4=p;pc=t;goto out;}
L731358:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7541592u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541600u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7541606u,7541601u);r4=p;pc=t;goto out;}
L731366:steps+=4;
r7=LD(u32,4,(4294967280u+r5),7541606u);
r1=r7;
ST(u32,4,(8535832u),r7,7541611u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7541622u,7541617u);r4=p;pc=t;goto out;}
L731376:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7541622u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,7541628u,7541623u);r4=p;pc=t;goto out;}
L73137c:steps+=1;
{u32 x=LD(u32,4,r4,7541628u);r4+=4;r1=x;}
L73137d:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7541629u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7541629u);}
r1=(4294967276u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7541641u,7541636u);r4=p;pc=t;goto out;}
L731389:steps+=2;
r0=r7;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7541648u,7541643u);r4=p;pc=t;goto out;}
L731390:steps+=1;
{pc=LD(u32,4,r4,7541648u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f731391(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7541649u:goto L731391;
case 7541661u:goto L73139d;
case 7541671u:goto L7313a7;
case 7541694u:goto L7313be;
case 7541703u:goto L7313c7;
case 7541709u:goto L7313cd;
case 7541713u:goto L7313d1;
case 7541717u:goto L7313d5;
case 7541726u:goto L7313de;
case 7541732u:goto L7313e4;
case 7541745u:goto L7313f1;
case 7541759u:goto L7313ff;
case 7541775u:goto L73140f;
case 7541781u:goto L731415;
case 7541782u:goto L731416;
case 7541794u:goto L731422;
case 7541801u:goto L731429;
default:goto out_flags;}
L731391:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7541649u);r4=p;}
r0=7786729u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7541661u,7541656u);r4=p;pc=t;goto out;}
L73139d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7541661u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7541671u,7541666u);r4=p;pc=t;goto out;}
L7313a7:steps+=5;
r6=LD(u32,4,(8535836u),7541671u);
{u32 x=LD(u32,4,(4294967292u+r5),7541677u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7541677u);}
r1=8535864u;
ST(u32,4,(4294967280u+r5),r6,7541686u);
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7541694u,7541689u);r4=p;pc=t;goto out;}
L7313be:steps+=3;
r1=LD(u32,4,(8u+r5),7541694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541697u);r4=p;}
{u32 t=5311760u,p=r4-4;ST(u32,4,p,7541703u,7541698u);r4=p;pc=t;goto out;}
L7313c7:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731416;
L7313cd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7313d5;
L7313d1:steps+=2;
r7=r6;
goto L731416;
L7313d5:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541720u);r4=p;}
{u32 t=7538934u,p=r4-4;ST(u32,4,p,7541726u,7541721u);r4=p;pc=t;goto out;}
L7313de:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7541729u);r4+=4;r1=x;}
if(!zf)goto L7313ff;
L7313e4:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,7541732u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7541745u,7541740u);r4=p;pc=t;goto out;}
L7313f1:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7541745u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541753u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7541759u,7541754u);r4=p;pc=t;goto out;}
L7313ff:steps+=4;
r7=LD(u32,4,(4294967280u+r5),7541759u);
r1=r7;
ST(u32,4,(8535836u),r7,7541764u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7541775u,7541770u);r4=p;pc=t;goto out;}
L73140f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7541775u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,7541781u,7541776u);r4=p;pc=t;goto out;}
L731415:steps+=1;
{u32 x=LD(u32,4,r4,7541781u);r4+=4;r1=x;}
L731416:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7541782u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7541782u);}
r1=(4294967276u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7541794u,7541789u);r4=p;pc=t;goto out;}
L731422:steps+=2;
r0=r7;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7541801u,7541796u);r4=p;pc=t;goto out;}
L731429:steps+=1;
{pc=LD(u32,4,r4,7541801u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73142a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7541802u:goto L73142a;
case 7541814u:goto L731436;
case 7541824u:goto L731440;
case 7541847u:goto L731457;
case 7541856u:goto L731460;
case 7541862u:goto L731466;
case 7541866u:goto L73146a;
case 7541870u:goto L73146e;
case 7541879u:goto L731477;
case 7541885u:goto L73147d;
case 7541898u:goto L73148a;
case 7541912u:goto L731498;
case 7541928u:goto L7314a8;
case 7541934u:goto L7314ae;
case 7541935u:goto L7314af;
case 7541947u:goto L7314bb;
case 7541954u:goto L7314c2;
default:goto out_flags;}
L73142a:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7541802u);r4=p;}
r0=7786764u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7541814u,7541809u);r4=p;pc=t;goto out;}
L731436:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7541814u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7541824u,7541819u);r4=p;pc=t;goto out;}
L731440:steps+=5;
r6=LD(u32,4,(8535840u),7541824u);
{u32 x=LD(u32,4,(4294967292u+r5),7541830u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7541830u);}
r1=8535872u;
ST(u32,4,(4294967280u+r5),r6,7541839u);
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7541847u,7541842u);r4=p;pc=t;goto out;}
L731457:steps+=3;
r1=LD(u32,4,(8u+r5),7541847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541850u);r4=p;}
{u32 t=5311760u,p=r4-4;ST(u32,4,p,7541856u,7541851u);r4=p;pc=t;goto out;}
L731460:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7314af;
L731466:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73146e;
L73146a:steps+=2;
r7=r6;
goto L7314af;
L73146e:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541873u);r4=p;}
{u32 t=7540976u,p=r4-4;ST(u32,4,p,7541879u,7541874u);r4=p;pc=t;goto out;}
L731477:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7541882u);r4+=4;r1=x;}
if(!zf)goto L731498;
L73147d:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,7541885u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7541898u,7541893u);r4=p;pc=t;goto out;}
L73148a:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7541898u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7541906u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7541912u,7541907u);r4=p;pc=t;goto out;}
L731498:steps+=4;
r7=LD(u32,4,(4294967280u+r5),7541912u);
r1=r7;
ST(u32,4,(8535840u),r7,7541917u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7541928u,7541923u);r4=p;pc=t;goto out;}
L7314a8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7541928u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,7541934u,7541929u);r4=p;pc=t;goto out;}
L7314ae:steps+=1;
{u32 x=LD(u32,4,r4,7541934u);r4+=4;r1=x;}
L7314af:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7541935u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7541935u);}
r1=(4294967276u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7541947u,7541942u);r4=p;pc=t;goto out;}
L7314bb:steps+=2;
r0=r7;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7541954u,7541949u);r4=p;pc=t;goto out;}
L7314c2:steps+=1;
{pc=LD(u32,4,r4,7541954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7314c3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7541955u:goto L7314c3;
case 7541967u:goto L7314cf;
case 7541974u:goto L7314d6;
case 7541979u:goto L7314db;
case 7541986u:goto L7314e2;
case 7542000u:goto L7314f0;
case 7542007u:goto L7314f7;
case 7542009u:goto L7314f9;
case 7542011u:goto L7314fb;
case 7542013u:goto L7314fd;
case 7542021u:goto L731505;
default:goto out_flags;}
L7314c3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7541955u);r4=p;}
r0=7786801u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7541967u,7541962u);r4=p;pc=t;goto out;}
L7314cf:steps+=3;
r6=LD(u32,4,(8u+r5),7541967u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7314fd;
L7314d6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7541974u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7314fd;
L7314db:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,7541979u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7541986u,7541981u);r4=p;pc=t;goto out;}
L7314e2:steps+=6;
{u32 x=LD(u32,4,r4,7541986u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7541989u);
{u32 x=LD(u32,4,(4294967292u+r5),7541992u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7541992u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7314f9;
L7314f0:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7542000u);r4=p;}
{u32 t=7541043u,p=r4-4;ST(u32,4,p,7542007u,7542002u);r4=p;pc=t;goto out;}
L7314f7:steps+=1;
goto L7314fb;
L7314f9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7314fb:steps+=1;
ST(u32,4,(0u+r6),r0,7542011u);
L7314fd:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7542013u);r4=p;}
{u32 x=LD(u32,4,r4,7542015u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7542021u,7542016u);r4=p;pc=t;goto out;}
L731505:steps+=1;
{pc=LD(u32,4,r4,7542021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f731506(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7542022u:goto L731506;
case 7542034u:goto L731512;
case 7542041u:goto L731519;
case 7542046u:goto L73151e;
case 7542053u:goto L731525;
case 7542067u:goto L731533;
case 7542074u:goto L73153a;
case 7542076u:goto L73153c;
case 7542078u:goto L73153e;
case 7542080u:goto L731540;
case 7542088u:goto L731548;
default:goto out_flags;}
L731506:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7542022u);r4=p;}
r0=7786838u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7542034u,7542029u);r4=p;pc=t;goto out;}
L731512:steps+=3;
r6=LD(u32,4,(8u+r5),7542034u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731540;
L731519:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7542041u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731540;
L73151e:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,7542046u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7542053u,7542048u);r4=p;pc=t;goto out;}
L731525:steps+=6;
{u32 x=LD(u32,4,r4,7542053u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7542056u);
{u32 x=LD(u32,4,(4294967292u+r5),7542059u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7542059u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73153c;
L731533:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7542067u);r4=p;}
{u32 t=7541069u,p=r4-4;ST(u32,4,p,7542074u,7542069u);r4=p;pc=t;goto out;}
L73153a:steps+=1;
goto L73153e;
L73153c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73153e:steps+=1;
ST(u32,4,(0u+r6),r0,7542078u);
L731540:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7542080u);r4=p;}
{u32 x=LD(u32,4,r4,7542082u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7542088u,7542083u);r4=p;pc=t;goto out;}
L731548:steps+=1;
{pc=LD(u32,4,r4,7542088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f731549(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7542089u:goto L731549;
case 7542101u:goto L731555;
case 7542108u:goto L73155c;
case 7542113u:goto L731561;
case 7542120u:goto L731568;
case 7542134u:goto L731576;
case 7542141u:goto L73157d;
case 7542143u:goto L73157f;
case 7542145u:goto L731581;
case 7542147u:goto L731583;
case 7542155u:goto L73158b;
default:goto out_flags;}
L731549:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7542089u);r4=p;}
r0=7786875u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7542101u,7542096u);r4=p;pc=t;goto out;}
L731555:steps+=3;
r6=LD(u32,4,(8u+r5),7542101u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731583;
L73155c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7542108u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731583;
L731561:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,7542113u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7542120u,7542115u);r4=p;pc=t;goto out;}
L731568:steps+=6;
{u32 x=LD(u32,4,r4,7542120u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,7542123u);
{u32 x=LD(u32,4,(4294967292u+r5),7542126u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7542126u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73157f;
L731576:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7542134u);r4=p;}
{u32 t=7541095u,p=r4-4;ST(u32,4,p,7542141u,7542136u);r4=p;pc=t;goto out;}
L73157d:steps+=1;
goto L731581;
L73157f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L731581:steps+=1;
ST(u32,4,(0u+r6),r0,7542145u);
L731583:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7542147u);r4=p;}
{u32 x=LD(u32,4,r4,7542149u);r4+=4;r0=x;}
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7542155u,7542150u);r4=p;pc=t;goto out;}
L73158b:steps+=1;
{pc=LD(u32,4,r4,7542155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73158c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7542156u:goto L73158c;
case 7542168u:goto L731598;
case 7542178u:goto L7315a2;
case 7542201u:goto L7315b9;
case 7542210u:goto L7315c2;
case 7542216u:goto L7315c8;
case 7542220u:goto L7315cc;
case 7542224u:goto L7315d0;
case 7542233u:goto L7315d9;
case 7542239u:goto L7315df;
case 7542252u:goto L7315ec;
case 7542266u:goto L7315fa;
case 7542282u:goto L73160a;
case 7542288u:goto L731610;
case 7542289u:goto L731611;
case 7542301u:goto L73161d;
case 7542308u:goto L731624;
default:goto out_flags;}
L73158c:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7542156u);r4=p;}
r0=7786910u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7542168u,7542163u);r4=p;pc=t;goto out;}
L731598:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7542168u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7542178u,7542173u);r4=p;pc=t;goto out;}
L7315a2:steps+=5;
r6=LD(u32,4,(8535844u),7542178u);
{u32 x=LD(u32,4,(4294967292u+r5),7542184u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7542184u);}
r1=8535880u;
ST(u32,4,(4294967280u+r5),r6,7542193u);
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7542201u,7542196u);r4=p;pc=t;goto out;}
L7315b9:steps+=3;
r1=LD(u32,4,(8u+r5),7542201u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542204u);r4=p;}
{u32 t=5311760u,p=r4-4;ST(u32,4,p,7542210u,7542205u);r4=p;pc=t;goto out;}
L7315c2:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731611;
L7315c8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7315d0;
L7315cc:steps+=2;
r7=r6;
goto L731611;
L7315d0:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542227u);r4=p;}
{u32 t=7541955u,p=r4-4;ST(u32,4,p,7542233u,7542228u);r4=p;pc=t;goto out;}
L7315d9:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7542236u);r4+=4;r1=x;}
if(!zf)goto L7315fa;
L7315df:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,7542239u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7542252u,7542247u);r4=p;pc=t;goto out;}
L7315ec:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7542252u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542260u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7542266u,7542261u);r4=p;pc=t;goto out;}
L7315fa:steps+=4;
r7=LD(u32,4,(4294967280u+r5),7542266u);
r1=r7;
ST(u32,4,(8535844u),r7,7542271u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7542282u,7542277u);r4=p;pc=t;goto out;}
L73160a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7542282u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,7542288u,7542283u);r4=p;pc=t;goto out;}
L731610:steps+=1;
{u32 x=LD(u32,4,r4,7542288u);r4+=4;r1=x;}
L731611:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7542289u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7542289u);}
r1=(4294967276u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7542301u,7542296u);r4=p;pc=t;goto out;}
L73161d:steps+=2;
r0=r7;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7542308u,7542303u);r4=p;pc=t;goto out;}
L731624:steps+=1;
{pc=LD(u32,4,r4,7542308u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f731625(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7542309u:goto L731625;
case 7542321u:goto L731631;
case 7542331u:goto L73163b;
case 7542354u:goto L731652;
case 7542363u:goto L73165b;
case 7542369u:goto L731661;
case 7542373u:goto L731665;
case 7542377u:goto L731669;
case 7542386u:goto L731672;
case 7542392u:goto L731678;
case 7542405u:goto L731685;
case 7542419u:goto L731693;
case 7542435u:goto L7316a3;
case 7542441u:goto L7316a9;
case 7542442u:goto L7316aa;
case 7542454u:goto L7316b6;
case 7542461u:goto L7316bd;
default:goto out_flags;}
L731625:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7542309u);r4=p;}
r0=7786945u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7542321u,7542316u);r4=p;pc=t;goto out;}
L731631:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7542321u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7542331u,7542326u);r4=p;pc=t;goto out;}
L73163b:steps+=5;
r6=LD(u32,4,(8535848u),7542331u);
{u32 x=LD(u32,4,(4294967292u+r5),7542337u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7542337u);}
r1=8535876u;
ST(u32,4,(4294967280u+r5),r6,7542346u);
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7542354u,7542349u);r4=p;pc=t;goto out;}
L731652:steps+=3;
r1=LD(u32,4,(8u+r5),7542354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542357u);r4=p;}
{u32 t=5311760u,p=r4-4;ST(u32,4,p,7542363u,7542358u);r4=p;pc=t;goto out;}
L73165b:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7316aa;
L731661:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731669;
L731665:steps+=2;
r7=r6;
goto L7316aa;
L731669:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542380u);r4=p;}
{u32 t=7542022u,p=r4-4;ST(u32,4,p,7542386u,7542381u);r4=p;pc=t;goto out;}
L731672:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7542389u);r4+=4;r1=x;}
if(!zf)goto L731693;
L731678:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,7542392u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7542405u,7542400u);r4=p;pc=t;goto out;}
L731685:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7542405u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542413u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7542419u,7542414u);r4=p;pc=t;goto out;}
L731693:steps+=4;
r7=LD(u32,4,(4294967280u+r5),7542419u);
r1=r7;
ST(u32,4,(8535848u),r7,7542424u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7542435u,7542430u);r4=p;pc=t;goto out;}
L7316a3:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7542435u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,7542441u,7542436u);r4=p;pc=t;goto out;}
L7316a9:steps+=1;
{u32 x=LD(u32,4,r4,7542441u);r4+=4;r1=x;}
L7316aa:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7542442u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7542442u);}
r1=(4294967276u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7542454u,7542449u);r4=p;pc=t;goto out;}
L7316b6:steps+=2;
r0=r7;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7542461u,7542456u);r4=p;pc=t;goto out;}
L7316bd:steps+=1;
{pc=LD(u32,4,r4,7542461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7316be(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7542462u:goto L7316be;
case 7542474u:goto L7316ca;
case 7542484u:goto L7316d4;
case 7542507u:goto L7316eb;
case 7542516u:goto L7316f4;
case 7542522u:goto L7316fa;
case 7542526u:goto L7316fe;
case 7542530u:goto L731702;
case 7542539u:goto L73170b;
case 7542545u:goto L731711;
case 7542558u:goto L73171e;
case 7542572u:goto L73172c;
case 7542588u:goto L73173c;
case 7542594u:goto L731742;
case 7542595u:goto L731743;
case 7542607u:goto L73174f;
case 7542614u:goto L731756;
case 7542615u:goto L731757;
case 7542627u:goto L731763;
case 7542635u:goto L73176b;
case 7542640u:goto L731770;
case 7542647u:goto L731777;
case 7542652u:goto L73177c;
case 7542663u:goto L731787;
case 7542667u:goto L73178b;
case 7542669u:goto L73178d;
case 7542679u:goto L731797;
case 7542690u:goto L7317a2;
case 7542695u:goto L7317a7;
case 7542705u:goto L7317b1;
case 7542715u:goto L7317bb;
case 7542725u:goto L7317c5;
case 7542728u:goto L7317c8;
case 7542731u:goto L7317cb;
case 7542737u:goto L7317d1;
case 7542742u:goto L7317d6;
case 7542749u:goto L7317dd;
case 7542754u:goto L7317e2;
case 7542767u:goto L7317ef;
case 7542769u:goto L7317f1;
case 7542779u:goto L7317fb;
case 7542787u:goto L731803;
case 7542792u:goto L731808;
case 7542802u:goto L731812;
case 7542812u:goto L73181c;
case 7542820u:goto L731824;
case 7542823u:goto L731827;
case 7542834u:goto L731832;
case 7542839u:goto L731837;
case 7542846u:goto L73183e;
case 7542851u:goto L731843;
case 7542862u:goto L73184e;
case 7542866u:goto L731852;
case 7542868u:goto L731854;
case 7542878u:goto L73185e;
case 7542886u:goto L731866;
case 7542891u:goto L73186b;
case 7542901u:goto L731875;
case 7542911u:goto L73187f;
case 7542919u:goto L731887;
case 7542922u:goto L73188a;
case 7542931u:goto L731893;
case 7542936u:goto L731898;
case 7542943u:goto L73189f;
case 7542948u:goto L7318a4;
case 7542959u:goto L7318af;
case 7542963u:goto L7318b3;
case 7542965u:goto L7318b5;
case 7542975u:goto L7318bf;
case 7542983u:goto L7318c7;
case 7542988u:goto L7318cc;
case 7542998u:goto L7318d6;
case 7543008u:goto L7318e0;
case 7543016u:goto L7318e8;
case 7543019u:goto L7318eb;
case 7543028u:goto L7318f4;
case 7543033u:goto L7318f9;
case 7543040u:goto L731900;
case 7543057u:goto L731911;
case 7543066u:goto L73191a;
case 7543070u:goto L73191e;
case 7543072u:goto L731920;
case 7543086u:goto L73192e;
case 7543094u:goto L731936;
case 7543099u:goto L73193b;
case 7543109u:goto L731945;
case 7543119u:goto L73194f;
case 7543127u:goto L731957;
case 7543130u:goto L73195a;
case 7543135u:goto L73195f;
case 7543140u:goto L731964;
case 7543147u:goto L73196b;
case 7543164u:goto L73197c;
case 7543173u:goto L731985;
case 7543177u:goto L731989;
case 7543179u:goto L73198b;
case 7543193u:goto L731999;
case 7543201u:goto L7319a1;
case 7543206u:goto L7319a6;
case 7543216u:goto L7319b0;
case 7543226u:goto L7319ba;
case 7543234u:goto L7319c2;
case 7543237u:goto L7319c5;
case 7543245u:goto L7319cd;
case 7543250u:goto L7319d2;
case 7543257u:goto L7319d9;
case 7543274u:goto L7319ea;
case 7543283u:goto L7319f3;
case 7543287u:goto L7319f7;
case 7543289u:goto L7319f9;
case 7543303u:goto L731a07;
case 7543313u:goto L731a11;
case 7543318u:goto L731a16;
case 7543328u:goto L731a20;
case 7543338u:goto L731a2a;
case 7543348u:goto L731a34;
case 7543351u:goto L731a37;
case 7543355u:goto L731a3b;
case 7543360u:goto L731a40;
case 7543367u:goto L731a47;
case 7543372u:goto L731a4c;
case 7543383u:goto L731a57;
case 7543387u:goto L731a5b;
case 7543389u:goto L731a5d;
case 7543399u:goto L731a67;
case 7543409u:goto L731a71;
case 7543414u:goto L731a76;
case 7543424u:goto L731a80;
case 7543434u:goto L731a8a;
case 7543444u:goto L731a94;
case 7543447u:goto L731a97;
case 7543452u:goto L731a9c;
case 7543453u:goto L731a9d;
case 7543486u:goto L731abe;
case 7543522u:goto L731ae2;
case 7543531u:goto L731aeb;
case 7543544u:goto L731af8;
case 7543555u:goto L731b03;
case 7543564u:goto L731b0c;
case 7543577u:goto L731b19;
case 7543586u:goto L731b22;
case 7543591u:goto L731b27;
case 7543616u:goto L731b40;
case 7543631u:goto L731b4f;
case 7543649u:goto L731b61;
case 7543655u:goto L731b67;
case 7543661u:goto L731b6d;
case 7543673u:goto L731b79;
case 7543683u:goto L731b83;
case 7543692u:goto L731b8c;
case 7543701u:goto L731b95;
case 7543706u:goto L731b9a;
case 7543714u:goto L731ba2;
case 7543723u:goto L731bab;
case 7543734u:goto L731bb6;
case 7543744u:goto L731bc0;
case 7543759u:goto L731bcf;
case 7543764u:goto L731bd4;
case 7543776u:goto L731be0;
case 7543790u:goto L731bee;
case 7543803u:goto L731bfb;
case 7543806u:goto L731bfe;
case 7543815u:goto L731c07;
case 7543822u:goto L731c0e;
case 7543836u:goto L731c1c;
case 7543852u:goto L731c2c;
case 7543860u:goto L731c34;
case 7543867u:goto L731c3b;
case 7543875u:goto L731c43;
case 7543882u:goto L731c4a;
case 7543890u:goto L731c52;
case 7543897u:goto L731c59;
case 7543913u:goto L731c69;
case 7543922u:goto L731c72;
case 7543931u:goto L731c7b;
case 7543940u:goto L731c84;
case 7543944u:goto L731c88;
case 7543951u:goto L731c8f;
case 7543959u:goto L731c97;
case 7543966u:goto L731c9e;
case 7543974u:goto L731ca6;
case 7543981u:goto L731cad;
case 7543997u:goto L731cbd;
case 7544004u:goto L731cc4;
case 7544014u:goto L731cce;
case 7544018u:goto L731cd2;
case 7544023u:goto L731cd7;
case 7544032u:goto L731ce0;
case 7544037u:goto L731ce5;
case 7544043u:goto L731ceb;
case 7544050u:goto L731cf2;
case 7544055u:goto L731cf7;
case 7544066u:goto L731d02;
case 7544067u:goto L731d03;
case 7544074u:goto L731d0a;
case 7544084u:goto L731d14;
case 7544092u:goto L731d1c;
case 7544096u:goto L731d20;
case 7544105u:goto L731d29;
case 7544110u:goto L731d2e;
case 7544113u:goto L731d31;
case 7544117u:goto L731d35;
case 7544126u:goto L731d3e;
case 7544129u:goto L731d41;
case 7544135u:goto L731d47;
case 7544139u:goto L731d4b;
case 7544144u:goto L731d50;
case 7544147u:goto L731d53;
case 7544156u:goto L731d5c;
case 7544162u:goto L731d62;
case 7544166u:goto L731d66;
case 7544175u:goto L731d6f;
case 7544181u:goto L731d75;
case 7544189u:goto L731d7d;
case 7544193u:goto L731d81;
case 7544197u:goto L731d85;
case 7544209u:goto L731d91;
case 7544217u:goto L731d99;
case 7544233u:goto L731da9;
case 7544243u:goto L731db3;
case 7544247u:goto L731db7;
case 7544255u:goto L731dbf;
case 7544267u:goto L731dcb;
case 7544271u:goto L731dcf;
case 7544278u:goto L731dd6;
case 7544288u:goto L731de0;
case 7544292u:goto L731de4;
case 7544295u:goto L731de7;
case 7544302u:goto L731dee;
case 7544306u:goto L731df2;
case 7544313u:goto L731df9;
case 7544317u:goto L731dfd;
case 7544322u:goto L731e02;
case 7544329u:goto L731e09;
case 7544345u:goto L731e19;
case 7544348u:goto L731e1c;
case 7544355u:goto L731e23;
case 7544365u:goto L731e2d;
case 7544369u:goto L731e31;
case 7544371u:goto L731e33;
case 7544374u:goto L731e36;
case 7544383u:goto L731e3f;
case 7544392u:goto L731e48;
case 7544401u:goto L731e51;
case 7544404u:goto L731e54;
case 7544415u:goto L731e5f;
case 7544418u:goto L731e62;
case 7544423u:goto L731e67;
case 7544433u:goto L731e71;
case 7544441u:goto L731e79;
case 7544455u:goto L731e87;
case 7544469u:goto L731e95;
case 7544483u:goto L731ea3;
case 7544503u:goto L731eb7;
case 7544512u:goto L731ec0;
case 7544520u:goto L731ec8;
case 7544524u:goto L731ecc;
case 7544532u:goto L731ed4;
case 7544550u:goto L731ee6;
case 7544563u:goto L731ef3;
case 7544581u:goto L731f05;
case 7544587u:goto L731f0b;
case 7544594u:goto L731f12;
case 7544608u:goto L731f20;
case 7544624u:goto L731f30;
case 7544636u:goto L731f3c;
case 7544650u:goto L731f4a;
case 7544663u:goto L731f57;
case 7544677u:goto L731f65;
case 7544697u:goto L731f79;
case 7544706u:goto L731f82;
case 7544710u:goto L731f86;
case 7544714u:goto L731f8a;
case 7544716u:goto L731f8c;
case 7544722u:goto L731f92;
case 7544741u:goto L731fa5;
case 7544754u:goto L731fb2;
case 7544773u:goto L731fc5;
case 7544781u:goto L731fcd;
case 7544789u:goto L731fd5;
case 7544804u:goto L731fe4;
case 7544821u:goto L731ff5;
case 7544840u:goto L732008;
case 7544849u:goto L732011;
case 7544860u:goto L73201c;
case 7544870u:goto L732026;
case 7544879u:goto L73202f;
case 7544882u:goto L732032;
case 7544889u:goto L732039;
case 7544893u:goto L73203d;
case 7544899u:goto L732043;
case 7544905u:goto L732049;
case 7544915u:goto L732053;
case 7544919u:goto L732057;
case 7544928u:goto L732060;
case 7544931u:goto L732063;
case 7544938u:goto L73206a;
case 7544942u:goto L73206e;
case 7544954u:goto L73207a;
case 7544966u:goto L732086;
case 7544979u:goto L732093;
case 7544991u:goto L73209f;
case 7545000u:goto L7320a8;
case 7545004u:goto L7320ac;
case 7545012u:goto L7320b4;
case 7545021u:goto L7320bd;
case 7545025u:goto L7320c1;
case 7545033u:goto L7320c9;
case 7545040u:goto L7320d0;
case 7545050u:goto L7320da;
case 7545054u:goto L7320de;
case 7545066u:goto L7320ea;
case 7545075u:goto L7320f3;
case 7545079u:goto L7320f7;
case 7545083u:goto L7320fb;
case 7545086u:goto L7320fe;
case 7545088u:goto L732100;
case 7545099u:goto L73210b;
case 7545101u:goto L73210d;
case 7545108u:goto L732114;
case 7545120u:goto L732120;
case 7545127u:goto L732127;
case 7545137u:goto L732131;
case 7545141u:goto L732135;
case 7545157u:goto L732145;
case 7545167u:goto L73214f;
case 7545177u:goto L732159;
case 7545197u:goto L73216d;
case 7545210u:goto L73217a;
case 7545222u:goto L732186;
case 7545232u:goto L732190;
case 7545240u:goto L732198;
case 7545244u:goto L73219c;
case 7545252u:goto L7321a4;
case 7545261u:goto L7321ad;
case 7545265u:goto L7321b1;
case 7545272u:goto L7321b8;
case 7545282u:goto L7321c2;
case 7545286u:goto L7321c6;
case 7545298u:goto L7321d2;
case 7545307u:goto L7321db;
case 7545311u:goto L7321df;
case 7545323u:goto L7321eb;
case 7545325u:goto L7321ed;
case 7545331u:goto L7321f3;
case 7545345u:goto L732201;
case 7545357u:goto L73220d;
case 7545384u:goto L732228;
case 7545391u:goto L73222f;
case 7545424u:goto L732250;
case 7545446u:goto L732266;
case 7545455u:goto L73226f;
case 7545465u:goto L732279;
case 7545471u:goto L73227f;
case 7545480u:goto L732288;
case 7545490u:goto L732292;
case 7545494u:goto L732296;
case 7545505u:goto L7322a1;
case 7545516u:goto L7322ac;
case 7545527u:goto L7322b7;
case 7545531u:goto L7322bb;
case 7545533u:goto L7322bd;
case 7545547u:goto L7322cb;
case 7545569u:goto L7322e1;
case 7545571u:goto L7322e3;
case 7545580u:goto L7322ec;
case 7545583u:goto L7322ef;
case 7545588u:goto L7322f4;
case 7545597u:goto L7322fd;
case 7545600u:goto L732300;
case 7545605u:goto L732305;
case 7545612u:goto L73230c;
case 7545624u:goto L732318;
case 7545627u:goto L73231b;
case 7545638u:goto L732326;
case 7545642u:goto L73232a;
case 7545649u:goto L732331;
case 7545668u:goto L732344;
case 7545676u:goto L73234c;
case 7545678u:goto L73234e;
case 7545684u:goto L732354;
case 7545701u:goto L732365;
case 7545719u:goto L732377;
case 7545722u:goto L73237a;
case 7545739u:goto L73238b;
case 7545745u:goto L732391;
case 7545748u:goto L732394;
case 7545765u:goto L7323a5;
case 7545769u:goto L7323a9;
case 7545781u:goto L7323b5;
case 7545792u:goto L7323c0;
case 7545804u:goto L7323cc;
case 7545818u:goto L7323da;
case 7545829u:goto L7323e5;
case 7545845u:goto L7323f5;
case 7545860u:goto L732404;
case 7545870u:goto L73240e;
case 7545872u:goto L732410;
case 7545882u:goto L73241a;
case 7545887u:goto L73241f;
case 7545892u:goto L732424;
case 7545897u:goto L732429;
case 7545901u:goto L73242d;
case 7545903u:goto L73242f;
case 7545914u:goto L73243a;
case 7545925u:goto L732445;
case 7545927u:goto L732447;
case 7545947u:goto L73245b;
case 7545952u:goto L732460;
case 7545957u:goto L732465;
case 7545958u:goto L732466;
case 7545963u:goto L73246b;
case 7545967u:goto L73246f;
case 7545973u:goto L732475;
case 7545983u:goto L73247f;
case 7545987u:goto L732483;
case 7545994u:goto L73248a;
case 7545998u:goto L73248e;
case 7546014u:goto L73249e;
case 7546021u:goto L7324a5;
case 7546027u:goto L7324ab;
case 7546053u:goto L7324c5;
case 7546068u:goto L7324d4;
case 7546072u:goto L7324d8;
case 7546089u:goto L7324e9;
case 7546098u:goto L7324f2;
case 7546107u:goto L7324fb;
case 7546112u:goto L732500;
case 7546120u:goto L732508;
case 7546122u:goto L73250a;
case 7546125u:goto L73250d;
case 7546132u:goto L732514;
case 7546150u:goto L732526;
case 7546167u:goto L732537;
case 7546174u:goto L73253e;
case 7546176u:goto L732540;
case 7546184u:goto L732548;
case 7546192u:goto L732550;
case 7546200u:goto L732558;
case 7546210u:goto L732562;
case 7546217u:goto L732569;
case 7546231u:goto L732577;
case 7546263u:goto L732597;
case 7546292u:goto L7325b4;
case 7546314u:goto L7325ca;
case 7546332u:goto L7325dc;
case 7546369u:goto L732601;
case 7546387u:goto L732613;
case 7546401u:goto L732621;
case 7546426u:goto L73263a;
case 7546433u:goto L732641;
case 7546452u:goto L732654;
case 7546462u:goto L73265e;
case 7546474u:goto L73266a;
case 7546492u:goto L73267c;
case 7546504u:goto L732688;
case 7546523u:goto L73269b;
case 7546551u:goto L7326b7;
case 7546562u:goto L7326c2;
case 7546571u:goto L7326cb;
case 7546597u:goto L7326e5;
case 7546604u:goto L7326ec;
case 7546612u:goto L7326f4;
case 7546625u:goto L732701;
case 7546631u:goto L732707;
case 7546649u:goto L732719;
case 7546656u:goto L732720;
case 7546686u:goto L73273e;
case 7546697u:goto L732749;
case 7546729u:goto L732769;
case 7546747u:goto L73277b;
case 7546757u:goto L732785;
case 7546767u:goto L73278f;
case 7546780u:goto L73279c;
case 7546807u:goto L7327b7;
case 7546814u:goto L7327be;
case 7546826u:goto L7327ca;
case 7546865u:goto L7327f1;
case 7546882u:goto L732802;
case 7546886u:goto L732806;
case 7546889u:goto L732809;
case 7546894u:goto L73280e;
case 7546902u:goto L732816;
case 7546918u:goto L732826;
case 7546933u:goto L732835;
case 7546944u:goto L732840;
case 7546949u:goto L732845;
case 7546958u:goto L73284e;
case 7546963u:goto L732853;
case 7546977u:goto L732861;
case 7546979u:goto L732863;
case 7546988u:goto L73286c;
case 7547006u:goto L73287e;
case 7547007u:goto L73287f;
case 7547012u:goto L732884;
case 7547021u:goto L73288d;
case 7547024u:goto L732890;
case 7547042u:goto L7328a2;
case 7547050u:goto L7328aa;
case 7547055u:goto L7328af;
case 7547062u:goto L7328b6;
case 7547067u:goto L7328bb;
case 7547078u:goto L7328c6;
case 7547098u:goto L7328da;
case 7547106u:goto L7328e2;
default:goto out_flags;}
L7316be:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7542462u);r4=p;}
r0=7786980u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7542474u,7542469u);r4=p;pc=t;goto out;}
L7316ca:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7542474u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,7542484u,7542479u);r4=p;pc=t;goto out;}
L7316d4:steps+=5;
r6=LD(u32,4,(8535852u),7542484u);
{u32 x=LD(u32,4,(4294967292u+r5),7542490u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7542490u);}
r1=8535856u;
ST(u32,4,(4294967280u+r5),r6,7542499u);
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7542507u,7542502u);r4=p;pc=t;goto out;}
L7316eb:steps+=3;
r1=LD(u32,4,(8u+r5),7542507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542510u);r4=p;}
{u32 t=5311760u,p=r4-4;ST(u32,4,p,7542516u,7542511u);r4=p;pc=t;goto out;}
L7316f4:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731743;
L7316fa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731702;
L7316fe:steps+=2;
r7=r6;
goto L731743;
L731702:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542533u);r4=p;}
{u32 t=7542089u,p=r4-4;ST(u32,4,p,7542539u,7542534u);r4=p;pc=t;goto out;}
L73170b:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7542542u);r4+=4;r1=x;}
if(!zf)goto L73172c;
L731711:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,7542545u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7542558u,7542553u);r4=p;pc=t;goto out;}
L73171e:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7542558u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542566u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7542572u,7542567u);r4=p;pc=t;goto out;}
L73172c:steps+=4;
r7=LD(u32,4,(4294967280u+r5),7542572u);
r1=r7;
ST(u32,4,(8535852u),r7,7542577u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,7542588u,7542583u);r4=p;pc=t;goto out;}
L73173c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7542588u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,7542594u,7542589u);r4=p;pc=t;goto out;}
L731742:steps+=1;
{u32 x=LD(u32,4,r4,7542594u);r4+=4;r1=x;}
L731743:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7542595u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7542595u);}
r1=(4294967276u+r5);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,7542607u,7542602u);r4=p;pc=t;goto out;}
L73174f:steps+=2;
r0=r7;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7542614u,7542609u);r4=p;pc=t;goto out;}
L731756:steps+=1;
{pc=LD(u32,4,r4,7542614u);r4+=4;goto out;}
L731757:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7542615u);r4=p;}
r0=7787037u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7542627u,7542622u);r4=p;pc=t;goto out;}
L731763:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(12u+r5),7542629u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7317c8;
L73176b:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7542635u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7317a7;
L731770:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7542640u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7542647u,7542642u);r4=p;pc=t;goto out;}
L731777:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7542649u);r4+=4;r1=x;}
if(zf)goto L73178b;
L73177c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7542652u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7542653u),p=r4-4;ST(u32,4,p,x,7542653u);r4=p;}
r1=r0;
{u32 t=7536281u,p=r4-4;ST(u32,4,p,7542663u,7542658u);r4=p;pc=t;goto out;}
L731787:steps+=2;
r6=r0;
goto L73178d;
L73178b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L73178d:steps+=2;
r1=8535860u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7542679u,7542674u);r4=p;pc=t;goto out;}
L731797:steps+=5;
r7=LD(u32,4,(16u+r5),7542679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7542683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7542684u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7542690u,7542685u);r4=p;pc=t;goto out;}
L7317a2:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7317cb;
L7317a7:steps+=2;
r1=8535860u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7542705u,7542700u);r4=p;pc=t;goto out;}
L7317b1:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7542705u),p=r4-4;ST(u32,4,p,x,7542705u);r4=p;}
r6=r0;
{u32 t=7541190u,p=r4-4;ST(u32,4,p,7542715u,7542710u);r4=p;pc=t;goto out;}
L7317bb:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7542715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542716u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7542717u),p=r4-4;ST(u32,4,p,x,7542717u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7542725u,7542720u);r4=p;pc=t;goto out;}
L7317c5:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7317c8:steps+=1;
r7=LD(u32,4,(16u+r5),7542728u);
L7317cb:steps+=2;
{u32 x=LD(u8,1,(12u+r5),7542731u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731827;
L7317d1:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7542737u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731808;
L7317d6:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7542742u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7542749u,7542744u);r4=p;pc=t;goto out;}
L7317dd:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7542751u);r4+=4;r1=x;}
if(zf)goto L7317ef;
L7317e2:steps+=4;
ST(u32,4,(4u+r0),r3,7542754u);
ST(u32,4,(0u+r0),7966424u,7542757u);
r6=r0;
goto L7317f1;
L7317ef:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7317f1:steps+=2;
r1=8535884u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7542779u,7542774u);r4=p;pc=t;goto out;}
L7317fb:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542779u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7542780u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7542781u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7542787u,7542782u);r4=p;pc=t;goto out;}
L731803:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L731827;
L731808:steps+=2;
r1=8535884u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7542802u,7542797u);r4=p;pc=t;goto out;}
L731812:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7542802u),p=r4-4;ST(u32,4,p,x,7542802u);r4=p;}
r6=r0;
{u32 t=7541343u,p=r4-4;ST(u32,4,p,7542812u,7542807u);r4=p;pc=t;goto out;}
L73181c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7542812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7542814u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7542820u,7542815u);r4=p;pc=t;goto out;}
L731824:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L731827:steps+=4;
r0=LD(u32,4,(12u+r5),7542823u);
{u32 x=r0,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967280u+r5),r0,7542829u);
if(zf)goto L73188a;
L731832:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7542834u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73186b;
L731837:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7542839u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7542846u,7542841u);r4=p;pc=t;goto out;}
L73183e:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7542848u);r4+=4;r1=x;}
if(zf)goto L731852;
L731843:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7542851u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7542852u),p=r4-4;ST(u32,4,p,x,7542852u);r4=p;}
r1=r0;
{u32 t=7536488u,p=r4-4;ST(u32,4,p,7542862u,7542857u);r4=p;pc=t;goto out;}
L73184e:steps+=2;
r6=r0;
goto L731854;
L731852:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L731854:steps+=2;
r1=8535868u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7542878u,7542873u);r4=p;pc=t;goto out;}
L73185e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542878u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7542879u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7542880u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7542886u,7542881u);r4=p;pc=t;goto out;}
L731866:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73188a;
L73186b:steps+=2;
r1=8535868u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7542901u,7542896u);r4=p;pc=t;goto out;}
L731875:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7542901u),p=r4-4;ST(u32,4,p,x,7542901u);r4=p;}
r6=r0;
{u32 t=7541496u,p=r4-4;ST(u32,4,p,7542911u,7542906u);r4=p;pc=t;goto out;}
L73187f:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7542911u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7542913u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7542919u,7542914u);r4=p;pc=t;goto out;}
L731887:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73188a:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7542922u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7319c5;
L731893:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7542931u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7318cc;
L731898:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7542936u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7542943u,7542938u);r4=p;pc=t;goto out;}
L73189f:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7542945u);r4+=4;r1=x;}
if(zf)goto L7318b3;
L7318a4:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7542948u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7542949u),p=r4-4;ST(u32,4,p,x,7542949u);r4=p;}
r1=r0;
{u32 t=7536588u,p=r4-4;ST(u32,4,p,7542959u,7542954u);r4=p;pc=t;goto out;}
L7318af:steps+=2;
r6=r0;
goto L7318b5;
L7318b3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7318b5:steps+=2;
r1=8535864u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7542975u,7542970u);r4=p;pc=t;goto out;}
L7318bf:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7542975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7542976u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7542977u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7542983u,7542978u);r4=p;pc=t;goto out;}
L7318c7:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7318eb;
L7318cc:steps+=2;
r1=8535864u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7542998u,7542993u);r4=p;pc=t;goto out;}
L7318d6:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7542998u),p=r4-4;ST(u32,4,p,x,7542998u);r4=p;}
r6=r0;
{u32 t=7541649u,p=r4-4;ST(u32,4,p,7543008u,7543003u);r4=p;pc=t;goto out;}
L7318e0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7543008u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543009u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7543010u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7543016u,7543011u);r4=p;pc=t;goto out;}
L7318e8:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7318eb:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7543019u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7319c5;
L7318f4:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7543028u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73193b;
L7318f9:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,7543033u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7543040u,7543035u);r4=p;pc=t;goto out;}
L731900:steps+=6;
{u32 x=LD(u32,4,r4,7543040u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(4294967276u+r5),r1,7543043u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),5u,7543048u);
if(zf)goto L73191e;
L731911:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7543057u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7543058u),p=r4-4;ST(u32,4,p,x,7543058u);r4=p;}
{u32 t=7537305u,p=r4-4;ST(u32,4,p,7543066u,7543061u);r4=p;pc=t;goto out;}
L73191a:steps+=2;
r6=r0;
goto L731920;
L73191e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L731920:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7543072u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7543072u);}
r1=8535880u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7543086u,7543081u);r4=p;pc=t;goto out;}
L73192e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543086u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7543087u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7543088u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7543094u,7543089u);r4=p;pc=t;goto out;}
L731936:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73195a;
L73193b:steps+=2;
r1=8535880u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7543109u,7543104u);r4=p;pc=t;goto out;}
L731945:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7543109u),p=r4-4;ST(u32,4,p,x,7543109u);r4=p;}
r6=r0;
{u32 t=7542156u,p=r4-4;ST(u32,4,p,7543119u,7543114u);r4=p;pc=t;goto out;}
L73194f:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7543119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543120u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7543121u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7543127u,7543122u);r4=p;pc=t;goto out;}
L731957:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73195a:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7543130u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7319c5;
L73195f:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7543135u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7319a6;
L731964:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,7543140u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7543147u,7543142u);r4=p;pc=t;goto out;}
L73196b:steps+=6;
{u32 x=LD(u32,4,r4,7543147u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(4294967276u+r5),r1,7543150u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),7u,7543155u);
if(zf)goto L731989;
L73197c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7543164u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7543165u),p=r4-4;ST(u32,4,p,x,7543165u);r4=p;}
{u32 t=7537380u,p=r4-4;ST(u32,4,p,7543173u,7543168u);r4=p;pc=t;goto out;}
L731985:steps+=2;
r6=r0;
goto L73198b;
L731989:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L73198b:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7543179u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7543179u);}
r1=8535876u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7543193u,7543188u);r4=p;pc=t;goto out;}
L731999:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7543194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7543195u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7543201u,7543196u);r4=p;pc=t;goto out;}
L7319a1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7319c5;
L7319a6:steps+=2;
r1=8535876u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7543216u,7543211u);r4=p;pc=t;goto out;}
L7319b0:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7543216u),p=r4-4;ST(u32,4,p,x,7543216u);r4=p;}
r6=r0;
{u32 t=7542309u,p=r4-4;ST(u32,4,p,7543226u,7543221u);r4=p;pc=t;goto out;}
L7319ba:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7543226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7543228u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7543234u,7543229u);r4=p;pc=t;goto out;}
L7319c2:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7319c5:steps+=3;
r7=LD(u32,4,(12u+r5),7543237u);
{u32 x=r7,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L731a37;
L7319cd:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7543245u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731a16;
L7319d2:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,7543250u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7543257u,7543252u);r4=p;pc=t;goto out;}
L7319d9:steps+=6;
{u32 x=LD(u32,4,r4,7543257u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(12u+r5),r1,7543260u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),9u,7543265u);
if(zf)goto L7319f7;
L7319ea:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7543274u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7543275u),p=r4-4;ST(u32,4,p,x,7543275u);r4=p;}
{u32 t=7539001u,p=r4-4;ST(u32,4,p,7543283u,7543278u);r4=p;pc=t;goto out;}
L7319f3:steps+=2;
r6=r0;
goto L7319f9;
L7319f7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7319f9:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7543289u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7543289u);}
r1=8535856u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7543303u,7543298u);r4=p;pc=t;goto out;}
L731a07:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7543304u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7543305u),p=r4-4;ST(u32,4,p,x,7543305u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7543313u,7543308u);r4=p;pc=t;goto out;}
L731a11:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L731a37;
L731a16:steps+=2;
r1=8535856u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7543328u,7543323u);r4=p;pc=t;goto out;}
L731a20:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7543328u),p=r4-4;ST(u32,4,p,x,7543328u);r4=p;}
r6=r0;
{u32 t=7542462u,p=r4-4;ST(u32,4,p,7543338u,7543333u);r4=p;pc=t;goto out;}
L731a2a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7543338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543339u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7543340u),p=r4-4;ST(u32,4,p,x,7543340u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7543348u,7543343u);r4=p;pc=t;goto out;}
L731a34:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L731a37:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731a97;
L731a3b:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7543355u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731a76;
L731a40:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7543360u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7543367u,7543362u);r4=p;pc=t;goto out;}
L731a47:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7543369u);r4+=4;r1=x;}
if(zf)goto L731a5b;
L731a4c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7543372u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7543373u),p=r4-4;ST(u32,4,p,x,7543373u);r4=p;}
r1=r0;
{u32 t=7536736u,p=r4-4;ST(u32,4,p,7543383u,7543378u);r4=p;pc=t;goto out;}
L731a57:steps+=2;
r6=r0;
goto L731a5d;
L731a5b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L731a5d:steps+=2;
r1=8535872u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7543399u,7543394u);r4=p;pc=t;goto out;}
L731a67:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543399u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7543400u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7543401u),p=r4-4;ST(u32,4,p,x,7543401u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7543409u,7543404u);r4=p;pc=t;goto out;}
L731a71:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L731a97;
L731a76:steps+=2;
r1=8535872u;
{u32 t=5311360u,p=r4-4;ST(u32,4,p,7543424u,7543419u);r4=p;pc=t;goto out;}
L731a80:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7543424u),p=r4-4;ST(u32,4,p,x,7543424u);r4=p;}
r6=r0;
{u32 t=7541802u,p=r4-4;ST(u32,4,p,7543434u,7543429u);r4=p;pc=t;goto out;}
L731a8a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7543434u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543435u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7543436u),p=r4-4;ST(u32,4,p,x,7543436u);r4=p;}
{u32 t=7473513u,p=r4-4;ST(u32,4,p,7543444u,7543439u);r4=p;pc=t;goto out;}
L731a94:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L731a97:steps+=1;
{u32 t=7604152u,p=r4-4;ST(u32,4,p,7543452u,7543447u);r4=p;pc=t;goto out;}
L731a9c:steps+=1;
{pc=LD(u32,4,r4,7543452u);r4+=4;goto out;}
L731a9d:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7543453u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=(4294967292u+r4);
r0=LD(u32,4,(8474856u),7543461u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r5),r0,7543468u);
{u32 x=264u,p=r4-4;ST(u32,4,p,x,7543471u);r4=p;}
r0=7787279u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7543486u,7543481u);r4=p;pc=t;goto out;}
L731abe:steps+=12;
r0=LD(u32,4,(108u+r5),7543486u);
r6=LD(u32,4,(124u+r5),7543489u);
r3=LD(u32,4,(112u+r5),7543492u);
{u32 x=LD(u32,4,(4u+r5),7543495u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7543495u);}
{u32 x=LD(u8,1,(120u+r5),7543499u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,7543503u);
r0=LD(u32,4,(116u+r5),7543506u);
ST(u32,4,(4294967260u+r5),r3,7543509u);
ST(u32,4,(0u+r5),r0,7543512u);
ST(u32,4,(4294967220u+r5),r6,7543515u);
r1=r6;
if(zf)goto L731b03;
L731ae2:steps+=3;
r0=(4294967232u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543525u);r4=p;}
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7543531u,7543526u);r4=p;pc=t;goto out;}
L731aeb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543531u);r4=p;}
ST(u32,4,(4294967292u+r5),1u,7543532u);
{u32 t=7542309u,p=r4-4;ST(u32,4,p,7543544u,7543539u);r4=p;pc=t;goto out;}
L731af8:steps+=5;
r7=r0;
{u32 x=LD(u32,4,r4,7543546u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r7,7543547u);
r1=(4294967232u+r5);
goto L731b22;
L731b03:steps+=3;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543558u);r4=p;}
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7543564u,7543559u);r4=p;pc=t;goto out;}
L731b0c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543564u);r4=p;}
ST(u32,4,(4294967292u+r5),2u,7543565u);
{u32 t=7542156u,p=r4-4;ST(u32,4,p,7543577u,7543572u);r4=p;pc=t;goto out;}
L731b19:steps+=4;
{u32 x=LD(u32,4,r4,7543577u);r4+=4;r1=x;}
r7=r0;
ST(u32,4,(4294967268u+r5),r0,7543580u);
r1=(4294967212u+r5);
L731b22:steps+=1;
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7543591u,7543586u);r4=p;pc=t;goto out;}
L731b27:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7543591u);r4=p;}
r1=(40u+r5);
ST(u8,1,(11u+r5),0u,7543596u);
ST(u8,1,(4294967283u+r5),0u,7543600u);
ST(u32,4,(64u+r5),15u,7543604u);
{u32 t=4201792u,p=r4-4;ST(u32,4,p,7543616u,7543611u);r4=p;pc=t;goto out;}
L731b40:steps+=3;
r1=LD(u32,4,(4294967276u+r5),7543616u);
ST(u32,4,(4294967292u+r5),3u,7543619u);
{u32 t=4201072u,p=r4-4;ST(u32,4,p,7543631u,7543626u);r4=p;pc=t;goto out;}
L731b4f:steps+=6;
r0=LD(u32,4,(0u+r7),7543631u);
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7543636u);r4=p;}
r1=r7;
ST(u32,4,(4u+r5),1u,7543639u);
{u32 t=LD(u32,4,(36u+r0),7543646u),p=r4-4;ST(u32,4,p,7543649u,7543646u);r4=p;pc=t;goto out;}
L731b61:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7543649u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7543649u);}
goto L731b6d;
L731b67:steps+=2;
r6=LD(u32,4,(4294967220u+r5),7543655u);
r7=LD(u32,4,(4294967268u+r5),7543658u);
L731b6d:steps+=3;
r1=LD(u32,4,(4294967264u+r5),7543661u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L732145;
L731b79:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967216u+r5+(r1<<0)),7543673u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L731ba2;
L731b83:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L732011;
L731b8c:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L731e67;
L731b95:steps+=2;
{u32 x=r0,y=(75u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L731bd4;
L731b9a:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L732135;
L731ba2:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732135;
L731bab:steps+=4;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543726u);r4=p;}
r1=r6;
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7543734u,7543729u);r4=p;pc=t;goto out;}
L731bb6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543734u);r4=p;}
ST(u8,1,(4294967292u+r5),13u,7543735u);
{u32 t=5343248u,p=r4-4;ST(u32,4,p,7543744u,7543739u);r4=p;pc=t;goto out;}
L731bc0:steps+=5;
{u32 x=LD(u32,4,r4,7543744u);r4+=4;r1=x;}
r1=(4294967256u+r5);
r6=r0;
ST(u8,1,(4294967292u+r5),3u,7543750u);
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7543759u,7543754u);r4=p;pc=t;goto out;}
L731bcf:steps+=1;
goto L732127;
L731bd4:steps+=5;
r0=LD(u32,4,(0u+r7),7543764u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
ST(u32,4,(4294967272u+r5),r6,7543770u);
{u32 t=LD(u32,4,(28u+r0),7543773u),p=r4-4;ST(u32,4,p,7543776u,7543773u);r4=p;pc=t;goto out;}
L731be0:steps+=5;
ST(u32,4,(4294967240u+r5),r0,7543776u);
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7543782u);r4=p;}
r1=r7;
{u32 t=7537455u,p=r4-4;ST(u32,4,p,7543790u,7543785u);r4=p;pc=t;goto out;}
L731bee:steps+=4;
{u32 x=LD(u32,4,(36u+r5),7543790u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),7543794u);
ST(u8,1,(4294967292u+r5),11u,7543797u);
if(!cf)goto L731bfe;
L731bfb:steps+=1;
r0=(16u+r5);
L731bfe:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7543806u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L731cc4;
L731c07:steps+=3;
r0=LD(u32,4,(0u+r7),7543815u);
r1=r7;
{u32 t=LD(u32,4,(8u+r0),7543819u),p=r4-4;ST(u32,4,p,7543822u,7543819u);r4=p;pc=t;goto out;}
L731c0e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7543822u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7543823u);r4=p;}
r1=(68u+r5);
ST(u8,1,(10u+r5),((r0>>0)&255u),7543828u);
{u32 t=5006720u,p=r4-4;ST(u32,4,p,7543836u,7543831u);r4=p;pc=t;goto out;}
L731c1c:steps+=5;
{u32 x=LD(u32,4,(0u+r5),7543836u),p=r4-4;ST(u32,4,p,x,7543836u);r4=p;}
r1=r3;
ST(u8,1,(4294967292u+r5),12u,7543841u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7543852u,7543847u);r4=p;pc=t;goto out;}
L731c2c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731d35;
L731c34:steps+=2;
r1=r3;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7543867u,7543862u);r4=p;pc=t;goto out;}
L731c3b:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L731cd7;
L731c43:steps+=2;
r1=r3;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7543882u,7543877u);r4=p;pc=t;goto out;}
L731c4a:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L731cd7;
L731c52:steps+=2;
r1=r3;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7543897u,7543892u);r4=p;pc=t;goto out;}
L731c59:steps+=5;
r1=LD(u32,4,(4294967276u+r5),7543897u);
ST(u8,1,(4294967224u+r5),((r0>>0)&255u),7543900u);
{u32 x=LD(u32,4,(4294967224u+r5),7543903u),p=r4-4;ST(u32,4,p,x,7543903u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7543906u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7543913u,7543908u);r4=p;pc=t;goto out;}
L731c69:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7543913u);r4=p;}
r1=(68u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7543922u,7543917u);r4=p;pc=t;goto out;}
L731c72:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7543922u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731d03;
L731c7b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7543931u);r4=p;}
r1=(68u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7543940u,7543935u);r4=p;pc=t;goto out;}
L731c84:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7543940u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7543940u);}
goto L731d03;
L731c88:steps+=2;
r1=r3;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7543951u,7543946u);r4=p;pc=t;goto out;}
L731c8f:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L731da9;
L731c97:steps+=2;
r1=r3;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7543966u,7543961u);r4=p;pc=t;goto out;}
L731c9e:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L731da9;
L731ca6:steps+=2;
r1=r3;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7543981u,7543976u);r4=p;pc=t;goto out;}
L731cad:steps+=5;
r1=LD(u32,4,(4294967276u+r5),7543981u);
ST(u8,1,(4294967236u+r5),((r0>>0)&255u),7543984u);
{u32 x=LD(u32,4,(4294967236u+r5),7543987u),p=r4-4;ST(u32,4,p,x,7543987u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7543990u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7543997u,7543992u);r4=p;pc=t;goto out;}
L731cbd:steps+=2;
r1=r3;
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7544004u,7543999u);r4=p;pc=t;goto out;}
L731cc4:steps+=3;
{u32 x=LD(u32,4,(0u+r5),7544004u),p=r4-4;ST(u32,4,p,x,7544004u);r4=p;}
r1=r3;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7544014u,7544009u);r4=p;pc=t;goto out;}
L731cce:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7543944u;goto out_flags;}goto L731c88;}
L731cd2:steps+=1;
goto L731da9;
L731cd7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7544023u);r4=p;}
r1=(68u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7544032u,7544027u);r4=p;pc=t;goto out;}
L731ce0:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7544032u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731d1c;
L731ce5:steps+=2;
{u32 x=LD(u8,1,(10u+r5),7544037u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731d1c;
L731ceb:steps+=2;
r1=r3;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7544050u,7544045u);r4=p;pc=t;goto out;}
L731cf2:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(10u+r5),7544050u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731d1c;
L731cf7:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7544055u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7544056u);r4=p;}
r1=(68u+r5);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7544066u,7544061u);r4=p;pc=t;goto out;}
L731d02:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L731d03:steps+=2;
r1=r3;
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7544074u,7544069u);r4=p;pc=t;goto out;}
L731d0a:steps+=3;
{u32 x=LD(u32,4,(0u+r5),7544074u),p=r4-4;ST(u32,4,p,x,7544074u);r4=p;}
r1=r3;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7544084u,7544079u);r4=p;pc=t;goto out;}
L731d14:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7543860u;goto out_flags;}goto L731c34;}
L731d1c:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731d35;
L731d20:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7544096u);r4=p;}
r1=(68u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7544105u,7544100u);r4=p;pc=t;goto out;}
L731d29:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7544105u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L731d31;
L731d2e:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L731d35;
L731d31:steps+=1;
ST(u8,1,(11u+r5),1u,7544113u);
L731d35:steps+=3;
{u32 x=LD(u32,4,(36u+r5),7544117u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r5),7544121u);
if(!cf)goto L731d41;
L731d3e:steps+=1;
r6=(16u+r5);
L731d41:steps+=2;
{u32 x=LD(u8,1,(11u+r5),7544129u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731d85;
L731d47:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L731d99;
L731d4b:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7544139u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731d99;
L731d50:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L731d62;
L731d53:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7544147u);r4=p;}
r1=(68u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7544156u,7544151u);r4=p;pc=t;goto out;}
L731d5c:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7544156u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),7544158u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731d81;
L731d62:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731d75;
L731d66:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7544166u);r4=p;}
r1=(68u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7544175u,7544170u);r4=p;pc=t;goto out;}
L731d6f:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7544175u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),7544177u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L731d81;
L731d75:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),7544184u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7544135u;goto out_flags;}goto L731d47;}
L731d7d:steps+=2;
r6=r0;
{if(steps>=X->end){pc=7544135u;goto out_flags;}goto L731d47;}
L731d81:steps+=1;
ST(u8,1,(11u+r5),1u,7544193u);
L731d85:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7544197u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7544199u);r4=p;}
r1=(68u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7544209u,7544204u);r4=p;pc=t;goto out;}
L731d91:steps+=2;
r1=(12u+r5);
goto L7320fe;
L731d99:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7544217u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7544219u);r4=p;}
r1=(68u+r5);
ST(u8,1,(4294967292u+r5),11u,7544224u);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7544233u,7544228u);r4=p;pc=t;goto out;}
L731da9:steps+=3;
{u32 x=LD(u32,4,(0u+r5),7544233u),p=r4-4;ST(u32,4,p,x,7544233u);r4=p;}
r1=r3;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7544243u,7544238u);r4=p;pc=t;goto out;}
L731db3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731e33;
L731db7:steps+=3;
r1=LD(u32,4,(4294967268u+r5),7544247u);
r0=LD(u32,4,(0u+r1),7544250u);
{u32 t=LD(u32,4,(4u+r0),7544252u),p=r4-4;ST(u32,4,p,7544255u,7544252u);r4=p;pc=t;goto out;}
L731dbf:steps+=4;
r7=LD(u32,4,(4294967260u+r5),7544255u);
r1=r7;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7544267u,7544262u);r4=p;pc=t;goto out;}
L731dcb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731e33;
L731dcf:steps+=2;
r1=r7;
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7544278u,7544273u);r4=p;pc=t;goto out;}
L731dd6:steps+=3;
{u32 x=LD(u32,4,(0u+r5),7544278u),p=r4-4;ST(u32,4,p,x,7544278u);r4=p;}
r1=r7;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7544288u,7544283u);r4=p;pc=t;goto out;}
L731de0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731e33;
L731de4:steps+=1;
r6=LD(u32,4,(4294967240u+r5),7544292u);
L731de7:steps+=2;
r1=r7;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7544302u,7544297u);r4=p;pc=t;goto out;}
L731dee:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L731e36;
L731df2:steps+=2;
r1=r7;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7544313u,7544308u);r4=p;pc=t;goto out;}
L731df9:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L731e36;
L731dfd:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7544317u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L731e1c;
L731e02:steps+=2;
r1=r7;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7544329u,7544324u);r4=p;pc=t;goto out;}
L731e09:steps+=5;
r1=LD(u32,4,(4294967276u+r5),7544329u);
ST(u8,1,(4294967228u+r5),((r0>>0)&255u),7544332u);
{u32 x=LD(u32,4,(4294967228u+r5),7544335u),p=r4-4;ST(u32,4,p,x,7544335u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7544338u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7544345u,7544340u);r4=p;pc=t;goto out;}
L731e19:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),7544345u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7544345u);}
L731e1c:steps+=2;
r1=r7;
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7544355u,7544350u);r4=p;pc=t;goto out;}
L731e23:steps+=3;
{u32 x=LD(u32,4,(0u+r5),7544355u),p=r4-4;ST(u32,4,p,x,7544355u);r4=p;}
r1=r7;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7544365u,7544360u);r4=p;pc=t;goto out;}
L731e2d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7544295u;goto out_flags;}goto L731de7;}
L731e31:steps+=1;
goto L731e36;
L731e33:steps+=1;
r6=LD(u32,4,(4294967240u+r5),7544371u);
L731e36:steps+=3;
r7=LD(u32,4,(4294967276u+r5),7544374u);
{u32 x=LD(u32,4,(20u+r7),7544377u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731e48;
L731e3f:steps+=2;
ST(u8,1,(11u+r5),1u,7544383u);
{if(steps>=X->end){pc=7544209u;goto out_flags;}goto L731d91;}
L731e48:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7544392u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7544209u;goto out_flags;}goto L731d91;}
L731e51:steps+=1;
{u32 x=r6,y=(LD(u32,4,(4294967272u+r5),7544401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L731e54:steps+=4;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7544404u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7544406u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7544415u,7544410u);r4=p;pc=t;goto out;}
L731e5f:steps+=2;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=7544404u;goto out_flags;}goto L731e54;}
L731e62:steps+=1;
{if(steps>=X->end){pc=7544209u;goto out_flags;}goto L731d91;}
L731e67:steps+=3;
{u32 x=LD(u32,4,(0u+r5),7544423u),p=r4-4;ST(u32,4,p,x,7544423u);r4=p;}
r1=r3;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7544433u,7544428u);r4=p;pc=t;goto out;}
L731e71:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732135;
L731e79:steps+=4;
r0=(4294967104u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7544447u);r4=p;}
r1=r7;
{u32 t=7537501u,p=r4-4;ST(u32,4,p,7544455u,7544450u);r4=p;pc=t;goto out;}
L731e87:steps+=4;
{u32 x=LD(u32,4,(4u+r5),7544455u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7544455u);}
{u32 x=LD(u32,4,(20u+r0),7544459u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),5u,7544463u);
if((cf|zf))goto L731ec8;
L731e95:steps+=4;
r0=(4294967160u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7544475u);r4=p;}
r1=r7;
{u32 t=7537501u,p=r4-4;ST(u32,4,p,7544483u,7544478u);r4=p;pc=t;goto out;}
L731ea3:steps+=5;
{u32 x=LD(u32,4,(4u+r5),7544483u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7544483u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7544487u);r4=p;}
r1=r0;
ST(u32,4,(4294967292u+r5),6u,7544491u);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7544503u,7544498u);r4=p;pc=t;goto out;}
L731eb7:steps+=3;
r1=r3;
r6=r0;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7544512u,7544507u);r4=p;pc=t;goto out;}
L731ec0:steps+=3;
{u32 x=LD(u8,1,(0u+r6),7544512u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(10u+r5),1u,7544514u);
if(zf)goto L731ecc;
L731ec8:steps+=1;
ST(u8,1,(10u+r5),0u,7544520u);
L731ecc:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(4u+r5),7544526u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731ee6;
L731ed4:steps+=5;
{u32 x=LD(u32,4,(4u+r5),7544532u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7544532u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7544536u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7544537u);r4=p;}
r1=(4294967160u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7544550u,7544545u);r4=p;pc=t;goto out;}
L731ee6:steps+=3;
{u32 x=LD(u8,1,(4u+r5),7544550u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),3u,7544554u);
if(zf)goto L731f05;
L731ef3:steps+=5;
{u32 x=LD(u32,4,(4u+r5),7544563u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7544563u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7544567u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7544568u);r4=p;}
r1=(4294967104u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7544581u,7544576u);r4=p;pc=t;goto out;}
L731f05:steps+=2;
{u32 x=LD(u8,1,(10u+r5),7544581u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731f3c;
L731f0b:steps+=2;
r1=r3;
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7544594u,7544589u);r4=p;pc=t;goto out;}
L731f12:steps+=4;
r0=(4294967048u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7544600u);r4=p;}
r1=r7;
{u32 t=7537501u,p=r4-4;ST(u32,4,p,7544608u,7544603u);r4=p;pc=t;goto out;}
L731f20:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7544608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7544610u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7544611u);r4=p;}
r1=(40u+r5);
ST(u8,1,(4294967292u+r5),7u,7544615u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7544624u,7544619u);r4=p;pc=t;goto out;}
L731f30:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7544624u);r4=p;}
r1=(4294967048u+r5);
goto L732100;
L731f3c:steps+=4;
r0=(4294967076u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7544642u);r4=p;}
r1=r7;
{u32 t=7537524u,p=r4-4;ST(u32,4,p,7544650u,7544645u);r4=p;pc=t;goto out;}
L731f4a:steps+=4;
{u32 x=LD(u32,4,(4u+r5),7544650u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7544650u);}
{u32 x=LD(u32,4,(20u+r0),7544654u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),8u,7544657u);
if((cf|zf))goto L731f8a;
L731f57:steps+=4;
r0=(4294967132u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7544669u);r4=p;}
r1=r7;
{u32 t=7537524u,p=r4-4;ST(u32,4,p,7544677u,7544672u);r4=p;pc=t;goto out;}
L731f65:steps+=5;
{u32 x=LD(u32,4,(4u+r5),7544677u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7544677u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7544681u);r4=p;}
r1=r0;
ST(u32,4,(4294967292u+r5),9u,7544685u);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7544697u,7544692u);r4=p;pc=t;goto out;}
L731f79:steps+=3;
r1=r3;
r6=r0;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7544706u,7544701u);r4=p;pc=t;goto out;}
L731f82:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7544706u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L731f8a;
L731f86:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L731f8c;
L731f8a:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L731f8c:steps+=2;
{u32 x=LD(u8,1,(4u+r5),7544716u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L731fa5;
L731f92:steps+=5;
{u32 x=LD(u32,4,(4u+r5),7544722u),y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7544722u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7544726u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7544728u);r4=p;}
r1=(4294967132u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7544741u,7544736u);r4=p;pc=t;goto out;}
L731fa5:steps+=3;
{u32 x=LD(u8,1,(4u+r5),7544741u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),3u,7544745u);
if(zf)goto L731fc5;
L731fb2:steps+=5;
{u32 x=LD(u32,4,(4u+r5),7544754u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7544754u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7544758u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7544760u);r4=p;}
r1=(4294967076u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7544773u,7544768u);r4=p;pc=t;goto out;}
L731fc5:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732135;
L731fcd:steps+=2;
r1=LD(u32,4,(4294967260u+r5),7544781u);
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7544789u,7544784u);r4=p;pc=t;goto out;}
L731fd5:steps+=4;
r1=LD(u32,4,(4294967268u+r5),7544789u);
r0=(4294967020u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7544798u);r4=p;}
{u32 t=7537524u,p=r4-4;ST(u32,4,p,7544804u,7544799u);r4=p;pc=t;goto out;}
L731fe4:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7544804u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7544806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7544808u);r4=p;}
r1=(40u+r5);
ST(u8,1,(4294967292u+r5),10u,7544812u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7544821u,7544816u);r4=p;pc=t;goto out;}
L731ff5:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7544821u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7544823u);r4=p;}
r1=(4294967020u+r5);
ST(u8,1,(4294967292u+r5),3u,7544831u);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7544840u,7544835u);r4=p;pc=t;goto out;}
L732008:steps+=2;
ST(u8,1,(4294967283u+r5),1u,7544840u);
goto L732135;
L732011:steps+=4;
r0=(68u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7544852u);r4=p;}
r1=r7;
{u32 t=7537478u,p=r4-4;ST(u32,4,p,7544860u,7544855u);r4=p;pc=t;goto out;}
L73201c:steps+=3;
{u32 x=LD(u8,1,(16u+r6),7544860u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),4u,7544864u);
if(!zf)goto L73203d;
L732026:steps+=3;
{u32 x=LD(u32,4,(92u+r5),7544870u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(72u+r5),7544874u);
if(!cf)goto L732032;
L73202f:steps+=1;
r6=(72u+r5);
L732032:steps+=2;
r1=r3;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7544889u,7544884u);r4=p;pc=t;goto out;}
L732039:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r6),7544889u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73206e;
L73203d:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7544893u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73207a;
L732043:steps+=2;
{u32 x=LD(u32,4,(60u+r5),7544899u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73207a;
L732049:steps+=3;
{u32 x=LD(u32,4,(0u+r5),7544905u),p=r4-4;ST(u32,4,p,x,7544905u);r4=p;}
r1=r3;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7544915u,7544910u);r4=p;pc=t;goto out;}
L732053:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73206e;
L732057:steps+=3;
{u32 x=LD(u32,4,(92u+r5),7544919u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(72u+r5),7544923u);
if(!cf)goto L732063;
L732060:steps+=1;
r6=(72u+r5);
L732063:steps+=2;
r1=r3;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7544938u,7544933u);r4=p;pc=t;goto out;}
L73206a:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r6),7544938u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73207a;
L73206e:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7544942u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7544944u);r4=p;}
r1=(68u+r5);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,7544954u,7544949u);r4=p;pc=t;goto out;}
L73207a:steps+=4;
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7544957u);r4=p;}
r1=(68u+r5);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7544966u,7544961u);r4=p;pc=t;goto out;}
L732086:steps+=5;
r1=LD(u32,4,(0u+r0),7544966u);
r0=LD(u32,4,(4u+r0),7544968u);
ST(u32,4,(4294967244u+r5),r1,7544971u);
ST(u32,4,(4294967248u+r5),r0,7544974u);
goto L7320d0;
L732093:steps+=4;
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7544982u);r4=p;}
r1=(68u+r5);
{u32 t=4321632u,p=r4-4;ST(u32,4,p,7544991u,7544986u);r4=p;pc=t;goto out;}
L73209f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7544991u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4972512u,p=r4-4;ST(u32,4,p,7545000u,7544995u);r4=p;pc=t;goto out;}
L7320a8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7320de;
L7320ac:steps+=2;
r1=(4294967244u+r5);
{u32 t=4972272u,p=r4-4;ST(u32,4,p,7545012u,7545007u);r4=p;pc=t;goto out;}
L7320b4:steps+=3;
r1=r3;
r6=r0;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7545021u,7545016u);r4=p;pc=t;goto out;}
L7320bd:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r6),7545021u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7320de;
L7320c1:steps+=2;
r1=(4294967244u+r5);
{u32 t=4972448u,p=r4-4;ST(u32,4,p,7545033u,7545028u);r4=p;pc=t;goto out;}
L7320c9:steps+=2;
r1=r3;
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7545040u,7545035u);r4=p;pc=t;goto out;}
L7320d0:steps+=3;
{u32 x=LD(u32,4,(0u+r5),7545040u),p=r4-4;ST(u32,4,p,x,7545040u);r4=p;}
r1=r3;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7545050u,7545045u);r4=p;pc=t;goto out;}
L7320da:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7544979u;goto out_flags;}goto L732093;}
L7320de:steps+=4;
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545057u);r4=p;}
r1=(68u+r5);
{u32 t=4321632u,p=r4-4;ST(u32,4,p,7545066u,7545061u);r4=p;pc=t;goto out;}
L7320ea:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545066u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4972512u,p=r4-4;ST(u32,4,p,7545075u,7545070u);r4=p;pc=t;goto out;}
L7320f3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7320fb;
L7320f7:steps+=1;
ST(u8,1,(11u+r5),1u,7545079u);
L7320fb:steps+=1;
r1=(68u+r5);
L7320fe:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7545086u);r4=p;}
L732100:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7545088u);r4=p;}
ST(u8,1,(4294967292u+r5),3u,7545090u);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7545099u,7545094u);r4=p;pc=t;goto out;}
L73210b:steps+=1;
goto L732135;
L73210d:steps+=2;
r1=r3;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7545108u,7545103u);r4=p;pc=t;goto out;}
L732114:steps+=4;
r1=LD(u32,4,(16u+r6),7545108u);
r0=((r0>>0)&255u);
{u32 x=LD(u8,1,(0u+r1+(r0<<1)),7545114u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732135;
L732120:steps+=2;
r1=r3;
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7545127u,7545122u);r4=p;pc=t;goto out;}
L732127:steps+=3;
{u32 x=LD(u32,4,(0u+r5),7545127u),p=r4-4;ST(u32,4,p,x,7545127u);r4=p;}
r1=r3;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7545137u,7545132u);r4=p;pc=t;goto out;}
L732131:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7545101u;goto out_flags;}goto L73210d;}
L732135:steps+=4;
{u32 x=LD(u32,4,(4294967264u+r5),7545141u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7545141u);}
{u32 x=LD(u8,1,(11u+r5),7545144u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4294967260u+r5),7545148u);
if(zf){if(steps>=X->end){pc=7543655u;goto out_flags;}goto L731b67;}
L732145:steps+=2;
{u32 x=LD(u8,1,(11u+r5),7545157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7321df;
L73214f:steps+=2;
{u32 x=LD(u32,4,(60u+r5),7545167u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7321ed;
L732159:steps+=6;
{u32 x=LD(u32,4,(4294967252u+r5),7545177u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,7545177u);}
{u32 x=LD(u32,4,(4294967256u+r5),7545181u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967256u+r5),z,7545181u);}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545188u);r4=p;}
r1=(40u+r5);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7545197u,7545192u);r4=p;pc=t;goto out;}
L73216d:steps+=5;
r1=LD(u32,4,(0u+r0),7545197u);
ST(u32,4,(4294967252u+r5),r1,7545199u);
r0=LD(u32,4,(4u+r0),7545202u);
ST(u32,4,(4294967256u+r5),r0,7545205u);
goto L7321b8;
L73217a:steps+=4;
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545213u);r4=p;}
r1=(40u+r5);
{u32 t=4321632u,p=r4-4;ST(u32,4,p,7545222u,7545217u);r4=p;pc=t;goto out;}
L732186:steps+=3;
r1=(4294967252u+r5);
r6=r0;
{u32 t=4972448u,p=r4-4;ST(u32,4,p,7545232u,7545227u);r4=p;pc=t;goto out;}
L732190:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7545232u);r4=p;}
r1=r0;
{u32 t=4972512u,p=r4-4;ST(u32,4,p,7545240u,7545235u);r4=p;pc=t;goto out;}
L732198:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7321c6;
L73219c:steps+=2;
r1=(4294967252u+r5);
{u32 t=4972272u,p=r4-4;ST(u32,4,p,7545252u,7545247u);r4=p;pc=t;goto out;}
L7321a4:steps+=3;
r1=r3;
r6=r0;
{u32 t=7474279u,p=r4-4;ST(u32,4,p,7545261u,7545256u);r4=p;pc=t;goto out;}
L7321ad:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r6),7545261u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7321c6;
L7321b1:steps+=2;
r1=r3;
{u32 t=7473867u,p=r4-4;ST(u32,4,p,7545272u,7545267u);r4=p;pc=t;goto out;}
L7321b8:steps+=3;
{u32 x=LD(u32,4,(0u+r5),7545272u),p=r4-4;ST(u32,4,p,x,7545272u);r4=p;}
r1=r3;
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7545282u,7545277u);r4=p;pc=t;goto out;}
L7321c2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7545210u;goto out_flags;}goto L73217a;}
L7321c6:steps+=4;
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545289u);r4=p;}
r1=(40u+r5);
{u32 t=4321632u,p=r4-4;ST(u32,4,p,7545298u,7545293u);r4=p;pc=t;goto out;}
L7321d2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545298u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4972512u,p=r4-4;ST(u32,4,p,7545307u,7545302u);r4=p;pc=t;goto out;}
L7321db:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7321ed;
L7321df:steps+=4;
r1=LD(u32,4,(4294967276u+r5),7545311u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7545314u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7545316u);r4=p;}
{u32 t=4201296u,p=r4-4;ST(u32,4,p,7545323u,7545318u);r4=p;pc=t;goto out;}
L7321eb:steps+=1;
goto L732201;
L7321ed:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),7545325u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732201;
L7321f3:steps+=5;
r1=LD(u32,4,(4294967276u+r5),7545331u);
{u32 x=45u,p=r4-4;ST(u32,4,p,x,7545334u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7545336u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7545338u);r4=p;}
{u32 t=5603840u,p=r4-4;ST(u32,4,p,7545345u,7545340u);r4=p;pc=t;goto out;}
L732201:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7545345u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7545347u);r4=p;}
r1=(40u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7545357u,7545352u);r4=p;pc=t;goto out;}
L73220d:steps+=10;
r0=LD(u32,4,(4294967276u+r5),7545357u);
r1=LD(u32,4,(4294967284u+r5),7545360u);
ST(u32,4,(0u+X->fs),r1,7545363u);
{u32 x=LD(u32,4,r4,7545370u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7545371u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7545372u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7545373u);r4+=4;r3=x;}
r1=LD(u32,4,(96u+r5),7545374u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7545384u,7545379u);r4=p;pc=t;goto out;}
L732228:steps+=3;
{u32 x=r5,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7545387u);r4+=4;
{pc=LD(u32,4,r4,7545388u);r4+=24;goto out;}
L73222f:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7545391u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=(4294967292u+r4);
r0=LD(u32,4,(8474856u),7545399u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r5),r0,7545406u);
{u32 x=244u,p=r4-4;ST(u32,4,p,x,7545409u);r4=p;}
r0=7787394u;
{u32 t=7603936u,p=r4-4;ST(u32,4,p,7545424u,7545419u);r4=p;pc=t;goto out;}
L732250:steps+=7;
r0=LD(u32,4,(96u+r5),7545424u);
r1=LD(u32,4,(116u+r5),7545427u);
ST(u32,4,(4294967256u+r5),r0,7545430u);
ST(u32,4,(4294967260u+r5),r1,7545433u);
{u32 x=LD(u32,4,(4294967292u+r5),7545436u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7545436u);}
{u32 x=LD(u8,1,(112u+r5),7545440u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73227f;
L732266:steps+=3;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545449u);r4=p;}
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7545455u,7545450u);r4=p;pc=t;goto out;}
L73226f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545455u);r4=p;}
ST(u8,1,(4294967292u+r5),1u,7545456u);
{u32 t=7542309u,p=r4-4;ST(u32,4,p,7545465u,7545460u);r4=p;pc=t;goto out;}
L732279:steps+=3;
{u32 x=LD(u32,4,r4,7545465u);r4+=4;r1=x;}
r1=(4294967248u+r5);
goto L732296;
L73227f:steps+=3;
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545474u);r4=p;}
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7545480u,7545475u);r4=p;pc=t;goto out;}
L732288:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545480u);r4=p;}
ST(u8,1,(4294967292u+r5),2u,7545481u);
{u32 t=7542156u,p=r4-4;ST(u32,4,p,7545490u,7545485u);r4=p;pc=t;goto out;}
L732292:steps+=2;
{u32 x=LD(u32,4,r4,7545490u);r4+=4;r1=x;}
r1=(4294967236u+r5);
L732296:steps+=3;
ST(u8,1,(4294967292u+r5),0u,7545494u);
r3=r0;
{u32 t=5311728u,p=r4-4;ST(u32,4,p,7545505u,7545500u);r4=p;pc=t;goto out;}
L7322a1:steps+=4;
r0=(28u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545508u);r4=p;}
r1=r3;
{u32 t=7537455u,p=r4-4;ST(u32,4,p,7545516u,7545511u);r4=p;pc=t;goto out;}
L7322ac:steps+=4;
r0=LD(u32,4,(0u+r3),7545516u);
r1=r3;
ST(u8,1,(4294967292u+r5),3u,7545520u);
{u32 t=LD(u32,4,(28u+r0),7545524u),p=r4-4;ST(u32,4,p,7545527u,7545524u);r4=p;pc=t;goto out;}
L7322b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7322bd;
L7322bb:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7322bd:steps+=4;
ST(u32,4,(4294967272u+r5),r0,7545533u);
r0=LD(u32,4,(148u+r5),7545536u);
{u32 x=r0,y=(LD(u32,4,(4294967272u+r5),7545542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7322e3;
L7322cb:steps+=8;
r1=LD(u32,4,(4294967272u+r5),7545547u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7545552u);r4=p;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7545555u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7545556u);r4=p;}
r1=(128u+r5);
{u32 t=5603840u,p=r4-4;ST(u32,4,p,7545569u,7545564u);r4=p;pc=t;goto out;}
L7322e1:steps+=1;
goto L732354;
L7322e3:steps+=3;
{u32 x=LD(u32,4,(52u+r5),7545571u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r5),7545575u);
if(!cf)goto L7322ef;
L7322ec:steps+=1;
r0=(32u+r5);
L7322ef:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7545583u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732354;
L7322f4:steps+=3;
{u32 x=LD(u32,4,(52u+r5),7545588u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r5),7545592u);
if(!cf)goto L732300;
L7322fd:steps+=1;
r0=(32u+r5);
L732300:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7545600u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L732354;
L732305:steps+=3;
r0=LD(u32,4,(0u+r3),7545605u);
r1=r3;
{u32 t=LD(u32,4,(8u+r0),7545609u),p=r4-4;ST(u32,4,p,7545612u,7545609u);r4=p;pc=t;goto out;}
L73230c:steps+=4;
{u32 x=LD(u32,4,(52u+r5),7545612u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r5),7545616u);
ST(u8,1,(4294967276u+r5),((r0>>0)&255u),7545619u);
if(!cf)goto L73231b;
L732318:steps+=1;
r7=(32u+r5);
L73231b:steps+=3;
r6=LD(u32,4,(148u+r5),7545627u);
{u32 x=r6,y=(LD(u32,4,(4294967272u+r5),7545633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L73234e;
L732326:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L732354;
L73232a:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L732354;
L732331:steps+=6;
{u32 x=LD(u32,4,(4294967276u+r5),7545649u),p=r4-4;ST(u32,4,p,x,7545649u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7545654u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7545656u);r4=p;}
r1=(128u+r5);
{u32 t=5603840u,p=r4-4;ST(u32,4,p,7545668u,7545663u);r4=p;pc=t;goto out;}
L732344:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),7545671u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73234e;
L73234c:steps+=1;
r7=r0;
L73234e:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7545678u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7545638u;goto out_flags;}goto L732326;}
L732354:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,7545684u);r4=p;}
{u32 x=LD(u32,4,r4,7545686u);r4+=4;r6=x;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7545689u);r4=p;}
r1=(56u+r5);
ST(u32,4,(80u+r5),r6,7545693u);
{u32 t=4201792u,p=r4-4;ST(u32,4,p,7545701u,7545696u);r4=p;pc=t;goto out;}
L732365:steps+=7;
{u32 x=LD(u8,1,(124u+r5),7545701u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r3),7545705u);
r1=(4294967276u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7545710u);r4=p;}
ST(u8,1,(4294967292u+r5),4u,7545711u);
r1=r3;
if(zf)goto L732391;
L732377:steps+=1;
{u32 t=LD(u32,4,(36u+r0),7545719u),p=r4-4;ST(u32,4,p,7545722u,7545719u);r4=p;pc=t;goto out;}
L73237a:steps+=6;
r0=LD(u32,4,(4294967276u+r5),7545722u);
ST(u32,4,(4294967276u+r5),r0,7545725u);
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545731u);r4=p;}
r1=r3;
{u32 t=7537524u,p=r4-4;ST(u32,4,p,7545739u,7545734u);r4=p;pc=t;goto out;}
L73238b:steps+=2;
ST(u8,1,(4294967292u+r5),5u,7545739u);
goto L7323a9;
L732391:steps+=1;
{u32 t=LD(u32,4,(32u+r0),7545745u),p=r4-4;ST(u32,4,p,7545748u,7545745u);r4=p;pc=t;goto out;}
L732394:steps+=6;
r0=LD(u32,4,(4294967276u+r5),7545748u);
ST(u32,4,(4294967276u+r5),r0,7545751u);
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545757u);r4=p;}
r1=r3;
{u32 t=7537501u,p=r4-4;ST(u32,4,p,7545765u,7545760u);r4=p;pc=t;goto out;}
L7323a5:steps+=1;
ST(u8,1,(4294967292u+r5),6u,7545765u);
L7323a9:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7545769u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7545771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545772u);r4=p;}
r1=(56u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7545781u,7545776u);r4=p;pc=t;goto out;}
L7323b5:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7545781u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7545782u);r4=p;}
r1=(4294967188u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7545792u,7545787u);r4=p;pc=t;goto out;}
L7323c0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7545792u);r4=p;}
r1=(0u+r5);
ST(u32,4,(24u+r5),r6,7545796u);
{u32 t=4201792u,p=r4-4;ST(u32,4,p,7545804u,7545799u);r4=p;pc=t;goto out;}
L7323cc:steps+=5;
r0=LD(u32,4,(4294967260u+r5),7545804u);
r0=LD(u32,4,(16u+r0),7545807u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),7u,7545812u);
if(zf)goto L732404;
L7323da:steps+=4;
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545821u);r4=p;}
r1=r3;
{u32 t=7537478u,p=r4-4;ST(u32,4,p,7545829u,7545824u);r4=p;pc=t;goto out;}
L7323e5:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7545829u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7545831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7545832u);r4=p;}
r1=(0u+r5);
ST(u8,1,(4294967292u+r5),8u,7545836u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7545845u,7545840u);r4=p;pc=t;goto out;}
L7323f5:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7545845u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7545846u);r4=p;}
r1=(4294967188u+r5);
ST(u8,1,(4294967292u+r5),7u,7545851u);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7545860u,7545855u);r4=p;pc=t;goto out;}
L732404:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(4294967283u+r5),0u,7545862u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L732410;
L73240e:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L732410:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967276u+r5+(r1<<0)),7545872u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L732465;
L73241a:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L732460;
L73241f:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73245b;
L732424:steps+=2;
{u32 x=r0,y=(75u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73242f;
L732429:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L732466;
L73242d:steps+=1;
goto L73246f;
L73242f:steps+=3;
r6=LD(u32,4,(4294967272u+r5),7545903u);
{u32 x=LD(u32,4,(148u+r5),7545906u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L732445;
L73243a:steps+=4;
r0=r6;
{u32 x=r0,y=(LD(u32,4,(148u+r5),7545916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L732447;
L732445:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L732447:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(148u+r5),7545935u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L73246f;
L73245b:steps+=2;
{u32 x=r2,y=(LD(u32,4,(76u+r5),7545947u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L73246f;
L732460:steps+=2;
{u32 x=r2,y=(LD(u32,4,(20u+r5),7545952u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L73246f;
L732465:steps+=1;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L732466:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73246f;
L73246b:steps+=1;
ST(u8,1,(4294967283u+r5),1u,7545963u);
L73246f:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7545870u;goto out_flags;}goto L73240e;}
L732475:steps+=4;
r1=LD(u32,4,(4294967260u+r5),7545973u);
r0=LD(u32,4,(24u+r1),7545976u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73248a;
L73247f:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73248a;
L732483:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r0,7545989u);
goto L73248e;
L73248a:steps+=1;
{u32 x=LD(u32,4,(4294967268u+r5),7545994u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7545994u);}
L73248e:steps+=5;
r0=LD(u32,4,(16u+r1),7545998u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r0,7546009u);
if(zf)goto L7324d4;
L73249e:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7324ab;
L7324a5:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),7546021u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7324d4;
L7324ab:steps+=11;
{u32 x=LD(u32,4,(4294967268u+r5),7546027u),p=r4-4;ST(u32,4,p,x,7546027u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(120u+r5),7546033u),p=r4-4;ST(u32,4,p,x,7546033u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546044u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546044u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546045u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546045u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546046u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7546047u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546047u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7536912u,p=r4-4;ST(u32,4,p,7546053u,7546048u);r4=p;pc=t;goto out;}
L7324c5:steps+=7;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7546058u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546058u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546059u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546059u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),7546063u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7546063u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7546067u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546067u;}LOAD_REGS;LOAD_FLAGS;
L7324d4:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5),7546068u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7546068u);}
L7324d8:steps+=4;
r0=LD(u32,4,(4294967264u+r5),7546072u);
r0=(u32)(i32)(i8)(LD(u8,1,(4294967276u+r5+(r0<<0)),7546075u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73269b;
L7324e9:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73267c;
L7324f2:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L732654;
L7324fb:steps+=2;
{u32 x=r0,y=(75u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73250d;
L732500:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7326c2;
L732508:steps+=1;
goto L7326f4;
L73250a:steps+=3;
{u32 x=LD(u32,4,(0u+r0),7546122u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7546122u);}
{u32 x=LD(u8,1,(4135970933u+r3),7546124u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4135970933u+r3),z,7546124u);}
if(!zf)goto L732550;
goto L732514;
L73250d:steps+=3;
r6=LD(u32,4,(4294967272u+r5),7546125u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732550;
L732514:steps+=4;
r0=(4294967160u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546138u);r4=p;}
r1=(128u+r5);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7546150u,7546145u);r4=p;pc=t;goto out;}
L732526:steps+=4;
{u32 x=LD(u32,4,(148u+r5),7546150u),p=r4-4;ST(u32,4,p,x,7546150u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7546156u),p=r4-4;ST(u32,4,p,x,7546156u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7546159u),p=r4-4;ST(u32,4,p,x,7546159u);r4=p;}
r0=(4294967040u+r5);
L732537:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7546175u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546175u;}LOAD_REGS;LOAD_FLAGS;
goto L732540;
L73253e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546174u;if(X->exec(X->cpu,98,67972152426496ull,349172251230208ull,0ull)){X->fault=3;*X->steps=steps;return 7546174u;}LOAD_REGS;LOAD_FLAGS;
L732540:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546176u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546176u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546177u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7546178u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546178u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7536853u,p=r4-4;ST(u32,4,p,7546184u,7546179u);r4=p;pc=t;goto out;}
L732548:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7326ec;
L732550:steps+=2;
{u32 x=LD(u32,4,(148u+r5),7546192u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7325ca;
L732558:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7546200u);r4=p;}
r1=(100u+r5);
{u32 t=5614688u,p=r4-4;ST(u32,4,p,7546210u,7546205u);r4=p;pc=t;goto out;}
L732562:steps+=3;
r0=LD(u32,4,(0u+r3),7546210u);
r1=r3;
{u32 t=LD(u32,4,(4u+r0),7546214u),p=r4-4;ST(u32,4,p,7546217u,7546214u);r4=p;pc=t;goto out;}
L732569:steps+=4;
ST(u8,1,(4294967252u+r5),((r0>>0)&255u),7546217u);
{u32 x=LD(u32,4,(4294967252u+r5),7546220u),p=r4-4;ST(u32,4,p,x,7546220u);r4=p;}
r1=(100u+r5);
{u32 t=5614688u,p=r4-4;ST(u32,4,p,7546231u,7546226u);r4=p;pc=t;goto out;}
L732577:steps+=12;
{u32 x=r6,y=(LD(u32,4,(148u+r5),7546231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967100u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7546243u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7546244u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7546254u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546254u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546255u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546255u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546256u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7546257u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546257u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7536912u,p=r4-4;ST(u32,4,p,7546263u,7546258u);r4=p;pc=t;goto out;}
L732597:steps+=10;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7546268u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546268u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546269u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546269u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967136u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546279u);r4=p;}
r1=(128u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7546286u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546286u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7546292u,7546287u);r4=p;pc=t;goto out;}
L7325b4:steps+=5;
{u32 x=LD(u32,4,(148u+r5),7546292u),p=r4-4;ST(u32,4,p,x,7546292u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7546298u),p=r4-4;ST(u32,4,p,x,7546298u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7546301u),p=r4-4;ST(u32,4,p,x,7546301u);r4=p;}
r0=(4294967076u+r5);
{if(steps>=X->end){pc=7546167u;goto out_flags;}goto L732537;}
L7325ca:steps+=4;
r0=(4294967144u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546320u);r4=p;}
r1=(128u+r5);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7546332u,7546327u);r4=p;pc=t;goto out;}
L7325dc:steps+=14;
r1=LD(u32,4,(148u+r5),7546332u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7546340u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7546341u),p=r4-4;ST(u32,4,p,x,7546341u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(0u+r0),7546347u),p=r4-4;ST(u32,4,p,x,7546347u);r4=p;}
r0=(4294967112u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546360u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546360u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546361u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546361u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546362u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7546363u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546363u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7536853u,p=r4-4;ST(u32,4,p,7546369u,7546364u);r4=p;pc=t;goto out;}
L732601:steps+=9;
r6=r0;
r0=LD(u32,4,(0u+r3),7546371u);
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7546376u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546377u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546377u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546383u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546383u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(4u+r0),7546384u),p=r4-4;ST(u32,4,p,7546387u,7546384u);r4=p;pc=t;goto out;}
L732613:steps+=4;
ST(u8,1,(4294967240u+r5),((r0>>0)&255u),7546387u);
{u32 x=LD(u32,4,(4294967240u+r5),7546390u),p=r4-4;ST(u32,4,p,x,7546390u);r4=p;}
r1=(100u+r5);
{u32 t=5614688u,p=r4-4;ST(u32,4,p,7546401u,7546396u);r4=p;pc=t;goto out;}
L732621:steps+=7;
{u32 x=LD(u32,4,(4294967272u+r5),7546401u),p=r4-4;ST(u32,4,p,x,7546401u);r4=p;}
r0=(4294967168u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546407u);r4=p;}
r0=(4294967152u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546414u);r4=p;}
r1=(128u+r5);
{u32 t=4321632u,p=r4-4;ST(u32,4,p,7546426u,7546421u);r4=p;pc=t;goto out;}
L73263a:steps+=2;
r1=r0;
{u32 t=7216848u,p=r4-4;ST(u32,4,p,7546433u,7546428u);r4=p;pc=t;goto out;}
L732641:steps+=5;
{u32 x=LD(u32,4,(4294967272u+r5),7546433u),p=r4-4;ST(u32,4,p,x,7546433u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7546436u),p=r4-4;ST(u32,4,p,x,7546436u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7546439u),p=r4-4;ST(u32,4,p,x,7546439u);r4=p;}
r0=(4294967088u+r5);
{if(steps>=X->end){pc=7546167u;goto out_flags;}goto L732537;}
L732654:steps+=2;
{u32 x=LD(u32,4,(76u+r5),7546452u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7326f4;
L73265e:steps+=4;
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546465u);r4=p;}
r1=(56u+r5);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7546474u,7546469u);r4=p;pc=t;goto out;}
L73266a:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7546474u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7546476u),p=r4-4;ST(u32,4,p,x,7546476u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7546479u),p=r4-4;ST(u32,4,p,x,7546479u);r4=p;}
r0=(4294967064u+r5);
{if(steps>=X->end){pc=7546167u;goto out_flags;}goto L732537;}
L73267c:steps+=4;
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546495u);r4=p;}
r1=(0u+r5);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7546504u,7546499u);r4=p;pc=t;goto out;}
L732688:steps+=5;
{u32 x=LD(u32,4,(20u+r5),7546504u),p=r4-4;ST(u32,4,p,x,7546504u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7546507u),p=r4-4;ST(u32,4,p,x,7546507u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7546510u),p=r4-4;ST(u32,4,p,x,7546510u);r4=p;}
r0=(4294967124u+r5);
{if(steps>=X->end){pc=7546167u;goto out_flags;}goto L732537;}
L73269b:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7546523u);r4=p;}
{u32 x=LD(u32,4,(120u+r5),7546525u),p=r4-4;ST(u32,4,p,x,7546525u);r4=p;}
r6=(100u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546536u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546536u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546537u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546537u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967052u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546544u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7546545u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546545u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7536912u,p=r4-4;ST(u32,4,p,7546551u,7546546u);r4=p;pc=t;goto out;}
L7326b7:steps+=6;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7546556u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546556u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546557u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546557u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7546561u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546561u;}LOAD_REGS;LOAD_FLAGS;
L7326c2:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),7546562u),y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7326f4;
L7326cb:steps+=11;
{u32 x=LD(u32,4,(4294967268u+r5),7546571u),p=r4-4;ST(u32,4,p,x,7546571u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(120u+r5),7546577u),p=r4-4;ST(u32,4,p,x,7546577u);r4=p;}
r0=(4294967176u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546588u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546588u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546589u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546589u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546590u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7546591u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546591u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7536912u,p=r4-4;ST(u32,4,p,7546597u,7546592u);r4=p;pc=t;goto out;}
L7326e5:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),7546600u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7546600u);}
L7326ec:steps+=5;
r7=(100u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546609u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546609u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546610u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546610u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546611u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546611u;}LOAD_REGS;LOAD_FLAGS;
L7326f4:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),7546612u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7546612u);}
{u32 x=LD(u32,4,(4294967264u+r5),7546615u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7546072u;goto out_flags;}goto L7324d8;}
L732701:steps+=2;
{u32 x=LD(u32,4,(76u+r5),7546625u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L732749;
L732707:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7546631u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546636u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546640u);r4=p;}
r1=(56u+r5);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7546649u,7546644u);r4=p;pc=t;goto out;}
L732719:steps+=2;
r1=r0;
{u32 t=5764816u,p=r4-4;ST(u32,4,p,7546656u,7546651u);r4=p;pc=t;goto out;}
L732720:steps+=14;
r1=LD(u32,4,(76u+r5),7546656u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7546660u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7546661u),p=r4-4;ST(u32,4,p,x,7546661u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(0u+r0),7546667u),p=r4-4;ST(u32,4,p,x,7546667u);r4=p;}
r0=(4294967176u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546677u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546677u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546678u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546678u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546679u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7546680u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546680u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7536853u,p=r4-4;ST(u32,4,p,7546686u,7546681u);r4=p;pc=t;goto out;}
L73273e:steps+=6;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7546691u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546691u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546692u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546692u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7546696u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546696u;}LOAD_REGS;LOAD_FLAGS;
L732749:steps+=12;
{u32 x=LD(u32,4,(4294967268u+r5),7546697u),p=r4-4;ST(u32,4,p,x,7546697u);r4=p;}
r0=LD(u32,4,(4294967260u+r5),7546700u);
{u32 x=LD(u32,4,(120u+r5),7546703u),p=r4-4;ST(u32,4,p,x,7546703u);r4=p;}
{u32 x=LD(u32,4,(24u+r0),7546706u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r0),z,7546706u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967256u+r5),7546715u),p=r4-4;ST(u32,4,p,x,7546715u);r4=p;}
r6=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7546721u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546722u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546722u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7546723u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7546723u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7536912u,p=r4-4;ST(u32,4,p,7546729u,7546724u);r4=p;pc=t;goto out;}
L732769:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7546736u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7546738u);r4=p;}
r1=(0u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7546747u,7546742u);r4=p;pc=t;goto out;}
L73277b:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7546747u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7546748u);r4=p;}
r1=(56u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7546757u,7546752u);r4=p;pc=t;goto out;}
L732785:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7546757u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7546758u);r4=p;}
r1=(28u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7546767u,7546762u);r4=p;pc=t;goto out;}
L73278f:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7546767u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7546768u);r4=p;}
r1=(128u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7546780u,7546775u);r4=p;pc=t;goto out;}
L73279c:steps+=10;
r0=LD(u32,4,(4294967256u+r5),7546780u);
r1=LD(u32,4,(4294967284u+r5),7546783u);
ST(u32,4,(0u+X->fs),r1,7546786u);
{u32 x=LD(u32,4,r4,7546793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7546794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7546795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7546796u);r4+=4;r3=x;}
r1=LD(u32,4,(84u+r5),7546797u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7546807u,7546802u);r4=p;pc=t;goto out;}
L7327b7:steps+=3;
{u32 x=r5,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7546810u);r4+=4;
{pc=LD(u32,4,r4,7546811u);r4+=64;goto out;}
L7327be:steps+=3;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,7546814u);r4=p;}
r0=7787450u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7546826u,7546821u);r4=p;pc=t;goto out;}
L7327ca:steps+=15;
r0=LD(u32,4,(8u+r5),7546826u);
r2=LD(u32,4,(48u+r5),7546829u);
r6=LD(u32,4,(44u+r5),7546832u);
ST(u32,4,(4294967220u+r5),r0,7546835u);
r0=LD(u32,4,(40u+r5),7546838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546841u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7546842u),p=r4-4;ST(u32,4,p,x,7546842u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546848u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546852u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546856u);r4=p;}
ST(u32,4,(4294967204u+r5),r2,7546857u);
{u32 t=7543453u,p=r4-4;ST(u32,4,p,7546865u,7546860u);r4=p;pc=t;goto out;}
L7327f1:steps+=6;
r0=(24u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7546870u);r4=p;}
r1=(12u+r5);
ST(u32,4,(4294967292u+r5),r3,7546874u);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7546882u,7546877u);r4=p;pc=t;goto out;}
L732802:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732809;
L732806:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7546886u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7546886u);}
L732809:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),7546889u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732816;
L73280e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7546894u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7546894u);}
goto L7328c6;
L732816:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7546902u);r4=p;}
r1=(4294967252u+r5);
ST(u32,4,(4294967276u+r5),15u,7546906u);
{u32 t=4201792u,p=r4-4;ST(u32,4,p,7546918u,7546913u);r4=p;pc=t;goto out;}
L732826:steps+=4;
{u32 x=LD(u32,4,(4294967244u+r5),7546918u),p=r4-4;ST(u32,4,p,x,7546918u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967292u+r5),1u,7546924u);
{u32 t=5860896u,p=r4-4;ST(u32,4,p,7546933u,7546928u);r4=p;pc=t;goto out;}
L732835:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7546933u);r4=p;}
r1=(4294967224u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7546944u,7546939u);r4=p;pc=t;goto out;}
L732840:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7546944u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L732853;
L732845:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7546949u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7546958u,7546953u);r4=p;pc=t;goto out;}
L73284e:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7546958u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73287f;
L732853:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,7546965u);r4=p;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7546968u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7546977u,7546972u);r4=p;pc=t;goto out;}
L732861:steps+=1;
goto L73287f;
L732863:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7546979u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7546988u,7546983u);r4=p;pc=t;goto out;}
L73286c:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7546988u)))<<0)&255u);
ST(u8,1,(4294967208u+r5),((r0>>0)&255u),7546990u);
{u32 x=LD(u32,4,(4294967208u+r5),7546993u),p=r4-4;ST(u32,4,p,x,7546993u);r4=p;}
r1=(4294967252u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7546999u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7547006u,7547001u);r4=p;pc=t;goto out;}
L73287e:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L73287f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4294967244u+r5),7547007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7546979u;goto out_flags;}goto L732863;}
L732884:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7547012u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4294967256u+r5),7547016u);
if(!cf)goto L732890;
L73288d:steps+=1;
r7=(4294967256u+r5);
L732890:steps+=8;
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547027u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7547028u);r4=p;}
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547032u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7547033u);r4=p;}
ST(u32,4,(4294967216u+r5),r3,7547034u);
{u32 t=7549320u,p=r4-4;ST(u32,4,p,7547042u,7547037u);r4=p;pc=t;goto out;}
L7328a2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967212u+r5),7547045u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7328b6;
L7328aa:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),7547050u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7328b6;
L7328af:steps+=3;
r0=LD(u32,4,(4294967204u+r5),7547055u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7547058u;if(X->exec(X->cpu,5,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547058u;}LOAD_REGS;LOAD_FLAGS;
goto L7328bb;
L7328b6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7547062u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7547062u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7547065u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547065u;}LOAD_REGS;LOAD_FLAGS;
L7328bb:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7547067u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7547068u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7547078u,7547073u);r4=p;pc=t;goto out;}
L7328c6:steps+=9;
r7=LD(u32,4,(4294967220u+r5),7547078u);
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7547084u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7547084u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547085u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7547085u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7547086u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7547087u);r4=p;}
r1=(4294967224u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7547092u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7547092u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7547098u,7547093u);r4=p;pc=t;goto out;}
L7328da:steps+=2;
r0=LD(u32,4,(4294967220u+r5),7547098u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7547106u,7547101u);r4=p;pc=t;goto out;}
L7328e2:steps+=1;
{pc=LD(u32,4,r4,7547106u);r4+=48;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7328e5(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7547109u:goto L7328e5;
case 7547121u:goto L7328f1;
case 7547154u:goto L732912;
case 7547170u:goto L732922;
case 7547174u:goto L732926;
case 7547177u:goto L732929;
case 7547183u:goto L73292f;
case 7547188u:goto L732934;
case 7547203u:goto L732943;
case 7547223u:goto L732957;
case 7547230u:goto L73295e;
case 7547233u:goto L732961;
case 7547245u:goto L73296d;
case 7547265u:goto L732981;
case 7547277u:goto L73298d;
case 7547300u:goto L7329a4;
case 7547309u:goto L7329ad;
case 7547337u:goto L7329c9;
case 7547355u:goto L7329db;
case 7547382u:goto L7329f6;
case 7547393u:goto L732a01;
case 7547409u:goto L732a11;
case 7547414u:goto L732a16;
case 7547427u:goto L732a23;
case 7547444u:goto L732a34;
case 7547478u:goto L732a56;
case 7547489u:goto L732a61;
case 7547497u:goto L732a69;
case 7547500u:goto L732a6c;
case 7547512u:goto L732a78;
case 7547524u:goto L732a84;
case 7547529u:goto L732a89;
case 7547532u:goto L732a8c;
case 7547541u:goto L732a95;
case 7547546u:goto L732a9a;
case 7547552u:goto L732aa0;
case 7547557u:goto L732aa5;
case 7547561u:goto L732aa9;
case 7547566u:goto L732aae;
case 7547576u:goto L732ab8;
case 7547584u:goto L732ac0;
case 7547596u:goto L732acc;
case 7547613u:goto L732add;
case 7547647u:goto L732aff;
case 7547659u:goto L732b0b;
case 7547667u:goto L732b13;
case 7547670u:goto L732b16;
case 7547683u:goto L732b23;
case 7547686u:goto L732b26;
case 7547699u:goto L732b33;
case 7547703u:goto L732b37;
case 7547709u:goto L732b3d;
case 7547714u:goto L732b42;
case 7547720u:goto L732b48;
case 7547724u:goto L732b4c;
case 7547730u:goto L732b52;
case 7547734u:goto L732b56;
case 7547745u:goto L732b61;
case 7547754u:goto L732b6a;
case 7547763u:goto L732b73;
case 7547769u:goto L732b79;
case 7547774u:goto L732b7e;
case 7547778u:goto L732b82;
case 7547785u:goto L732b89;
case 7547789u:goto L732b8d;
case 7547791u:goto L732b8f;
case 7547795u:goto L732b93;
case 7547804u:goto L732b9c;
case 7547811u:goto L732ba3;
case 7547815u:goto L732ba7;
case 7547824u:goto L732bb0;
case 7547831u:goto L732bb7;
case 7547833u:goto L732bb9;
case 7547838u:goto L732bbe;
case 7547839u:goto L732bbf;
case 7547843u:goto L732bc3;
case 7547862u:goto L732bd6;
case 7547875u:goto L732be3;
case 7547882u:goto L732bea;
case 7547921u:goto L732c11;
case 7547929u:goto L732c19;
case 7547936u:goto L732c20;
case 7547938u:goto L732c22;
case 7547941u:goto L732c25;
case 7547946u:goto L732c2a;
case 7547953u:goto L732c31;
case 7547960u:goto L732c38;
case 7547979u:goto L732c4b;
case 7547983u:goto L732c4f;
case 7547996u:goto L732c5c;
case 7548005u:goto L732c65;
case 7548010u:goto L732c6a;
case 7548023u:goto L732c77;
case 7548029u:goto L732c7d;
case 7548037u:goto L732c85;
case 7548043u:goto L732c8b;
case 7548046u:goto L732c8e;
case 7548053u:goto L732c95;
case 7548055u:goto L732c97;
case 7548060u:goto L732c9c;
case 7548067u:goto L732ca3;
case 7548069u:goto L732ca5;
case 7548071u:goto L732ca7;
case 7548099u:goto L732cc3;
case 7548112u:goto L732cd0;
case 7548115u:goto L732cd3;
case 7548125u:goto L732cdd;
case 7548129u:goto L732ce1;
case 7548135u:goto L732ce7;
case 7548140u:goto L732cec;
case 7548146u:goto L732cf2;
case 7548150u:goto L732cf6;
case 7548156u:goto L732cfc;
case 7548160u:goto L732d00;
case 7548173u:goto L732d0d;
case 7548180u:goto L732d14;
case 7548182u:goto L732d16;
case 7548191u:goto L732d1f;
case 7548195u:goto L732d23;
case 7548201u:goto L732d29;
case 7548205u:goto L732d2d;
case 7548211u:goto L732d33;
case 7548218u:goto L732d3a;
case 7548223u:goto L732d3f;
case 7548236u:goto L732d4c;
case 7548242u:goto L732d52;
case 7548255u:goto L732d5f;
case 7548257u:goto L732d61;
case 7548561u:goto L732e91;
case 7548582u:goto L732ea6;
case 7548906u:goto L732fea;
case 7548917u:goto L732ff5;
case 7548924u:goto L732ffc;
case 7548938u:goto L73300a;
case 7548948u:goto L733014;
case 7548960u:goto L733020;
case 7548974u:goto L73302e;
case 7548983u:goto L733037;
case 7548987u:goto L73303b;
case 7548989u:goto L73303d;
case 7548991u:goto L73303f;
case 7549002u:goto L73304a;
case 7549320u:goto L733188;
case 7549346u:goto L7331a2;
case 7549371u:goto L7331bb;
case 7549376u:goto L7331c0;
case 7549384u:goto L7331c8;
case 7549386u:goto L7331ca;
case 7549391u:goto L7331cf;
case 7549395u:goto L7331d3;
case 7549401u:goto L7331d9;
case 7549403u:goto L7331db;
case 7549415u:goto L7331e7;
case 7549422u:goto L7331ee;
case 7549426u:goto L7331f2;
case 7549437u:goto L7331fd;
case 7549459u:goto L733213;
case 7549466u:goto L73321a;
case 7549471u:goto L73321f;
case 7549484u:goto L73322c;
case 7549486u:goto L73322e;
case 7549491u:goto L733233;
case 7549497u:goto L733239;
case 7549505u:goto L733241;
case 7549511u:goto L733247;
case 7549539u:goto L733263;
case 7549548u:goto L73326c;
case 7549556u:goto L733274;
case 7549561u:goto L733279;
case 7549565u:goto L73327d;
case 7549570u:goto L733282;
case 7549584u:goto L733290;
case 7549614u:goto L7332ae;
case 7549629u:goto L7332bd;
case 7549664u:goto L7332e0;
case 7549672u:goto L7332e8;
case 7549693u:goto L7332fd;
case 7549708u:goto L73330c;
case 7549713u:goto L733311;
case 7549722u:goto L73331a;
case 7549730u:goto L733322;
case 7549754u:goto L73333a;
case 7549765u:goto L733345;
case 7549768u:goto L733348;
case 7549769u:goto L733349;
case 7549772u:goto L73334c;
case 7549793u:goto L733361;
case 7549802u:goto L73336a;
case 7549809u:goto L733371;
case 7549818u:goto L73337a;
case 7549826u:goto L733382;
case 7549854u:goto L73339e;
case 7549865u:goto L7333a9;
case 7549868u:goto L7333ac;
case 7549873u:goto L7333b1;
case 7549881u:goto L7333b9;
case 7549889u:goto L7333c1;
case 7549896u:goto L7333c8;
case 7549899u:goto L7333cb;
case 7549912u:goto L7333d8;
case 7549941u:goto L7333f5;
case 7549946u:goto L7333fa;
case 7549951u:goto L7333ff;
case 7549953u:goto L733401;
case 7549957u:goto L733405;
case 7549963u:goto L73340b;
case 7549965u:goto L73340d;
case 7549973u:goto L733415;
case 7549981u:goto L73341d;
case 7549986u:goto L733422;
case 7549990u:goto L733426;
case 7549992u:goto L733428;
case 7549996u:goto L73342c;
case 7550000u:goto L733430;
case 7550011u:goto L73343b;
case 7550025u:goto L733449;
case 7550030u:goto L73344e;
case 7550052u:goto L733464;
case 7550059u:goto L73346b;
case 7550064u:goto L733470;
case 7550077u:goto L73347d;
case 7550079u:goto L73347f;
case 7550084u:goto L733484;
case 7550116u:goto L7334a4;
case 7550121u:goto L7334a9;
case 7550126u:goto L7334ae;
case 7550128u:goto L7334b0;
case 7550135u:goto L7334b7;
case 7550139u:goto L7334bb;
case 7550154u:goto L7334ca;
case 7550157u:goto L7334cd;
case 7550164u:goto L7334d4;
case 7550170u:goto L7334da;
case 7550178u:goto L7334e2;
case 7550183u:goto L7334e7;
case 7550208u:goto L733500;
case 7550217u:goto L733509;
case 7550222u:goto L73350e;
case 7550241u:goto L733521;
case 7550250u:goto L73352a;
case 7550257u:goto L733531;
case 7550263u:goto L733537;
case 7550283u:goto L73354b;
case 7550291u:goto L733553;
case 7550292u:goto L733554;
case 7550299u:goto L73355b;
case 7550331u:goto L73357b;
case 7550336u:goto L733580;
case 7550347u:goto L73358b;
case 7550349u:goto L73358d;
case 7550357u:goto L733595;
case 7550365u:goto L73359d;
case 7550369u:goto L7335a1;
case 7550373u:goto L7335a5;
case 7550385u:goto L7335b1;
case 7550388u:goto L7335b4;
case 7550393u:goto L7335b9;
case 7550420u:goto L7335d4;
case 7550427u:goto L7335db;
case 7550434u:goto L7335e2;
case 7550458u:goto L7335fa;
case 7550461u:goto L7335fd;
case 7554619u:goto L73463b;
case 7554627u:goto L734643;
case 7554629u:goto L734645;
case 7554634u:goto L73464a;
case 7554648u:goto L734658;
case 7554653u:goto L73465d;
case 7554658u:goto L734662;
case 7554663u:goto L734667;
case 7554673u:goto L734671;
case 7554680u:goto L734678;
case 7554685u:goto L73467d;
case 7554690u:goto L734682;
case 7554695u:goto L734687;
case 7554704u:goto L734690;
case 7554716u:goto L73469c;
case 7554719u:goto L73469f;
case 7554721u:goto L7346a1;
default:goto out_flags;}
L7328e5:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7547109u);r4=p;}
r0=7787495u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7547121u,7547116u);r4=p;pc=t;goto out;}
L7328f1:steps+=13;
r0=LD(u32,4,(40u+r5),7547121u);
r3=LD(u32,4,(8u+r5),7547124u);
r6=LD(u32,4,(44u+r5),7547127u);
r7=LD(u32,4,(48u+r5),7547130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547133u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),7547134u),p=r4-4;ST(u32,4,p,x,7547134u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547140u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547144u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547148u);r4=p;}
{u32 t=7543453u,p=r4-4;ST(u32,4,p,7547154u,7547149u);r4=p;pc=t;goto out;}
L732912:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7547154u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7547154u);}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547161u);r4=p;}
r1=(12u+r5);
{u32 t=7473941u,p=r4-4;ST(u32,4,p,7547170u,7547165u);r4=p;pc=t;goto out;}
L732922:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732929;
L732926:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7547174u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7547174u);}
L732929:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7547177u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732934;
L73292f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7547183u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7547183u);}
goto L732943;
L732934:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7547188u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7547190u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547195u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7547203u,7547198u);r4=p;pc=t;goto out;}
L732943:steps+=9;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547208u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7547208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547209u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7547209u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7547210u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7547212u);r4=p;}
r1=(4294967252u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7547217u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7547217u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7547223u,7547218u);r4=p;pc=t;goto out;}
L732957:steps+=2;
r0=r3;
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7547230u,7547225u);r4=p;pc=t;goto out;}
L73295e:steps+=1;
{pc=LD(u32,4,r4,7547230u);r4+=48;goto out;}
L732961:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,7547233u);r4=p;}
r0=7787540u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7547245u,7547240u);r4=p;pc=t;goto out;}
L73296d:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547245u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547245u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7547249u;if(X->exec(X->cpu,24,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547249u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967200u+r5),r1,7547252u);
ST(u8,1,(4294967204u+r5),((r3>>0)&255u),7547255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7547258u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547258u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73298d;
L732981:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547265u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547265u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(4294967204u+r5),1u,7547268u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7547272u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547272u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547274u;if(X->exec(X->cpu,5,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547274u;}LOAD_REGS;LOAD_FLAGS;
L73298d:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547277u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547277u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967208u+r5),r3,7547280u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7547283u;if(X->exec(X->cpu,4,70239903328416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547289u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547289u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547291u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547291u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547293u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547293u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L7329c9;
L7329a4:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),7547300u),y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7329c9;
L7329ad:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547309u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547309u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967208u+r5),7547312u),y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967208u+r5),z,7547312u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7547316u;if(X->exec(X->cpu,20,70239903328408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547322u;if(X->exec(X->cpu,5,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547322u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547325u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547325u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547328u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547328u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547330u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547330u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7547300u;goto out_flags;}goto L7329a4;}
L7329c9:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7547337u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7547338u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547338u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),15u,7547343u);
{u32 t=4201792u,p=r4-4;ST(u32,4,p,7547355u,7547350u);r4=p;pc=t;goto out;}
L7329db:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547355u;if(X->exec(X->cpu,4,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547355u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7547358u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7547359u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7547360u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547360u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7966392u,p=r4-4;ST(u32,4,p,x,7547363u);r4=p;}
r0=(4294967240u+r5);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7547371u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547373u);r4=p;}
ST(u32,4,(4294967292u+r5),r3,7547374u);
{u32 t=7557717u,p=r4-4;ST(u32,4,p,7547382u,7547377u);r4=p;pc=t;goto out;}
L7329f6:steps+=5;
r7=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L732a16;
L732a01:steps+=5;
r0=LD(u8,1,(4294967240u+r5+(r6<<0)),7547393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547398u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7547399u);r4=p;}
r1=(4294967212u+r5);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7547409u,7547404u);r4=p;pc=t;goto out;}
L732a11:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7547393u;goto out_flags;}goto L732a01;}
L732a16:steps+=4;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7547414u);r4=p;}
{u32 x=LD(u32,4,(4294967208u+r5),7547416u),p=r4-4;ST(u32,4,p,x,7547416u);r4=p;}
r1=(4294967212u+r5);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7547427u,7547422u);r4=p;pc=t;goto out;}
L732a23:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967212u+r5);
r1=r4;
ST(u32,4,(4294967208u+r5),r4,7547435u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547438u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7547444u,7547439u);r4=p;pc=t;goto out;}
L732a34:steps+=13;
{u32 x=LD(u32,4,(4294967204u+r5),7547444u),p=r4-4;ST(u32,4,p,x,7547444u);r4=p;}
r1=LD(u32,4,(4294967200u+r5),7547447u);
{u32 x=LD(u32,4,(32u+r5),7547450u),p=r4-4;ST(u32,4,p,x,7547450u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),7547456u),p=r4-4;ST(u32,4,p,x,7547456u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7547459u),p=r4-4;ST(u32,4,p,x,7547459u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),7547467u),p=r4-4;ST(u32,4,p,x,7547467u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7547470u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7547470u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547471u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7547471u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547472u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7547472u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7545391u,p=r4-4;ST(u32,4,p,7547478u,7547473u);r4=p;pc=t;goto out;}
L732a56:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7547478u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7547479u);r4=p;}
r1=(4294967212u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7547489u,7547484u);r4=p;pc=t;goto out;}
L732a61:steps+=2;
r0=LD(u32,4,(8u+r5),7547489u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7547497u,7547492u);r4=p;pc=t;goto out;}
L732a69:steps+=1;
{pc=LD(u32,4,r4,7547497u);r4+=40;goto out;}
L732a6c:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7547500u);r4=p;}
r0=7787585u;
{u32 t=7604041u,p=r4-4;ST(u32,4,p,7547512u,7547507u);r4=p;pc=t;goto out;}
L732a78:steps+=4;
r0=LD(u32,4,(36u+r5),7547512u);
{u32 x=LD(u32,4,(24u+r0),7547515u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r1,7547519u);
if(cf)goto L732a89;
L732a84:steps+=2;
r0=LD(u32,4,(4u+r0),7547524u);
goto L732a8c;
L732a89:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L732a8c:steps+=3;
{u32 x=LD(u8,1,(0u+r0),7547532u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967248u+r5),0u,7547535u);
if(!zf)goto L732a9a;
L732a95:steps+=2;
ST(u8,1,(4294967248u+r5),1u,7547541u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L732a9a:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7547546u)))<<0)&255u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L732aa9;
L732aa0:steps+=2;
{u32 x=((r1>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L732aae;
L732aa5:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r0<<0)),7547558u)))<<0)&255u);
L732aa9:steps+=2;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7547552u;goto out_flags;}goto L732aa0;}
L732aae:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7547566u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547567u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4980256u,p=r4-4;ST(u32,4,p,7547576u,7547571u);r4=p;pc=t;goto out;}
L732ab8:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7547576u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7547576u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732acc;
L732ac0:steps+=4;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7547584u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7547586u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7547596u,7547591u);r4=p;pc=t;goto out;}
L732acc:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967252u+r5);
r1=r4;
ST(u32,4,(4294967240u+r5),r4,7547604u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547607u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7547613u,7547608u);r4=p;pc=t;goto out;}
L732add:steps+=13;
{u32 x=LD(u32,4,(4294967248u+r5),7547613u),p=r4-4;ST(u32,4,p,x,7547613u);r4=p;}
r1=LD(u32,4,(4294967244u+r5),7547616u);
{u32 x=LD(u32,4,(32u+r5),7547619u),p=r4-4;ST(u32,4,p,x,7547619u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),7547625u),p=r4-4;ST(u32,4,p,x,7547625u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7547628u),p=r4-4;ST(u32,4,p,x,7547628u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),7547636u),p=r4-4;ST(u32,4,p,x,7547636u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7547639u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7547639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547640u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7547640u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7547641u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7547641u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7545391u,p=r4-4;ST(u32,4,p,7547647u,7547642u);r4=p;pc=t;goto out;}
L732aff:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7547647u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7547649u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201824u,p=r4-4;ST(u32,4,p,7547659u,7547654u);r4=p;pc=t;goto out;}
L732b0b:steps+=2;
r0=LD(u32,4,(8u+r5),7547659u);
{u32 t=7604172u,p=r4-4;ST(u32,4,p,7547667u,7547662u);r4=p;pc=t;goto out;}
L732b13:steps+=1;
{pc=LD(u32,4,r4,7547667u);r4+=36;goto out;}
L732b16:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7547670u);r4=p;}
r5=r4;
r0=LD(u32,4,(20u+r5),7547673u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732b26;
L732b23:steps+=1;
{u32 x=LD(u32,4,(0u+r0),7547683u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7547683u);}
L732b26:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7547686u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7547687u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7547688u);r4=p;}
r7=LD(u32,4,(8u+r5),7547689u);
r0=LD(u8,1,(0u+r7),7547692u);
r6=r7;
goto L732b37;
L732b33:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u8,1,(0u+r6),7547700u);
L732b37:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547703u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7547709u,7547704u);r4=p;pc=t;goto out;}
L732b3d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7547711u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7547699u;goto out_flags;}goto L732b33;}
L732b42:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7547714u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732b52;
L732b48:steps+=2;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732b52;
L732b4c:steps+=2;
ST(u8,1,(4294967295u+r5),43u,7547724u);
goto L732b56;
L732b52:steps+=2;
ST(u8,1,(4294967295u+r5),((r0>>0)&255u),7547730u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L732b56:steps+=3;
r0=LD(u32,4,(16u+r5),7547734u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L732c9c;
L732b61:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732c9c;
L732b6a:steps+=2;
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L732c9c;
L732b73:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
if(((sf^of)|zf))goto L732b8f;
L732b79:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732bb9;
L732b7e:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7547774u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732bb9;
L732b82:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),7547778u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732bb7;
L732b89:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732bb9;
L732b8d:steps+=1;
goto L732bb7;
L732b8f:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7547791u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732b9c;
L732b93:steps+=2;
ST(u32,4,(16u+r5),10u,7547795u);
goto L732bb9;
L732b9c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),7547804u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732bb0;
L732ba3:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732bb0;
L732ba7:steps+=2;
ST(u32,4,(16u+r5),8u,7547815u);
goto L732bb9;
L732bb0:steps+=1;
ST(u32,4,(16u+r5),16u,7547824u);
L732bb7:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L732bb9:steps+=2;
ST(u32,4,(4294967284u+r5),r6,7547833u);
goto L732bbf;
L732bbe:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L732bbf:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7547839u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7547838u;goto out_flags;}goto L732bbe;}
L732bc3:steps+=6;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7547843u));
{u32 x=LD(u32,4,(16u+r5),7547846u),p=r4-4;ST(u32,4,p,x,7547846u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7547849u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7547849u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547853u);r4=p;}
ST(u32,4,(4294967280u+r5),r6,7547854u);
{u32 t=7559555u,p=r4-4;ST(u32,4,p,7547862u,7547857u);r4=p;pc=t;goto out;}
L732bd6:steps+=5;
{u32 x=LD(u32,4,r4,7547862u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547863u);r4=p;}
r7=7966648u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7547869u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,7547875u,7547870u);r4=p;pc=t;goto out;}
L732be3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732c22;
L732bea:steps+=15;
r1=LD(u32,4,(4294967288u+r5),7547882u);
{u32 x=LD(u32,4,(16u+r5),7547885u),p=r4-4;ST(u32,4,p,x,7547885u);r4=p;}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=r7;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r5),7547896u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(4294967276u+r5),r1,7547900u);
r1=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967288u+r5),r0,7547908u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7547912u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547915u);r4=p;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,7547921u,7547916u);r4=p;pc=t;goto out;}
L732c11:steps+=4;
{u32 x=LD(u32,4,r4,7547921u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7547922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7547923u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,7547929u,7547924u);r4=p;pc=t;goto out;}
L732c19:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7547882u;goto out_flags;}goto L732bea;}
L732c20:steps+=1;
goto L732c25;
L732c22:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(19u+r5),7547938u)))<<0)&255u);
L732c25:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7547941u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732c38;
L732c2a:steps+=3;
r0=LD(u32,4,(12u+r5),7547946u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732ca5;
L732c31:steps+=3;
r1=LD(u32,4,(8u+r5),7547953u);
ST(u32,4,(0u+r0),r1,7547956u);
goto L732ca5;
L732c38:steps+=6;
r1=LD(u32,4,(16u+r5),7547960u);
r2=(u32)(i32)(i8)(LD(u8,1,(7966688u+r1),7547963u));
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),7547974u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(sf)goto L732c85;
L732c4b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L732c65;
L732c4f:steps+=5;
r0=LD(u32,4,(4294967288u+r5),7547983u);
r2=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967288u+r5),7547991u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L732c65;
L732c5c:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7547998u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7547998u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(4294967276u+r5),7548000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732c85;
L732c65:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7548010u,7548005u);r4=p;pc=t;goto out;}
L732c6a:steps+=4;
ST(u32,4,(0u+r0),34u,7548010u);
r0=LD(u32,4,(20u+r5),7548016u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732c7d;
L732c77:steps+=1;
ST(u32,4,(0u+r0),1u,7548023u);
L732c7d:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7548029u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7548029u);}
ST(u8,1,(4294967295u+r5),43u,7548033u);
L732c85:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7548037u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732c8e;
L732c8b:steps+=1;
{u32 y=LD(u32,4,(4294967288u+r5),7548043u),z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7548043u);}
L732c8e:steps+=3;
r0=LD(u32,4,(12u+r5),7548046u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732c97;
L732c95:steps+=1;
ST(u32,4,(0u+r0),r6,7548053u);
L732c97:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7548055u);
goto L732ca7;
L732c9c:steps+=3;
r0=LD(u32,4,(12u+r5),7548060u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732ca5;
L732ca3:steps+=1;
ST(u32,4,(0u+r0),r7,7548067u);
L732ca5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L732ca7:steps+=5;
{u32 x=LD(u32,4,r4,7548071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7548072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7548073u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7548074u);r4+=4;
{pc=LD(u32,4,r4,7548075u);r4+=4;goto out;}
L732cc3:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7548099u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7548102u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7548103u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7548104u);r4=p;}
r7=LD(u32,4,(12u+r5),7548105u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732cd3;
L732cd0:steps+=1;
r7=(8u+r5);
L732cd3:steps+=4;
r3=LD(u32,4,(8u+r5),7548115u);
r0=LD(u8,1,(0u+r3),7548118u);
r6=r3;
goto L732ce1;
L732cdd:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u8,1,(0u+r6),7548126u);
L732ce1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7548129u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7548135u,7548130u);r4=p;pc=t;goto out;}
L732ce7:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7548137u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7548125u;goto out_flags;}goto L732cdd;}
L732cec:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7548140u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732cfc;
L732cf2:steps+=2;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732cfc;
L732cf6:steps+=2;
ST(u8,1,(15u+r5),43u,7548150u);
goto L732d00;
L732cfc:steps+=2;
ST(u8,1,(15u+r5),((r0>>0)&255u),7548156u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L732d00:steps+=5;
{u32 x=LD(u32,4,(20u+r5),7548160u),p=r4-4;ST(u32,4,p,x,7548160u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7548163u),p=r4-4;ST(u32,4,p,x,7548163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7548166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7548167u);r4=p;}
{u32 t=7547670u,p=r4-4;ST(u32,4,p,7548173u,7548168u);r4=p;pc=t;goto out;}
L732d0d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(0u+r7),7548176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732d16;
L732d14:steps+=1;
ST(u32,4,(0u+r7),r3,7548180u);
L732d16:steps+=3;
{u32 x=r3,y=(LD(u32,4,(0u+r7),7548182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=2147483647u;
if(!zf)goto L732d23;
L732d1f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732d3a;
L732d23:steps+=2;
{u32 x=LD(u8,1,(15u+r5),7548195u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732d2d;
L732d29:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L732d3a;
L732d2d:steps+=2;
{u32 x=LD(u8,1,(15u+r5),7548205u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L732d61;
L732d33:steps+=2;
{u32 x=r0,y=(2147483648u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L732d5f;
L732d3a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7548223u,7548218u);r4=p;pc=t;goto out;}
L732d3f:steps+=4;
ST(u32,4,(0u+r0),34u,7548223u);
r0=LD(u32,4,(20u+r5),7548229u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L732d52;
L732d4c:steps+=1;
ST(u32,4,(0u+r0),1u,7548236u);
L732d52:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(15u+r5),7548244u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L732d61;
L732d5f:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L732d61:steps+=5;
{u32 x=LD(u32,4,r4,7548257u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7548258u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7548259u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7548260u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7548261u);r4+=4;goto out;}
L732e91:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7548561u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7548564u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7548565u),p=r4-4;ST(u32,4,p,x,7548565u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7548568u),p=r4-4;ST(u32,4,p,x,7548568u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7548571u),p=r4-4;ST(u32,4,p,x,7548571u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7548574u),p=r4-4;ST(u32,4,p,x,7548574u);r4=p;}
{u32 t=7548906u,p=r4-4;ST(u32,4,p,7548582u,7548577u);r4=p;pc=t;goto out;}
L732ea6:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7548582u;if(X->exec(X->cpu,5,67426691579900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7548582u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7548585u;if(X->exec(X->cpu,4,67426691579900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7548585u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7548591u);r4+=4;
{pc=LD(u32,4,r4,7548592u);r4+=4;goto out;}
L732fea:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7548906u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7548909u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7548910u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7548911u);r4=p;}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7548917u,7548912u);r4=p;pc=t;goto out;}
L732ff5:steps+=2;
r6=LD(u32,4,(0u+r0),7548917u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7548924u,7548919u);r4=p;pc=t;goto out;}
L732ffc:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7548924u),p=r4-4;ST(u32,4,p,x,7548924u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7548927u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7548927u);}
{u32 x=LD(u32,4,(8u+r5),7548930u),p=r4-4;ST(u32,4,p,x,7548930u);r4=p;}
{u32 t=7586585u,p=r4-4;ST(u32,4,p,7548938u,7548933u);r4=p;pc=t;goto out;}
L73300a:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7548938u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7548938u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7548941u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7548942u);r4+=4;r1=x;}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7548948u,7548943u);r4=p;pc=t;goto out;}
L733014:steps+=4;
r0=LD(u32,4,(0u+r0),7548948u);
r1=LD(u32,4,(20u+r5),7548950u);
ST(u32,4,(0u+r1),r0,7548953u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7548960u,7548955u);r4=p;pc=t;goto out;}
L733020:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7548960u;if(X->exec(X->cpu,4,70239903327928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7548960u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r6,7548966u);
r0=LD(u32,4,(16u+r5),7548968u);
{u32 x=LD(u32,4,r4,7548971u);r4+=4;r6=x;}
goto L733037;
L73302e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7548974u;if(X->exec(X->cpu,4,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7548974u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7548978u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7548978u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7548980u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7548980u;}LOAD_REGS;LOAD_FLAGS;
L733037:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7548974u;goto out_flags;}goto L73302e;}
L73303b:steps+=1;
if(!(sf^of))goto L73304a;
L73303d:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73303f:steps+=5;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7548992u;if(X->exec(X->cpu,4,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7548992u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7548995u;if(X->exec(X->cpu,20,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7548995u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7548997u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7548997u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=7548991u;goto out_flags;}goto L73303f;}
L73304a:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7549002u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7549002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7549004u;if(X->exec(X->cpu,4,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7549004u;}LOAD_REGS;LOAD_FLAGS;
r4=r5;r5=LD(u32,4,r4,7549007u);r4+=4;
{pc=LD(u32,4,r4,7549008u);r4+=4;goto out;}
L733188:steps+=1;
{if(steps>=X->end){pc=7548906u;goto out_flags;}goto L732fea;}
L7331a2:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7549346u);r4=p;}
r5=r4;
r0=LD(u32,4,(24u+r5),7549349u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7549352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7549353u);r4=p;}
r6=LD(u32,4,(12u+r5),7549354u);
{u32 x=r6,y=(LD(u32,4,(8u+r5),7549357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7549360u);r4=p;}
r7=LD(u32,4,(20u+r5),7549361u);
{u32 x=r7,y=(LD(u32,4,(16u+r5),7549364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7331ca;
L7331bb:steps+=1;
{u32 t=7610995u,p=r4-4;ST(u32,4,p,7549376u,7549371u);r4=p;pc=t;goto out;}
L7331c0:steps+=2;
r3=LD(u32,4,(4u+r0),7549376u);
{u32 t=7610957u,p=r4-4;ST(u32,4,p,7549384u,7549379u);r4=p;pc=t;goto out;}
L7331c8:steps+=1;
goto L7331cf;
L7331ca:steps+=2;
r3=LD(u32,4,(0u+r0),7549386u);
r0=LD(u32,4,(4u+r0),7549388u);
L7331cf:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7331fd;
L7331d3:steps+=3;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if((sf^of))goto L7331db;
L7331d9:steps+=1;
r0=r7;
L7331db:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7549403u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7549404u),p=r4-4;ST(u32,4,p,x,7549404u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7549407u),p=r4-4;ST(u32,4,p,x,7549407u);r4=p;}
{u32 t=7617767u,p=r4-4;ST(u32,4,p,7549415u,7549410u);r4=p;pc=t;goto out;}
L7331e7:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73322e;
L7331ee:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73322e;
L7331f2:steps+=4;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r0=(4294967295u+r0+(r0<<0));
goto L73322e;
L7331fd:steps+=9;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7549437u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7549438u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7549439u),p=r4-4;ST(u32,4,p,x,7549439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7549442u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7549443u),p=r4-4;ST(u32,4,p,x,7549443u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,7549446u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7549451u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7549452u);r4=p;}
{u32 t=7626339u,p=r4-4;ST(u32,4,p,7549459u,7549454u);r4=p;pc=t;goto out;}
L733213:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73322c;
L73321a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7549471u,7549466u);r4=p;pc=t;goto out;}
L73321f:steps+=3;
ST(u32,4,(0u+r0),22u,7549471u);
r0=2147483647u;
goto L73322e;
L73322c:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73322e:steps+=5;
{u32 x=LD(u32,4,r4,7549486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7549487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7549488u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7549489u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7549490u);r4+=4;goto out;}
L733233:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7549491u);r4=p;}
{u32 t=7610995u,p=r4-4;ST(u32,4,p,7549497u,7549492u);r4=p;pc=t;goto out;}
L733239:steps+=2;
r6=LD(u32,4,(4u+r0),7549497u);
{u32 t=7610957u,p=r4-4;ST(u32,4,p,7549505u,7549500u);r4=p;pc=t;goto out;}
L733241:steps+=4;
r2=r0;
r0=r6;
{u32 x=LD(u32,4,r4,7549509u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7549510u);r4+=4;goto out;}
L733247:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7549511u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7549514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7549515u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967292u+r5),0u,7549518u);
r7=(4294967293u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7549525u;if(X->exec(X->cpu,7,67920612818944ull,21474836480ull,0ull)){X->fault=3;*X->steps=steps;return 7549525u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7549526u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7549531u);r4=p;}
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7549532u);r4=p;}
{u32 t=7610995u,p=r4-4;ST(u32,4,p,7549539u,7549534u);r4=p;pc=t;goto out;}
L733263:steps+=2;
{u32 x=LD(u32,4,(20u+r0),7549539u),p=r4-4;ST(u32,4,p,x,7549539u);r4=p;}
{u32 t=LD(u32,4,(7963144u),7549542u),p=r4-4;ST(u32,4,p,7549548u,7549542u);r4=p;pc=t;goto out;}
L73326c:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r5),7549548u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7549553u);r4+=4;r7=x;}
if(!zf)goto L733279;
L733274:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7549556u);r4=p;}
{u32 x=LD(u32,4,r4,7549558u);r4+=4;r0=x;}
r4=r5;r5=LD(u32,4,r4,7549559u);r4+=4;
{pc=LD(u32,4,r4,7549560u);r4+=4;goto out;}
L733279:steps+=2;
{u32 x=((r0>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L733282;
L73327d:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,7549568u);r4+=4;
{pc=LD(u32,4,r4,7549569u);r4+=4;goto out;}
L733282:steps+=7;
{u32 x=((r0>>0)&255u),y=(50u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,7549582u);r4+=4;
{pc=LD(u32,4,r4,7549583u);r4+=4;goto out;}
L733290:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7549584u);r4=p;}
r5=r4;
r0=LD(u32,4,(12u+r5),7549587u);
{u32 x=LD(u32,4,(0u+r0),7549590u),p=r4-4;ST(u32,4,p,x,7549590u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7549592u),p=r4-4;ST(u32,4,p,x,7549592u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7549598u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7549599u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7549604u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7549605u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7549607u);r4=p;}
{u32 t=7626951u,p=r4-4;ST(u32,4,p,7549614u,7549609u);r4=p;pc=t;goto out;}
L7332ae:steps+=7;
r1=(u32)(i32)(i16)(LD(u16,2,(12u+r5),7549614u));
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7549627u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7549628u);r4+=4;goto out;}
L7332bd:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7549629u);r4=p;}
r5=r4;
r0=LD(u32,4,(20u+r5),7549632u);
{u32 x=LD(u32,4,(0u+r0),7549635u),p=r4-4;ST(u32,4,p,x,7549635u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7549637u),p=r4-4;ST(u32,4,p,x,7549637u);r4=p;}
r0=LD(u32,4,(12u+r5),7549640u);
{u32 x=LD(u32,4,(16u+r5),7549643u),p=r4-4;ST(u32,4,p,x,7549643u);r4=p;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),7549646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7549651u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7549652u),p=r4-4;ST(u32,4,p,x,7549652u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7549655u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7549657u);r4=p;}
{u32 t=7626951u,p=r4-4;ST(u32,4,p,7549664u,7549659u);r4=p;pc=t;goto out;}
L7332e0:steps+=4;
r0=LD(u32,4,(12u+r5),7549664u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7549670u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7549671u);r4+=4;goto out;}
L7332e8:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7549672u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7549675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7549676u);r4=p;}
r7=LD(u32,4,(8u+r5),7549677u);
{u32 x=((r7>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=((r7>>0)&65535u);
ST(u32,4,(4294967292u+r5),r0,7549688u);
if(zf)goto L733349;
L7332fd:steps+=6;
r1=LD(u32,4,(12u+r5),7549693u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7549696u);r4=p;}
r6=LD(u32,4,(0u+r1),7549697u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=256u;
if(!zf)goto L733322;
L73330c:steps+=2;
{u32 x=((r7>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L733322;
L733311:steps+=3;
r1=(4294967231u+r7);
{u32 x=((r1>>0)&65535u),y=(25u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L733348;
L73331a:steps+=3;
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r7>>0)&65535u);
goto L733348;
L733322:steps+=11;
{u32 x=LD(u32,4,(4u+r1),7549730u),p=r4-4;ST(u32,4,p,x,7549730u);r4=p;}
r0=(4294967292u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7549736u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7549738u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7549739u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7549744u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7549745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7549746u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7549747u);r4=p;}
{u32 t=7627650u,p=r4-4;ST(u32,4,p,7549754u,7549749u);r4=p;pc=t;goto out;}
L73333a:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(8u+r5),7549759u);
if(zf)goto L733348;
L733345:steps+=1;
r0=LD(u32,4,(4294967292u+r5),7549765u);
L733348:steps+=1;
{u32 x=LD(u32,4,r4,7549768u);r4+=4;r6=x;}
L733349:steps+=3;
{u32 x=LD(u32,4,r4,7549769u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7549770u);r4+=4;
{pc=LD(u32,4,r4,7549771u);r4+=4;goto out;}
L73334c:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7549772u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7549775u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7549776u);r4=p;}
r6=LD(u32,4,(8u+r5),7549777u);
{u32 x=((r6>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=((r6>>0)&65535u);
ST(u32,4,(4294967292u+r5),r0,7549788u);
if(zf)goto L7333ac;
L733361:steps+=4;
r1=LD(u32,4,(12u+r5),7549793u);
r2=LD(u32,4,(0u+r1),7549796u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L733382;
L73336a:steps+=2;
{u32 x=((r6>>0)&65535u),y=(256u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L733382;
L733371:steps+=3;
r1=(4294967199u+r6);
{u32 x=((r1>>0)&65535u),y=(25u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7333ac;
L73337a:steps+=3;
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=((r6>>0)&65535u);
goto L7333ac;
L733382:steps+=11;
{u32 x=LD(u32,4,(4u+r1),7549826u),p=r4-4;ST(u32,4,p,x,7549826u);r4=p;}
r0=(4294967292u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7549832u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7549834u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7549835u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7549840u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7549841u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7549846u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7549847u);r4=p;}
{u32 t=7627650u,p=r4-4;ST(u32,4,p,7549854u,7549849u);r4=p;pc=t;goto out;}
L73339e:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(8u+r5),7549859u);
if(zf)goto L7333ac;
L7333a9:steps+=1;
r0=LD(u32,4,(4294967292u+r5),7549865u);
L7333ac:steps+=3;
{u32 x=LD(u32,4,r4,7549868u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7549869u);r4+=4;
{pc=LD(u32,4,r4,7549870u);r4+=4;goto out;}
L7333b1:steps+=3;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r0),7549873u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(0u+r1),7549876u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7333cb;
L7333b9:steps+=5;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r4),7549885u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r4),z,7549885u);}
L7333c1:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7549889u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7549873u;goto out_flags;}goto L7333b1;}
L7333c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7549898u);r4+=4;goto out;}
L7333cb:steps+=6;
r0=LD(u16,2,(0u+r0),7549899u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r1),7549902u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7549911u);r4+=4;goto out;}
L7333d8:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7549912u);r4=p;}
r5=r4;
r0=LD(u32,4,(24u+r5),7549915u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7549918u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7549919u);r4=p;}
r6=LD(u32,4,(12u+r5),7549920u);
{u32 x=r6,y=(LD(u32,4,(8u+r5),7549923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7549926u);r4=p;}
r7=LD(u32,4,(20u+r5),7549927u);
{u32 x=r7,y=(LD(u32,4,(16u+r5),7549930u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7333ff;
L7333f5:steps+=1;
{u32 t=7610995u,p=r4-4;ST(u32,4,p,7549946u,7549941u);r4=p;pc=t;goto out;}
L7333fa:steps+=2;
r3=LD(u32,4,(4u+r0),7549946u);
goto L733401;
L7333ff:steps+=1;
r3=LD(u32,4,(0u+r0),7549951u);
L733401:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L733449;
L733405:steps+=3;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if((sf^of))goto L73340d;
L73340b:steps+=1;
r2=r7;
L73340d:steps+=3;
r1=LD(u32,4,(16u+r5),7549965u);
r0=LD(u32,4,(8u+r5),7549968u);
goto L733422;
L733415:steps+=3;
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r0),7549973u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(LD(u16,2,(0u+r1),7549976u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73343b;
L73341d:steps+=5;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L733422:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7549973u;goto out_flags;}goto L733415;}
L733426:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L733428:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73347f;
L73342c:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73347f;
L733430:steps+=4;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r0=(4294967295u+r0+(r0<<0));
goto L73347f;
L73343b:steps+=6;
r0=LD(u16,2,(0u+r0),7550011u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r1),7550014u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7549992u;goto out_flags;}goto L733428;}
L733449:steps+=1;
{u32 t=7610957u,p=r4-4;ST(u32,4,p,7550030u,7550025u);r4=p;pc=t;goto out;}
L73344e:steps+=9;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7550030u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7550031u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7550032u),p=r4-4;ST(u32,4,p,x,7550032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7550035u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7550036u),p=r4-4;ST(u32,4,p,x,7550036u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,7550039u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7550044u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7550045u);r4=p;}
{u32 t=7628334u,p=r4-4;ST(u32,4,p,7550052u,7550047u);r4=p;pc=t;goto out;}
L733464:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73347d;
L73346b:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7550064u,7550059u);r4=p;pc=t;goto out;}
L733470:steps+=3;
ST(u32,4,(0u+r0),22u,7550064u);
r0=2147483647u;
goto L73347f;
L73347d:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73347f:steps+=5;
{u32 x=LD(u32,4,r4,7550079u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7550080u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7550081u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7550082u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7550083u);r4+=4;goto out;}
L733484:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7550084u);r4=p;}
r5=r4;
r0=LD(u32,4,(24u+r5),7550087u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7550090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7550091u);r4=p;}
r6=LD(u32,4,(20u+r5),7550092u);
{u32 x=r6,y=(LD(u32,4,(16u+r5),7550095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7550098u);r4=p;}
r7=LD(u32,4,(12u+r5),7550099u);
{u32 x=r7,y=(LD(u32,4,(8u+r5),7550102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7334ae;
L7334a4:steps+=1;
{u32 t=7610995u,p=r4-4;ST(u32,4,p,7550121u,7550116u);r4=p;pc=t;goto out;}
L7334a9:steps+=2;
r0=LD(u32,4,(4u+r0),7550121u);
goto L7334b0;
L7334ae:steps+=1;
r0=LD(u32,4,(0u+r0),7550126u);
L7334b0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,7550130u);
if(!zf)goto L7334d4;
L7334b7:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7334cd;
L7334bb:steps+=5;
r0=(0u+r6+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7550142u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7550143u),p=r4-4;ST(u32,4,p,x,7550143u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7550146u),p=r4-4;ST(u32,4,p,x,7550146u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7550154u,7550149u);r4=p;pc=t;goto out;}
L7334ca:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7334cd:steps+=2;
r3=r6;
goto L733554;
L7334d4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7550164u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7550170u,7550165u);r4=p;pc=t;goto out;}
L7334da:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7550172u);r4+=4;r1=x;}
ST(u32,4,(20u+r5),r0,7550173u);
if(zf)goto L733554;
L7334e2:steps+=1;
{u32 t=7610957u,p=r4-4;ST(u32,4,p,7550183u,7550178u);r4=p;pc=t;goto out;}
L7334e7:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7550183u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7550184u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7550185u),p=r4-4;ST(u32,4,p,x,7550185u);r4=p;}
r7=1024u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7550193u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7550194u),p=r4-4;ST(u32,4,p,x,7550194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7550197u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7550198u),p=r4-4;ST(u32,4,p,x,7550198u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7550201u);r4=p;}
{u32 t=7627650u,p=r4-4;ST(u32,4,p,7550208u,7550203u);r4=p;pc=t;goto out;}
L733500:steps+=4;
r3=r0;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L733531;
L733509:steps+=1;
{u32 t=7610957u,p=r4-4;ST(u32,4,p,7550222u,7550217u);r4=p;pc=t;goto out;}
L73350e:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7550222u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7550225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7550226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7550227u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7550228u),p=r4-4;ST(u32,4,p,x,7550228u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7550231u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7550232u),p=r4-4;ST(u32,4,p,x,7550232u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7550235u);r4=p;}
{u32 t=7627650u,p=r4-4;ST(u32,4,p,7550241u,7550236u);r4=p;pc=t;goto out;}
L733521:steps+=4;
r3=r0;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73354b;
L73352a:steps+=2;
r3=2147483647u;
goto L73354b;
L733531:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73354b;
L733537:steps+=7;
r1=LD(u32,4,(20u+r5),7550263u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),7550266u)))<<0)&65535u);
r2=LD(u32,4,(8u+r5),7550271u);
ST(u16,2,(0u+r2+(r0<<1)),((r1>>0)&65535u),7550274u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7550263u;goto out_flags;}goto L733537;}
L73354b:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7550283u),p=r4-4;ST(u32,4,p,x,7550283u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7550291u,7550286u);r4=p;pc=t;goto out;}
L733553:steps+=1;
{u32 x=LD(u32,4,r4,7550291u);r4+=4;r1=x;}
L733554:steps+=6;
{u32 x=LD(u32,4,r4,7550292u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7550293u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7550296u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7550297u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7550298u);r4+=4;goto out;}
L73355b:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7550299u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7550302u);r4=p;}
r0=LD(u32,4,(24u+r5),7550303u);
{u32 x=LD(u32,4,(4294967292u+r5),7550306u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7550306u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7550310u);r4=p;}
r3=LD(u32,4,(12u+r5),7550311u);
{u32 x=r3,y=(LD(u32,4,(8u+r5),7550314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7550317u);r4=p;}
r6=LD(u32,4,(20u+r5),7550318u);
{u32 x=r6,y=(LD(u32,4,(16u+r5),7550321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7550324u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73358d;
L73357b:steps+=1;
{u32 t=7610995u,p=r4-4;ST(u32,4,p,7550336u,7550331u);r4=p;pc=t;goto out;}
L733580:steps+=3;
r0=LD(u32,4,(4u+r0),7550336u);
ST(u32,4,(20u+r5),r0,7550339u);
{u32 t=7610957u,p=r4-4;ST(u32,4,p,7550347u,7550342u);r4=p;pc=t;goto out;}
L73358b:steps+=1;
goto L733595;
L73358d:steps+=3;
r1=LD(u32,4,(0u+r0),7550349u);
r0=LD(u32,4,(4u+r0),7550351u);
ST(u32,4,(20u+r5),r1,7550354u);
L733595:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7550357u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,7550360u);
if(!zf)goto L7335b9;
L73359d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7335b9;
L7335a1:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7335b4;
L7335a5:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7550373u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7550374u),p=r4-4;ST(u32,4,p,x,7550374u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7550377u),p=r4-4;ST(u32,4,p,x,7550377u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7550385u,7550380u);r4=p;pc=t;goto out;}
L7335b1:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7335b4:steps+=2;
ST(u32,4,(4294967292u+r5),r6,7550388u);
goto L7335fd;
L7335b9:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7550393u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7550395u),p=r4-4;ST(u32,4,p,x,7550395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7550398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7550399u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7550400u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7550401u),p=r4-4;ST(u32,4,p,x,7550401u);r4=p;}
r7=1024u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7550409u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7550410u),p=r4-4;ST(u32,4,p,x,7550410u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7550413u);r4=p;}
{u32 t=7609825u,p=r4-4;ST(u32,4,p,7550420u,7550415u);r4=p;pc=t;goto out;}
L7335d4:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7335fd;
L7335db:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,7550429u);
if(!((sf^of)|zf))goto L7335fd;
L7335e2:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7550434u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7550436u),p=r4-4;ST(u32,4,p,x,7550436u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7550439u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7550440u),p=r4-4;ST(u32,4,p,x,7550440u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7550443u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7550444u),p=r4-4;ST(u32,4,p,x,7550444u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7550447u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7550448u),p=r4-4;ST(u32,4,p,x,7550448u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7550451u);r4=p;}
{u32 t=7609825u,p=r4-4;ST(u32,4,p,7550458u,7550453u);r4=p;pc=t;goto out;}
L7335fa:steps+=1;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7335fd:steps+=6;
r0=LD(u32,4,(4294967292u+r5),7550461u);
{u32 x=LD(u32,4,r4,7550464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7550465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7550466u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7550467u);r4+=4;
{pc=LD(u32,4,r4,7550468u);r4+=4;goto out;}
L73463b:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8474856u),7554619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L734645;
L734643:steps+=1;
{pc=LD(u32,4,r4,7554627u);r4+=4;goto out;}
L734645:steps+=1;
{pc=7628398u;goto out_flags;}
L73464a:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7554634u);r4=p;}
r5=r4;
r0=LD(u32,4,(20u+r5),7554637u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7554640u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7554641u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73469f;
L734658:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7554648u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L734678;
L73465d:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7554658u,7554653u);r4=p;pc=t;goto out;}
L734662:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7554658u);r4=p;}
{u32 x=LD(u32,4,r4,7554660u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7554661u);
L734667:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7554663u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7554664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7554665u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7554666u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7554667u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7554673u,7554668u);r4=p;pc=t;goto out;}
L734671:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L7346a1;
L734678:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7554680u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7554653u;goto out_flags;}goto L73465d;}
L73467d:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7554685u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L734690;
L734682:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7554695u,7554690u);r4=p;pc=t;goto out;}
L734687:steps+=5;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7554695u);r4=p;}
{u32 x=LD(u32,4,r4,7554697u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r1,7554698u);
r6=r1;
{if(steps>=X->end){pc=7554663u;goto out_flags;}goto L734667;}
L734690:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7554704u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7554705u),p=r4-4;ST(u32,4,p,x,7554705u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7554708u),p=r4-4;ST(u32,4,p,x,7554708u);r4=p;}
{u32 t=7565744u,p=r4-4;ST(u32,4,p,7554716u,7554711u);r4=p;pc=t;goto out;}
L73469c:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73469f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7346a1:steps+=4;
{u32 x=LD(u32,4,r4,7554721u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7554722u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7554723u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7554724u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
