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
u32 a2_f6902f4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6882036u:goto L6902f4;
case 6882048u:goto L690300;
case 6882081u:goto L690321;
case 6882097u:goto L690331;
case 6882101u:goto L690335;
case 6882104u:goto L690338;
case 6882110u:goto L69033e;
case 6882115u:goto L690343;
case 6882130u:goto L690352;
case 6882150u:goto L690366;
case 6882157u:goto L69036d;
case 6882160u:goto L690370;
case 6882172u:goto L69037c;
case 6882194u:goto L690392;
case 6882206u:goto L69039e;
case 6882229u:goto L6903b5;
case 6882238u:goto L6903be;
case 6882266u:goto L6903da;
case 6882284u:goto L6903ec;
case 6882311u:goto L690407;
case 6882323u:goto L690413;
case 6882326u:goto L690416;
case 6882339u:goto L690423;
case 6882353u:goto L690431;
case 6882359u:goto L690437;
case 6882362u:goto L69043a;
case 6882374u:goto L690446;
case 6882389u:goto L690455;
case 6882406u:goto L690466;
case 6882440u:goto L690488;
case 6882451u:goto L690493;
case 6882459u:goto L69049b;
case 6882462u:goto L69049e;
case 6882474u:goto L6904aa;
case 6882495u:goto L6904bf;
case 6882507u:goto L6904cb;
case 6882512u:goto L6904d0;
case 6882515u:goto L6904d3;
case 6882530u:goto L6904e2;
case 6882538u:goto L6904ea;
case 6882544u:goto L6904f0;
case 6882552u:goto L6904f8;
case 6882561u:goto L690501;
case 6882568u:goto L690508;
case 6882578u:goto L690512;
case 6882588u:goto L69051c;
case 6882596u:goto L690524;
case 6882607u:goto L69052f;
case 6882624u:goto L690540;
case 6882658u:goto L690562;
case 6882670u:goto L69056e;
case 6882678u:goto L690576;
case 6882681u:goto L690579;
case 6882693u:goto L690585;
case 6882736u:goto L6905b0;
case 6882753u:goto L6905c1;
case 6882757u:goto L6905c5;
case 6882760u:goto L6905c8;
case 6882765u:goto L6905cd;
case 6882773u:goto L6905d5;
case 6882785u:goto L6905e1;
case 6882809u:goto L6905f9;
case 6882824u:goto L690608;
case 6882833u:goto L690611;
case 6882838u:goto L690616;
case 6882847u:goto L69061f;
case 6882860u:goto L69062c;
case 6882874u:goto L69063a;
case 6882879u:goto L69063f;
case 6882886u:goto L690646;
case 6882895u:goto L69064f;
case 6882916u:goto L690664;
case 6882922u:goto L69066a;
case 6882931u:goto L690673;
case 6882934u:goto L690676;
case 6882954u:goto L69068a;
case 6882962u:goto L690692;
case 6882967u:goto L690697;
case 6882974u:goto L69069e;
case 6882979u:goto L6906a3;
case 6882990u:goto L6906ae;
case 6883011u:goto L6906c3;
case 6883019u:goto L6906cb;
default:goto out_flags;}
L6902f4:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6882036u);r4=p;}
r0=7059897u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6882048u,6882043u);r4=p;pc=t;goto out;}
L690300:steps+=13;
r0=LD(u32,4,(40u+r5),6882048u);
r3=LD(u32,4,(8u+r5),6882051u);
r6=LD(u32,4,(44u+r5),6882054u);
r7=LD(u32,4,(48u+r5),6882057u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882060u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6882061u),p=r4-4;ST(u32,4,p,x,6882061u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882067u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882071u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882075u);r4=p;}
{u32 t=6874731u,p=r4-4;ST(u32,4,p,6882081u,6882076u);r4=p;pc=t;goto out;}
L690321:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6882081u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6882081u);}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882088u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6882097u,6882092u);r4=p;pc=t;goto out;}
L690331:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L690338;
L690335:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6882101u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6882101u);}
L690338:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6882104u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L690343;
L69033e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6882110u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6882110u);}
goto L690352;
L690343:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6882115u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6882117u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882122u);r4=p;}
r1=r7;
{u32 t=5243024u,p=r4-4;ST(u32,4,p,6882130u,6882125u);r4=p;pc=t;goto out;}
L690352:steps+=9;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882135u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882136u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882136u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6882137u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6882139u);r4=p;}
r1=(4294967252u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6882144u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882144u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6882150u,6882145u);r4=p;pc=t;goto out;}
L690366:steps+=2;
r0=r3;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6882157u,6882152u);r4=p;pc=t;goto out;}
L69036d:steps+=1;
{pc=LD(u32,4,r4,6882157u);r4+=48;goto out;}
L690370:steps+=3;
{u32 x=88u,p=r4-4;ST(u32,4,p,x,6882160u);r4=p;}
r0=7059942u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6882172u,6882167u);r4=p;pc=t;goto out;}
L69037c:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882172u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882172u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6882176u;if(X->exec(X->cpu,14,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882176u;}LOAD_REGS;LOAD_FLAGS;
r7=r1;
ST(u32,4,(4294967204u+r5),r7,6882181u);
ST(u8,1,(4294967200u+r5),((r3>>0)&255u),6882184u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6882187u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882187u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69039e;
L690392:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882194u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882194u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(4294967200u+r5),1u,6882197u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6882201u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882201u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882203u;if(X->exec(X->cpu,5,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882203u;}LOAD_REGS;LOAD_FLAGS;
L69039e:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882206u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882206u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967208u+r5),r3,6882209u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6882212u;if(X->exec(X->cpu,3,70239902588328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882218u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882220u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882220u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882222u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882222u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6903da;
L6903b5:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),6882229u),y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6903da;
L6903be:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882238u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882238u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967208u+r5),6882241u),y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967208u+r5),z,6882241u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6882245u;if(X->exec(X->cpu,10,70239902588320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882251u;if(X->exec(X->cpu,5,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882251u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882254u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882254u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882257u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882259u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882259u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6882229u;goto out_flags;}goto L6903b5;}
L6903da:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6882266u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6882267u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882267u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),7u,6882272u);
{u32 t=5229392u,p=r4-4;ST(u32,4,p,6882284u,6882279u);r4=p;pc=t;goto out;}
L6903ec:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882284u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882284u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6882287u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6882288u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6882289u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882289u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7233048u,p=r4-4;ST(u32,4,p,x,6882292u);r4=p;}
r0=(4294967240u+r5);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6882300u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882302u);r4=p;}
ST(u32,4,(4294967292u+r5),r3,6882303u);
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6882311u,6882306u);r4=p;pc=t;goto out;}
L690407:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967196u+r5),r0,6882318u);
if(((sf^of)|zf))goto L69043a;
L690413:steps+=1;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L690416:steps+=5;
r0=LD(u8,1,(4294967240u+r5+(r6<<0)),6882326u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6882331u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6882332u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882333u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6882339u,6882334u);r4=p;pc=t;goto out;}
L690423:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882345u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6882346u);r4=p;}
{u32 t=5506080u,p=r4-4;ST(u32,4,p,6882353u,6882348u);r4=p;pc=t;goto out;}
L690431:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(4294967196u+r5),6882354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6882326u;goto out_flags;}goto L690416;}
L690437:steps+=1;
r7=LD(u32,4,(4294967204u+r5),6882359u);
L69043a:steps+=5;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6882365u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6882366u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6882367u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6882374u,6882369u);r4=p;pc=t;goto out;}
L690446:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882380u);r4=p;}
{u32 x=LD(u32,4,(4294967208u+r5),6882381u),p=r4-4;ST(u32,4,p,x,6882381u);r4=p;}
{u32 t=5506080u,p=r4-4;ST(u32,4,p,6882389u,6882384u);r4=p;pc=t;goto out;}
L690455:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967212u+r5);
r1=r4;
ST(u32,4,(4294967196u+r5),r4,6882397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882400u);r4=p;}
{u32 t=5498864u,p=r4-4;ST(u32,4,p,6882406u,6882401u);r4=p;pc=t;goto out;}
L690466:steps+=13;
{u32 x=LD(u32,4,(4294967200u+r5),6882406u),p=r4-4;ST(u32,4,p,x,6882406u);r4=p;}
r1=LD(u32,4,(4294967204u+r5),6882409u);
{u32 x=LD(u32,4,(32u+r5),6882412u),p=r4-4;ST(u32,4,p,x,6882412u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),6882418u),p=r4-4;ST(u32,4,p,x,6882418u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6882421u),p=r4-4;ST(u32,4,p,x,6882421u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),6882429u),p=r4-4;ST(u32,4,p,x,6882429u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6882432u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882432u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882433u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882433u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882434u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882434u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6876779u,p=r4-4;ST(u32,4,p,6882440u,6882435u);r4=p;pc=t;goto out;}
L690488:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6882440u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6882441u);r4=p;}
r1=(4294967212u+r5);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6882451u,6882446u);r4=p;pc=t;goto out;}
L690493:steps+=2;
r0=LD(u32,4,(8u+r5),6882451u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6882459u,6882454u);r4=p;pc=t;goto out;}
L69049b:steps+=1;
{pc=LD(u32,4,r4,6882459u);r4+=40;goto out;}
L69049e:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6882462u);r4=p;}
r0=7059987u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6882474u,6882469u);r4=p;pc=t;goto out;}
L6904aa:steps+=8;
r6=LD(u32,4,(36u+r5),6882474u);
r7=r1;
ST(u32,4,(4294967244u+r5),r7,6882479u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6882485u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6882486u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6882488u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6882495u,6882490u);r4=p;pc=t;goto out;}
L6904bf:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),6882498u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=((r0>>0)&65535u);
if(cf)goto L6904d0;
L6904cb:steps+=2;
r6=LD(u32,4,(4u+r6),6882507u);
goto L6904d3;
L6904d0:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6904d3:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6882515u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6882518u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6882519u);r4=p;}
ST(u8,1,(4294967248u+r5),0u,6882521u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6882530u,6882525u);r4=p;pc=t;goto out;}
L6904e2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(0u+r6),6882533u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6904f0;
L6904ea:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967248u+r5),1u,6882539u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6904f0:steps+=3;
r0=LD(u16,2,(0u+r6),6882544u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L690512;
L6904f8:steps+=3;
r1=((r3>>0)&65535u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L690501:steps+=3;
r0=((r0>>0)&65535u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L690512;
L690508:steps+=4;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(0u+r6+(r7<<1)),6882569u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6882561u;goto out_flags;}goto L690501;}
L690512:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6882578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6882579u);r4=p;}
r1=(4294967252u+r5);
{u32 t=5380304u,p=r4-4;ST(u32,4,p,6882588u,6882583u);r4=p;pc=t;goto out;}
L69051c:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6882588u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6882588u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69052f;
L690524:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6882596u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6882597u);r4=p;}
r1=(4294967252u+r5);
{u32 t=5506080u,p=r4-4;ST(u32,4,p,6882607u,6882602u);r4=p;pc=t;goto out;}
L69052f:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967252u+r5);
r1=r4;
ST(u32,4,(4294967240u+r5),r4,6882615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882618u);r4=p;}
{u32 t=5498864u,p=r4-4;ST(u32,4,p,6882624u,6882619u);r4=p;pc=t;goto out;}
L690540:steps+=13;
{u32 x=LD(u32,4,(4294967248u+r5),6882624u),p=r4-4;ST(u32,4,p,x,6882624u);r4=p;}
r1=LD(u32,4,(4294967244u+r5),6882627u);
{u32 x=LD(u32,4,(32u+r5),6882630u),p=r4-4;ST(u32,4,p,x,6882630u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),6882636u),p=r4-4;ST(u32,4,p,x,6882636u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6882639u),p=r4-4;ST(u32,4,p,x,6882639u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),6882647u),p=r4-4;ST(u32,4,p,x,6882647u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6882650u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882650u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882651u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882651u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882652u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882652u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6876779u,p=r4-4;ST(u32,4,p,6882658u,6882653u);r4=p;pc=t;goto out;}
L690562:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6882658u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6882660u);r4=p;}
r1=(4294967252u+r5);
{u32 t=5248240u,p=r4-4;ST(u32,4,p,6882670u,6882665u);r4=p;pc=t;goto out;}
L69056e:steps+=2;
r0=LD(u32,4,(8u+r5),6882670u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6882678u,6882673u);r4=p;pc=t;goto out;}
L690576:steps+=1;
{pc=LD(u32,4,r4,6882678u);r4+=36;goto out;}
L690579:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,6882681u);r4=p;}
r0=7060040u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6882693u,6882688u);r4=p;pc=t;goto out;}
L690585:steps+=17;
r0=LD(u32,4,(8u+r5),6882693u);
r7=LD(u32,4,(44u+r5),6882696u);
ST(u32,4,(4294967216u+r5),r0,6882699u);
r0=LD(u32,4,(40u+r5),6882702u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882705u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6882706u),p=r4-4;ST(u32,4,p,x,6882706u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882712u);r4=p;}
r6=r1;
r1=LD(u32,4,(48u+r5),6882715u);
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882721u);r4=p;}
r0=(4294967252u+r5);
ST(u32,4,(4294967200u+r5),r1,6882725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882728u);r4=p;}
r1=r6;
{u32 t=6878213u,p=r4-4;ST(u32,4,p,6882736u,6882731u);r4=p;pc=t;goto out;}
L6905b0:steps+=6;
r0=(24u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882741u);r4=p;}
r1=(12u+r5);
ST(u32,4,(4294967292u+r5),r3,6882745u);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6882753u,6882748u);r4=p;pc=t;goto out;}
L6905c1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6905c8;
L6905c5:steps+=1;
{u32 x=LD(u32,4,(0u+r7),6882757u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6882757u);}
L6905c8:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6882760u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6905d5;
L6905cd:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6882765u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6882765u);}
goto L6906ae;
L6905d5:steps+=5;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6882776u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6882777u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6882778u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6882785u,6882780u);r4=p;pc=t;goto out;}
L6905e1:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6882790u);r4=p;}
r1=(4294967224u+r5);
r3=((r0>>0)&65535u);
ST(u32,4,(4294967248u+r5),15u,6882797u);
{u32 t=4201248u,p=r4-4;ST(u32,4,p,6882809u,6882804u);r4=p;pc=t;goto out;}
L6905f9:steps+=4;
{u32 x=LD(u32,4,(4294967272u+r5),6882809u),p=r4-4;ST(u32,4,p,x,6882809u);r4=p;}
r1=(4294967224u+r5);
ST(u8,1,(4294967292u+r5),1u,6882815u);
{u32 t=5538592u,p=r4-4;ST(u32,4,p,6882824u,6882819u);r4=p;pc=t;goto out;}
L690608:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6882824u);r4=p;}
r1=(4294967252u+r5);
{u32 t=6840068u,p=r4-4;ST(u32,4,p,6882833u,6882828u);r4=p;pc=t;goto out;}
L690611:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6882833u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69062c;
L690616:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6882838u);r4=p;}
r1=(4294967252u+r5);
{u32 t=6840068u,p=r4-4;ST(u32,4,p,6882847u,6882842u);r4=p;pc=t;goto out;}
L69061f:steps+=5;
r0=LD(u16,2,(0u+r0),6882847u);
r1=((r3>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L69063a;
L69062c:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6882862u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6882865u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6882874u,6882869u);r4=p;pc=t;goto out;}
L69063a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4294967272u+r5),6882874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69066a;
L69063f:steps+=2;
ST(u8,1,(4294967223u+r5),48u,6882879u);
{u32 x=LD(u8,1,(4294967223u+r5),6882883u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967223u+r5),z,6882883u);}
L690646:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6882886u);r4=p;}
r1=(4294967252u+r5);
{u32 t=6840068u,p=r4-4;ST(u32,4,p,6882895u,6882890u);r4=p;pc=t;goto out;}
L69064f:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6882895u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(4294967223u+r5),6882897u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(4294967224u+r5);
ST(u8,1,(4294967208u+r5),((r0>>0)&255u),6882903u);
{u32 x=LD(u32,4,(4294967208u+r5),6882906u),p=r4-4;ST(u32,4,p,x,6882906u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6882909u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6882916u,6882911u);r4=p;pc=t;goto out;}
L690664:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(4294967272u+r5),6882917u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6882886u;goto out_flags;}goto L690646;}
L69066a:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),6882922u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967228u+r5),6882926u);
if(!cf)goto L690676;
L690673:steps+=1;
r6=(4294967228u+r5);
L690676:steps+=9;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882937u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6882940u);r4=p;}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882944u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6882945u);r4=p;}
ST(u32,4,(4294967212u+r5),r3,6882946u);
{u32 t=6895393u,p=r4-4;ST(u32,4,p,6882954u,6882949u);r4=p;pc=t;goto out;}
L69068a:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967204u+r5),6882957u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69069e;
L690692:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6882962u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69069e;
L690697:steps+=3;
r0=LD(u32,4,(4294967200u+r5),6882967u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6882970u;if(X->exec(X->cpu,5,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882970u;}LOAD_REGS;LOAD_FLAGS;
goto L6906a3;
L69069e:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6882974u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6882974u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6882977u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6882977u;}LOAD_REGS;LOAD_FLAGS;
L6906a3:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6882979u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6882980u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6882990u,6882985u);r4=p;pc=t;goto out;}
L6906ae:steps+=9;
r7=LD(u32,4,(4294967216u+r5),6882990u);
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6882996u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882996u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6882997u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6882997u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6882998u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6883000u);r4=p;}
r1=(4294967252u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6883005u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6883005u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6883011u,6883006u);r4=p;pc=t;goto out;}
L6906c3:steps+=2;
r0=LD(u32,4,(4294967216u+r5),6883011u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6883019u,6883014u);r4=p;pc=t;goto out;}
L6906cb:steps+=1;
{pc=LD(u32,4,r4,6883019u);r4+=48;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6906ce(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6883022u:goto L6906ce;
case 6883034u:goto L6906da;
case 6883067u:goto L6906fb;
case 6883083u:goto L69070b;
case 6883087u:goto L69070f;
case 6883090u:goto L690712;
case 6883096u:goto L690718;
case 6883101u:goto L69071d;
case 6883116u:goto L69072c;
case 6883136u:goto L690740;
case 6883143u:goto L690747;
case 6883146u:goto L69074a;
case 6883158u:goto L690756;
case 6883180u:goto L69076c;
case 6883192u:goto L690778;
case 6883215u:goto L69078f;
case 6883224u:goto L690798;
case 6883252u:goto L6907b4;
case 6883270u:goto L6907c6;
case 6883297u:goto L6907e1;
case 6883309u:goto L6907ed;
case 6883312u:goto L6907f0;
case 6883325u:goto L6907fd;
case 6883339u:goto L69080b;
case 6883345u:goto L690811;
case 6883348u:goto L690814;
case 6883360u:goto L690820;
case 6883375u:goto L69082f;
case 6883392u:goto L690840;
case 6883426u:goto L690862;
case 6883437u:goto L69086d;
case 6883445u:goto L690875;
case 6883448u:goto L690878;
case 6883460u:goto L690884;
case 6883481u:goto L690899;
case 6883493u:goto L6908a5;
case 6883498u:goto L6908aa;
case 6883501u:goto L6908ad;
case 6883516u:goto L6908bc;
case 6883524u:goto L6908c4;
case 6883530u:goto L6908ca;
case 6883538u:goto L6908d2;
case 6883547u:goto L6908db;
case 6883554u:goto L6908e2;
case 6883564u:goto L6908ec;
case 6883574u:goto L6908f6;
case 6883582u:goto L6908fe;
case 6883593u:goto L690909;
case 6883610u:goto L69091a;
case 6883644u:goto L69093c;
case 6883656u:goto L690948;
case 6883664u:goto L690950;
case 6883667u:goto L690953;
case 6883678u:goto L69095e;
case 6883686u:goto L690966;
case 6883694u:goto L69096e;
case 6883702u:goto L690976;
case 6883707u:goto L69097b;
case 6883716u:goto L690984;
case 6883724u:goto L69098c;
case 6883732u:goto L690994;
case 6883738u:goto L69099a;
case 6883756u:goto L6909ac;
case 6883761u:goto L6909b1;
case 6883774u:goto L6909be;
default:goto out_flags;}
L6906ce:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6883022u);r4=p;}
r0=7060085u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6883034u,6883029u);r4=p;pc=t;goto out;}
L6906da:steps+=13;
r0=LD(u32,4,(40u+r5),6883034u);
r3=LD(u32,4,(8u+r5),6883037u);
r6=LD(u32,4,(44u+r5),6883040u);
r7=LD(u32,4,(48u+r5),6883043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883046u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6883047u),p=r4-4;ST(u32,4,p,x,6883047u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883053u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883057u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883061u);r4=p;}
{u32 t=6878213u,p=r4-4;ST(u32,4,p,6883067u,6883062u);r4=p;pc=t;goto out;}
L6906fb:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6883067u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6883067u);}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883074u);r4=p;}
r1=(12u+r5);
{u32 t=6841081u,p=r4-4;ST(u32,4,p,6883083u,6883078u);r4=p;pc=t;goto out;}
L69070b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L690712;
L69070f:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6883087u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6883087u);}
L690712:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6883090u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69071d;
L690718:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6883096u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6883096u);}
goto L69072c;
L69071d:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6883101u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6883103u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883108u);r4=p;}
r1=r7;
{u32 t=6843293u,p=r4-4;ST(u32,4,p,6883116u,6883111u);r4=p;pc=t;goto out;}
L69072c:steps+=9;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883121u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6883121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883122u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6883122u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6883123u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6883125u);r4=p;}
r1=(4294967252u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6883130u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6883130u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6883136u,6883131u);r4=p;pc=t;goto out;}
L690740:steps+=2;
r0=r3;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6883143u,6883138u);r4=p;pc=t;goto out;}
L690747:steps+=1;
{pc=LD(u32,4,r4,6883143u);r4+=48;goto out;}
L69074a:steps+=3;
{u32 x=88u,p=r4-4;ST(u32,4,p,x,6883146u);r4=p;}
r0=7060130u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6883158u,6883153u);r4=p;pc=t;goto out;}
L690756:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883158u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883158u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6883162u;if(X->exec(X->cpu,14,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883162u;}LOAD_REGS;LOAD_FLAGS;
r7=r1;
ST(u32,4,(4294967204u+r5),r7,6883167u);
ST(u8,1,(4294967200u+r5),((r3>>0)&255u),6883170u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6883173u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883173u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L690778;
L69076c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883180u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883180u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(4294967200u+r5),1u,6883183u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6883187u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883187u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883189u;if(X->exec(X->cpu,5,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883189u;}LOAD_REGS;LOAD_FLAGS;
L690778:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883192u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883192u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967208u+r5),r3,6883195u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6883198u;if(X->exec(X->cpu,3,70239902588328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883198u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883204u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883204u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883206u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883206u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883208u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883208u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6907b4;
L69078f:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),6883215u),y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6907b4;
L690798:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883224u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883224u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967208u+r5),6883227u),y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967208u+r5),z,6883227u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6883231u;if(X->exec(X->cpu,10,70239902588320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883231u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883237u;if(X->exec(X->cpu,5,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883240u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883240u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883243u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883243u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883245u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883245u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6883215u;goto out_flags;}goto L69078f;}
L6907b4:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6883252u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6883253u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883253u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),7u,6883258u);
{u32 t=6840662u,p=r4-4;ST(u32,4,p,6883270u,6883265u);r4=p;pc=t;goto out;}
L6907c6:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883270u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883270u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883273u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883274u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6883275u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6883275u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7233048u,p=r4-4;ST(u32,4,p,x,6883278u);r4=p;}
r0=(4294967240u+r5);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6883286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883288u);r4=p;}
ST(u32,4,(4294967292u+r5),r3,6883289u);
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6883297u,6883292u);r4=p;pc=t;goto out;}
L6907e1:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967196u+r5),r0,6883304u);
if(((sf^of)|zf))goto L690814;
L6907ed:steps+=1;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6907f0:steps+=5;
r0=LD(u8,1,(4294967240u+r5+(r6<<0)),6883312u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6883317u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6883318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883319u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6883325u,6883320u);r4=p;pc=t;goto out;}
L6907fd:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883331u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6883332u);r4=p;}
{u32 t=6843021u,p=r4-4;ST(u32,4,p,6883339u,6883334u);r4=p;pc=t;goto out;}
L69080b:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(4294967196u+r5),6883340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6883312u;goto out_flags;}goto L6907f0;}
L690811:steps+=1;
r7=LD(u32,4,(4294967204u+r5),6883345u);
L690814:steps+=5;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6883351u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6883352u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6883353u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6883360u,6883355u);r4=p;pc=t;goto out;}
L690820:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883366u);r4=p;}
{u32 x=LD(u32,4,(4294967208u+r5),6883367u),p=r4-4;ST(u32,4,p,x,6883367u);r4=p;}
{u32 t=6843021u,p=r4-4;ST(u32,4,p,6883375u,6883370u);r4=p;pc=t;goto out;}
L69082f:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967212u+r5);
r1=r4;
ST(u32,4,(4294967196u+r5),r4,6883383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883386u);r4=p;}
{u32 t=6845348u,p=r4-4;ST(u32,4,p,6883392u,6883387u);r4=p;pc=t;goto out;}
L690840:steps+=13;
{u32 x=LD(u32,4,(4294967200u+r5),6883392u),p=r4-4;ST(u32,4,p,x,6883392u);r4=p;}
r1=LD(u32,4,(4294967204u+r5),6883395u);
{u32 x=LD(u32,4,(32u+r5),6883398u),p=r4-4;ST(u32,4,p,x,6883398u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),6883404u),p=r4-4;ST(u32,4,p,x,6883404u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6883407u),p=r4-4;ST(u32,4,p,x,6883407u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),6883415u),p=r4-4;ST(u32,4,p,x,6883415u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6883418u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6883418u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883419u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6883419u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883420u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6883420u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6880261u,p=r4-4;ST(u32,4,p,6883426u,6883421u);r4=p;pc=t;goto out;}
L690862:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6883426u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6883427u);r4=p;}
r1=(4294967212u+r5);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6883437u,6883432u);r4=p;pc=t;goto out;}
L69086d:steps+=2;
r0=LD(u32,4,(8u+r5),6883437u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6883445u,6883440u);r4=p;pc=t;goto out;}
L690875:steps+=1;
{pc=LD(u32,4,r4,6883445u);r4+=40;goto out;}
L690878:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6883448u);r4=p;}
r0=7060175u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6883460u,6883455u);r4=p;pc=t;goto out;}
L690884:steps+=8;
r6=LD(u32,4,(36u+r5),6883460u);
r7=r1;
ST(u32,4,(4294967244u+r5),r7,6883465u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6883471u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6883472u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6883474u);r4=p;}
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6883481u,6883476u);r4=p;pc=t;goto out;}
L690899:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),6883484u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=((r0>>0)&65535u);
if(cf)goto L6908aa;
L6908a5:steps+=2;
r6=LD(u32,4,(4u+r6),6883493u);
goto L6908ad;
L6908aa:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6908ad:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6883501u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6883504u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6883505u);r4=p;}
ST(u8,1,(4294967248u+r5),0u,6883507u);
{u32 t=6835940u,p=r4-4;ST(u32,4,p,6883516u,6883511u);r4=p;pc=t;goto out;}
L6908bc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(0u+r6),6883519u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6908ca;
L6908c4:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967248u+r5),1u,6883525u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6908ca:steps+=3;
r0=LD(u16,2,(0u+r6),6883530u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6908ec;
L6908d2:steps+=3;
r1=((r3>>0)&65535u);
r0=((r0>>0)&65535u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6908db:steps+=3;
r0=((r0>>0)&65535u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6908ec;
L6908e2:steps+=4;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(0u+r6+(r7<<1)),6883555u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6883547u;goto out_flags;}goto L6908db;}
L6908ec:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6883564u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6883565u);r4=p;}
r1=(4294967252u+r5);
{u32 t=6845238u,p=r4-4;ST(u32,4,p,6883574u,6883569u);r4=p;pc=t;goto out;}
L6908f6:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6883574u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6883574u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L690909;
L6908fe:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6883582u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6883583u);r4=p;}
r1=(4294967252u+r5);
{u32 t=6843021u,p=r4-4;ST(u32,4,p,6883593u,6883588u);r4=p;pc=t;goto out;}
L690909:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967252u+r5);
r1=r4;
ST(u32,4,(4294967240u+r5),r4,6883601u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883604u);r4=p;}
{u32 t=6845348u,p=r4-4;ST(u32,4,p,6883610u,6883605u);r4=p;pc=t;goto out;}
L69091a:steps+=13;
{u32 x=LD(u32,4,(4294967248u+r5),6883610u),p=r4-4;ST(u32,4,p,x,6883610u);r4=p;}
r1=LD(u32,4,(4294967244u+r5),6883613u);
{u32 x=LD(u32,4,(32u+r5),6883616u),p=r4-4;ST(u32,4,p,x,6883616u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),6883622u),p=r4-4;ST(u32,4,p,x,6883622u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6883625u),p=r4-4;ST(u32,4,p,x,6883625u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),6883633u),p=r4-4;ST(u32,4,p,x,6883633u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6883636u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6883636u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883637u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6883637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6883638u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6883638u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6880261u,p=r4-4;ST(u32,4,p,6883644u,6883639u);r4=p;pc=t;goto out;}
L69093c:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6883644u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6883646u);r4=p;}
r1=(4294967252u+r5);
{u32 t=6841929u,p=r4-4;ST(u32,4,p,6883656u,6883651u);r4=p;pc=t;goto out;}
L690948:steps+=2;
r0=LD(u32,4,(8u+r5),6883656u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6883664u,6883659u);r4=p;pc=t;goto out;}
L690950:steps+=1;
{pc=LD(u32,4,r4,6883664u);r4+=36;goto out;}
L690953:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6883667u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),6883670u),p=r4-4;ST(u32,4,p,x,6883670u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,6883678u,6883673u);r4=p;pc=t;goto out;}
L69095e:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6883678u),p=r4-4;ST(u32,4,p,x,6883678u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,6883686u,6883681u);r4=p;pc=t;goto out;}
L690966:steps+=2;
{u32 x=LD(u32,4,(20u+r6),6883686u),p=r4-4;ST(u32,4,p,x,6883686u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,6883694u,6883689u);r4=p;pc=t;goto out;}
L69096e:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6883694u),p=r4-4;ST(u32,4,p,x,6883694u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,6883702u,6883697u);r4=p;pc=t;goto out;}
L690976:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6883705u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6883706u);r4+=4;goto out;}
L69097b:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6883707u);r4=p;}
r5=r4;
{u32 x=LD(u8,1,(40u+r1),6883710u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6909ac;
L690984:steps+=3;
r1=LD(u32,4,(12u+r5),6883716u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6909ac;
L69098c:steps+=3;
r0=LD(u32,4,(16u+r5),6883724u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6909ac;
L690994:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6883732u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6909ac;
L69099a:steps+=5;
r0=(0u+r0+(r1<<1));
{i64 p=(i64)(i32)(r0)*(i64)(i32)(5u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(20u+r5),6883744u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(7231752u+(r0<<2));
goto L6909b1;
L6909ac:steps+=1;
r0=7231744u;
L6909b1:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6883761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883763u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6883764u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6883766u),p=r4-4;ST(u32,4,p,x,6883766u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,6883774u,6883769u);r4=p;pc=t;goto out;}
L6909be:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6883777u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6883778u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6909c5(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6883781u:goto L6909c5;
case 6883802u:goto L6909da;
default:goto out_flags;}
L6909c5:steps+=6;
r0=LD(u32,4,(8u+r4),6883781u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6883785u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6883788u);
ST(u32,4,(0u+r6),7233060u,6883791u);
{u32 t=6895543u,p=r4-4;ST(u32,4,p,6883802u,6883797u);r4=p;pc=t;goto out;}
L6909da:steps+=5;
ST(u32,4,(8u+r6),r0,6883802u);
ST(u32,4,(12u+r6),r2,6883805u);
r0=r6;
{u32 x=LD(u32,4,r4,6883810u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6883811u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6909e6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6883814u:goto L6909e6;
case 6883839u:goto L6909ff;
case 6883845u:goto L690a05;
case 6883853u:goto L690a0d;
case 6883862u:goto L690a16;
case 6883868u:goto L690a1c;
default:goto out_flags;}
L6909e6:steps+=7;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883817u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6883818u),p=r4-4;ST(u32,4,p,x,6883818u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6883822u),p=r4-4;ST(u32,4,p,x,6883822u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6883826u),p=r4-4;ST(u32,4,p,x,6883826u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6883830u),p=r4-4;ST(u32,4,p,x,6883830u);r4=p;}
{u32 t=6895398u,p=r4-4;ST(u32,4,p,6883839u,6883834u);r4=p;pc=t;goto out;}
L6909ff:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6883842u);r4+=20;goto out;}
L690a05:steps+=3;
r1=LD(u32,4,(4u+r4),6883845u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L690a16;
L690a0d:steps+=4;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r1),6883853u));
SAVE_REGS;SAVE_FLAGS;*X->eip=6883856u;if(X->exec(X->cpu,34,73014444032ull,17179869192ull,0ull)){X->fault=3;*X->steps=steps;return 6883856u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L690a16:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r4),6883862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6883853u;goto out_flags;}goto L690a0d;}
L690a1c:steps+=1;
{pc=LD(u32,4,r4,6883868u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690a1f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6883871u:goto L690a1f;
case 6883892u:goto L690a34;
default:goto out_flags;}
L690a1f:steps+=6;
r0=LD(u32,4,(8u+r4),6883871u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6883875u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6883878u);
ST(u32,4,(0u+r6),7233100u,6883881u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6883892u,6883887u);r4=p;pc=t;goto out;}
L690a34:steps+=5;
ST(u32,4,(8u+r6),r0,6883892u);
ST(u32,4,(12u+r6),r2,6883895u);
r0=r6;
{u32 x=LD(u32,4,r4,6883900u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6883901u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6883904u:goto L690a40;
case 6883925u:goto L690a55;
default:goto out_flags;}
L690a40:steps+=6;
r0=LD(u32,4,(8u+r4),6883904u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6883908u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6883911u);
ST(u32,4,(0u+r6),7233116u,6883914u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6883925u,6883920u);r4=p;pc=t;goto out;}
L690a55:steps+=5;
ST(u32,4,(8u+r6),r0,6883925u);
ST(u32,4,(12u+r6),r2,6883928u);
r0=r6;
{u32 x=LD(u32,4,r4,6883933u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6883934u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690a61(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6883937u:goto L690a61;
case 6883951u:goto L690a6f;
default:goto out_flags;}
L690a61:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6883937u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7233132u,6883940u);
{u32 t=6883667u,p=r4-4;ST(u32,4,p,6883951u,6883946u);r4=p;pc=t;goto out;}
L690a6f:steps+=3;
ST(u32,4,(0u+r6),7231196u,6883951u);
{u32 x=LD(u32,4,r4,6883957u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6883958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690a77(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6883959u:goto L690a77;
default:goto out_flags;}
L690a77:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r1),6883959u)))<<0)&255u);
{pc=LD(u32,4,r4,6883962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690a7b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6883963u:goto L690a7b;
default:goto out_flags;}
L690a7b:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(13u+r1),6883963u)))<<0)&255u);
{pc=LD(u32,4,r4,6883966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690a7f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6883967u:goto L690a7f;
case 6883996u:goto L690a9c;
case 6884002u:goto L690aa2;
case 6884019u:goto L690ab3;
default:goto out_flags;}
L690a7f:steps+=8;
r0=LD(u32,4,(8u+r4),6883967u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6883971u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6883972u),p=r4-4;ST(u32,4,p,x,6883972u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6883978u);
ST(u32,4,(0u+r6),7233176u,6883981u);
{u32 x=LD(u32,4,(8u+r6),6883987u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6883987u);}
{u32 t=6836250u,p=r4-4;ST(u32,4,p,6883996u,6883991u);r4=p;pc=t;goto out;}
L690a9c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6883998u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6883999u);r4+=12;goto out;}
L690aa2:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884002u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(8u+r6),6884005u),p=r4-4;ST(u32,4,p,x,6884005u);r4=p;}
ST(u32,4,(0u+r6),7233176u,6884008u);
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6884019u,6884014u);r4=p;pc=t;goto out;}
L690ab3:steps+=4;
{u32 x=LD(u32,4,r4,6884019u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),7231196u,6884020u);
{u32 x=LD(u32,4,r4,6884026u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6884027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690abc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6884028u:goto L690abc;
case 6884036u:goto L690ac4;
case 6884043u:goto L690acb;
case 6884049u:goto L690ad1;
case 6884050u:goto L690ad2;
default:goto out_flags;}
L690abc:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884028u);r4=p;}
r6=r1;
{u32 t=6884002u,p=r4-4;ST(u32,4,p,6884036u,6884031u);r4=p;pc=t;goto out;}
L690ac4:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6884036u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L690ad2;
L690acb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884043u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6884049u,6884044u);r4=p;pc=t;goto out;}
L690ad1:steps+=1;
{u32 x=LD(u32,4,r4,6884049u);r4+=4;r1=x;}
L690ad2:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6884052u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6884053u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690ad8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6884056u:goto L690ad8;
case 6884064u:goto L690ae0;
case 6884071u:goto L690ae7;
case 6884077u:goto L690aed;
case 6884078u:goto L690aee;
case 6884084u:goto L690af4;
case 6884089u:goto L690af9;
case 6884097u:goto L690b01;
case 6884109u:goto L690b0d;
case 6884120u:goto L690b18;
case 6884126u:goto L690b1e;
default:goto out_flags;}
L690ad8:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884056u);r4=p;}
r6=r1;
{u32 t=6883937u,p=r4-4;ST(u32,4,p,6884064u,6884059u);r4=p;pc=t;goto out;}
L690ae0:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6884064u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L690aee;
L690ae7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884071u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6884077u,6884072u);r4=p;pc=t;goto out;}
L690aed:steps+=1;
{u32 x=LD(u32,4,r4,6884077u);r4+=4;r1=x;}
L690aee:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6884080u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6884081u);r4+=8;goto out;}
L690af4:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6884084u);r4=p;}
r5=r4;
goto L690b18;
L690af9:steps+=2;
r1=(24u+r5);
{u32 t=5384816u,p=r4-4;ST(u32,4,p,6884097u,6884092u);r4=p;pc=t;goto out;}
L690b01:steps+=4;
r0=LD(u8,1,(0u+r0),6884097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884100u);r4=p;}
r1=(12u+r5);
{u32 t=5647232u,p=r4-4;ST(u32,4,p,6884109u,6884104u);r4=p;pc=t;goto out;}
L690b0d:steps+=3;
{u32 x=LD(u32,4,(32u+r5),6884109u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r5),z,6884109u);}
r1=(24u+r5);
{u32 t=4846432u,p=r4-4;ST(u32,4,p,6884120u,6884115u);r4=p;pc=t;goto out;}
L690b18:steps+=2;
{u32 x=LD(u32,4,(32u+r5),6884120u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6884089u;goto out_flags;}goto L690af9;}
L690b1e:steps+=12;
r0=LD(u32,4,(8u+r5),6884126u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884129u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6884130u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6884136u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6884136u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6884137u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6884137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6884138u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6884138u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6884139u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6884140u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6884141u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6884142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690b2f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6884143u:goto L690b2f;
case 6884152u:goto L690b38;
case 6884163u:goto L690b43;
case 6884168u:goto L690b48;
case 6884185u:goto L690b59;
case 6884197u:goto L690b65;
case 6884207u:goto L690b6f;
case 6884220u:goto L690b7c;
case 6884249u:goto L690b99;
case 6884261u:goto L690ba5;
case 6884266u:goto L690baa;
case 6884269u:goto L690bad;
case 6884278u:goto L690bb6;
case 6884295u:goto L690bc7;
case 6884298u:goto L690bca;
case 6884307u:goto L690bd3;
case 6884324u:goto L690be4;
case 6884327u:goto L690be7;
case 6884336u:goto L690bf0;
case 6884364u:goto L690c0c;
case 6884369u:goto L690c11;
case 6884372u:goto L690c14;
case 6884382u:goto L690c1e;
case 6884387u:goto L690c23;
case 6884391u:goto L690c27;
case 6884417u:goto L690c41;
case 6884443u:goto L690c5b;
case 6884448u:goto L690c60;
case 6884451u:goto L690c63;
case 6884459u:goto L690c6b;
case 6884468u:goto L690c74;
default:goto out_flags;}
L690b2f:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6884143u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(28u+r5),6884146u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L690b48;
L690b38:steps+=3;
{u32 x=LD(u32,4,(24u+r5),6884152u),p=r4-4;ST(u32,4,p,x,6884152u);r4=p;}
r1=(12u+r5);
{u32 t=5647232u,p=r4-4;ST(u32,4,p,6884163u,6884158u);r4=p;pc=t;goto out;}
L690b43:steps+=2;
{u32 x=LD(u32,4,(28u+r5),6884163u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r5),z,6884163u);}
if(!zf){if(steps>=X->end){pc=6884152u;goto out_flags;}goto L690b38;}
L690b48:steps+=12;
r0=LD(u32,4,(8u+r5),6884168u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6884172u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6884178u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6884178u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6884179u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6884179u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6884180u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6884180u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6884181u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6884182u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6884183u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6884184u);r4+=4;goto out;}
L690b59:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6884185u);r4=p;}
r0=7060212u;
{u32 t=6940015u,p=r4-4;ST(u32,4,p,6884197u,6884192u);r4=p;pc=t;goto out;}
L690b65:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,6884199u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6884207u,6884202u);r4=p;pc=t;goto out;}
L690b6f:steps+=4;
r3=(44u+r6);
ST(u32,4,(0u+r3),r0,6884210u);
ST(u32,4,(4u+r3),r2,6884212u);
{u32 t=6916653u,p=r4-4;ST(u32,4,p,6884220u,6884215u);r4=p;pc=t;goto out;}
L690b7c:steps+=11;
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6884224u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884225u);r4=p;}
ST(u32,4,(8u+r6),r0,6884226u);
ST(u32,4,(16u+r6),r0,6884229u);
ST(u32,4,(20u+r6),r0,6884232u);
ST(u32,4,(24u+r6),r0,6884235u);
{u32 x=LD(u32,4,(28u+r7),6884238u),p=r4-4;ST(u32,4,p,x,6884238u);r4=p;}
ST(u32,4,(4294967292u+r5),r0,6884241u);
{u32 t=5536224u,p=r4-4;ST(u32,4,p,6884249u,6884244u);r4=p;pc=t;goto out;}
L690b99:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(40u+r6),6884252u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6884256u);
if(zf)goto L690baa;
L690ba5:steps+=2;
r0=LD(u32,4,(12u+r7),6884261u);
goto L690bad;
L690baa:steps+=1;
r0=LD(u32,4,(16u+r7),6884266u);
L690bad:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6884269u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6884270u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884272u);r4=p;}
{u32 t=5536224u,p=r4-4;ST(u32,4,p,6884278u,6884273u);r4=p;pc=t;goto out;}
L690bb6:steps+=5;
ST(u32,4,(16u+r6),r0,6884278u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(46u+r7),6884284u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=7301825u;
if(!(cf|zf))goto L690bca;
L690bc7:steps+=1;
r0=LD(u32,4,(32u+r7),6884295u);
L690bca:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6884298u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6884299u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884301u);r4=p;}
{u32 t=5536224u,p=r4-4;ST(u32,4,p,6884307u,6884302u);r4=p;pc=t;goto out;}
L690bd3:steps+=5;
ST(u32,4,(20u+r6),r0,6884307u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(47u+r7),6884313u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=7362696u;
if(!(cf|zf))goto L690be7;
L690be4:steps+=1;
r0=LD(u32,4,(36u+r7),6884324u);
L690be7:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6884327u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6884328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884330u);r4=p;}
{u32 t=5536224u,p=r4-4;ST(u32,4,p,6884336u,6884331u);r4=p;pc=t;goto out;}
L690bf0:steps+=10;
ST(u32,4,(24u+r6),r0,6884336u);
r0=LD(u32,4,(20u+r7),6884339u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6884342u)))<<0)&255u);
ST(u8,1,(12u+r6),((r0>>0)&255u),6884344u);
r0=LD(u32,4,(24u+r7),6884347u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6884350u)))<<0)&255u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(40u+r6),6884355u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(13u+r6),((r0>>0)&255u),6884359u);
if(zf)goto L690c11;
L690c0c:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r7),6884364u)))<<0)&255u);
goto L690c14;
L690c11:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(41u+r7),6884369u)))<<0)&255u);
L690c14:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r6),r0,6884377u);
if((sf^of))goto L690c23;
L690c1e:steps+=2;
{u32 x=r0,y=(127u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L690c27;
L690c23:steps+=1;
{u32 x=LD(u32,4,(28u+r6),6884387u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,6884387u);}
L690c27:steps+=10;
r0=(u32)(i32)(i8)(LD(u8,1,(46u+r7),6884391u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884395u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(42u+r7),6884396u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884400u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(43u+r7),6884401u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884405u);r4=p;}
r0=(32u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884409u);r4=p;}
r1=r6;
{u32 t=6883707u,p=r4-4;ST(u32,4,p,6884417u,6884412u);r4=p;pc=t;goto out;}
L690c41:steps+=10;
r0=(u32)(i32)(i8)(LD(u8,1,(47u+r7),6884417u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884421u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(44u+r7),6884422u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884426u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(45u+r7),6884427u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884431u);r4=p;}
r0=(36u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884435u);r4=p;}
r1=r6;
{u32 t=6883707u,p=r4-4;ST(u32,4,p,6884443u,6884438u);r4=p;pc=t;goto out;}
L690c5b:steps+=1;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6884448u,6884443u);r4=p;pc=t;goto out;}
L690c60:steps+=1;
{pc=LD(u32,4,r4,6884448u);r4+=8;goto out;}
L690c63:steps+=2;
r1=LD(u32,4,(4294967276u+r5),6884451u);
{u32 t=6883667u,p=r4-4;ST(u32,4,p,6884459u,6884454u);r4=p;pc=t;goto out;}
L690c6b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6884459u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6884461u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6884468u,6884463u);r4=p;pc=t;goto out;}
L690c74:steps+=1;
X->fpc=6884468u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690c75(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6884469u:goto L690c75;
case 6884481u:goto L690c81;
case 6884516u:goto L690ca4;
case 6884523u:goto L690cab;
default:goto out_flags;}
L690c75:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6884469u);r4=p;}
r0=7060247u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6884481u,6884476u);r4=p;pc=t;goto out;}
L690c81:steps+=10;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,6884483u);
r0=LD(u32,4,(12u+r5),6884486u);
ST(u32,4,(4u+r6),r0,6884489u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r5),6884492u)))<<0)&255u);
{u32 x=LD(u32,4,(8u+r5),6884495u),p=r4-4;ST(u32,4,p,x,6884495u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6884498u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6884498u);}
ST(u32,4,(0u+r6),7233132u,6884502u);
ST(u8,1,(40u+r6),((r0>>0)&255u),6884508u);
{u32 t=6884185u,p=r4-4;ST(u32,4,p,6884516u,6884511u);r4=p;pc=t;goto out;}
L690ca4:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6884523u,6884518u);r4=p;pc=t;goto out;}
L690cab:steps+=1;
{pc=LD(u32,4,r4,6884523u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690cae(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6884526u:goto L690cae;
case 6884544u:goto L690cc0;
default:goto out_flags;}
L690cae:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884526u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6884527u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6884529u),p=r4-4;ST(u32,4,p,x,6884529u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r4),6884535u),p=r4-4;ST(u32,4,p,x,6884535u);r4=p;}
{u32 t=6884469u,p=r4-4;ST(u32,4,p,6884544u,6884539u);r4=p;pc=t;goto out;}
L690cc0:steps+=4;
ST(u32,4,(0u+r6),7233188u,6884544u);
r0=r6;
{u32 x=LD(u32,4,r4,6884552u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6884553u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690ccc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6884556u:goto L690ccc;
case 6884570u:goto L690cda;
case 6884577u:goto L690ce1;
case 6884583u:goto L690ce7;
case 6884584u:goto L690ce8;
default:goto out_flags;}
L690ccc:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884556u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7233188u,6884559u);
{u32 t=6883937u,p=r4-4;ST(u32,4,p,6884570u,6884565u);r4=p;pc=t;goto out;}
L690cda:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6884570u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L690ce8;
L690ce1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6884583u,6884578u);r4=p;pc=t;goto out;}
L690ce7:steps+=1;
{u32 x=LD(u32,4,r4,6884583u);r4+=4;r1=x;}
L690ce8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6884586u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6884587u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690cee(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6884590u:goto L690cee;
case 6884608u:goto L690d00;
default:goto out_flags;}
L690cee:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884590u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6884591u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6884593u),p=r4-4;ST(u32,4,p,x,6884593u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r4),6884599u),p=r4-4;ST(u32,4,p,x,6884599u);r4=p;}
{u32 t=6884469u,p=r4-4;ST(u32,4,p,6884608u,6884603u);r4=p;pc=t;goto out;}
L690d00:steps+=4;
ST(u32,4,(0u+r6),7233232u,6884608u);
r0=r6;
{u32 x=LD(u32,4,r4,6884616u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6884617u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690d0c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6884620u:goto L690d0c;
case 6884634u:goto L690d1a;
case 6884641u:goto L690d21;
case 6884647u:goto L690d27;
case 6884648u:goto L690d28;
default:goto out_flags;}
L690d0c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884620u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7233232u,6884623u);
{u32 t=6883937u,p=r4-4;ST(u32,4,p,6884634u,6884629u);r4=p;pc=t;goto out;}
L690d1a:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6884634u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L690d28;
L690d21:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884641u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6884647u,6884642u);r4=p;pc=t;goto out;}
L690d27:steps+=1;
{u32 x=LD(u32,4,r4,6884647u);r4+=4;r1=x;}
L690d28:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6884650u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6884651u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690d2e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6884654u:goto L690d2e;
case 6884673u:goto L690d41;
case 6884680u:goto L690d48;
case 6884692u:goto L690d54;
case 6884734u:goto L690d7e;
case 6884744u:goto L690d88;
case 6884752u:goto L690d90;
case 6884761u:goto L690d99;
case 6884767u:goto L690d9f;
case 6884771u:goto L690da3;
case 6884780u:goto L690dac;
case 6884801u:goto L690dc1;
case 6884808u:goto L690dc8;
case 6884825u:goto L690dd9;
case 6884834u:goto L690de2;
case 6884846u:goto L690dee;
case 6884859u:goto L690dfb;
case 6884867u:goto L690e03;
case 6884874u:goto L690e0a;
case 6884890u:goto L690e1a;
case 6884893u:goto L690e1d;
case 6884914u:goto L690e32;
case 6884922u:goto L690e3a;
case 6884925u:goto L690e3d;
case 6884937u:goto L690e49;
case 6884969u:goto L690e69;
case 6884986u:goto L690e7a;
case 6884995u:goto L690e83;
case 6885005u:goto L690e8d;
case 6885016u:goto L690e98;
case 6885023u:goto L690e9f;
case 6885039u:goto L690eaf;
case 6885046u:goto L690eb6;
case 6885064u:goto L690ec8;
case 6885072u:goto L690ed0;
case 6885076u:goto L690ed4;
case 6885086u:goto L690ede;
case 6885093u:goto L690ee5;
case 6885096u:goto L690ee8;
case 6885115u:goto L690efb;
case 6885122u:goto L690f02;
case 6885141u:goto L690f15;
default:goto out_flags;}
L690d2e:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6884654u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884657u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6884658u),p=r4-4;ST(u32,4,p,x,6884658u);r4=p;}
r1=LD(u32,4,(8u+r5),6884661u);
{u32 x=LD(u32,4,(4294967292u+r5),6884664u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6884664u);}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6884673u,6884668u);r4=p;pc=t;goto out;}
L690d41:steps+=3;
r0=LD(u32,4,(8u+r5),6884673u);
r4=r5;r5=LD(u32,4,r4,6884676u);r4+=4;
{pc=LD(u32,4,r4,6884677u);r4+=24;goto out;}
L690d48:steps+=3;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6884680u);r4=p;}
r0=7060282u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6884692u,6884687u);r4=p;pc=t;goto out;}
L690d54:steps+=14;
r0=LD(u32,4,(8u+r5),6884692u);
r6=7232752u;
r7=(4294967272u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6884703u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6884703u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6884704u;if(X->exec(X->cpu,55,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 6884704u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967228u+r5),r0,6884705u);
r0=LD(u32,4,(32u+r5),6884708u);
r3=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6884715u);r4=p;}
r1=(4294967244u+r5);
ST(u32,4,(4294967240u+r5),r0,6884719u);
ST(u32,4,(4294967268u+r5),15u,6884722u);
{u32 t=4201248u,p=r4-4;ST(u32,4,p,6884734u,6884729u);r4=p;pc=t;goto out;}
L690d7e:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r5),6884734u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,6884739u);
if(!zf)goto L690d90;
L690d88:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r5),6884744u)))<<0)&255u);
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),6884747u);
goto L690d99;
L690d90:steps+=3;
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),6884752u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r5),6884755u)))<<0)&255u);
ST(u8,1,(4294967275u+r5),((r0>>0)&255u),6884758u);
L690d99:steps+=4;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6884761u);r4=p;}
{u32 x=LD(u32,4,r4,6884763u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6884764u);r4=p;}
goto L690da3;
L690d9f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6884769u);r4=p;}
L690da3:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884771u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6884780u,6884775u);r4=p;pc=t;goto out;}
L690dac:steps+=7;
r0=LD(u32,4,(4294967264u+r5),6884780u);
r7=LD(u32,4,(8u+r3),6884783u);
ST(u32,4,(4294967236u+r5),r0,6884786u);
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884792u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6884801u,6884796u);r4=p;pc=t;goto out;}
L690dc1:steps+=2;
r1=r0;
{u32 t=5384816u,p=r4-4;ST(u32,4,p,6884808u,6884803u);r4=p;pc=t;goto out;}
L690dc8:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6884808u);r4=p;}
{u32 x=LD(u32,4,(4294967240u+r5),6884809u),p=r4-4;ST(u32,4,p,x,6884809u);r4=p;}
r1=(4294967272u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884815u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),6884816u),p=r4-4;ST(u32,4,p,x,6884816u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884819u);r4=p;}
{u32 t=6931590u,p=r4-4;ST(u32,4,p,6884825u,6884820u);r4=p;pc=t;goto out;}
L690dd9:steps+=4;
r7=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6884767u;goto out_flags;}goto L690d9f;}
L690de2:steps+=4;
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884837u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6884846u,6884841u);r4=p;pc=t;goto out;}
L690dee:steps+=5;
r1=LD(u32,4,(0u+r0),6884846u);
ST(u32,4,(4294967232u+r5),r1,6884848u);
r0=LD(u32,4,(4u+r0),6884851u);
ST(u32,4,(4294967236u+r5),r0,6884854u);
goto L690e1a;
L690dfb:steps+=2;
r1=(4294967232u+r5);
{u32 t=4846432u,p=r4-4;ST(u32,4,p,6884867u,6884862u);r4=p;pc=t;goto out;}
L690e03:steps+=2;
r1=r0;
{u32 t=5384816u,p=r4-4;ST(u32,4,p,6884874u,6884869u);r4=p;pc=t;goto out;}
L690e0a:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6884874u)))<<0)&255u);
ST(u8,1,(4294967240u+r5),((r0>>0)&255u),6884876u);
{u32 x=LD(u32,4,(4294967240u+r5),6884879u),p=r4-4;ST(u32,4,p,x,6884879u);r4=p;}
r1=(12u+r5);
{u32 t=5647232u,p=r4-4;ST(u32,4,p,6884890u,6884885u);r4=p;pc=t;goto out;}
L690e1a:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6884859u;goto out_flags;}goto L690dfb;}
L690e1d:steps+=9;
r7=LD(u32,4,(4294967228u+r5),6884893u);
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6884899u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6884899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6884900u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6884900u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6884901u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6884903u);r4=p;}
r1=(4294967244u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6884908u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6884908u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6884914u,6884909u);r4=p;pc=t;goto out;}
L690e32:steps+=2;
r0=LD(u32,4,(4294967228u+r5),6884914u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6884922u,6884917u);r4=p;pc=t;goto out;}
L690e3a:steps+=1;
{pc=LD(u32,4,r4,6884922u);r4+=40;goto out;}
L690e3d:steps+=3;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6884925u);r4=p;}
r0=7060344u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6884937u,6884932u);r4=p;pc=t;goto out;}
L690e49:steps+=10;
r6=LD(u32,4,(8u+r5),6884937u);
r7=LD(u32,4,(12u+r5),6884940u);
r3=LD(u32,4,(16u+r5),6884943u);
{u32 x=LD(u32,4,(4294967268u+r5),6884946u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6884946u);}
ST(u32,4,(4294967280u+r5),r1,6884950u);
r1=r6;
ST(u32,4,(4294967264u+r5),r6,6884955u);
ST(u32,4,(4294967276u+r5),r7,6884958u);
ST(u32,4,(4294967272u+r5),r3,6884961u);
{u32 t=4200640u,p=r4-4;ST(u32,4,p,6884969u,6884964u);r4=p;pc=t;goto out;}
L690e69:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6884969u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6884969u);}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),1u,6884977u);
if(zf)goto L690ed4;
L690e7a:steps+=3;
r1=LD(u32,4,(4294967280u+r5),6884986u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,6884992u);
L690e83:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6884995u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884997u);r4=p;}
r1=r6;
{u32 t=5505920u,p=r4-4;ST(u32,4,p,6885005u,6885000u);r4=p;pc=t;goto out;}
L690e8d:steps+=4;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885008u);r4=p;}
r1=r6;
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6885016u,6885011u);r4=p;pc=t;goto out;}
L690e98:steps+=2;
r1=r0;
{u32 t=5384816u,p=r4-4;ST(u32,4,p,6885023u,6885018u);r4=p;pc=t;goto out;}
L690e9f:steps+=6;
r7=LD(u32,4,(20u+r6),6885023u);
r3=r0;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885031u);r4=p;}
r1=r6;
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6885039u,6885034u);r4=p;pc=t;goto out;}
L690eaf:steps+=2;
r1=r0;
{u32 t=5384816u,p=r4-4;ST(u32,4,p,6885046u,6885041u);r4=p;pc=t;goto out;}
L690eb6:steps+=7;
{u32 x=LD(u32,4,(4294967280u+r5),6885046u),p=r4-4;ST(u32,4,p,x,6885046u);r4=p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967272u+r5),6885051u),p=r4-4;ST(u32,4,p,x,6885051u);r4=p;}
{u32 x=LD(u32,4,(4294967276u+r5),6885054u),p=r4-4;ST(u32,4,p,x,6885054u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6885057u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885058u);r4=p;}
{u32 t=6896310u,p=r4-4;ST(u32,4,p,6885064u,6885059u);r4=p;pc=t;goto out;}
L690ec8:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),6885067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L690ed4;
L690ed0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6884995u;goto out_flags;}goto L690e83;}
L690ed4:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6885076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885078u);r4=p;}
r1=r6;
{u32 t=5505920u,p=r4-4;ST(u32,4,p,6885086u,6885081u);r4=p;pc=t;goto out;}
L690ede:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6885093u,6885088u);r4=p;pc=t;goto out;}
L690ee5:steps+=1;
{pc=LD(u32,4,r4,6885093u);r4+=16;goto out;}
L690ee8:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6885096u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885099u);r4=p;}
{u32 x=LD(u32,4,(16u+r1),6885100u),p=r4-4;ST(u32,4,p,x,6885100u);r4=p;}
r1=LD(u32,4,(8u+r5),6885103u);
{u32 x=LD(u32,4,(4294967292u+r5),6885106u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6885106u);}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6885115u,6885110u);r4=p;pc=t;goto out;}
L690efb:steps+=3;
r0=LD(u32,4,(8u+r5),6885115u);
r4=r5;r5=LD(u32,4,r4,6885118u);r4+=4;
{pc=LD(u32,4,r4,6885119u);r4+=8;goto out;}
L690f02:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6885122u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885125u);r4=p;}
{u32 x=LD(u32,4,(20u+r1),6885126u),p=r4-4;ST(u32,4,p,x,6885126u);r4=p;}
r1=LD(u32,4,(8u+r5),6885129u);
{u32 x=LD(u32,4,(4294967292u+r5),6885132u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6885132u);}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6885141u,6885136u);r4=p;pc=t;goto out;}
L690f15:steps+=3;
r0=LD(u32,4,(8u+r5),6885141u);
r4=r5;r5=LD(u32,4,r4,6885144u);r4+=4;
{pc=LD(u32,4,r4,6885145u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690f1c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885148u:goto L690f1c;
case 6885167u:goto L690f2f;
default:goto out_flags;}
L690f1c:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6885148u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885151u);r4=p;}
{u32 x=LD(u32,4,(24u+r1),6885152u),p=r4-4;ST(u32,4,p,x,6885152u);r4=p;}
r1=LD(u32,4,(8u+r5),6885155u);
{u32 x=LD(u32,4,(4294967292u+r5),6885158u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6885158u);}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6885167u,6885162u);r4=p;pc=t;goto out;}
L690f2f:steps+=3;
r0=LD(u32,4,(8u+r5),6885167u);
r4=r5;r5=LD(u32,4,r4,6885170u);r4+=4;
{pc=LD(u32,4,r4,6885171u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690f36(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885174u:goto L690f36;
case 6885186u:goto L690f42;
case 6885226u:goto L690f6a;
case 6885231u:goto L690f6f;
case 6885248u:goto L690f80;
case 6885255u:goto L690f87;
default:goto out_flags;}
L690f36:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6885174u);r4=p;}
r0=7060382u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6885186u,6885181u);r4=p;pc=t;goto out;}
L690f42:steps+=9;
r0=LD(u32,4,(8u+r5),6885186u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6885191u);
ST(u32,4,(4u+r6),r0,6885197u);
{u32 x=LD(u32,4,(4294967292u+r5),6885200u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6885200u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6885204u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7233060u,6885215u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6885226u,6885221u);r4=p;pc=t;goto out;}
L690f6a:steps+=1;
{u32 t=6895543u,p=r4-4;ST(u32,4,p,6885231u,6885226u);r4=p;pc=t;goto out;}
L690f6f:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6885237u);
ST(u32,4,(12u+r6),r2,6885240u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6885248u,6885243u);r4=p;pc=t;goto out;}
L690f80:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6885255u,6885250u);r4=p;pc=t;goto out;}
L690f87:steps+=1;
{pc=LD(u32,4,r4,6885255u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690f8a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885258u:goto L690f8a;
case 6885270u:goto L690f96;
case 6885310u:goto L690fbe;
case 6885321u:goto L690fc9;
case 6885328u:goto L690fd0;
default:goto out_flags;}
L690f8a:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6885258u);r4=p;}
r0=7060433u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6885270u,6885265u);r4=p;pc=t;goto out;}
L690f96:steps+=9;
r0=LD(u32,4,(8u+r5),6885270u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6885275u);
ST(u32,4,(4u+r6),r0,6885281u);
{u32 x=LD(u32,4,(4294967292u+r5),6885284u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6885284u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6885288u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7233080u,6885299u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6885310u,6885305u);r4=p;pc=t;goto out;}
L690fbe:steps+=2;
r1=(4294967164u+r5);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6885321u,6885316u);r4=p;pc=t;goto out;}
L690fc9:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6885328u,6885323u);r4=p;pc=t;goto out;}
L690fd0:steps+=1;
{pc=LD(u32,4,r4,6885328u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f690fd3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885331u:goto L690fd3;
case 6885343u:goto L690fdf;
case 6885383u:goto L691007;
case 6885388u:goto L69100c;
case 6885405u:goto L69101d;
case 6885412u:goto L691024;
default:goto out_flags;}
L690fd3:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6885331u);r4=p;}
r0=7060484u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6885343u,6885338u);r4=p;pc=t;goto out;}
L690fdf:steps+=9;
r0=LD(u32,4,(8u+r5),6885343u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6885348u);
ST(u32,4,(4u+r6),r0,6885354u);
{u32 x=LD(u32,4,(4294967292u+r5),6885357u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6885357u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6885361u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7233100u,6885372u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6885383u,6885378u);r4=p;pc=t;goto out;}
L691007:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6885388u,6885383u);r4=p;pc=t;goto out;}
L69100c:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6885394u);
ST(u32,4,(12u+r6),r2,6885397u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6885405u,6885400u);r4=p;pc=t;goto out;}
L69101d:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6885412u,6885407u);r4=p;pc=t;goto out;}
L691024:steps+=1;
{pc=LD(u32,4,r4,6885412u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691027(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885415u:goto L691027;
case 6885427u:goto L691033;
case 6885467u:goto L69105b;
case 6885472u:goto L691060;
case 6885489u:goto L691071;
case 6885496u:goto L691078;
default:goto out_flags;}
L691027:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6885415u);r4=p;}
r0=7060535u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6885427u,6885422u);r4=p;pc=t;goto out;}
L691033:steps+=9;
r0=LD(u32,4,(8u+r5),6885427u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6885432u);
ST(u32,4,(4u+r6),r0,6885438u);
{u32 x=LD(u32,4,(4294967292u+r5),6885441u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6885441u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6885445u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7233116u,6885456u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6885467u,6885462u);r4=p;pc=t;goto out;}
L69105b:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6885472u,6885467u);r4=p;pc=t;goto out;}
L691060:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6885478u);
ST(u32,4,(12u+r6),r2,6885481u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6885489u,6885484u);r4=p;pc=t;goto out;}
L691071:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6885496u,6885491u);r4=p;pc=t;goto out;}
L691078:steps+=1;
{pc=LD(u32,4,r4,6885496u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f69107b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885499u:goto L69107b;
case 6885511u:goto L691087;
case 6885521u:goto L691091;
case 6885548u:goto L6910ac;
case 6885556u:goto L6910b4;
case 6885570u:goto L6910c2;
case 6885578u:goto L6910ca;
case 6885589u:goto L6910d5;
case 6885597u:goto L6910dd;
case 6885600u:goto L6910e0;
case 6885608u:goto L6910e8;
case 6885617u:goto L6910f1;
default:goto out_flags;}
L69107b:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6885499u);r4=p;}
r0=7060575u;
{u32 t=6940015u,p=r4-4;ST(u32,4,p,6885511u,6885506u);r4=p;pc=t;goto out;}
L691087:steps+=3;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,6885513u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6885521u,6885516u);r4=p;pc=t;goto out;}
L691091:steps+=9;
r1=LD(u32,4,(8u+r5),6885521u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(20u+r6);
ST(u32,4,(0u+r7),r0,6885529u);
ST(u32,4,(4u+r7),r2,6885531u);
ST(u32,4,(8u+r6),r3,6885534u);
ST(u32,4,(12u+r6),r3,6885537u);
ST(u32,4,(4294967292u+r5),r3,6885540u);
{u32 t=6845968u,p=r4-4;ST(u32,4,p,6885548u,6885543u);r4=p;pc=t;goto out;}
L6910ac:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6885548u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6885549u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885550u);r4=p;}
{u32 t=5536224u,p=r4-4;ST(u32,4,p,6885556u,6885551u);r4=p;pc=t;goto out;}
L6910b4:steps+=4;
r1=LD(u32,4,(8u+r5),6885556u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6885562u);
{u32 t=6846029u,p=r4-4;ST(u32,4,p,6885570u,6885565u);r4=p;pc=t;goto out;}
L6910c2:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6885570u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6885571u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885572u);r4=p;}
{u32 t=5536224u,p=r4-4;ST(u32,4,p,6885578u,6885573u);r4=p;pc=t;goto out;}
L6910ca:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,6885581u);
{u32 t=6895563u,p=r4-4;ST(u32,4,p,6885589u,6885584u);r4=p;pc=t;goto out;}
L6910d5:steps+=2;
ST(u32,4,(16u+r6),r0,6885589u);
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6885597u,6885592u);r4=p;pc=t;goto out;}
L6910dd:steps+=1;
{pc=LD(u32,4,r4,6885597u);r4+=8;goto out;}
L6910e0:steps+=2;
r1=LD(u32,4,(4294967276u+r5),6885600u);
{u32 t=6836227u,p=r4-4;ST(u32,4,p,6885608u,6885603u);r4=p;pc=t;goto out;}
L6910e8:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6885610u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6885611u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6885617u,6885612u);r4=p;pc=t;goto out;}
L6910f1:steps+=1;
X->fpc=6885617u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6910f2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885618u:goto L6910f2;
case 6885630u:goto L6910fe;
case 6885678u:goto L69112e;
case 6885692u:goto L69113c;
case 6885703u:goto L691147;
case 6885710u:goto L69114e;
default:goto out_flags;}
L6910f2:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6885618u);r4=p;}
r0=7060627u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6885630u,6885625u);r4=p;pc=t;goto out;}
L6910fe:steps+=11;
r0=LD(u32,4,(8u+r5),6885630u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6885635u);
ST(u32,4,(4u+r6),r0,6885641u);
{u32 x=LD(u32,4,(4294967292u+r5),6885644u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6885644u);}
ST(u32,4,(0u+r6),7233176u,6885648u);
{u32 x=LD(u32,4,(8u+r6),6885654u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6885654u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6885658u);r4=p;}
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),1u,6885669u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6885678u,6885673u);r4=p;pc=t;goto out;}
L69112e:steps+=4;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885684u);r4=p;}
r1=r6;
{u32 t=6836250u,p=r4-4;ST(u32,4,p,6885692u,6885687u);r4=p;pc=t;goto out;}
L69113c:steps+=2;
r1=(4294967164u+r5);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6885703u,6885698u);r4=p;pc=t;goto out;}
L691147:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6885710u,6885705u);r4=p;pc=t;goto out;}
L69114e:steps+=1;
{pc=LD(u32,4,r4,6885710u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691151(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885713u:goto L691151;
case 6885725u:goto L69115d;
case 6885771u:goto L69118b;
case 6885789u:goto L69119d;
case 6885804u:goto L6911ac;
case 6885811u:goto L6911b3;
default:goto out_flags;}
L691151:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6885713u);r4=p;}
r0=7060689u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6885725u,6885720u);r4=p;pc=t;goto out;}
L69115d:steps+=11;
r0=LD(u32,4,(8u+r5),6885725u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6885730u);
ST(u32,4,(4u+r6),r0,6885736u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6885739u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967292u+r5),6885742u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6885742u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6885746u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7233132u,6885757u);
ST(u8,1,(40u+r6),((r0>>0)&255u),6885763u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6885771u,6885766u);r4=p;pc=t;goto out;}
L69118b:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885777u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,6885780u);
{u32 t=6884185u,p=r4-4;ST(u32,4,p,6885789u,6885784u);r4=p;pc=t;goto out;}
L69119d:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,6885795u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6885804u,6885799u);r4=p;pc=t;goto out;}
L6911ac:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6885811u,6885806u);r4=p;pc=t;goto out;}
L6911b3:steps+=1;
{pc=LD(u32,4,r4,6885811u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6911b6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885814u:goto L6911b6;
case 6885826u:goto L6911c2;
case 6885833u:goto L6911c9;
case 6885838u:goto L6911ce;
case 6885845u:goto L6911d5;
case 6885859u:goto L6911e3;
case 6885866u:goto L6911ea;
case 6885868u:goto L6911ec;
case 6885870u:goto L6911ee;
case 6885872u:goto L6911f0;
case 6885880u:goto L6911f8;
default:goto out_flags;}
L6911b6:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6885814u);r4=p;}
r0=7060739u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6885826u,6885821u);r4=p;pc=t;goto out;}
L6911c2:steps+=3;
r6=LD(u32,4,(8u+r5),6885826u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6911f0;
L6911c9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6885833u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6911f0;
L6911ce:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6885838u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6885845u,6885840u);r4=p;pc=t;goto out;}
L6911d5:steps+=6;
{u32 x=LD(u32,4,r4,6885845u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6885848u);
{u32 x=LD(u32,4,(4294967292u+r5),6885851u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6885851u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6911ec;
L6911e3:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6885859u);r4=p;}
{u32 t=6885174u,p=r4-4;ST(u32,4,p,6885866u,6885861u);r4=p;pc=t;goto out;}
L6911ea:steps+=1;
goto L6911ee;
L6911ec:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6911ee:steps+=1;
ST(u32,4,(0u+r6),r0,6885870u);
L6911f0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6885880u,6885875u);r4=p;pc=t;goto out;}
L6911f8:steps+=1;
{pc=LD(u32,4,r4,6885880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6911f9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885881u:goto L6911f9;
case 6885893u:goto L691205;
case 6885900u:goto L69120c;
case 6885905u:goto L691211;
case 6885912u:goto L691218;
case 6885926u:goto L691226;
case 6885933u:goto L69122d;
case 6885935u:goto L69122f;
case 6885937u:goto L691231;
case 6885939u:goto L691233;
case 6885947u:goto L69123b;
default:goto out_flags;}
L6911f9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6885881u);r4=p;}
r0=7060776u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6885893u,6885888u);r4=p;pc=t;goto out;}
L691205:steps+=3;
r6=LD(u32,4,(8u+r5),6885893u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691233;
L69120c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6885900u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691233;
L691211:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6885905u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6885912u,6885907u);r4=p;pc=t;goto out;}
L691218:steps+=6;
{u32 x=LD(u32,4,r4,6885912u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6885915u);
{u32 x=LD(u32,4,(4294967292u+r5),6885918u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6885918u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69122f;
L691226:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6885926u);r4=p;}
{u32 t=6885258u,p=r4-4;ST(u32,4,p,6885933u,6885928u);r4=p;pc=t;goto out;}
L69122d:steps+=1;
goto L691231;
L69122f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L691231:steps+=1;
ST(u32,4,(0u+r6),r0,6885937u);
L691233:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6885939u);r4=p;}
{u32 x=LD(u32,4,r4,6885941u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6885947u,6885942u);r4=p;pc=t;goto out;}
L69123b:steps+=1;
{pc=LD(u32,4,r4,6885947u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f69123c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885948u:goto L69123c;
case 6885960u:goto L691248;
case 6885967u:goto L69124f;
case 6885972u:goto L691254;
case 6885979u:goto L69125b;
case 6885993u:goto L691269;
case 6886000u:goto L691270;
case 6886002u:goto L691272;
case 6886004u:goto L691274;
case 6886006u:goto L691276;
case 6886014u:goto L69127e;
default:goto out_flags;}
L69123c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6885948u);r4=p;}
r0=7060813u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6885960u,6885955u);r4=p;pc=t;goto out;}
L691248:steps+=3;
r6=LD(u32,4,(8u+r5),6885960u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691276;
L69124f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6885967u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691276;
L691254:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6885972u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6885979u,6885974u);r4=p;pc=t;goto out;}
L69125b:steps+=6;
{u32 x=LD(u32,4,r4,6885979u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6885982u);
{u32 x=LD(u32,4,(4294967292u+r5),6885985u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6885985u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691272;
L691269:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6885993u);r4=p;}
{u32 t=6885331u,p=r4-4;ST(u32,4,p,6886000u,6885995u);r4=p;pc=t;goto out;}
L691270:steps+=1;
goto L691274;
L691272:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L691274:steps+=1;
ST(u32,4,(0u+r6),r0,6886004u);
L691276:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6886006u);r4=p;}
{u32 x=LD(u32,4,r4,6886008u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6886014u,6886009u);r4=p;pc=t;goto out;}
L69127e:steps+=1;
{pc=LD(u32,4,r4,6886014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f69127f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6886015u:goto L69127f;
case 6886027u:goto L69128b;
case 6886034u:goto L691292;
case 6886039u:goto L691297;
case 6886046u:goto L69129e;
case 6886060u:goto L6912ac;
case 6886067u:goto L6912b3;
case 6886069u:goto L6912b5;
case 6886071u:goto L6912b7;
case 6886073u:goto L6912b9;
case 6886081u:goto L6912c1;
default:goto out_flags;}
L69127f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6886015u);r4=p;}
r0=7060850u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6886027u,6886022u);r4=p;pc=t;goto out;}
L69128b:steps+=3;
r6=LD(u32,4,(8u+r5),6886027u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6912b9;
L691292:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6886034u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6912b9;
L691297:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6886039u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6886046u,6886041u);r4=p;pc=t;goto out;}
L69129e:steps+=6;
{u32 x=LD(u32,4,r4,6886046u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6886049u);
{u32 x=LD(u32,4,(4294967292u+r5),6886052u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6886052u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6912b5;
L6912ac:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6886060u);r4=p;}
{u32 t=6885415u,p=r4-4;ST(u32,4,p,6886067u,6886062u);r4=p;pc=t;goto out;}
L6912b3:steps+=1;
goto L6912b7;
L6912b5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6912b7:steps+=1;
ST(u32,4,(0u+r6),r0,6886071u);
L6912b9:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6886073u);r4=p;}
{u32 x=LD(u32,4,r4,6886075u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6886081u,6886076u);r4=p;pc=t;goto out;}
L6912c1:steps+=1;
{pc=LD(u32,4,r4,6886081u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6912c2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6886082u:goto L6912c2;
case 6886094u:goto L6912ce;
case 6886123u:goto L6912eb;
case 6886130u:goto L6912f2;
case 6886133u:goto L6912f5;
case 6886177u:goto L691321;
default:goto out_flags;}
L6912c2:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6886082u);r4=p;}
r0=7060885u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6886094u,6886089u);r4=p;pc=t;goto out;}
L6912ce:steps+=8;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,6886096u);
r0=LD(u32,4,(12u+r5),6886099u);
ST(u32,4,(4u+r6),r0,6886102u);
{u32 x=LD(u32,4,(8u+r5),6886105u),p=r4-4;ST(u32,4,p,x,6886105u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6886108u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6886108u);}
ST(u32,4,(0u+r6),7233276u,6886112u);
{u32 t=6885499u,p=r4-4;ST(u32,4,p,6886123u,6886118u);r4=p;pc=t;goto out;}
L6912eb:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6886130u,6886125u);r4=p;pc=t;goto out;}
L6912f2:steps+=1;
{pc=LD(u32,4,r4,6886130u);r4+=12;goto out;}
L6912f5:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6886133u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6886136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6886137u);r4=p;}
{u32 x=LD(u32,4,(44u+r5),6886138u),p=r4-4;ST(u32,4,p,x,6886138u);r4=p;}
r0=LD(u32,4,(0u+r1),6886141u);
{u32 x=LD(u32,4,(40u+r5),6886143u),p=r4-4;ST(u32,4,p,x,6886143u);r4=p;}
r6=(24u+r5);
{u32 x=LD(u32,4,(36u+r5),6886149u),p=r4-4;ST(u32,4,p,x,6886149u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886157u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886158u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886158u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886159u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886159u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),6886165u),p=r4-4;ST(u32,4,p,x,6886165u);r4=p;}
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6886171u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886171u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886172u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886173u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886173u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(20u+r0),6886174u),p=r4-4;ST(u32,4,p,6886177u,6886174u);r4=p;pc=t;goto out;}
L691321:steps+=5;
r0=LD(u32,4,(8u+r5),6886177u);
{u32 x=LD(u32,4,r4,6886180u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6886181u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6886182u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6886183u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f69132a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6886186u:goto L69132a;
case 6886200u:goto L691338;
default:goto out_flags;}
L69132a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6886186u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7233276u,6886189u);
{u32 t=6836227u,p=r4-4;ST(u32,4,p,6886200u,6886195u);r4=p;pc=t;goto out;}
L691338:steps+=3;
ST(u32,4,(0u+r6),7231196u,6886200u);
{u32 x=LD(u32,4,r4,6886206u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6886207u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6886208u:goto L691340;
case 6886216u:goto L691348;
case 6886223u:goto L69134f;
case 6886229u:goto L691355;
case 6886230u:goto L691356;
case 6886236u:goto L69135c;
case 6886278u:goto L691386;
case 6886282u:goto L69138a;
case 6886289u:goto L691391;
case 6886295u:goto L691397;
case 6886300u:goto L69139c;
case 6886305u:goto L6913a1;
case 6886309u:goto L6913a5;
case 6886314u:goto L6913aa;
case 6886322u:goto L6913b2;
case 6886334u:goto L6913be;
case 6886338u:goto L6913c2;
case 6886345u:goto L6913c9;
case 6886349u:goto L6913cd;
case 6886360u:goto L6913d8;
case 6886368u:goto L6913e0;
case 6886372u:goto L6913e4;
case 6886378u:goto L6913ea;
case 6886384u:goto L6913f0;
case 6886391u:goto L6913f7;
case 6886395u:goto L6913fb;
case 6886402u:goto L691402;
case 6886406u:goto L691406;
case 6886413u:goto L69140d;
case 6886422u:goto L691416;
case 6886423u:goto L691417;
case 6886434u:goto L691422;
case 6886442u:goto L69142a;
case 6886446u:goto L69142e;
case 6886452u:goto L691434;
case 6886455u:goto L691437;
case 6886481u:goto L691451;
case 6886498u:goto L691462;
case 6886502u:goto L691466;
case 6886509u:goto L69146d;
case 6886517u:goto L691475;
case 6886523u:goto L69147b;
case 6886528u:goto L691480;
case 6886533u:goto L691485;
case 6886540u:goto L69148c;
case 6886544u:goto L691490;
case 6886560u:goto L6914a0;
case 6886562u:goto L6914a2;
case 6886598u:goto L6914c6;
case 6886608u:goto L6914d0;
case 6886613u:goto L6914d5;
case 6886621u:goto L6914dd;
case 6886627u:goto L6914e3;
case 6886635u:goto L6914eb;
case 6886658u:goto L691502;
case 6886665u:goto L691509;
case 6886668u:goto L69150c;
case 6886672u:goto L691510;
case 6886677u:goto L691515;
case 6886685u:goto L69151d;
case 6886691u:goto L691523;
case 6886699u:goto L69152b;
case 6886719u:goto L69153f;
case 6886726u:goto L691546;
case 6886729u:goto L691549;
case 6886747u:goto L69155b;
case 6886766u:goto L69156e;
case 6886773u:goto L691575;
case 6886780u:goto L69157c;
case 6886786u:goto L691582;
case 6886794u:goto L69158a;
case 6886804u:goto L691594;
case 6886810u:goto L69159a;
case 6886818u:goto L6915a2;
case 6886828u:goto L6915ac;
case 6886834u:goto L6915b2;
case 6886859u:goto L6915cb;
case 6886874u:goto L6915da;
case 6886880u:goto L6915e0;
case 6886905u:goto L6915f9;
case 6886915u:goto L691603;
case 6886959u:goto L69162f;
case 6886961u:goto L691631;
case 6887005u:goto L69165d;
case 6887012u:goto L691664;
case 6887020u:goto L69166c;
case 6887029u:goto L691675;
case 6887035u:goto L69167b;
case 6887043u:goto L691683;
case 6887049u:goto L691689;
case 6887057u:goto L691691;
case 6887059u:goto L691693;
case 6887065u:goto L691699;
case 6887073u:goto L6916a1;
case 6887079u:goto L6916a7;
case 6887085u:goto L6916ad;
case 6887093u:goto L6916b5;
case 6887099u:goto L6916bb;
case 6887105u:goto L6916c1;
case 6887113u:goto L6916c9;
case 6887119u:goto L6916cf;
case 6887127u:goto L6916d7;
case 6887133u:goto L6916dd;
case 6887141u:goto L6916e5;
case 6887147u:goto L6916eb;
case 6887156u:goto L6916f4;
case 6887162u:goto L6916fa;
case 6887170u:goto L691702;
case 6887176u:goto L691708;
case 6887182u:goto L69170e;
case 6887190u:goto L691716;
case 6887196u:goto L69171c;
case 6887202u:goto L691722;
case 6887208u:goto L691728;
case 6887235u:goto L691743;
case 6887242u:goto L69174a;
case 6887269u:goto L691765;
case 6887278u:goto L69176e;
case 6887284u:goto L691774;
case 6887289u:goto L691779;
case 6887330u:goto L6917a2;
case 6887344u:goto L6917b0;
case 6887351u:goto L6917b7;
case 6887360u:goto L6917c0;
case 6887366u:goto L6917c6;
case 6887374u:goto L6917ce;
case 6887380u:goto L6917d4;
case 6887388u:goto L6917dc;
case 6887390u:goto L6917de;
case 6887396u:goto L6917e4;
case 6887404u:goto L6917ec;
case 6887410u:goto L6917f2;
case 6887416u:goto L6917f8;
case 6887424u:goto L691800;
case 6887430u:goto L691806;
case 6887436u:goto L69180c;
case 6887444u:goto L691814;
case 6887450u:goto L69181a;
case 6887458u:goto L691822;
case 6887464u:goto L691828;
case 6887472u:goto L691830;
case 6887478u:goto L691836;
case 6887487u:goto L69183f;
case 6887493u:goto L691845;
case 6887501u:goto L69184d;
case 6887511u:goto L691857;
case 6887517u:goto L69185d;
case 6887525u:goto L691865;
case 6887535u:goto L69186f;
case 6887541u:goto L691875;
case 6887568u:goto L691890;
case 6887580u:goto L69189c;
case 6887586u:goto L6918a2;
case 6887613u:goto L6918bd;
case 6887620u:goto L6918c4;
case 6887661u:goto L6918ed;
case 6887663u:goto L6918ef;
case 6887669u:goto L6918f5;
case 6887674u:goto L6918fa;
case 6887715u:goto L691923;
case 6887723u:goto L69192b;
case 6887735u:goto L691937;
case 6887739u:goto L69193b;
case 6887742u:goto L69193e;
case 6887760u:goto L691950;
case 6887793u:goto L691971;
case 6887807u:goto L69197f;
case 6887817u:goto L691989;
case 6887822u:goto L69198e;
case 6887831u:goto L691997;
case 6887836u:goto L69199c;
case 6887841u:goto L6919a1;
case 6887850u:goto L6919aa;
case 6887869u:goto L6919bd;
case 6887890u:goto L6919d2;
case 6887897u:goto L6919d9;
case 6887905u:goto L6919e1;
case 6887913u:goto L6919e9;
case 6887932u:goto L6919fc;
case 6887953u:goto L691a11;
case 6887960u:goto L691a18;
case 6887968u:goto L691a20;
case 6887976u:goto L691a28;
default:goto out_flags;}
L691340:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6886208u);r4=p;}
r6=r1;
{u32 t=6886186u,p=r4-4;ST(u32,4,p,6886216u,6886211u);r4=p;pc=t;goto out;}
L691348:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6886216u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691356;
L69134f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6886223u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6886229u,6886224u);r4=p;pc=t;goto out;}
L691355:steps+=1;
{u32 x=LD(u32,4,r4,6886229u);r4+=4;r1=x;}
L691356:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6886232u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6886233u);r4+=8;goto out;}
L69135c:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6886236u);r4=p;}
r5=r4;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6886242u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6886249u);
r0=LD(u32,4,(28u+r5),6886252u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886255u);r4=p;}
r3=LD(u32,4,(16u+r5),6886256u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6886259u);r4=p;}
r6=LD(u32,4,(12u+r5),6886260u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6886263u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886264u);r4=p;}
r1=r6;
ST(u32,4,(4294967244u+r5),r0,6886267u);
r7=(4294967260u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6886278u,6886273u);r4=p;pc=t;goto out;}
L691386:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6913b2;
L69138a:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6886289u,6886284u);r4=p;pc=t;goto out;}
L691391:steps+=3;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(!zf)goto L69139c;
L691397:steps+=2;
ST(u8,1,(4294967260u+r5),((r0>>0)&255u),6886295u);
goto L6913aa;
L69139c:steps+=1;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6886305u,6886300u);r4=p;pc=t;goto out;}
L6913a1:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6913b2;
L6913a5:steps+=2;
ST(u8,1,(4294967260u+r5),((r0>>0)&255u),6886309u);
r1=r6;
L6913aa:steps+=2;
r7=(4294967261u+r5);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6886322u,6886317u);r4=p;pc=t;goto out;}
L6913b2:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886322u);r4=p;}
r1=r6;
ST(u8,1,(4294967259u+r5),0u,6886325u);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6886334u,6886329u);r4=p;pc=t;goto out;}
L6913be:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691422;
L6913c2:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6886345u,6886340u);r4=p;pc=t;goto out;}
L6913c9:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6913e4;
L6913cd:steps+=3;
r1=r6;
ST(u8,1,(4294967259u+r5),1u,6886351u);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6886360u,6886355u);r4=p;pc=t;goto out;}
L6913d8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886360u);r4=p;}
r1=r6;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6886368u,6886363u);r4=p;pc=t;goto out;}
L6913e0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6886338u;goto out_flags;}goto L6913c2;}
L6913e4:steps+=2;
{u32 x=LD(u8,1,(4294967259u+r5),6886372u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691422;
L6913ea:steps+=3;
ST(u8,1,(0u+r7),48u,6886378u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L691422;
L6913f0:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6886391u,6886386u);r4=p;pc=t;goto out;}
L6913f7:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69142e;
L6913fb:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6886402u,6886397u);r4=p;pc=t;goto out;}
L691402:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69142e;
L691406:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6886413u,6886408u);r4=p;pc=t;goto out;}
L69140d:steps+=4;
ST(u8,1,(0u+r7),((r0>>0)&255u),6886413u);
r0=(4294967291u+r5);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L691417;
L691416:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L691417:steps+=3;
r1=r6;
ST(u8,1,(4294967259u+r5),1u,6886425u);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6886434u,6886429u);r4=p;pc=t;goto out;}
L691422:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886434u);r4=p;}
r1=r6;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6886442u,6886437u);r4=p;pc=t;goto out;}
L69142a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6886384u;goto out_flags;}goto L6913f0;}
L69142e:steps+=2;
{u32 x=LD(u8,1,(4294967259u+r5),6886446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691437;
L691434:steps+=1;
r7=(4294967260u+r5);
L691437:steps+=10;
{u32 x=LD(u32,4,(4294967248u+r5),6886455u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967248u+r5),z,6886455u);}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886462u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6886463u);r4=p;}
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886468u);r4=p;}
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886472u);r4=p;}
ST(u8,1,(0u+r7),0u,6886473u);
{u32 t=6895095u,p=r4-4;ST(u32,4,p,6886481u,6886476u);r4=p;pc=t;goto out;}
L691451:steps+=6;
{u32 x=LD(u32,4,(4294967252u+r5),6886481u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,6886481u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886488u);r4=p;}
r1=r6;
r7=r0;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6886498u,6886493u);r4=p;pc=t;goto out;}
L691462:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69146d;
L691466:steps+=1;
ST(u32,4,(4294967252u+r5),1u,6886502u);
L69146d:steps+=3;
r0=(4294967260u+r5);
{u32 x=LD(u32,4,(4294967240u+r5),6886512u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69148c;
L691475:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6886517u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69148c;
L69147b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r5),6886523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69148c;
L691480:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6886528u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69148c;
L691485:steps+=3;
r0=LD(u32,4,(4294967244u+r5),6886533u);
ST(u32,4,(0u+r0),r7,6886536u);
goto L691490;
L69148c:steps+=1;
{u32 x=LD(u32,4,(4294967252u+r5),6886540u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,6886540u);}
L691490:steps+=7;
r1=LD(u32,4,(4294967292u+r5),6886544u);
r0=LD(u32,4,(4294967252u+r5),6886547u);
{u32 x=LD(u32,4,r4,6886550u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6886551u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6886554u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6886560u,6886555u);r4=p;pc=t;goto out;}
L6914a0:steps+=2;
r4=r5;r5=LD(u32,4,r4,6886560u);r4+=4;
{pc=LD(u32,4,r4,6886561u);r4+=4;goto out;}
L6914a2:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6886562u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886565u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886566u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6886567u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6886568u);r4=p;}
r7=LD(u32,4,(44u+r5),6886569u);
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886575u);r4=p;}
{u32 x=23u,p=r4-4;ST(u32,4,p,x,6886576u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886580u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886584u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886588u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886589u);r4=p;}
ST(u32,4,(4294967292u+r5),r1,6886590u);
{u32 t=6886236u,p=r4-4;ST(u32,4,p,6886598u,6886593u);r4=p;pc=t;goto out;}
L6914c6:steps+=4;
r6=LD(u32,4,(40u+r5),6886598u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6886604u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6886604u);}
if(!zf)goto L691509;
L6914d0:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6886608u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6914dd;
L6914d5:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6886621u,6886616u);r4=p;pc=t;goto out;}
L6914dd:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6886621u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691509;
L6914e3:steps+=2;
r1=(12u+r5);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6886635u,6886630u);r4=p;pc=t;goto out;}
L6914eb:steps+=10;
r0=(4u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886638u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,6886639u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886641u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886645u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886649u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6886650u),p=r4-4;ST(u32,4,p,x,6886650u);r4=p;}
{u32 t=6886236u,p=r4-4;ST(u32,4,p,6886658u,6886653u);r4=p;pc=t;goto out;}
L691502:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6886661u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6886661u);}
goto L69150c;
L691509:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6886665u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6886665u);}
L69150c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6886668u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691546;
L691510:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6886672u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69151d;
L691515:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6886685u,6886680u);r4=p;pc=t;goto out;}
L69151d:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6886685u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691546;
L691523:steps+=2;
r1=(12u+r5);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6886699u,6886694u);r4=p;pc=t;goto out;}
L69152b:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6886699u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,6886700u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886702u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886706u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886710u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6886711u),p=r4-4;ST(u32,4,p,x,6886711u);r4=p;}
{u32 t=6886236u,p=r4-4;ST(u32,4,p,6886719u,6886714u);r4=p;pc=t;goto out;}
L69153f:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6886722u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6886722u);}
goto L691549;
L691546:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6886726u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6886726u);}
L691549:steps+=11;
r0=LD(u32,4,(8u+r5),6886729u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886737u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886737u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886738u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886738u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886739u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886739u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6886740u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6886741u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6886742u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6886743u);r4+=4;
{pc=LD(u32,4,r4,6886744u);r4+=44;goto out;}
L69155b:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6886747u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886753u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6886754u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6886755u);r4=p;}
r7=r1;
r0=LD(u32,4,(0u+r7),6886758u);
ST(u32,4,(4294967288u+r5),r7,6886760u);
{u32 t=LD(u32,4,(4u+r0),6886763u),p=r4-4;ST(u32,4,p,6886766u,6886763u);r4=p;pc=t;goto out;}
L69156e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6886768u);
if(!zf)goto L69157c;
L691575:steps+=1;
ST(u32,4,(4294967292u+r5),2u,6886773u);
L69157c:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6886780u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69158a;
L691582:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6886794u,6886789u);r4=p;pc=t;goto out;}
L69158a:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6886794u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L691631;
L691594:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6886804u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6915a2;
L69159a:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6886818u,6886813u);r4=p;pc=t;goto out;}
L6915a2:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6886818u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L691631;
L6915ac:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6886828u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6915da;
L6915b2:steps+=11;
r6=LD(u32,4,(44u+r5),6886834u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6886840u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6886841u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6886843u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886848u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886852u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6886853u);r4=p;}
{u32 t=6886236u,p=r4-4;ST(u32,4,p,6886859u,6886854u);r4=p;pc=t;goto out;}
L6915cb:steps+=5;
r3=LD(u32,4,(40u+r5),6886859u);
{u32 x=LD(u32,4,(0u+r3),6886862u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6886862u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6886867u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6886867u);}
goto L69166c;
L6915da:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6886874u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691603;
L6915e0:steps+=11;
r0=LD(u32,4,(44u+r5),6886880u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886886u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,6886887u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6886889u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886894u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6886899u);r4=p;}
{u32 t=6886236u,p=r4-4;ST(u32,4,p,6886905u,6886900u);r4=p;pc=t;goto out;}
L6915f9:steps+=4;
r3=LD(u32,4,(40u+r5),6886905u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6886911u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6886911u);}
goto L69166c;
L691603:steps+=20;
{u32 x=LD(u32,4,(44u+r5),6886915u),p=r4-4;ST(u32,4,p,x,6886915u);r4=p;}
r3=LD(u32,4,(40u+r5),6886918u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886921u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6886922u),p=r4-4;ST(u32,4,p,x,6886922u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),6886925u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(24u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6886936u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886936u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886937u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886937u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886938u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886938u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6886947u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886948u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886948u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886952u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6886953u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886953u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6849805u,p=r4-4;ST(u32,4,p,6886959u,6886954u);r4=p;pc=t;goto out;}
L69162f:steps+=1;
goto L691664;
L691631:steps+=20;
{u32 x=LD(u32,4,(44u+r5),6886961u),p=r4-4;ST(u32,4,p,x,6886961u);r4=p;}
r3=LD(u32,4,(40u+r5),6886964u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886967u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6886968u),p=r4-4;ST(u32,4,p,x,6886968u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),6886971u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(24u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6886982u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886982u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886983u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886983u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886984u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886984u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6886993u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886993u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6886994u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886994u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886998u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6886999u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6886999u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6886133u,p=r4-4;ST(u32,4,p,6887005u,6887000u);r4=p;pc=t;goto out;}
L69165d:steps+=1;
ST(u32,4,(4294967292u+r5),2u,6887005u);
L691664:steps+=5;
r7=(12u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887017u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887017u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887018u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887018u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887019u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887019u;}LOAD_REGS;LOAD_FLAGS;
L69166c:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6887020u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69192b;
L691675:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887029u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691683;
L69167b:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887043u,6887038u);r4=p;pc=t;goto out;}
L691683:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887043u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691693;
L691689:steps+=2;
r1=(12u+r5);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6887057u,6887052u);r4=p;pc=t;goto out;}
L691691:steps+=1;
{if(steps>=X->end){pc=6887029u;goto out_flags;}goto L691675;}
L691693:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887059u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6916a1;
L691699:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887073u,6887068u);r4=p;pc=t;goto out;}
L6916a1:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887073u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6916cf;
L6916a7:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887079u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6916b5;
L6916ad:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887093u,6887088u);r4=p;pc=t;goto out;}
L6916b5:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887093u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6916cf;
L6916bb:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887099u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6916c9;
L6916c1:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887113u,6887108u);r4=p;pc=t;goto out;}
L6916c9:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887113u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6916d7;
L6916cf:steps+=2;
r1=(12u+r5);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6887127u,6887122u);r4=p;pc=t;goto out;}
L6916d7:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887127u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6916e5;
L6916dd:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887141u,6887136u);r4=p;pc=t;goto out;}
L6916e5:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887141u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6887119u;goto out_flags;}goto L6916cf;}
L6916eb:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6887147u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69192b;
L6916f4:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887156u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691702;
L6916fa:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887170u,6887165u);r4=p;pc=t;goto out;}
L691702:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887170u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69176e;
L691708:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887176u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691716;
L69170e:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887190u,6887185u);r4=p;pc=t;goto out;}
L691716:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887190u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69176e;
L69171c:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6887196u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69174a;
L691722:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6887202u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69174a;
L691728:steps+=11;
r0=LD(u32,4,(44u+r5),6887208u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887214u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,6887215u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6887217u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887222u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887226u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6887227u),p=r4-4;ST(u32,4,p,x,6887227u);r4=p;}
{u32 t=6886236u,p=r4-4;ST(u32,4,p,6887235u,6887230u);r4=p;pc=t;goto out;}
L691743:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6887238u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6887238u);}
goto L6917b7;
L69174a:steps+=11;
r6=LD(u32,4,(44u+r5),6887242u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6887248u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6887249u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6887251u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887256u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887260u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6887261u),p=r4-4;ST(u32,4,p,x,6887261u);r4=p;}
{u32 t=6886236u,p=r4-4;ST(u32,4,p,6887269u,6887264u);r4=p;pc=t;goto out;}
L691765:steps+=4;
{u32 x=LD(u32,4,(0u+r3),6887269u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6887269u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6887274u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6887274u);}
goto L6917b7;
L69176e:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6887278u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691779;
L691774:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6887284u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6887284u);}
goto L6917b7;
L691779:steps+=19;
{u32 x=LD(u32,4,(44u+r5),6887289u),p=r4-4;ST(u32,4,p,x,6887289u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),6887292u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6887295u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6887296u),p=r4-4;ST(u32,4,p,x,6887296u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887307u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887307u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887308u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887308u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887309u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887309u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6887318u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887319u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887319u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887323u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6887324u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887324u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6886133u,p=r4-4;ST(u32,4,p,6887330u,6887325u);r4=p;pc=t;goto out;}
L6917a2:steps+=7;
{u32 x=LD(u32,4,(4294967292u+r5),6887330u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
r7=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6887339u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887339u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887340u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887340u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887341u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887341u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L6917b7;
L6917b0:steps+=1;
ST(u32,4,(4294967292u+r5),3u,6887344u);
L6917b7:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6887351u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69192b;
L6917c0:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887360u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6917ce;
L6917c6:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887374u,6887369u);r4=p;pc=t;goto out;}
L6917ce:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887374u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6917de;
L6917d4:steps+=2;
r1=(12u+r5);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6887388u,6887383u);r4=p;pc=t;goto out;}
L6917dc:steps+=1;
{if(steps>=X->end){pc=6887360u;goto out_flags;}goto L6917c0;}
L6917de:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887390u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6917ec;
L6917e4:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887404u,6887399u);r4=p;pc=t;goto out;}
L6917ec:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887404u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69181a;
L6917f2:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887410u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691800;
L6917f8:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887424u,6887419u);r4=p;pc=t;goto out;}
L691800:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887424u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69181a;
L691806:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887430u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691814;
L69180c:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887444u,6887439u);r4=p;pc=t;goto out;}
L691814:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887444u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691822;
L69181a:steps+=2;
r1=(12u+r5);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6887458u,6887453u);r4=p;pc=t;goto out;}
L691822:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887458u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691830;
L691828:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887472u,6887467u);r4=p;pc=t;goto out;}
L691830:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887472u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6887450u;goto out_flags;}goto L69181a;}
L691836:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6887478u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69192b;
L69183f:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69184d;
L691845:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887501u,6887496u);r4=p;pc=t;goto out;}
L69184d:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887501u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6918ef;
L691857:steps+=2;
{u32 x=LD(u8,1,(20u+r5),6887511u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691865;
L69185d:steps+=2;
r1=(12u+r5);
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6887525u,6887520u);r4=p;pc=t;goto out;}
L691865:steps+=2;
{u32 x=LD(u8,1,(21u+r5),6887525u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6918ef;
L69186f:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6887535u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69189c;
L691875:steps+=11;
r6=LD(u32,4,(44u+r5),6887541u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6887547u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6887548u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6887550u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887555u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887559u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6887560u),p=r4-4;ST(u32,4,p,x,6887560u);r4=p;}
{u32 t=6886236u,p=r4-4;ST(u32,4,p,6887568u,6887563u);r4=p;pc=t;goto out;}
L691890:steps+=4;
{u32 x=LD(u32,4,(0u+r3),6887568u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6887568u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6887573u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6887573u);}
goto L69192b;
L69189c:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6887580u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6918c4;
L6918a2:steps+=11;
r0=LD(u32,4,(44u+r5),6887586u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887592u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,6887593u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6887595u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887600u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887604u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6887605u),p=r4-4;ST(u32,4,p,x,6887605u);r4=p;}
{u32 t=6886236u,p=r4-4;ST(u32,4,p,6887613u,6887608u);r4=p;pc=t;goto out;}
L6918bd:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6887616u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6887616u);}
goto L69192b;
L6918c4:steps+=19;
{u32 x=LD(u32,4,(44u+r5),6887620u),p=r4-4;ST(u32,4,p,x,6887620u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),6887623u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6887626u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6887627u),p=r4-4;ST(u32,4,p,x,6887627u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887638u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887638u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887639u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887640u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887640u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6887649u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887649u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887650u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887650u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887654u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6887655u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887655u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6849805u,p=r4-4;ST(u32,4,p,6887661u,6887656u);r4=p;pc=t;goto out;}
L6918ed:steps+=1;
goto L691923;
L6918ef:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6887663u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6918fa;
L6918f5:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6887669u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6887669u);}
goto L69192b;
L6918fa:steps+=19;
{u32 x=LD(u32,4,(44u+r5),6887674u),p=r4-4;ST(u32,4,p,x,6887674u);r4=p;}
r1=LD(u32,4,(4294967288u+r5),6887677u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6887680u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6887681u),p=r4-4;ST(u32,4,p,x,6887681u);r4=p;}
r6=(24u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887692u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887692u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887693u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887693u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887694u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887694u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6887703u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887703u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887704u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887704u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887708u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6887709u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887709u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6886133u,p=r4-4;ST(u32,4,p,6887715u,6887710u);r4=p;pc=t;goto out;}
L691923:steps+=5;
r7=(12u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887720u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887720u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887721u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887722u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887722u;}LOAD_REGS;LOAD_FLAGS;
L69192b:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887726u);r4=p;}
r1=(12u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6887735u,6887730u);r4=p;pc=t;goto out;}
L691937:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69193e;
L69193b:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6887739u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6887739u);}
L69193e:steps+=11;
r0=LD(u32,4,(8u+r5),6887742u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887750u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887750u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887751u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887752u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887752u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6887753u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6887754u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6887755u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6887756u);r4+=4;
{pc=LD(u32,4,r4,6887757u);r4+=44;goto out;}
L691950:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6887760u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6887763u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6887764u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6887764u);}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887771u);r4=p;}
{u32 x=2035u,p=r4-4;ST(u32,4,p,x,6887772u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6887777u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887782u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887786u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6887787u);r4=p;}
{u32 t=6886236u,p=r4-4;ST(u32,4,p,6887793u,6887788u);r4=p;pc=t;goto out;}
L691971:steps+=6;
r1=LD(u32,4,(40u+r5),6887793u);
{u32 x=LD(u32,4,(0u+r1),6887796u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6887796u);}
r0=LD(u32,4,(0u+r1),6887798u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69199c;
L69197f:steps+=3;
r2=1900u;
{u32 x=LD(u32,4,(4294967292u+r5),6887812u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69198e;
L691989:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6887817u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6887817u);}
goto L69199c;
L69198e:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6887822u),y=(135u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69199c;
L691997:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6887834u);
L69199c:steps+=2;
{u32 x=LD(u8,1,(0u+r1),6887836u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6919aa;
L6919a1:steps+=3;
r0=LD(u32,4,(44u+r5),6887841u);
r1=LD(u32,4,(4294967292u+r5),6887844u);
ST(u32,4,(20u+r0),r1,6887847u);
L6919aa:steps+=12;
r0=LD(u32,4,(8u+r5),6887850u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6887853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6887854u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887860u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887860u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887861u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887862u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887862u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6887863u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6887864u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6887865u);r4+=4;
{pc=LD(u32,4,r4,6887866u);r4+=44;goto out;}
L6919bd:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6887869u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(8u+r1),6887872u),p=r4-4;ST(u32,4,p,x,6887872u);r4=p;}
r0=(24u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6887878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887880u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887884u);r4=p;}
{u32 t=6829727u,p=r4-4;ST(u32,4,p,6887890u,6887885u);r4=p;pc=t;goto out;}
L6919d2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6919e1;
L6919d9:steps+=3;
r0=LD(u32,4,(40u+r5),6887897u);
{u32 x=LD(u32,4,(0u+r0),6887900u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6887900u);}
goto L6919e9;
L6919e1:steps+=3;
r1=LD(u32,4,(44u+r5),6887905u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r1),r0,6887910u);
L6919e9:steps+=12;
r0=LD(u32,4,(8u+r5),6887913u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6887916u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6887917u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887923u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887923u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887924u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887924u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887925u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887925u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6887926u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6887927u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6887928u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6887929u);r4+=44;goto out;}
L6919fc:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6887932u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(12u+r1),6887935u),p=r4-4;ST(u32,4,p,x,6887935u);r4=p;}
r0=(24u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6887941u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887943u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887947u);r4=p;}
{u32 t=6829727u,p=r4-4;ST(u32,4,p,6887953u,6887948u);r4=p;pc=t;goto out;}
L691a11:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L691a20;
L691a18:steps+=3;
r0=LD(u32,4,(40u+r5),6887960u);
{u32 x=LD(u32,4,(0u+r0),6887963u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6887963u);}
goto L691a28;
L691a20:steps+=3;
r1=LD(u32,4,(44u+r5),6887968u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r1),r0,6887973u);
L691a28:steps+=12;
r0=LD(u32,4,(8u+r5),6887976u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6887979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6887980u);r4=p;}
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887986u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887986u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887987u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887987u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6887988u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6887988u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6887989u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6887990u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6887991u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6887992u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691a3b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6887995u:goto L691a3b;
case 6888007u:goto L691a47;
case 6888014u:goto L691a4e;
case 6888019u:goto L691a53;
case 6888026u:goto L691a5a;
case 6888040u:goto L691a68;
case 6888047u:goto L691a6f;
case 6888049u:goto L691a71;
case 6888051u:goto L691a73;
case 6888053u:goto L691a75;
case 6888061u:goto L691a7d;
default:goto out_flags;}
L691a3b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6887995u);r4=p;}
r0=7060922u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6888007u,6888002u);r4=p;pc=t;goto out;}
L691a47:steps+=3;
r6=LD(u32,4,(8u+r5),6888007u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691a75;
L691a4e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6888014u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691a75;
L691a53:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6888019u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6888026u,6888021u);r4=p;pc=t;goto out;}
L691a5a:steps+=6;
{u32 x=LD(u32,4,r4,6888026u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6888029u);
{u32 x=LD(u32,4,(4294967292u+r5),6888032u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6888032u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691a71;
L691a68:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6888040u);r4=p;}
{u32 t=6885618u,p=r4-4;ST(u32,4,p,6888047u,6888042u);r4=p;pc=t;goto out;}
L691a6f:steps+=1;
goto L691a73;
L691a71:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L691a73:steps+=1;
ST(u32,4,(0u+r6),r0,6888051u);
L691a75:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6888053u);r4=p;}
{u32 x=LD(u32,4,r4,6888055u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6888061u,6888056u);r4=p;pc=t;goto out;}
L691a7d:steps+=1;
{pc=LD(u32,4,r4,6888061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691a7e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6888062u:goto L691a7e;
case 6888076u:goto L691a8c;
default:goto out_flags;}
L691a7e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6888062u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6888063u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6888065u),p=r4-4;ST(u32,4,p,x,6888065u);r4=p;}
r6=r1;
{u32 t=6885713u,p=r4-4;ST(u32,4,p,6888076u,6888071u);r4=p;pc=t;goto out;}
L691a8c:steps+=4;
ST(u32,4,(0u+r6),7233188u,6888076u);
r0=r6;
{u32 x=LD(u32,4,r4,6888084u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6888085u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691a98(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6888088u:goto L691a98;
case 6888102u:goto L691aa6;
default:goto out_flags;}
L691a98:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6888088u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6888089u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6888091u),p=r4-4;ST(u32,4,p,x,6888091u);r4=p;}
r6=r1;
{u32 t=6885713u,p=r4-4;ST(u32,4,p,6888102u,6888097u);r4=p;pc=t;goto out;}
L691aa6:steps+=4;
ST(u32,4,(0u+r6),7233232u,6888102u);
r0=r6;
{u32 x=LD(u32,4,r4,6888110u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6888111u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691ab2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6888114u:goto L691ab2;
case 6888126u:goto L691abe;
case 6888166u:goto L691ae6;
case 6888184u:goto L691af8;
case 6888199u:goto L691b07;
case 6888206u:goto L691b0e;
default:goto out_flags;}
L691ab2:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6888114u);r4=p;}
r0=7060971u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6888126u,6888121u);r4=p;pc=t;goto out;}
L691abe:steps+=9;
r0=LD(u32,4,(8u+r5),6888126u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6888131u);
ST(u32,4,(4u+r6),r0,6888137u);
{u32 x=LD(u32,4,(4294967292u+r5),6888140u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6888140u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6888144u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7233276u,6888155u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6888166u,6888161u);r4=p;pc=t;goto out;}
L691ae6:steps+=5;
r0=(4294967164u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888172u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,6888175u);
{u32 t=6885499u,p=r4-4;ST(u32,4,p,6888184u,6888179u);r4=p;pc=t;goto out;}
L691af8:steps+=3;
r1=(4294967164u+r5);
ST(u8,1,(4294967292u+r5),0u,6888190u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6888199u,6888194u);r4=p;pc=t;goto out;}
L691b07:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6888206u,6888201u);r4=p;pc=t;goto out;}
L691b0e:steps+=1;
{pc=LD(u32,4,r4,6888206u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691b11(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6888209u:goto L691b11;
case 6888221u:goto L691b1d;
case 6888231u:goto L691b27;
case 6888254u:goto L691b3e;
case 6888263u:goto L691b47;
case 6888269u:goto L691b4d;
case 6888273u:goto L691b51;
case 6888277u:goto L691b55;
case 6888286u:goto L691b5e;
case 6888292u:goto L691b64;
case 6888305u:goto L691b71;
case 6888319u:goto L691b7f;
case 6888335u:goto L691b8f;
case 6888341u:goto L691b95;
case 6888342u:goto L691b96;
case 6888354u:goto L691ba2;
case 6888361u:goto L691ba9;
default:goto out_flags;}
L691b11:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6888209u);r4=p;}
r0=7061019u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6888221u,6888216u);r4=p;pc=t;goto out;}
L691b1d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6888221u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6888231u,6888226u);r4=p;pc=t;goto out;}
L691b27:steps+=5;
r6=LD(u32,4,(7782472u),6888231u);
{u32 x=LD(u32,4,(4294967292u+r5),6888237u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6888237u);}
r1=7782508u;
ST(u32,4,(4294967280u+r5),r6,6888246u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6888254u,6888249u);r4=p;pc=t;goto out;}
L691b3e:steps+=3;
r1=LD(u32,4,(8u+r5),6888254u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888257u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6888263u,6888258u);r4=p;pc=t;goto out;}
L691b47:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691b96;
L691b4d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691b55;
L691b51:steps+=2;
r7=r6;
goto L691b96;
L691b55:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888280u);r4=p;}
{u32 t=6885814u,p=r4-4;ST(u32,4,p,6888286u,6888281u);r4=p;pc=t;goto out;}
L691b5e:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6888289u);r4+=4;r1=x;}
if(!zf)goto L691b7f;
L691b64:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6888292u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6888305u,6888300u);r4=p;pc=t;goto out;}
L691b71:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6888305u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888313u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6888319u,6888314u);r4=p;pc=t;goto out;}
L691b7f:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6888319u);
r1=r7;
ST(u32,4,(7782472u),r7,6888324u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6888335u,6888330u);r4=p;pc=t;goto out;}
L691b8f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6888335u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6888341u,6888336u);r4=p;pc=t;goto out;}
L691b95:steps+=1;
{u32 x=LD(u32,4,r4,6888341u);r4+=4;r1=x;}
L691b96:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6888342u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6888342u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6888354u,6888349u);r4=p;pc=t;goto out;}
L691ba2:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6888361u,6888356u);r4=p;pc=t;goto out;}
L691ba9:steps+=1;
{pc=LD(u32,4,r4,6888361u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691baa(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6888362u:goto L691baa;
case 6888374u:goto L691bb6;
case 6888384u:goto L691bc0;
case 6888407u:goto L691bd7;
case 6888416u:goto L691be0;
case 6888422u:goto L691be6;
case 6888426u:goto L691bea;
case 6888430u:goto L691bee;
case 6888439u:goto L691bf7;
case 6888445u:goto L691bfd;
case 6888458u:goto L691c0a;
case 6888472u:goto L691c18;
case 6888488u:goto L691c28;
case 6888494u:goto L691c2e;
case 6888495u:goto L691c2f;
case 6888507u:goto L691c3b;
case 6888514u:goto L691c42;
default:goto out_flags;}
L691baa:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6888362u);r4=p;}
r0=7061054u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6888374u,6888369u);r4=p;pc=t;goto out;}
L691bb6:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6888374u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6888384u,6888379u);r4=p;pc=t;goto out;}
L691bc0:steps+=5;
r6=LD(u32,4,(7782476u),6888384u);
{u32 x=LD(u32,4,(4294967292u+r5),6888390u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6888390u);}
r1=7782532u;
ST(u32,4,(4294967280u+r5),r6,6888399u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6888407u,6888402u);r4=p;pc=t;goto out;}
L691bd7:steps+=3;
r1=LD(u32,4,(8u+r5),6888407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888410u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6888416u,6888411u);r4=p;pc=t;goto out;}
L691be0:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691c2f;
L691be6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691bee;
L691bea:steps+=2;
r7=r6;
goto L691c2f;
L691bee:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888433u);r4=p;}
{u32 t=6885881u,p=r4-4;ST(u32,4,p,6888439u,6888434u);r4=p;pc=t;goto out;}
L691bf7:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6888442u);r4+=4;r1=x;}
if(!zf)goto L691c18;
L691bfd:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6888445u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6888458u,6888453u);r4=p;pc=t;goto out;}
L691c0a:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6888458u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888466u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6888472u,6888467u);r4=p;pc=t;goto out;}
L691c18:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6888472u);
r1=r7;
ST(u32,4,(7782476u),r7,6888477u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6888488u,6888483u);r4=p;pc=t;goto out;}
L691c28:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6888488u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6888494u,6888489u);r4=p;pc=t;goto out;}
L691c2e:steps+=1;
{u32 x=LD(u32,4,r4,6888494u);r4+=4;r1=x;}
L691c2f:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6888495u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6888495u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6888507u,6888502u);r4=p;pc=t;goto out;}
L691c3b:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6888514u,6888509u);r4=p;pc=t;goto out;}
L691c42:steps+=1;
{pc=LD(u32,4,r4,6888514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691c43(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6888515u:goto L691c43;
case 6888527u:goto L691c4f;
case 6888537u:goto L691c59;
case 6888560u:goto L691c70;
case 6888569u:goto L691c79;
case 6888575u:goto L691c7f;
case 6888579u:goto L691c83;
case 6888583u:goto L691c87;
case 6888592u:goto L691c90;
case 6888598u:goto L691c96;
case 6888611u:goto L691ca3;
case 6888625u:goto L691cb1;
case 6888641u:goto L691cc1;
case 6888647u:goto L691cc7;
case 6888648u:goto L691cc8;
case 6888660u:goto L691cd4;
case 6888667u:goto L691cdb;
default:goto out_flags;}
L691c43:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6888515u);r4=p;}
r0=7061089u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6888527u,6888522u);r4=p;pc=t;goto out;}
L691c4f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6888527u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6888537u,6888532u);r4=p;pc=t;goto out;}
L691c59:steps+=5;
r6=LD(u32,4,(7782480u),6888537u);
{u32 x=LD(u32,4,(4294967292u+r5),6888543u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6888543u);}
r1=7782516u;
ST(u32,4,(4294967280u+r5),r6,6888552u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6888560u,6888555u);r4=p;pc=t;goto out;}
L691c70:steps+=3;
r1=LD(u32,4,(8u+r5),6888560u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888563u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6888569u,6888564u);r4=p;pc=t;goto out;}
L691c79:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691cc8;
L691c7f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691c87;
L691c83:steps+=2;
r7=r6;
goto L691cc8;
L691c87:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888586u);r4=p;}
{u32 t=6885948u,p=r4-4;ST(u32,4,p,6888592u,6888587u);r4=p;pc=t;goto out;}
L691c90:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6888595u);r4+=4;r1=x;}
if(!zf)goto L691cb1;
L691c96:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6888598u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6888611u,6888606u);r4=p;pc=t;goto out;}
L691ca3:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6888611u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888619u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6888625u,6888620u);r4=p;pc=t;goto out;}
L691cb1:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6888625u);
r1=r7;
ST(u32,4,(7782480u),r7,6888630u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6888641u,6888636u);r4=p;pc=t;goto out;}
L691cc1:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6888641u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6888647u,6888642u);r4=p;pc=t;goto out;}
L691cc7:steps+=1;
{u32 x=LD(u32,4,r4,6888647u);r4+=4;r1=x;}
L691cc8:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6888648u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6888648u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6888660u,6888655u);r4=p;pc=t;goto out;}
L691cd4:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6888667u,6888662u);r4=p;pc=t;goto out;}
L691cdb:steps+=1;
{pc=LD(u32,4,r4,6888667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691cdc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6888668u:goto L691cdc;
case 6888680u:goto L691ce8;
case 6888690u:goto L691cf2;
case 6888713u:goto L691d09;
case 6888722u:goto L691d12;
case 6888728u:goto L691d18;
case 6888732u:goto L691d1c;
case 6888736u:goto L691d20;
case 6888745u:goto L691d29;
case 6888751u:goto L691d2f;
case 6888764u:goto L691d3c;
case 6888778u:goto L691d4a;
case 6888794u:goto L691d5a;
case 6888800u:goto L691d60;
case 6888801u:goto L691d61;
case 6888813u:goto L691d6d;
case 6888820u:goto L691d74;
default:goto out_flags;}
L691cdc:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6888668u);r4=p;}
r0=7061124u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6888680u,6888675u);r4=p;pc=t;goto out;}
L691ce8:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6888680u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6888690u,6888685u);r4=p;pc=t;goto out;}
L691cf2:steps+=5;
r6=LD(u32,4,(7782484u),6888690u);
{u32 x=LD(u32,4,(4294967292u+r5),6888696u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6888696u);}
r1=7782512u;
ST(u32,4,(4294967280u+r5),r6,6888705u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6888713u,6888708u);r4=p;pc=t;goto out;}
L691d09:steps+=3;
r1=LD(u32,4,(8u+r5),6888713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888716u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6888722u,6888717u);r4=p;pc=t;goto out;}
L691d12:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691d61;
L691d18:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691d20;
L691d1c:steps+=2;
r7=r6;
goto L691d61;
L691d20:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888739u);r4=p;}
{u32 t=6886015u,p=r4-4;ST(u32,4,p,6888745u,6888740u);r4=p;pc=t;goto out;}
L691d29:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6888748u);r4+=4;r1=x;}
if(!zf)goto L691d4a;
L691d2f:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6888751u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6888764u,6888759u);r4=p;pc=t;goto out;}
L691d3c:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6888764u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888772u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6888778u,6888773u);r4=p;pc=t;goto out;}
L691d4a:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6888778u);
r1=r7;
ST(u32,4,(7782484u),r7,6888783u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6888794u,6888789u);r4=p;pc=t;goto out;}
L691d5a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6888794u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6888800u,6888795u);r4=p;pc=t;goto out;}
L691d60:steps+=1;
{u32 x=LD(u32,4,r4,6888800u);r4+=4;r1=x;}
L691d61:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6888801u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6888801u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6888813u,6888808u);r4=p;pc=t;goto out;}
L691d6d:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6888820u,6888815u);r4=p;pc=t;goto out;}
L691d74:steps+=1;
{pc=LD(u32,4,r4,6888820u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691d75(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6888821u:goto L691d75;
case 6888833u:goto L691d81;
case 6888843u:goto L691d8b;
case 6888866u:goto L691da2;
case 6888875u:goto L691dab;
case 6888881u:goto L691db1;
case 6888885u:goto L691db5;
case 6888889u:goto L691db9;
case 6888898u:goto L691dc2;
case 6888904u:goto L691dc8;
case 6888917u:goto L691dd5;
case 6888931u:goto L691de3;
case 6888947u:goto L691df3;
case 6888953u:goto L691df9;
case 6888954u:goto L691dfa;
case 6888966u:goto L691e06;
case 6888973u:goto L691e0d;
default:goto out_flags;}
L691d75:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6888821u);r4=p;}
r0=7061159u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6888833u,6888828u);r4=p;pc=t;goto out;}
L691d81:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6888833u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6888843u,6888838u);r4=p;pc=t;goto out;}
L691d8b:steps+=5;
r6=LD(u32,4,(7782488u),6888843u);
{u32 x=LD(u32,4,(4294967292u+r5),6888849u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6888849u);}
r1=7782520u;
ST(u32,4,(4294967280u+r5),r6,6888858u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6888866u,6888861u);r4=p;pc=t;goto out;}
L691da2:steps+=3;
r1=LD(u32,4,(8u+r5),6888866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888869u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6888875u,6888870u);r4=p;pc=t;goto out;}
L691dab:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691dfa;
L691db1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691db9;
L691db5:steps+=2;
r7=r6;
goto L691dfa;
L691db9:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888892u);r4=p;}
{u32 t=6887995u,p=r4-4;ST(u32,4,p,6888898u,6888893u);r4=p;pc=t;goto out;}
L691dc2:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6888901u);r4+=4;r1=x;}
if(!zf)goto L691de3;
L691dc8:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6888904u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6888917u,6888912u);r4=p;pc=t;goto out;}
L691dd5:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6888917u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888925u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6888931u,6888926u);r4=p;pc=t;goto out;}
L691de3:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6888931u);
r1=r7;
ST(u32,4,(7782488u),r7,6888936u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6888947u,6888942u);r4=p;pc=t;goto out;}
L691df3:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6888947u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6888953u,6888948u);r4=p;pc=t;goto out;}
L691df9:steps+=1;
{u32 x=LD(u32,4,r4,6888953u);r4+=4;r1=x;}
L691dfa:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6888954u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6888954u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6888966u,6888961u);r4=p;pc=t;goto out;}
L691e06:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6888973u,6888968u);r4=p;pc=t;goto out;}
L691e0d:steps+=1;
{pc=LD(u32,4,r4,6888973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691e0e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6888974u:goto L691e0e;
case 6888986u:goto L691e1a;
case 6888993u:goto L691e21;
case 6888998u:goto L691e26;
case 6889005u:goto L691e2d;
case 6889019u:goto L691e3b;
case 6889026u:goto L691e42;
case 6889028u:goto L691e44;
case 6889030u:goto L691e46;
case 6889032u:goto L691e48;
case 6889040u:goto L691e50;
default:goto out_flags;}
L691e0e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6888974u);r4=p;}
r0=7061196u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6888986u,6888981u);r4=p;pc=t;goto out;}
L691e1a:steps+=3;
r6=LD(u32,4,(8u+r5),6888986u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691e48;
L691e21:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6888993u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691e48;
L691e26:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6888998u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6889005u,6889000u);r4=p;pc=t;goto out;}
L691e2d:steps+=6;
{u32 x=LD(u32,4,r4,6889005u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6889008u);
{u32 x=LD(u32,4,(4294967292u+r5),6889011u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6889011u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691e44;
L691e3b:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6889019u);r4=p;}
{u32 t=6888062u,p=r4-4;ST(u32,4,p,6889026u,6889021u);r4=p;pc=t;goto out;}
L691e42:steps+=1;
goto L691e46;
L691e44:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L691e46:steps+=1;
ST(u32,4,(0u+r6),r0,6889030u);
L691e48:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6889032u);r4=p;}
{u32 x=LD(u32,4,r4,6889034u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6889040u,6889035u);r4=p;pc=t;goto out;}
L691e50:steps+=1;
{pc=LD(u32,4,r4,6889040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691e51(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6889041u:goto L691e51;
case 6889053u:goto L691e5d;
case 6889060u:goto L691e64;
case 6889065u:goto L691e69;
case 6889072u:goto L691e70;
case 6889086u:goto L691e7e;
case 6889093u:goto L691e85;
case 6889095u:goto L691e87;
case 6889097u:goto L691e89;
case 6889099u:goto L691e8b;
case 6889107u:goto L691e93;
default:goto out_flags;}
L691e51:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6889041u);r4=p;}
r0=7061233u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6889053u,6889048u);r4=p;pc=t;goto out;}
L691e5d:steps+=3;
r6=LD(u32,4,(8u+r5),6889053u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691e8b;
L691e64:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6889060u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691e8b;
L691e69:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6889065u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6889072u,6889067u);r4=p;pc=t;goto out;}
L691e70:steps+=6;
{u32 x=LD(u32,4,r4,6889072u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6889075u);
{u32 x=LD(u32,4,(4294967292u+r5),6889078u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6889078u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691e87;
L691e7e:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6889086u);r4=p;}
{u32 t=6888088u,p=r4-4;ST(u32,4,p,6889093u,6889088u);r4=p;pc=t;goto out;}
L691e85:steps+=1;
goto L691e89;
L691e87:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L691e89:steps+=1;
ST(u32,4,(0u+r6),r0,6889097u);
L691e8b:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6889099u);r4=p;}
{u32 x=LD(u32,4,r4,6889101u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6889107u,6889102u);r4=p;pc=t;goto out;}
L691e93:steps+=1;
{pc=LD(u32,4,r4,6889107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691e94(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6889108u:goto L691e94;
case 6889120u:goto L691ea0;
case 6889127u:goto L691ea7;
case 6889132u:goto L691eac;
case 6889139u:goto L691eb3;
case 6889153u:goto L691ec1;
case 6889160u:goto L691ec8;
case 6889162u:goto L691eca;
case 6889164u:goto L691ecc;
case 6889166u:goto L691ece;
case 6889174u:goto L691ed6;
default:goto out_flags;}
L691e94:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6889108u);r4=p;}
r0=7061270u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6889120u,6889115u);r4=p;pc=t;goto out;}
L691ea0:steps+=3;
r6=LD(u32,4,(8u+r5),6889120u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691ece;
L691ea7:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6889127u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691ece;
L691eac:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6889132u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6889139u,6889134u);r4=p;pc=t;goto out;}
L691eb3:steps+=6;
{u32 x=LD(u32,4,r4,6889139u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6889142u);
{u32 x=LD(u32,4,(4294967292u+r5),6889145u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6889145u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691eca;
L691ec1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6889153u);r4=p;}
{u32 t=6888114u,p=r4-4;ST(u32,4,p,6889160u,6889155u);r4=p;pc=t;goto out;}
L691ec8:steps+=1;
goto L691ecc;
L691eca:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L691ecc:steps+=1;
ST(u32,4,(0u+r6),r0,6889164u);
L691ece:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6889166u);r4=p;}
{u32 x=LD(u32,4,r4,6889168u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6889174u,6889169u);r4=p;pc=t;goto out;}
L691ed6:steps+=1;
{pc=LD(u32,4,r4,6889174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691ed7(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6889175u:goto L691ed7;
case 6889187u:goto L691ee3;
case 6889197u:goto L691eed;
case 6889220u:goto L691f04;
case 6889229u:goto L691f0d;
case 6889235u:goto L691f13;
case 6889239u:goto L691f17;
case 6889243u:goto L691f1b;
case 6889252u:goto L691f24;
case 6889258u:goto L691f2a;
case 6889271u:goto L691f37;
case 6889285u:goto L691f45;
case 6889301u:goto L691f55;
case 6889307u:goto L691f5b;
case 6889308u:goto L691f5c;
case 6889320u:goto L691f68;
case 6889327u:goto L691f6f;
default:goto out_flags;}
L691ed7:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6889175u);r4=p;}
r0=7061305u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6889187u,6889182u);r4=p;pc=t;goto out;}
L691ee3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6889187u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6889197u,6889192u);r4=p;pc=t;goto out;}
L691eed:steps+=5;
r6=LD(u32,4,(7782492u),6889197u);
{u32 x=LD(u32,4,(4294967292u+r5),6889203u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6889203u);}
r1=7782528u;
ST(u32,4,(4294967280u+r5),r6,6889212u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6889220u,6889215u);r4=p;pc=t;goto out;}
L691f04:steps+=3;
r1=LD(u32,4,(8u+r5),6889220u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889223u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6889229u,6889224u);r4=p;pc=t;goto out;}
L691f0d:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691f5c;
L691f13:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691f1b;
L691f17:steps+=2;
r7=r6;
goto L691f5c;
L691f1b:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889246u);r4=p;}
{u32 t=6888974u,p=r4-4;ST(u32,4,p,6889252u,6889247u);r4=p;pc=t;goto out;}
L691f24:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6889255u);r4+=4;r1=x;}
if(!zf)goto L691f45;
L691f2a:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6889258u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6889271u,6889266u);r4=p;pc=t;goto out;}
L691f37:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6889271u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889279u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6889285u,6889280u);r4=p;pc=t;goto out;}
L691f45:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6889285u);
r1=r7;
ST(u32,4,(7782492u),r7,6889290u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6889301u,6889296u);r4=p;pc=t;goto out;}
L691f55:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6889301u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6889307u,6889302u);r4=p;pc=t;goto out;}
L691f5b:steps+=1;
{u32 x=LD(u32,4,r4,6889307u);r4+=4;r1=x;}
L691f5c:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6889308u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6889308u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6889320u,6889315u);r4=p;pc=t;goto out;}
L691f68:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6889327u,6889322u);r4=p;pc=t;goto out;}
L691f6f:steps+=1;
{pc=LD(u32,4,r4,6889327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f691f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6889328u:goto L691f70;
case 6889340u:goto L691f7c;
case 6889350u:goto L691f86;
case 6889373u:goto L691f9d;
case 6889382u:goto L691fa6;
case 6889388u:goto L691fac;
case 6889392u:goto L691fb0;
case 6889396u:goto L691fb4;
case 6889405u:goto L691fbd;
case 6889411u:goto L691fc3;
case 6889424u:goto L691fd0;
case 6889438u:goto L691fde;
case 6889454u:goto L691fee;
case 6889460u:goto L691ff4;
case 6889461u:goto L691ff5;
case 6889473u:goto L692001;
case 6889480u:goto L692008;
default:goto out_flags;}
L691f70:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6889328u);r4=p;}
r0=7061340u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6889340u,6889335u);r4=p;pc=t;goto out;}
L691f7c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6889340u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6889350u,6889345u);r4=p;pc=t;goto out;}
L691f86:steps+=5;
r6=LD(u32,4,(7782496u),6889350u);
{u32 x=LD(u32,4,(4294967292u+r5),6889356u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6889356u);}
r1=7782524u;
ST(u32,4,(4294967280u+r5),r6,6889365u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6889373u,6889368u);r4=p;pc=t;goto out;}
L691f9d:steps+=3;
r1=LD(u32,4,(8u+r5),6889373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889376u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6889382u,6889377u);r4=p;pc=t;goto out;}
L691fa6:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691ff5;
L691fac:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L691fb4;
L691fb0:steps+=2;
r7=r6;
goto L691ff5;
L691fb4:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889399u);r4=p;}
{u32 t=6889041u,p=r4-4;ST(u32,4,p,6889405u,6889400u);r4=p;pc=t;goto out;}
L691fbd:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6889408u);r4+=4;r1=x;}
if(!zf)goto L691fde;
L691fc3:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6889411u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6889424u,6889419u);r4=p;pc=t;goto out;}
L691fd0:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6889424u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889432u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6889438u,6889433u);r4=p;pc=t;goto out;}
L691fde:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6889438u);
r1=r7;
ST(u32,4,(7782496u),r7,6889443u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6889454u,6889449u);r4=p;pc=t;goto out;}
L691fee:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6889454u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6889460u,6889455u);r4=p;pc=t;goto out;}
L691ff4:steps+=1;
{u32 x=LD(u32,4,r4,6889460u);r4+=4;r1=x;}
L691ff5:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6889461u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6889461u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6889473u,6889468u);r4=p;pc=t;goto out;}
L692001:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6889480u,6889475u);r4=p;pc=t;goto out;}
L692008:steps+=1;
{pc=LD(u32,4,r4,6889480u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f692009(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6889481u:goto L692009;
case 6889493u:goto L692015;
case 6889503u:goto L69201f;
case 6889526u:goto L692036;
case 6889535u:goto L69203f;
case 6889541u:goto L692045;
case 6889545u:goto L692049;
case 6889549u:goto L69204d;
case 6889558u:goto L692056;
case 6889564u:goto L69205c;
case 6889577u:goto L692069;
case 6889591u:goto L692077;
case 6889607u:goto L692087;
case 6889613u:goto L69208d;
case 6889614u:goto L69208e;
case 6889626u:goto L69209a;
case 6889633u:goto L6920a1;
case 6889634u:goto L6920a2;
case 6889646u:goto L6920ae;
case 6889654u:goto L6920b6;
case 6889659u:goto L6920bb;
case 6889666u:goto L6920c2;
case 6889671u:goto L6920c7;
case 6889682u:goto L6920d2;
case 6889686u:goto L6920d6;
case 6889688u:goto L6920d8;
case 6889698u:goto L6920e2;
case 6889709u:goto L6920ed;
case 6889714u:goto L6920f2;
case 6889724u:goto L6920fc;
case 6889734u:goto L692106;
case 6889744u:goto L692110;
case 6889747u:goto L692113;
case 6889750u:goto L692116;
case 6889756u:goto L69211c;
case 6889761u:goto L692121;
case 6889768u:goto L692128;
case 6889773u:goto L69212d;
case 6889786u:goto L69213a;
case 6889788u:goto L69213c;
case 6889798u:goto L692146;
case 6889806u:goto L69214e;
case 6889811u:goto L692153;
case 6889821u:goto L69215d;
case 6889831u:goto L692167;
case 6889839u:goto L69216f;
case 6889842u:goto L692172;
case 6889853u:goto L69217d;
case 6889858u:goto L692182;
case 6889865u:goto L692189;
case 6889870u:goto L69218e;
case 6889881u:goto L692199;
case 6889885u:goto L69219d;
case 6889887u:goto L69219f;
case 6889897u:goto L6921a9;
case 6889905u:goto L6921b1;
case 6889910u:goto L6921b6;
case 6889920u:goto L6921c0;
case 6889930u:goto L6921ca;
case 6889938u:goto L6921d2;
case 6889941u:goto L6921d5;
case 6889950u:goto L6921de;
case 6889955u:goto L6921e3;
case 6889962u:goto L6921ea;
case 6889967u:goto L6921ef;
case 6889978u:goto L6921fa;
case 6889982u:goto L6921fe;
case 6889984u:goto L692200;
case 6889994u:goto L69220a;
case 6890002u:goto L692212;
case 6890007u:goto L692217;
case 6890017u:goto L692221;
case 6890027u:goto L69222b;
case 6890035u:goto L692233;
case 6890038u:goto L692236;
case 6890047u:goto L69223f;
case 6890052u:goto L692244;
case 6890059u:goto L69224b;
case 6890076u:goto L69225c;
case 6890085u:goto L692265;
case 6890089u:goto L692269;
case 6890091u:goto L69226b;
case 6890105u:goto L692279;
case 6890113u:goto L692281;
case 6890118u:goto L692286;
case 6890128u:goto L692290;
case 6890138u:goto L69229a;
case 6890146u:goto L6922a2;
case 6890149u:goto L6922a5;
case 6890154u:goto L6922aa;
case 6890159u:goto L6922af;
case 6890166u:goto L6922b6;
case 6890183u:goto L6922c7;
case 6890192u:goto L6922d0;
case 6890196u:goto L6922d4;
case 6890198u:goto L6922d6;
case 6890212u:goto L6922e4;
case 6890220u:goto L6922ec;
case 6890225u:goto L6922f1;
case 6890235u:goto L6922fb;
case 6890245u:goto L692305;
case 6890253u:goto L69230d;
case 6890256u:goto L692310;
case 6890264u:goto L692318;
case 6890269u:goto L69231d;
case 6890276u:goto L692324;
case 6890293u:goto L692335;
case 6890302u:goto L69233e;
case 6890306u:goto L692342;
case 6890308u:goto L692344;
case 6890322u:goto L692352;
case 6890332u:goto L69235c;
case 6890337u:goto L692361;
case 6890347u:goto L69236b;
case 6890357u:goto L692375;
case 6890367u:goto L69237f;
case 6890370u:goto L692382;
case 6890374u:goto L692386;
case 6890379u:goto L69238b;
case 6890386u:goto L692392;
case 6890391u:goto L692397;
case 6890402u:goto L6923a2;
case 6890406u:goto L6923a6;
case 6890408u:goto L6923a8;
case 6890418u:goto L6923b2;
case 6890428u:goto L6923bc;
case 6890433u:goto L6923c1;
case 6890443u:goto L6923cb;
case 6890453u:goto L6923d5;
case 6890463u:goto L6923df;
case 6890466u:goto L6923e2;
case 6890471u:goto L6923e7;
case 6890472u:goto L6923e8;
case 6890505u:goto L692409;
case 6890541u:goto L69242d;
case 6890550u:goto L692436;
case 6890563u:goto L692443;
case 6890574u:goto L69244e;
case 6890583u:goto L692457;
case 6890596u:goto L692464;
case 6890605u:goto L69246d;
case 6890610u:goto L692472;
case 6890635u:goto L69248b;
case 6890650u:goto L69249a;
case 6890668u:goto L6924ac;
case 6890674u:goto L6924b2;
case 6890680u:goto L6924b8;
case 6890692u:goto L6924c4;
case 6890702u:goto L6924ce;
case 6890711u:goto L6924d7;
case 6890720u:goto L6924e0;
case 6890725u:goto L6924e5;
case 6890733u:goto L6924ed;
case 6890742u:goto L6924f6;
case 6890753u:goto L692501;
case 6890763u:goto L69250b;
case 6890778u:goto L69251a;
case 6890783u:goto L69251f;
case 6890795u:goto L69252b;
case 6890809u:goto L692539;
case 6890822u:goto L692546;
case 6890825u:goto L692549;
case 6890834u:goto L692552;
case 6890841u:goto L692559;
case 6890855u:goto L692567;
case 6890871u:goto L692577;
case 6890879u:goto L69257f;
case 6890886u:goto L692586;
case 6890894u:goto L69258e;
case 6890901u:goto L692595;
case 6890909u:goto L69259d;
case 6890916u:goto L6925a4;
case 6890932u:goto L6925b4;
case 6890941u:goto L6925bd;
case 6890950u:goto L6925c6;
case 6890959u:goto L6925cf;
case 6890963u:goto L6925d3;
case 6890970u:goto L6925da;
case 6890978u:goto L6925e2;
case 6890985u:goto L6925e9;
case 6890993u:goto L6925f1;
case 6891000u:goto L6925f8;
case 6891016u:goto L692608;
case 6891023u:goto L69260f;
case 6891033u:goto L692619;
case 6891037u:goto L69261d;
case 6891042u:goto L692622;
case 6891051u:goto L69262b;
case 6891056u:goto L692630;
case 6891062u:goto L692636;
case 6891069u:goto L69263d;
case 6891074u:goto L692642;
case 6891085u:goto L69264d;
case 6891086u:goto L69264e;
case 6891093u:goto L692655;
case 6891103u:goto L69265f;
case 6891111u:goto L692667;
case 6891115u:goto L69266b;
case 6891124u:goto L692674;
case 6891129u:goto L692679;
case 6891132u:goto L69267c;
case 6891136u:goto L692680;
case 6891145u:goto L692689;
case 6891148u:goto L69268c;
case 6891154u:goto L692692;
case 6891158u:goto L692696;
case 6891163u:goto L69269b;
case 6891166u:goto L69269e;
case 6891175u:goto L6926a7;
case 6891181u:goto L6926ad;
case 6891185u:goto L6926b1;
case 6891194u:goto L6926ba;
case 6891200u:goto L6926c0;
case 6891208u:goto L6926c8;
case 6891212u:goto L6926cc;
case 6891216u:goto L6926d0;
case 6891228u:goto L6926dc;
case 6891236u:goto L6926e4;
case 6891252u:goto L6926f4;
case 6891262u:goto L6926fe;
case 6891266u:goto L692702;
case 6891274u:goto L69270a;
case 6891286u:goto L692716;
case 6891290u:goto L69271a;
case 6891297u:goto L692721;
case 6891307u:goto L69272b;
case 6891311u:goto L69272f;
case 6891314u:goto L692732;
case 6891321u:goto L692739;
case 6891325u:goto L69273d;
case 6891332u:goto L692744;
case 6891336u:goto L692748;
case 6891341u:goto L69274d;
case 6891348u:goto L692754;
case 6891364u:goto L692764;
case 6891367u:goto L692767;
case 6891374u:goto L69276e;
case 6891384u:goto L692778;
case 6891388u:goto L69277c;
case 6891390u:goto L69277e;
case 6891393u:goto L692781;
case 6891402u:goto L69278a;
case 6891411u:goto L692793;
case 6891420u:goto L69279c;
case 6891423u:goto L69279f;
case 6891434u:goto L6927aa;
case 6891437u:goto L6927ad;
case 6891442u:goto L6927b2;
case 6891452u:goto L6927bc;
case 6891460u:goto L6927c4;
case 6891474u:goto L6927d2;
case 6891488u:goto L6927e0;
case 6891502u:goto L6927ee;
case 6891522u:goto L692802;
case 6891531u:goto L69280b;
case 6891539u:goto L692813;
case 6891543u:goto L692817;
case 6891551u:goto L69281f;
case 6891569u:goto L692831;
case 6891582u:goto L69283e;
case 6891600u:goto L692850;
case 6891606u:goto L692856;
case 6891613u:goto L69285d;
case 6891627u:goto L69286b;
case 6891643u:goto L69287b;
case 6891655u:goto L692887;
case 6891669u:goto L692895;
case 6891682u:goto L6928a2;
case 6891696u:goto L6928b0;
case 6891716u:goto L6928c4;
case 6891725u:goto L6928cd;
case 6891729u:goto L6928d1;
case 6891733u:goto L6928d5;
case 6891735u:goto L6928d7;
case 6891741u:goto L6928dd;
case 6891760u:goto L6928f0;
case 6891773u:goto L6928fd;
case 6891792u:goto L692910;
case 6891800u:goto L692918;
case 6891808u:goto L692920;
case 6891823u:goto L69292f;
case 6891840u:goto L692940;
case 6891859u:goto L692953;
case 6891868u:goto L69295c;
case 6891879u:goto L692967;
case 6891889u:goto L692971;
case 6891898u:goto L69297a;
case 6891901u:goto L69297d;
case 6891908u:goto L692984;
case 6891912u:goto L692988;
case 6891918u:goto L69298e;
case 6891924u:goto L692994;
case 6891934u:goto L69299e;
case 6891938u:goto L6929a2;
case 6891947u:goto L6929ab;
case 6891950u:goto L6929ae;
case 6891957u:goto L6929b5;
case 6891961u:goto L6929b9;
case 6891973u:goto L6929c5;
case 6891985u:goto L6929d1;
case 6891998u:goto L6929de;
case 6892010u:goto L6929ea;
case 6892019u:goto L6929f3;
case 6892023u:goto L6929f7;
case 6892031u:goto L6929ff;
case 6892040u:goto L692a08;
case 6892044u:goto L692a0c;
case 6892052u:goto L692a14;
case 6892059u:goto L692a1b;
case 6892069u:goto L692a25;
case 6892073u:goto L692a29;
case 6892085u:goto L692a35;
case 6892094u:goto L692a3e;
case 6892098u:goto L692a42;
case 6892102u:goto L692a46;
case 6892105u:goto L692a49;
case 6892107u:goto L692a4b;
case 6892118u:goto L692a56;
case 6892120u:goto L692a58;
case 6892127u:goto L692a5f;
case 6892139u:goto L692a6b;
case 6892146u:goto L692a72;
case 6892156u:goto L692a7c;
case 6892160u:goto L692a80;
case 6892176u:goto L692a90;
case 6892186u:goto L692a9a;
case 6892196u:goto L692aa4;
case 6892216u:goto L692ab8;
case 6892229u:goto L692ac5;
case 6892241u:goto L692ad1;
case 6892251u:goto L692adb;
case 6892259u:goto L692ae3;
case 6892263u:goto L692ae7;
case 6892271u:goto L692aef;
case 6892280u:goto L692af8;
case 6892284u:goto L692afc;
case 6892291u:goto L692b03;
case 6892301u:goto L692b0d;
case 6892305u:goto L692b11;
case 6892317u:goto L692b1d;
case 6892326u:goto L692b26;
case 6892330u:goto L692b2a;
case 6892342u:goto L692b36;
case 6892344u:goto L692b38;
case 6892350u:goto L692b3e;
case 6892364u:goto L692b4c;
case 6892376u:goto L692b58;
case 6892403u:goto L692b73;
case 6892410u:goto L692b7a;
case 6892443u:goto L692b9b;
case 6892465u:goto L692bb1;
case 6892474u:goto L692bba;
case 6892484u:goto L692bc4;
case 6892490u:goto L692bca;
case 6892499u:goto L692bd3;
case 6892509u:goto L692bdd;
case 6892513u:goto L692be1;
case 6892524u:goto L692bec;
case 6892535u:goto L692bf7;
case 6892546u:goto L692c02;
case 6892550u:goto L692c06;
case 6892552u:goto L692c08;
case 6892566u:goto L692c16;
case 6892588u:goto L692c2c;
case 6892590u:goto L692c2e;
case 6892599u:goto L692c37;
case 6892602u:goto L692c3a;
case 6892607u:goto L692c3f;
case 6892616u:goto L692c48;
case 6892619u:goto L692c4b;
case 6892624u:goto L692c50;
case 6892631u:goto L692c57;
case 6892643u:goto L692c63;
case 6892646u:goto L692c66;
case 6892657u:goto L692c71;
case 6892661u:goto L692c75;
case 6892668u:goto L692c7c;
case 6892687u:goto L692c8f;
case 6892695u:goto L692c97;
case 6892697u:goto L692c99;
case 6892703u:goto L692c9f;
case 6892720u:goto L692cb0;
case 6892738u:goto L692cc2;
case 6892741u:goto L692cc5;
case 6892758u:goto L692cd6;
case 6892764u:goto L692cdc;
case 6892767u:goto L692cdf;
case 6892784u:goto L692cf0;
case 6892788u:goto L692cf4;
case 6892800u:goto L692d00;
case 6892811u:goto L692d0b;
case 6892823u:goto L692d17;
case 6892837u:goto L692d25;
case 6892848u:goto L692d30;
case 6892864u:goto L692d40;
case 6892879u:goto L692d4f;
case 6892889u:goto L692d59;
case 6892891u:goto L692d5b;
case 6892901u:goto L692d65;
case 6892906u:goto L692d6a;
case 6892911u:goto L692d6f;
case 6892916u:goto L692d74;
case 6892920u:goto L692d78;
case 6892922u:goto L692d7a;
case 6892933u:goto L692d85;
case 6892944u:goto L692d90;
case 6892946u:goto L692d92;
case 6892966u:goto L692da6;
case 6892971u:goto L692dab;
case 6892976u:goto L692db0;
case 6892977u:goto L692db1;
case 6892982u:goto L692db6;
case 6892986u:goto L692dba;
case 6892992u:goto L692dc0;
case 6893002u:goto L692dca;
case 6893006u:goto L692dce;
case 6893013u:goto L692dd5;
case 6893017u:goto L692dd9;
case 6893033u:goto L692de9;
case 6893040u:goto L692df0;
case 6893046u:goto L692df6;
case 6893072u:goto L692e10;
case 6893087u:goto L692e1f;
case 6893091u:goto L692e23;
case 6893108u:goto L692e34;
case 6893117u:goto L692e3d;
case 6893126u:goto L692e46;
case 6893131u:goto L692e4b;
case 6893139u:goto L692e53;
case 6893144u:goto L692e58;
case 6893151u:goto L692e5f;
case 6893169u:goto L692e71;
case 6893186u:goto L692e82;
case 6893203u:goto L692e93;
case 6893211u:goto L692e9b;
case 6893219u:goto L692ea3;
case 6893229u:goto L692ead;
case 6893236u:goto L692eb4;
case 6893250u:goto L692ec2;
case 6893282u:goto L692ee2;
case 6893311u:goto L692eff;
case 6893333u:goto L692f15;
case 6893351u:goto L692f27;
case 6893388u:goto L692f4c;
case 6893406u:goto L692f5e;
case 6893420u:goto L692f6c;
case 6893445u:goto L692f85;
case 6893452u:goto L692f8c;
case 6893471u:goto L692f9f;
case 6893481u:goto L692fa9;
case 6893493u:goto L692fb5;
case 6893511u:goto L692fc7;
case 6893523u:goto L692fd3;
case 6893542u:goto L692fe6;
case 6893570u:goto L693002;
case 6893581u:goto L69300d;
case 6893590u:goto L693016;
case 6893616u:goto L693030;
case 6893623u:goto L693037;
case 6893631u:goto L69303f;
case 6893644u:goto L69304c;
case 6893650u:goto L693052;
case 6893668u:goto L693064;
case 6893675u:goto L69306b;
case 6893705u:goto L693089;
case 6893716u:goto L693094;
case 6893748u:goto L6930b4;
case 6893766u:goto L6930c6;
case 6893776u:goto L6930d0;
case 6893786u:goto L6930da;
case 6893799u:goto L6930e7;
case 6893826u:goto L693102;
case 6893833u:goto L693109;
case 6893845u:goto L693115;
case 6893884u:goto L69313c;
case 6893901u:goto L69314d;
case 6893905u:goto L693151;
case 6893908u:goto L693154;
case 6893913u:goto L693159;
case 6893921u:goto L693161;
case 6893937u:goto L693171;
case 6893952u:goto L693180;
case 6893963u:goto L69318b;
case 6893968u:goto L693190;
case 6893977u:goto L693199;
case 6893982u:goto L69319e;
case 6893996u:goto L6931ac;
case 6893998u:goto L6931ae;
case 6894007u:goto L6931b7;
case 6894025u:goto L6931c9;
case 6894026u:goto L6931ca;
case 6894031u:goto L6931cf;
case 6894040u:goto L6931d8;
case 6894043u:goto L6931db;
case 6894061u:goto L6931ed;
case 6894069u:goto L6931f5;
case 6894074u:goto L6931fa;
case 6894081u:goto L693201;
case 6894086u:goto L693206;
case 6894097u:goto L693211;
case 6894117u:goto L693225;
case 6894125u:goto L69322d;
default:goto out_flags;}
L692009:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6889481u);r4=p;}
r0=7061375u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6889493u,6889488u);r4=p;pc=t;goto out;}
L692015:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6889493u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6889503u,6889498u);r4=p;pc=t;goto out;}
L69201f:steps+=5;
r6=LD(u32,4,(7782500u),6889503u);
{u32 x=LD(u32,4,(4294967292u+r5),6889509u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6889509u);}
r1=7782504u;
ST(u32,4,(4294967280u+r5),r6,6889518u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6889526u,6889521u);r4=p;pc=t;goto out;}
L692036:steps+=3;
r1=LD(u32,4,(8u+r5),6889526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889529u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6889535u,6889530u);r4=p;pc=t;goto out;}
L69203f:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69208e;
L692045:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69204d;
L692049:steps+=2;
r7=r6;
goto L69208e;
L69204d:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889552u);r4=p;}
{u32 t=6889108u,p=r4-4;ST(u32,4,p,6889558u,6889553u);r4=p;pc=t;goto out;}
L692056:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6889561u);r4+=4;r1=x;}
if(!zf)goto L692077;
L69205c:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6889564u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6889577u,6889572u);r4=p;pc=t;goto out;}
L692069:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6889577u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889585u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6889591u,6889586u);r4=p;pc=t;goto out;}
L692077:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6889591u);
r1=r7;
ST(u32,4,(7782500u),r7,6889596u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6889607u,6889602u);r4=p;pc=t;goto out;}
L692087:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6889607u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6889613u,6889608u);r4=p;pc=t;goto out;}
L69208d:steps+=1;
{u32 x=LD(u32,4,r4,6889613u);r4+=4;r1=x;}
L69208e:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6889614u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6889614u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6889626u,6889621u);r4=p;pc=t;goto out;}
L69209a:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6889633u,6889628u);r4=p;pc=t;goto out;}
L6920a1:steps+=1;
{pc=LD(u32,4,r4,6889633u);r4+=4;goto out;}
L6920a2:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6889634u);r4=p;}
r0=7061432u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6889646u,6889641u);r4=p;pc=t;goto out;}
L6920ae:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(12u+r5),6889648u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692113;
L6920b6:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6889654u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6920f2;
L6920bb:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6889659u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6889666u,6889661u);r4=p;pc=t;goto out;}
L6920c2:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6889668u);r4+=4;r1=x;}
if(zf)goto L6920d6;
L6920c7:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6889671u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6889672u),p=r4-4;ST(u32,4,p,x,6889672u);r4=p;}
r1=r0;
{u32 t=6883781u,p=r4-4;ST(u32,4,p,6889682u,6889677u);r4=p;pc=t;goto out;}
L6920d2:steps+=2;
r6=r0;
goto L6920d8;
L6920d6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6920d8:steps+=2;
r1=7782508u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6889698u,6889693u);r4=p;pc=t;goto out;}
L6920e2:steps+=5;
r7=LD(u32,4,(16u+r5),6889698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6889702u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6889703u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6889709u,6889704u);r4=p;pc=t;goto out;}
L6920ed:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L692116;
L6920f2:steps+=2;
r1=7782508u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6889724u,6889719u);r4=p;pc=t;goto out;}
L6920fc:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6889724u),p=r4-4;ST(u32,4,p,x,6889724u);r4=p;}
r6=r0;
{u32 t=6888209u,p=r4-4;ST(u32,4,p,6889734u,6889729u);r4=p;pc=t;goto out;}
L692106:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6889734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889735u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6889736u),p=r4-4;ST(u32,4,p,x,6889736u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6889744u,6889739u);r4=p;pc=t;goto out;}
L692110:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692113:steps+=1;
r7=LD(u32,4,(16u+r5),6889747u);
L692116:steps+=2;
{u32 x=LD(u8,1,(12u+r5),6889750u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692172;
L69211c:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6889756u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692153;
L692121:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6889761u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6889768u,6889763u);r4=p;pc=t;goto out;}
L692128:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6889770u);r4+=4;r1=x;}
if(zf)goto L69213a;
L69212d:steps+=4;
ST(u32,4,(4u+r0),r3,6889773u);
ST(u32,4,(0u+r0),7233080u,6889776u);
r6=r0;
goto L69213c;
L69213a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69213c:steps+=2;
r1=7782532u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6889798u,6889793u);r4=p;pc=t;goto out;}
L692146:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889798u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6889799u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6889800u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6889806u,6889801u);r4=p;pc=t;goto out;}
L69214e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L692172;
L692153:steps+=2;
r1=7782532u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6889821u,6889816u);r4=p;pc=t;goto out;}
L69215d:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6889821u),p=r4-4;ST(u32,4,p,x,6889821u);r4=p;}
r6=r0;
{u32 t=6888362u,p=r4-4;ST(u32,4,p,6889831u,6889826u);r4=p;pc=t;goto out;}
L692167:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6889831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889832u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6889833u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6889839u,6889834u);r4=p;pc=t;goto out;}
L69216f:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692172:steps+=4;
r0=LD(u32,4,(12u+r5),6889842u);
{u32 x=r0,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967280u+r5),r0,6889848u);
if(zf)goto L6921d5;
L69217d:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6889853u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6921b6;
L692182:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6889858u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6889865u,6889860u);r4=p;pc=t;goto out;}
L692189:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6889867u);r4+=4;r1=x;}
if(zf)goto L69219d;
L69218e:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6889870u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6889871u),p=r4-4;ST(u32,4,p,x,6889871u);r4=p;}
r1=r0;
{u32 t=6883871u,p=r4-4;ST(u32,4,p,6889881u,6889876u);r4=p;pc=t;goto out;}
L692199:steps+=2;
r6=r0;
goto L69219f;
L69219d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69219f:steps+=2;
r1=7782516u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6889897u,6889892u);r4=p;pc=t;goto out;}
L6921a9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6889898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6889899u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6889905u,6889900u);r4=p;pc=t;goto out;}
L6921b1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6921d5;
L6921b6:steps+=2;
r1=7782516u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6889920u,6889915u);r4=p;pc=t;goto out;}
L6921c0:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6889920u),p=r4-4;ST(u32,4,p,x,6889920u);r4=p;}
r6=r0;
{u32 t=6888515u,p=r4-4;ST(u32,4,p,6889930u,6889925u);r4=p;pc=t;goto out;}
L6921ca:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6889930u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6889932u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6889938u,6889933u);r4=p;pc=t;goto out;}
L6921d2:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6921d5:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6889941u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692310;
L6921de:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6889950u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692217;
L6921e3:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6889955u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6889962u,6889957u);r4=p;pc=t;goto out;}
L6921ea:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6889964u);r4+=4;r1=x;}
if(zf)goto L6921fe;
L6921ef:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6889967u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6889968u),p=r4-4;ST(u32,4,p,x,6889968u);r4=p;}
r1=r0;
{u32 t=6883904u,p=r4-4;ST(u32,4,p,6889978u,6889973u);r4=p;pc=t;goto out;}
L6921fa:steps+=2;
r6=r0;
goto L692200;
L6921fe:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L692200:steps+=2;
r1=7782512u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6889994u,6889989u);r4=p;pc=t;goto out;}
L69220a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6889994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6889995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6889996u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6890002u,6889997u);r4=p;pc=t;goto out;}
L692212:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L692236;
L692217:steps+=2;
r1=7782512u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6890017u,6890012u);r4=p;pc=t;goto out;}
L692221:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6890017u),p=r4-4;ST(u32,4,p,x,6890017u);r4=p;}
r6=r0;
{u32 t=6888668u,p=r4-4;ST(u32,4,p,6890027u,6890022u);r4=p;pc=t;goto out;}
L69222b:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6890027u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890028u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6890029u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6890035u,6890030u);r4=p;pc=t;goto out;}
L692233:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692236:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6890038u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692310;
L69223f:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6890047u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692286;
L692244:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6890052u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6890059u,6890054u);r4=p;pc=t;goto out;}
L69224b:steps+=6;
{u32 x=LD(u32,4,r4,6890059u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(4294967276u+r5),r1,6890062u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),5u,6890067u);
if(zf)goto L692269;
L69225c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6890076u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6890077u),p=r4-4;ST(u32,4,p,x,6890077u);r4=p;}
{u32 t=6884526u,p=r4-4;ST(u32,4,p,6890085u,6890080u);r4=p;pc=t;goto out;}
L692265:steps+=2;
r6=r0;
goto L69226b;
L692269:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69226b:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6890091u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6890091u);}
r1=7782528u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6890105u,6890100u);r4=p;pc=t;goto out;}
L692279:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6890106u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6890107u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6890113u,6890108u);r4=p;pc=t;goto out;}
L692281:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6922a5;
L692286:steps+=2;
r1=7782528u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6890128u,6890123u);r4=p;pc=t;goto out;}
L692290:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6890128u),p=r4-4;ST(u32,4,p,x,6890128u);r4=p;}
r6=r0;
{u32 t=6889175u,p=r4-4;ST(u32,4,p,6890138u,6890133u);r4=p;pc=t;goto out;}
L69229a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6890138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890139u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6890140u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6890146u,6890141u);r4=p;pc=t;goto out;}
L6922a2:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6922a5:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6890149u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692310;
L6922aa:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6890154u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6922f1;
L6922af:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6890159u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6890166u,6890161u);r4=p;pc=t;goto out;}
L6922b6:steps+=6;
{u32 x=LD(u32,4,r4,6890166u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(4294967276u+r5),r1,6890169u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),7u,6890174u);
if(zf)goto L6922d4;
L6922c7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6890183u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6890184u),p=r4-4;ST(u32,4,p,x,6890184u);r4=p;}
{u32 t=6884590u,p=r4-4;ST(u32,4,p,6890192u,6890187u);r4=p;pc=t;goto out;}
L6922d0:steps+=2;
r6=r0;
goto L6922d6;
L6922d4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6922d6:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6890198u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6890198u);}
r1=7782524u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6890212u,6890207u);r4=p;pc=t;goto out;}
L6922e4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890212u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6890213u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6890214u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6890220u,6890215u);r4=p;pc=t;goto out;}
L6922ec:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L692310;
L6922f1:steps+=2;
r1=7782524u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6890235u,6890230u);r4=p;pc=t;goto out;}
L6922fb:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6890235u),p=r4-4;ST(u32,4,p,x,6890235u);r4=p;}
r6=r0;
{u32 t=6889328u,p=r4-4;ST(u32,4,p,6890245u,6890240u);r4=p;pc=t;goto out;}
L692305:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6890245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6890247u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6890253u,6890248u);r4=p;pc=t;goto out;}
L69230d:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692310:steps+=3;
r7=LD(u32,4,(12u+r5),6890256u);
{u32 x=r7,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L692382;
L692318:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6890264u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692361;
L69231d:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6890269u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6890276u,6890271u);r4=p;pc=t;goto out;}
L692324:steps+=6;
{u32 x=LD(u32,4,r4,6890276u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(12u+r5),r1,6890279u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),9u,6890284u);
if(zf)goto L692342;
L692335:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6890293u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6890294u),p=r4-4;ST(u32,4,p,x,6890294u);r4=p;}
{u32 t=6886082u,p=r4-4;ST(u32,4,p,6890302u,6890297u);r4=p;pc=t;goto out;}
L69233e:steps+=2;
r6=r0;
goto L692344;
L692342:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L692344:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6890308u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6890308u);}
r1=7782504u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6890322u,6890317u);r4=p;pc=t;goto out;}
L692352:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6890323u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6890324u),p=r4-4;ST(u32,4,p,x,6890324u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6890332u,6890327u);r4=p;pc=t;goto out;}
L69235c:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L692382;
L692361:steps+=2;
r1=7782504u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6890347u,6890342u);r4=p;pc=t;goto out;}
L69236b:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6890347u),p=r4-4;ST(u32,4,p,x,6890347u);r4=p;}
r6=r0;
{u32 t=6889481u,p=r4-4;ST(u32,4,p,6890357u,6890352u);r4=p;pc=t;goto out;}
L692375:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6890357u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890358u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6890359u),p=r4-4;ST(u32,4,p,x,6890359u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6890367u,6890362u);r4=p;pc=t;goto out;}
L69237f:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L692382:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6923e2;
L692386:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6890374u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6923c1;
L69238b:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6890379u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6890386u,6890381u);r4=p;pc=t;goto out;}
L692392:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6890388u);r4+=4;r1=x;}
if(zf)goto L6923a6;
L692397:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6890391u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6890392u),p=r4-4;ST(u32,4,p,x,6890392u);r4=p;}
r1=r0;
{u32 t=6883967u,p=r4-4;ST(u32,4,p,6890402u,6890397u);r4=p;pc=t;goto out;}
L6923a2:steps+=2;
r6=r0;
goto L6923a8;
L6923a6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6923a8:steps+=2;
r1=7782520u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6890418u,6890413u);r4=p;pc=t;goto out;}
L6923b2:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890418u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6890419u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6890420u),p=r4-4;ST(u32,4,p,x,6890420u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6890428u,6890423u);r4=p;pc=t;goto out;}
L6923bc:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6923e2;
L6923c1:steps+=2;
r1=7782520u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6890443u,6890438u);r4=p;pc=t;goto out;}
L6923cb:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6890443u),p=r4-4;ST(u32,4,p,x,6890443u);r4=p;}
r6=r0;
{u32 t=6888821u,p=r4-4;ST(u32,4,p,6890453u,6890448u);r4=p;pc=t;goto out;}
L6923d5:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6890453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890454u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6890455u),p=r4-4;ST(u32,4,p,x,6890455u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6890463u,6890458u);r4=p;pc=t;goto out;}
L6923df:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6923e2:steps+=1;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6890471u,6890466u);r4=p;pc=t;goto out;}
L6923e7:steps+=1;
{pc=LD(u32,4,r4,6890471u);r4+=4;goto out;}
L6923e8:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6890472u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=(4294967292u+r4);
r0=LD(u32,4,(7721152u),6890480u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r5),r0,6890487u);
{u32 x=264u,p=r4-4;ST(u32,4,p,x,6890490u);r4=p;}
r0=7061674u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6890505u,6890500u);r4=p;pc=t;goto out;}
L692409:steps+=12;
r0=LD(u32,4,(108u+r5),6890505u);
r6=LD(u32,4,(124u+r5),6890508u);
r3=LD(u32,4,(112u+r5),6890511u);
{u32 x=LD(u32,4,(4u+r5),6890514u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6890514u);}
{u32 x=LD(u8,1,(120u+r5),6890518u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,6890522u);
r0=LD(u32,4,(116u+r5),6890525u);
ST(u32,4,(4294967260u+r5),r3,6890528u);
ST(u32,4,(0u+r5),r0,6890531u);
ST(u32,4,(4294967220u+r5),r6,6890534u);
r1=r6;
if(zf)goto L69244e;
L69242d:steps+=3;
r0=(4294967232u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890544u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6890550u,6890545u);r4=p;pc=t;goto out;}
L692436:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890550u);r4=p;}
ST(u32,4,(4294967292u+r5),1u,6890551u);
{u32 t=6889328u,p=r4-4;ST(u32,4,p,6890563u,6890558u);r4=p;pc=t;goto out;}
L692443:steps+=5;
r7=r0;
{u32 x=LD(u32,4,r4,6890565u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r7,6890566u);
r1=(4294967232u+r5);
goto L69246d;
L69244e:steps+=3;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890577u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6890583u,6890578u);r4=p;pc=t;goto out;}
L692457:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890583u);r4=p;}
ST(u32,4,(4294967292u+r5),2u,6890584u);
{u32 t=6889175u,p=r4-4;ST(u32,4,p,6890596u,6890591u);r4=p;pc=t;goto out;}
L692464:steps+=4;
{u32 x=LD(u32,4,r4,6890596u);r4+=4;r1=x;}
r7=r0;
ST(u32,4,(4294967268u+r5),r0,6890599u);
r1=(4294967212u+r5);
L69246d:steps+=1;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6890610u,6890605u);r4=p;pc=t;goto out;}
L692472:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6890610u);r4=p;}
r1=(40u+r5);
ST(u8,1,(11u+r5),0u,6890615u);
ST(u8,1,(4294967283u+r5),0u,6890619u);
ST(u32,4,(64u+r5),15u,6890623u);
{u32 t=4201248u,p=r4-4;ST(u32,4,p,6890635u,6890630u);r4=p;pc=t;goto out;}
L69248b:steps+=3;
r1=LD(u32,4,(4294967276u+r5),6890635u);
ST(u32,4,(4294967292u+r5),3u,6890638u);
{u32 t=4200640u,p=r4-4;ST(u32,4,p,6890650u,6890645u);r4=p;pc=t;goto out;}
L69249a:steps+=6;
r0=LD(u32,4,(0u+r7),6890650u);
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6890655u);r4=p;}
r1=r7;
ST(u32,4,(4u+r5),1u,6890658u);
{u32 t=LD(u32,4,(36u+r0),6890665u),p=r4-4;ST(u32,4,p,6890668u,6890665u);r4=p;pc=t;goto out;}
L6924ac:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6890668u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6890668u);}
goto L6924b8;
L6924b2:steps+=2;
r6=LD(u32,4,(4294967220u+r5),6890674u);
r7=LD(u32,4,(4294967268u+r5),6890677u);
L6924b8:steps+=3;
r1=LD(u32,4,(4294967264u+r5),6890680u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L692a90;
L6924c4:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967216u+r5+(r1<<0)),6890692u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6924ed;
L6924ce:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69295c;
L6924d7:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6927b2;
L6924e0:steps+=2;
{u32 x=r0,y=(75u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69251f;
L6924e5:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L692a80;
L6924ed:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692a80;
L6924f6:steps+=4;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890745u);r4=p;}
r1=r6;
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6890753u,6890748u);r4=p;pc=t;goto out;}
L692501:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890753u);r4=p;}
ST(u8,1,(4294967292u+r5),13u,6890754u);
{u32 t=5386864u,p=r4-4;ST(u32,4,p,6890763u,6890758u);r4=p;pc=t;goto out;}
L69250b:steps+=5;
{u32 x=LD(u32,4,r4,6890763u);r4+=4;r1=x;}
r1=(4294967256u+r5);
r6=r0;
ST(u8,1,(4294967292u+r5),3u,6890769u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6890778u,6890773u);r4=p;pc=t;goto out;}
L69251a:steps+=1;
goto L692a72;
L69251f:steps+=5;
r0=LD(u32,4,(0u+r7),6890783u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
ST(u32,4,(4294967272u+r5),r6,6890789u);
{u32 t=LD(u32,4,(28u+r0),6890792u),p=r4-4;ST(u32,4,p,6890795u,6890792u);r4=p;pc=t;goto out;}
L69252b:steps+=5;
ST(u32,4,(4294967240u+r5),r0,6890795u);
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6890801u);r4=p;}
r1=r7;
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6890809u,6890804u);r4=p;pc=t;goto out;}
L692539:steps+=4;
{u32 x=LD(u32,4,(36u+r5),6890809u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),6890813u);
ST(u8,1,(4294967292u+r5),11u,6890816u);
if(!cf)goto L692549;
L692546:steps+=1;
r0=(16u+r5);
L692549:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6890825u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69260f;
L692552:steps+=3;
r0=LD(u32,4,(0u+r7),6890834u);
r1=r7;
{u32 t=LD(u32,4,(8u+r0),6890838u),p=r4-4;ST(u32,4,p,6890841u,6890838u);r4=p;pc=t;goto out;}
L692559:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6890841u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6890842u);r4=p;}
r1=(68u+r5);
ST(u8,1,(10u+r5),((r0>>0)&255u),6890847u);
{u32 t=4872864u,p=r4-4;ST(u32,4,p,6890855u,6890850u);r4=p;pc=t;goto out;}
L692567:steps+=5;
{u32 x=LD(u32,4,(0u+r5),6890855u),p=r4-4;ST(u32,4,p,x,6890855u);r4=p;}
r1=r3;
ST(u8,1,(4294967292u+r5),12u,6890860u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6890871u,6890866u);r4=p;pc=t;goto out;}
L692577:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692680;
L69257f:steps+=2;
r1=r3;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6890886u,6890881u);r4=p;pc=t;goto out;}
L692586:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L692622;
L69258e:steps+=2;
r1=r3;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6890901u,6890896u);r4=p;pc=t;goto out;}
L692595:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L692622;
L69259d:steps+=2;
r1=r3;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6890916u,6890911u);r4=p;pc=t;goto out;}
L6925a4:steps+=5;
r1=LD(u32,4,(4294967276u+r5),6890916u);
ST(u8,1,(4294967224u+r5),((r0>>0)&255u),6890919u);
{u32 x=LD(u32,4,(4294967224u+r5),6890922u),p=r4-4;ST(u32,4,p,x,6890922u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6890925u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6890932u,6890927u);r4=p;pc=t;goto out;}
L6925b4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6890932u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6890941u,6890936u);r4=p;pc=t;goto out;}
L6925bd:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6890941u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69264e;
L6925c6:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6890950u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6890959u,6890954u);r4=p;pc=t;goto out;}
L6925cf:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6890959u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6890959u);}
goto L69264e;
L6925d3:steps+=2;
r1=r3;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6890970u,6890965u);r4=p;pc=t;goto out;}
L6925da:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6926f4;
L6925e2:steps+=2;
r1=r3;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6890985u,6890980u);r4=p;pc=t;goto out;}
L6925e9:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6926f4;
L6925f1:steps+=2;
r1=r3;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6891000u,6890995u);r4=p;pc=t;goto out;}
L6925f8:steps+=5;
r1=LD(u32,4,(4294967276u+r5),6891000u);
ST(u8,1,(4294967236u+r5),((r0>>0)&255u),6891003u);
{u32 x=LD(u32,4,(4294967236u+r5),6891006u),p=r4-4;ST(u32,4,p,x,6891006u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6891009u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6891016u,6891011u);r4=p;pc=t;goto out;}
L692608:steps+=2;
r1=r3;
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6891023u,6891018u);r4=p;pc=t;goto out;}
L69260f:steps+=3;
{u32 x=LD(u32,4,(0u+r5),6891023u),p=r4-4;ST(u32,4,p,x,6891023u);r4=p;}
r1=r3;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6891033u,6891028u);r4=p;pc=t;goto out;}
L692619:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6890963u;goto out_flags;}goto L6925d3;}
L69261d:steps+=1;
goto L6926f4;
L692622:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6891042u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6891051u,6891046u);r4=p;pc=t;goto out;}
L69262b:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6891051u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692667;
L692630:steps+=2;
{u32 x=LD(u8,1,(10u+r5),6891056u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692667;
L692636:steps+=2;
r1=r3;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6891069u,6891064u);r4=p;pc=t;goto out;}
L69263d:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(10u+r5),6891069u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692667;
L692642:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6891074u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6891075u);r4=p;}
r1=(68u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6891085u,6891080u);r4=p;pc=t;goto out;}
L69264d:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L69264e:steps+=2;
r1=r3;
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6891093u,6891088u);r4=p;pc=t;goto out;}
L692655:steps+=3;
{u32 x=LD(u32,4,(0u+r5),6891093u),p=r4-4;ST(u32,4,p,x,6891093u);r4=p;}
r1=r3;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6891103u,6891098u);r4=p;pc=t;goto out;}
L69265f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6890879u;goto out_flags;}goto L69257f;}
L692667:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692680;
L69266b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6891115u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6891124u,6891119u);r4=p;pc=t;goto out;}
L692674:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6891124u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69267c;
L692679:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L692680;
L69267c:steps+=1;
ST(u8,1,(11u+r5),1u,6891132u);
L692680:steps+=3;
{u32 x=LD(u32,4,(36u+r5),6891136u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r5),6891140u);
if(!cf)goto L69268c;
L692689:steps+=1;
r6=(16u+r5);
L69268c:steps+=2;
{u32 x=LD(u8,1,(11u+r5),6891148u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6926d0;
L692692:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6926e4;
L692696:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6891158u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6926e4;
L69269b:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6926ad;
L69269e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6891166u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6891175u,6891170u);r4=p;pc=t;goto out;}
L6926a7:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6891175u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6891177u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6926cc;
L6926ad:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6926c0;
L6926b1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6891185u);r4=p;}
r1=(68u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6891194u,6891189u);r4=p;pc=t;goto out;}
L6926ba:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6891194u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6891196u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6926cc;
L6926c0:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),6891203u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6891154u;goto out_flags;}goto L692692;}
L6926c8:steps+=2;
r6=r0;
{if(steps>=X->end){pc=6891154u;goto out_flags;}goto L692692;}
L6926cc:steps+=1;
ST(u8,1,(11u+r5),1u,6891212u);
L6926d0:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6891216u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6891218u);r4=p;}
r1=(68u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6891228u,6891223u);r4=p;pc=t;goto out;}
L6926dc:steps+=2;
r1=(12u+r5);
goto L692a49;
L6926e4:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6891236u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6891238u);r4=p;}
r1=(68u+r5);
ST(u8,1,(4294967292u+r5),11u,6891243u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6891252u,6891247u);r4=p;pc=t;goto out;}
L6926f4:steps+=3;
{u32 x=LD(u32,4,(0u+r5),6891252u),p=r4-4;ST(u32,4,p,x,6891252u);r4=p;}
r1=r3;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6891262u,6891257u);r4=p;pc=t;goto out;}
L6926fe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69277e;
L692702:steps+=3;
r1=LD(u32,4,(4294967268u+r5),6891266u);
r0=LD(u32,4,(0u+r1),6891269u);
{u32 t=LD(u32,4,(4u+r0),6891271u),p=r4-4;ST(u32,4,p,6891274u,6891271u);r4=p;pc=t;goto out;}
L69270a:steps+=4;
r7=LD(u32,4,(4294967260u+r5),6891274u);
r1=r7;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6891286u,6891281u);r4=p;pc=t;goto out;}
L692716:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69277e;
L69271a:steps+=2;
r1=r7;
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6891297u,6891292u);r4=p;pc=t;goto out;}
L692721:steps+=3;
{u32 x=LD(u32,4,(0u+r5),6891297u),p=r4-4;ST(u32,4,p,x,6891297u);r4=p;}
r1=r7;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6891307u,6891302u);r4=p;pc=t;goto out;}
L69272b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69277e;
L69272f:steps+=1;
r6=LD(u32,4,(4294967240u+r5),6891311u);
L692732:steps+=2;
r1=r7;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6891321u,6891316u);r4=p;pc=t;goto out;}
L692739:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L692781;
L69273d:steps+=2;
r1=r7;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6891332u,6891327u);r4=p;pc=t;goto out;}
L692744:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L692781;
L692748:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6891336u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L692767;
L69274d:steps+=2;
r1=r7;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6891348u,6891343u);r4=p;pc=t;goto out;}
L692754:steps+=5;
r1=LD(u32,4,(4294967276u+r5),6891348u);
ST(u8,1,(4294967228u+r5),((r0>>0)&255u),6891351u);
{u32 x=LD(u32,4,(4294967228u+r5),6891354u),p=r4-4;ST(u32,4,p,x,6891354u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6891357u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6891364u,6891359u);r4=p;pc=t;goto out;}
L692764:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),6891364u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6891364u);}
L692767:steps+=2;
r1=r7;
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6891374u,6891369u);r4=p;pc=t;goto out;}
L69276e:steps+=3;
{u32 x=LD(u32,4,(0u+r5),6891374u),p=r4-4;ST(u32,4,p,x,6891374u);r4=p;}
r1=r7;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6891384u,6891379u);r4=p;pc=t;goto out;}
L692778:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6891314u;goto out_flags;}goto L692732;}
L69277c:steps+=1;
goto L692781;
L69277e:steps+=1;
r6=LD(u32,4,(4294967240u+r5),6891390u);
L692781:steps+=3;
r7=LD(u32,4,(4294967276u+r5),6891393u);
{u32 x=LD(u32,4,(20u+r7),6891396u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692793;
L69278a:steps+=2;
ST(u8,1,(11u+r5),1u,6891402u);
{if(steps>=X->end){pc=6891228u;goto out_flags;}goto L6926dc;}
L692793:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6891411u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6891228u;goto out_flags;}goto L6926dc;}
L69279c:steps+=1;
{u32 x=r6,y=(LD(u32,4,(4294967272u+r5),6891420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69279f:steps+=4;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6891423u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6891425u);r4=p;}
r1=r7;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6891434u,6891429u);r4=p;pc=t;goto out;}
L6927aa:steps+=2;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6891423u;goto out_flags;}goto L69279f;}
L6927ad:steps+=1;
{if(steps>=X->end){pc=6891228u;goto out_flags;}goto L6926dc;}
L6927b2:steps+=3;
{u32 x=LD(u32,4,(0u+r5),6891442u),p=r4-4;ST(u32,4,p,x,6891442u);r4=p;}
r1=r3;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6891452u,6891447u);r4=p;pc=t;goto out;}
L6927bc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692a80;
L6927c4:steps+=4;
r0=(4294967104u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891466u);r4=p;}
r1=r7;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6891474u,6891469u);r4=p;pc=t;goto out;}
L6927d2:steps+=4;
{u32 x=LD(u32,4,(4u+r5),6891474u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6891474u);}
{u32 x=LD(u32,4,(20u+r0),6891478u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),5u,6891482u);
if((cf|zf))goto L692813;
L6927e0:steps+=4;
r0=(4294967160u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891494u);r4=p;}
r1=r7;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6891502u,6891497u);r4=p;pc=t;goto out;}
L6927ee:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6891502u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6891502u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6891506u);r4=p;}
r1=r0;
ST(u32,4,(4294967292u+r5),6u,6891510u);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6891522u,6891517u);r4=p;pc=t;goto out;}
L692802:steps+=3;
r1=r3;
r6=r0;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6891531u,6891526u);r4=p;pc=t;goto out;}
L69280b:steps+=3;
{u32 x=LD(u8,1,(0u+r6),6891531u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(10u+r5),1u,6891533u);
if(zf)goto L692817;
L692813:steps+=1;
ST(u8,1,(10u+r5),0u,6891539u);
L692817:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(4u+r5),6891545u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692831;
L69281f:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6891551u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6891551u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6891555u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6891556u);r4=p;}
r1=(4294967160u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6891569u,6891564u);r4=p;pc=t;goto out;}
L692831:steps+=3;
{u32 x=LD(u8,1,(4u+r5),6891569u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),3u,6891573u);
if(zf)goto L692850;
L69283e:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6891582u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6891582u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6891586u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6891587u);r4=p;}
r1=(4294967104u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6891600u,6891595u);r4=p;pc=t;goto out;}
L692850:steps+=2;
{u32 x=LD(u8,1,(10u+r5),6891600u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692887;
L692856:steps+=2;
r1=r3;
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6891613u,6891608u);r4=p;pc=t;goto out;}
L69285d:steps+=4;
r0=(4294967048u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891619u);r4=p;}
r1=r7;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6891627u,6891622u);r4=p;pc=t;goto out;}
L69286b:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6891627u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6891629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891630u);r4=p;}
r1=(40u+r5);
ST(u8,1,(4294967292u+r5),7u,6891634u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6891643u,6891638u);r4=p;pc=t;goto out;}
L69287b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6891643u);r4=p;}
r1=(4294967048u+r5);
goto L692a4b;
L692887:steps+=4;
r0=(4294967076u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891661u);r4=p;}
r1=r7;
{u32 t=6842806u,p=r4-4;ST(u32,4,p,6891669u,6891664u);r4=p;pc=t;goto out;}
L692895:steps+=4;
{u32 x=LD(u32,4,(4u+r5),6891669u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6891669u);}
{u32 x=LD(u32,4,(20u+r0),6891673u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),8u,6891676u);
if((cf|zf))goto L6928d5;
L6928a2:steps+=4;
r0=(4294967132u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891688u);r4=p;}
r1=r7;
{u32 t=6842806u,p=r4-4;ST(u32,4,p,6891696u,6891691u);r4=p;pc=t;goto out;}
L6928b0:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6891696u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6891696u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6891700u);r4=p;}
r1=r0;
ST(u32,4,(4294967292u+r5),9u,6891704u);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6891716u,6891711u);r4=p;pc=t;goto out;}
L6928c4:steps+=3;
r1=r3;
r6=r0;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6891725u,6891720u);r4=p;pc=t;goto out;}
L6928cd:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6891725u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6928d5;
L6928d1:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L6928d7;
L6928d5:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L6928d7:steps+=2;
{u32 x=LD(u8,1,(4u+r5),6891735u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6928f0;
L6928dd:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6891741u),y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6891741u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6891745u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6891747u);r4=p;}
r1=(4294967132u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6891760u,6891755u);r4=p;pc=t;goto out;}
L6928f0:steps+=3;
{u32 x=LD(u8,1,(4u+r5),6891760u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),3u,6891764u);
if(zf)goto L692910;
L6928fd:steps+=5;
{u32 x=LD(u32,4,(4u+r5),6891773u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6891773u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6891777u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6891779u);r4=p;}
r1=(4294967076u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6891792u,6891787u);r4=p;pc=t;goto out;}
L692910:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692a80;
L692918:steps+=2;
r1=LD(u32,4,(4294967260u+r5),6891800u);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6891808u,6891803u);r4=p;pc=t;goto out;}
L692920:steps+=4;
r1=LD(u32,4,(4294967268u+r5),6891808u);
r0=(4294967020u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891817u);r4=p;}
{u32 t=6842806u,p=r4-4;ST(u32,4,p,6891823u,6891818u);r4=p;pc=t;goto out;}
L69292f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6891823u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6891825u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891827u);r4=p;}
r1=(40u+r5);
ST(u8,1,(4294967292u+r5),10u,6891831u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6891840u,6891835u);r4=p;pc=t;goto out;}
L692940:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6891840u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6891842u);r4=p;}
r1=(4294967020u+r5);
ST(u8,1,(4294967292u+r5),3u,6891850u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6891859u,6891854u);r4=p;pc=t;goto out;}
L692953:steps+=2;
ST(u8,1,(4294967283u+r5),1u,6891859u);
goto L692a80;
L69295c:steps+=4;
r0=(68u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891871u);r4=p;}
r1=r7;
{u32 t=6842998u,p=r4-4;ST(u32,4,p,6891879u,6891874u);r4=p;pc=t;goto out;}
L692967:steps+=3;
{u32 x=LD(u8,1,(16u+r6),6891879u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),4u,6891883u);
if(!zf)goto L692988;
L692971:steps+=3;
{u32 x=LD(u32,4,(92u+r5),6891889u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(72u+r5),6891893u);
if(!cf)goto L69297d;
L69297a:steps+=1;
r6=(72u+r5);
L69297d:steps+=2;
r1=r3;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6891908u,6891903u);r4=p;pc=t;goto out;}
L692984:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r6),6891908u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6929b9;
L692988:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6891912u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6929c5;
L69298e:steps+=2;
{u32 x=LD(u32,4,(60u+r5),6891918u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6929c5;
L692994:steps+=3;
{u32 x=LD(u32,4,(0u+r5),6891924u),p=r4-4;ST(u32,4,p,x,6891924u);r4=p;}
r1=r3;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6891934u,6891929u);r4=p;pc=t;goto out;}
L69299e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6929b9;
L6929a2:steps+=3;
{u32 x=LD(u32,4,(92u+r5),6891938u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(72u+r5),6891942u);
if(!cf)goto L6929ae;
L6929ab:steps+=1;
r6=(72u+r5);
L6929ae:steps+=2;
r1=r3;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6891957u,6891952u);r4=p;pc=t;goto out;}
L6929b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r6),6891957u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6929c5;
L6929b9:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6891961u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6891963u);r4=p;}
r1=(68u+r5);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,6891973u,6891968u);r4=p;pc=t;goto out;}
L6929c5:steps+=4;
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6891976u);r4=p;}
r1=(68u+r5);
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6891985u,6891980u);r4=p;pc=t;goto out;}
L6929d1:steps+=5;
r1=LD(u32,4,(0u+r0),6891985u);
r0=LD(u32,4,(4u+r0),6891987u);
ST(u32,4,(4294967244u+r5),r1,6891990u);
ST(u32,4,(4294967248u+r5),r0,6891993u);
goto L692a1b;
L6929de:steps+=4;
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892001u);r4=p;}
r1=(68u+r5);
{u32 t=4301584u,p=r4-4;ST(u32,4,p,6892010u,6892005u);r4=p;pc=t;goto out;}
L6929ea:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892010u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4846496u,p=r4-4;ST(u32,4,p,6892019u,6892014u);r4=p;pc=t;goto out;}
L6929f3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692a29;
L6929f7:steps+=2;
r1=(4294967244u+r5);
{u32 t=5384816u,p=r4-4;ST(u32,4,p,6892031u,6892026u);r4=p;pc=t;goto out;}
L6929ff:steps+=3;
r1=r3;
r6=r0;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6892040u,6892035u);r4=p;pc=t;goto out;}
L692a08:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r6),6892040u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692a29;
L692a0c:steps+=2;
r1=(4294967244u+r5);
{u32 t=4846432u,p=r4-4;ST(u32,4,p,6892052u,6892047u);r4=p;pc=t;goto out;}
L692a14:steps+=2;
r1=r3;
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6892059u,6892054u);r4=p;pc=t;goto out;}
L692a1b:steps+=3;
{u32 x=LD(u32,4,(0u+r5),6892059u),p=r4-4;ST(u32,4,p,x,6892059u);r4=p;}
r1=r3;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6892069u,6892064u);r4=p;pc=t;goto out;}
L692a25:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6891998u;goto out_flags;}goto L6929de;}
L692a29:steps+=4;
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892076u);r4=p;}
r1=(68u+r5);
{u32 t=4301584u,p=r4-4;ST(u32,4,p,6892085u,6892080u);r4=p;pc=t;goto out;}
L692a35:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892085u);r4=p;}
r1=(4294967244u+r5);
{u32 t=4846496u,p=r4-4;ST(u32,4,p,6892094u,6892089u);r4=p;pc=t;goto out;}
L692a3e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692a46;
L692a42:steps+=1;
ST(u8,1,(11u+r5),1u,6892098u);
L692a46:steps+=1;
r1=(68u+r5);
L692a49:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6892105u);r4=p;}
L692a4b:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6892107u);r4=p;}
ST(u8,1,(4294967292u+r5),3u,6892109u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6892118u,6892113u);r4=p;pc=t;goto out;}
L692a56:steps+=1;
goto L692a80;
L692a58:steps+=2;
r1=r3;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6892127u,6892122u);r4=p;pc=t;goto out;}
L692a5f:steps+=4;
r1=LD(u32,4,(16u+r6),6892127u);
r0=((r0>>0)&255u);
{u32 x=LD(u8,1,(0u+r1+(r0<<1)),6892133u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692a80;
L692a6b:steps+=2;
r1=r3;
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6892146u,6892141u);r4=p;pc=t;goto out;}
L692a72:steps+=3;
{u32 x=LD(u32,4,(0u+r5),6892146u),p=r4-4;ST(u32,4,p,x,6892146u);r4=p;}
r1=r3;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6892156u,6892151u);r4=p;pc=t;goto out;}
L692a7c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6892120u;goto out_flags;}goto L692a58;}
L692a80:steps+=4;
{u32 x=LD(u32,4,(4294967264u+r5),6892160u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6892160u);}
{u32 x=LD(u8,1,(11u+r5),6892163u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4294967260u+r5),6892167u);
if(zf){if(steps>=X->end){pc=6890674u;goto out_flags;}goto L6924b2;}
L692a90:steps+=2;
{u32 x=LD(u8,1,(11u+r5),6892176u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692b2a;
L692a9a:steps+=2;
{u32 x=LD(u32,4,(60u+r5),6892186u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L692b38;
L692aa4:steps+=6;
{u32 x=LD(u32,4,(4294967252u+r5),6892196u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,6892196u);}
{u32 x=LD(u32,4,(4294967256u+r5),6892200u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967256u+r5),z,6892200u);}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892207u);r4=p;}
r1=(40u+r5);
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6892216u,6892211u);r4=p;pc=t;goto out;}
L692ab8:steps+=5;
r1=LD(u32,4,(0u+r0),6892216u);
ST(u32,4,(4294967252u+r5),r1,6892218u);
r0=LD(u32,4,(4u+r0),6892221u);
ST(u32,4,(4294967256u+r5),r0,6892224u);
goto L692b03;
L692ac5:steps+=4;
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892232u);r4=p;}
r1=(40u+r5);
{u32 t=4301584u,p=r4-4;ST(u32,4,p,6892241u,6892236u);r4=p;pc=t;goto out;}
L692ad1:steps+=3;
r1=(4294967252u+r5);
r6=r0;
{u32 t=4846432u,p=r4-4;ST(u32,4,p,6892251u,6892246u);r4=p;pc=t;goto out;}
L692adb:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6892251u);r4=p;}
r1=r0;
{u32 t=4846496u,p=r4-4;ST(u32,4,p,6892259u,6892254u);r4=p;pc=t;goto out;}
L692ae3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692b11;
L692ae7:steps+=2;
r1=(4294967252u+r5);
{u32 t=5384816u,p=r4-4;ST(u32,4,p,6892271u,6892266u);r4=p;pc=t;goto out;}
L692aef:steps+=3;
r1=r3;
r6=r0;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6892280u,6892275u);r4=p;pc=t;goto out;}
L692af8:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r6),6892280u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692b11;
L692afc:steps+=2;
r1=r3;
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6892291u,6892286u);r4=p;pc=t;goto out;}
L692b03:steps+=3;
{u32 x=LD(u32,4,(0u+r5),6892291u),p=r4-4;ST(u32,4,p,x,6892291u);r4=p;}
r1=r3;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6892301u,6892296u);r4=p;pc=t;goto out;}
L692b0d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6892229u;goto out_flags;}goto L692ac5;}
L692b11:steps+=4;
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892308u);r4=p;}
r1=(40u+r5);
{u32 t=4301584u,p=r4-4;ST(u32,4,p,6892317u,6892312u);r4=p;pc=t;goto out;}
L692b1d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892317u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4846496u,p=r4-4;ST(u32,4,p,6892326u,6892321u);r4=p;pc=t;goto out;}
L692b26:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692b38;
L692b2a:steps+=4;
r1=LD(u32,4,(4294967276u+r5),6892330u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6892333u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6892335u);r4=p;}
{u32 t=4200832u,p=r4-4;ST(u32,4,p,6892342u,6892337u);r4=p;pc=t;goto out;}
L692b36:steps+=1;
goto L692b4c;
L692b38:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),6892344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692b4c;
L692b3e:steps+=5;
r1=LD(u32,4,(4294967276u+r5),6892350u);
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6892353u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6892355u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6892357u);r4=p;}
{u32 t=4902992u,p=r4-4;ST(u32,4,p,6892364u,6892359u);r4=p;pc=t;goto out;}
L692b4c:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6892364u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6892366u);r4=p;}
r1=(40u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6892376u,6892371u);r4=p;pc=t;goto out;}
L692b58:steps+=10;
r0=LD(u32,4,(4294967276u+r5),6892376u);
r1=LD(u32,4,(4294967284u+r5),6892379u);
ST(u32,4,(0u+X->fs),r1,6892382u);
{u32 x=LD(u32,4,r4,6892389u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6892390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6892391u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6892392u);r4+=4;r3=x;}
r1=LD(u32,4,(96u+r5),6892393u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6892403u,6892398u);r4=p;pc=t;goto out;}
L692b73:steps+=3;
{u32 x=r5,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6892406u);r4+=4;
{pc=LD(u32,4,r4,6892407u);r4+=24;goto out;}
L692b7a:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6892410u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=(4294967292u+r4);
r0=LD(u32,4,(7721152u),6892418u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r5),r0,6892425u);
{u32 x=244u,p=r4-4;ST(u32,4,p,x,6892428u);r4=p;}
r0=7061789u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6892443u,6892438u);r4=p;pc=t;goto out;}
L692b9b:steps+=7;
r0=LD(u32,4,(96u+r5),6892443u);
r1=LD(u32,4,(116u+r5),6892446u);
ST(u32,4,(4294967256u+r5),r0,6892449u);
ST(u32,4,(4294967260u+r5),r1,6892452u);
{u32 x=LD(u32,4,(4294967292u+r5),6892455u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6892455u);}
{u32 x=LD(u8,1,(112u+r5),6892459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692bca;
L692bb1:steps+=3;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892468u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6892474u,6892469u);r4=p;pc=t;goto out;}
L692bba:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892474u);r4=p;}
ST(u8,1,(4294967292u+r5),1u,6892475u);
{u32 t=6889328u,p=r4-4;ST(u32,4,p,6892484u,6892479u);r4=p;pc=t;goto out;}
L692bc4:steps+=3;
{u32 x=LD(u32,4,r4,6892484u);r4+=4;r1=x;}
r1=(4294967248u+r5);
goto L692be1;
L692bca:steps+=3;
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892493u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6892499u,6892494u);r4=p;pc=t;goto out;}
L692bd3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892499u);r4=p;}
ST(u8,1,(4294967292u+r5),2u,6892500u);
{u32 t=6889175u,p=r4-4;ST(u32,4,p,6892509u,6892504u);r4=p;pc=t;goto out;}
L692bdd:steps+=2;
{u32 x=LD(u32,4,r4,6892509u);r4+=4;r1=x;}
r1=(4294967236u+r5);
L692be1:steps+=3;
ST(u8,1,(4294967292u+r5),0u,6892513u);
r3=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6892524u,6892519u);r4=p;pc=t;goto out;}
L692bec:steps+=4;
r0=(28u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892527u);r4=p;}
r1=r3;
{u32 t=6842663u,p=r4-4;ST(u32,4,p,6892535u,6892530u);r4=p;pc=t;goto out;}
L692bf7:steps+=4;
r0=LD(u32,4,(0u+r3),6892535u);
r1=r3;
ST(u8,1,(4294967292u+r5),3u,6892539u);
{u32 t=LD(u32,4,(28u+r0),6892543u),p=r4-4;ST(u32,4,p,6892546u,6892543u);r4=p;pc=t;goto out;}
L692c02:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L692c08;
L692c06:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L692c08:steps+=4;
ST(u32,4,(4294967272u+r5),r0,6892552u);
r0=LD(u32,4,(148u+r5),6892555u);
{u32 x=r0,y=(LD(u32,4,(4294967272u+r5),6892561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L692c2e;
L692c16:steps+=8;
r1=LD(u32,4,(4294967272u+r5),6892566u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6892571u);r4=p;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892574u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6892575u);r4=p;}
r1=(128u+r5);
{u32 t=4902992u,p=r4-4;ST(u32,4,p,6892588u,6892583u);r4=p;pc=t;goto out;}
L692c2c:steps+=1;
goto L692c9f;
L692c2e:steps+=3;
{u32 x=LD(u32,4,(52u+r5),6892590u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r5),6892594u);
if(!cf)goto L692c3a;
L692c37:steps+=1;
r0=(32u+r5);
L692c3a:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6892602u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692c9f;
L692c3f:steps+=3;
{u32 x=LD(u32,4,(52u+r5),6892607u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r5),6892611u);
if(!cf)goto L692c4b;
L692c48:steps+=1;
r0=(32u+r5);
L692c4b:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6892619u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L692c9f;
L692c50:steps+=3;
r0=LD(u32,4,(0u+r3),6892624u);
r1=r3;
{u32 t=LD(u32,4,(8u+r0),6892628u),p=r4-4;ST(u32,4,p,6892631u,6892628u);r4=p;pc=t;goto out;}
L692c57:steps+=4;
{u32 x=LD(u32,4,(52u+r5),6892631u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r5),6892635u);
ST(u8,1,(4294967276u+r5),((r0>>0)&255u),6892638u);
if(!cf)goto L692c66;
L692c63:steps+=1;
r7=(32u+r5);
L692c66:steps+=3;
r6=LD(u32,4,(148u+r5),6892646u);
{u32 x=r6,y=(LD(u32,4,(4294967272u+r5),6892652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L692c99;
L692c71:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L692c9f;
L692c75:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L692c9f;
L692c7c:steps+=6;
{u32 x=LD(u32,4,(4294967276u+r5),6892668u),p=r4-4;ST(u32,4,p,x,6892668u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6892673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6892675u);r4=p;}
r1=(128u+r5);
{u32 t=4902992u,p=r4-4;ST(u32,4,p,6892687u,6892682u);r4=p;pc=t;goto out;}
L692c8f:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),6892690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L692c99;
L692c97:steps+=1;
r7=r0;
L692c99:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6892697u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6892657u;goto out_flags;}goto L692c71;}
L692c9f:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,6892703u);r4=p;}
{u32 x=LD(u32,4,r4,6892705u);r4+=4;r6=x;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6892708u);r4=p;}
r1=(56u+r5);
ST(u32,4,(80u+r5),r6,6892712u);
{u32 t=4201248u,p=r4-4;ST(u32,4,p,6892720u,6892715u);r4=p;pc=t;goto out;}
L692cb0:steps+=7;
{u32 x=LD(u8,1,(124u+r5),6892720u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r3),6892724u);
r1=(4294967276u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6892729u);r4=p;}
ST(u8,1,(4294967292u+r5),4u,6892730u);
r1=r3;
if(zf)goto L692cdc;
L692cc2:steps+=1;
{u32 t=LD(u32,4,(36u+r0),6892738u),p=r4-4;ST(u32,4,p,6892741u,6892738u);r4=p;pc=t;goto out;}
L692cc5:steps+=6;
r0=LD(u32,4,(4294967276u+r5),6892741u);
ST(u32,4,(4294967276u+r5),r0,6892744u);
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892750u);r4=p;}
r1=r3;
{u32 t=6842806u,p=r4-4;ST(u32,4,p,6892758u,6892753u);r4=p;pc=t;goto out;}
L692cd6:steps+=2;
ST(u8,1,(4294967292u+r5),5u,6892758u);
goto L692cf4;
L692cdc:steps+=1;
{u32 t=LD(u32,4,(32u+r0),6892764u),p=r4-4;ST(u32,4,p,6892767u,6892764u);r4=p;pc=t;goto out;}
L692cdf:steps+=6;
r0=LD(u32,4,(4294967276u+r5),6892767u);
ST(u32,4,(4294967276u+r5),r0,6892770u);
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892776u);r4=p;}
r1=r3;
{u32 t=6842783u,p=r4-4;ST(u32,4,p,6892784u,6892779u);r4=p;pc=t;goto out;}
L692cf0:steps+=1;
ST(u8,1,(4294967292u+r5),6u,6892784u);
L692cf4:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6892788u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6892790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892791u);r4=p;}
r1=(56u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6892800u,6892795u);r4=p;pc=t;goto out;}
L692d00:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6892800u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6892801u);r4=p;}
r1=(4294967188u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6892811u,6892806u);r4=p;pc=t;goto out;}
L692d0b:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6892811u);r4=p;}
r1=(0u+r5);
ST(u32,4,(24u+r5),r6,6892815u);
{u32 t=4201248u,p=r4-4;ST(u32,4,p,6892823u,6892818u);r4=p;pc=t;goto out;}
L692d17:steps+=5;
r0=LD(u32,4,(4294967260u+r5),6892823u);
r0=LD(u32,4,(16u+r0),6892826u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),7u,6892831u);
if(zf)goto L692d4f;
L692d25:steps+=4;
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892840u);r4=p;}
r1=r3;
{u32 t=6842998u,p=r4-4;ST(u32,4,p,6892848u,6892843u);r4=p;pc=t;goto out;}
L692d30:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6892848u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6892850u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6892851u);r4=p;}
r1=(0u+r5);
ST(u8,1,(4294967292u+r5),8u,6892855u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6892864u,6892859u);r4=p;pc=t;goto out;}
L692d40:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6892864u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6892865u);r4=p;}
r1=(4294967188u+r5);
ST(u8,1,(4294967292u+r5),7u,6892870u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6892879u,6892874u);r4=p;pc=t;goto out;}
L692d4f:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(4294967283u+r5),0u,6892881u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L692d5b;
L692d59:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L692d5b:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967276u+r5+(r1<<0)),6892891u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L692db0;
L692d65:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L692dab;
L692d6a:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L692da6;
L692d6f:steps+=2;
{u32 x=r0,y=(75u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L692d7a;
L692d74:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L692db1;
L692d78:steps+=1;
goto L692dba;
L692d7a:steps+=3;
r6=LD(u32,4,(4294967272u+r5),6892922u);
{u32 x=LD(u32,4,(148u+r5),6892925u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L692d90;
L692d85:steps+=4;
r0=r6;
{u32 x=r0,y=(LD(u32,4,(148u+r5),6892935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L692d92;
L692d90:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L692d92:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(148u+r5),6892954u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L692dba;
L692da6:steps+=2;
{u32 x=r2,y=(LD(u32,4,(76u+r5),6892966u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L692dba;
L692dab:steps+=2;
{u32 x=r2,y=(LD(u32,4,(20u+r5),6892971u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L692dba;
L692db0:steps+=1;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L692db1:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L692dba;
L692db6:steps+=1;
ST(u8,1,(4294967283u+r5),1u,6892982u);
L692dba:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6892889u;goto out_flags;}goto L692d59;}
L692dc0:steps+=4;
r1=LD(u32,4,(4294967260u+r5),6892992u);
r0=LD(u32,4,(24u+r1),6892995u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L692dd5;
L692dca:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L692dd5;
L692dce:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r0,6893008u);
goto L692dd9;
L692dd5:steps+=1;
{u32 x=LD(u32,4,(4294967268u+r5),6893013u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6893013u);}
L692dd9:steps+=5;
r0=LD(u32,4,(16u+r1),6893017u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r0,6893028u);
if(zf)goto L692e1f;
L692de9:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692df6;
L692df0:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),6893040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692e1f;
L692df6:steps+=11;
{u32 x=LD(u32,4,(4294967268u+r5),6893046u),p=r4-4;ST(u32,4,p,x,6893046u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(120u+r5),6893052u),p=r4-4;ST(u32,4,p,x,6893052u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893063u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893063u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893064u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893064u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893065u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6893066u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893066u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6884143u,p=r4-4;ST(u32,4,p,6893072u,6893067u);r4=p;pc=t;goto out;}
L692e10:steps+=7;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6893077u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893077u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893078u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893078u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6893082u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6893082u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6893086u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893086u;}LOAD_REGS;LOAD_FLAGS;
L692e1f:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5),6893087u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6893087u);}
L692e23:steps+=4;
r0=LD(u32,4,(4294967264u+r5),6893091u);
r0=(u32)(i32)(i8)(LD(u8,1,(4294967276u+r5+(r0<<0)),6893094u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L692fe6;
L692e34:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L692fc7;
L692e3d:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L692f9f;
L692e46:steps+=2;
{u32 x=r0,y=(75u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L692e58;
L692e4b:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69300d;
L692e53:steps+=1;
goto L69303f;
L692e58:steps+=3;
r6=LD(u32,4,(4294967272u+r5),6893144u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L692e9b;
L692e5f:steps+=4;
r0=(4294967160u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893157u);r4=p;}
r1=(128u+r5);
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6893169u,6893164u);r4=p;pc=t;goto out;}
L692e71:steps+=4;
{u32 x=LD(u32,4,(148u+r5),6893169u),p=r4-4;ST(u32,4,p,x,6893169u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6893175u),p=r4-4;ST(u32,4,p,x,6893175u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6893178u),p=r4-4;ST(u32,4,p,x,6893178u);r4=p;}
r0=(4294967040u+r5);
L692e82:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6893194u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893194u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893195u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893195u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893196u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6893197u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893197u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6884084u,p=r4-4;ST(u32,4,p,6893203u,6893198u);r4=p;pc=t;goto out;}
L692e93:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L693037;
L692e9b:steps+=2;
{u32 x=LD(u32,4,(148u+r5),6893211u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L692f15;
L692ea3:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6893219u);r4=p;}
r1=(100u+r5);
{u32 t=5647232u,p=r4-4;ST(u32,4,p,6893229u,6893224u);r4=p;pc=t;goto out;}
L692ead:steps+=3;
r0=LD(u32,4,(0u+r3),6893229u);
r1=r3;
{u32 t=LD(u32,4,(4u+r0),6893233u),p=r4-4;ST(u32,4,p,6893236u,6893233u);r4=p;pc=t;goto out;}
L692eb4:steps+=4;
ST(u8,1,(4294967252u+r5),((r0>>0)&255u),6893236u);
{u32 x=LD(u32,4,(4294967252u+r5),6893239u),p=r4-4;ST(u32,4,p,x,6893239u);r4=p;}
r1=(100u+r5);
{u32 t=5647232u,p=r4-4;ST(u32,4,p,6893250u,6893245u);r4=p;pc=t;goto out;}
L692ec2:steps+=12;
{u32 x=r6,y=(LD(u32,4,(148u+r5),6893250u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967100u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6893262u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6893263u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
r6=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6893273u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893274u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893274u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893275u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6893276u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893276u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6884143u,p=r4-4;ST(u32,4,p,6893282u,6893277u);r4=p;pc=t;goto out;}
L692ee2:steps+=10;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6893287u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893287u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893288u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893288u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967136u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893298u);r4=p;}
r1=(128u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6893305u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893305u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6893311u,6893306u);r4=p;pc=t;goto out;}
L692eff:steps+=5;
{u32 x=LD(u32,4,(148u+r5),6893311u),p=r4-4;ST(u32,4,p,x,6893311u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6893317u),p=r4-4;ST(u32,4,p,x,6893317u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6893320u),p=r4-4;ST(u32,4,p,x,6893320u);r4=p;}
r0=(4294967076u+r5);
{if(steps>=X->end){pc=6893186u;goto out_flags;}goto L692e82;}
L692f15:steps+=4;
r0=(4294967144u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893339u);r4=p;}
r1=(128u+r5);
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6893351u,6893346u);r4=p;pc=t;goto out;}
L692f27:steps+=14;
r1=LD(u32,4,(148u+r5),6893351u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893359u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6893360u),p=r4-4;ST(u32,4,p,x,6893360u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(0u+r0),6893366u),p=r4-4;ST(u32,4,p,x,6893366u);r4=p;}
r0=(4294967112u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893379u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893380u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893380u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893381u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6893382u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893382u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6884084u,p=r4-4;ST(u32,4,p,6893388u,6893383u);r4=p;pc=t;goto out;}
L692f4c:steps+=9;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6893393u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893393u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893394u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893394u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893395u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893395u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r3),6893396u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=LD(u32,4,(4u+r0),6893403u),p=r4-4;ST(u32,4,p,6893406u,6893403u);r4=p;pc=t;goto out;}
L692f5e:steps+=4;
ST(u8,1,(4294967240u+r5),((r0>>0)&255u),6893406u);
{u32 x=LD(u32,4,(4294967240u+r5),6893409u),p=r4-4;ST(u32,4,p,x,6893409u);r4=p;}
r1=(100u+r5);
{u32 t=5647232u,p=r4-4;ST(u32,4,p,6893420u,6893415u);r4=p;pc=t;goto out;}
L692f6c:steps+=7;
{u32 x=LD(u32,4,(4294967272u+r5),6893420u),p=r4-4;ST(u32,4,p,x,6893420u);r4=p;}
r0=(4294967168u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893426u);r4=p;}
r0=(4294967152u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893433u);r4=p;}
r1=(128u+r5);
{u32 t=4301584u,p=r4-4;ST(u32,4,p,6893445u,6893440u);r4=p;pc=t;goto out;}
L692f85:steps+=2;
r1=r0;
{u32 t=6622512u,p=r4-4;ST(u32,4,p,6893452u,6893447u);r4=p;pc=t;goto out;}
L692f8c:steps+=5;
{u32 x=LD(u32,4,(4294967272u+r5),6893452u),p=r4-4;ST(u32,4,p,x,6893452u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6893455u),p=r4-4;ST(u32,4,p,x,6893455u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6893458u),p=r4-4;ST(u32,4,p,x,6893458u);r4=p;}
r0=(4294967088u+r5);
{if(steps>=X->end){pc=6893186u;goto out_flags;}goto L692e82;}
L692f9f:steps+=2;
{u32 x=LD(u32,4,(76u+r5),6893471u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69303f;
L692fa9:steps+=4;
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893484u);r4=p;}
r1=(56u+r5);
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6893493u,6893488u);r4=p;pc=t;goto out;}
L692fb5:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6893493u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6893495u),p=r4-4;ST(u32,4,p,x,6893495u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6893498u),p=r4-4;ST(u32,4,p,x,6893498u);r4=p;}
r0=(4294967064u+r5);
{if(steps>=X->end){pc=6893186u;goto out_flags;}goto L692e82;}
L692fc7:steps+=4;
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893514u);r4=p;}
r1=(0u+r5);
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6893523u,6893518u);r4=p;pc=t;goto out;}
L692fd3:steps+=5;
{u32 x=LD(u32,4,(20u+r5),6893523u),p=r4-4;ST(u32,4,p,x,6893523u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6893526u),p=r4-4;ST(u32,4,p,x,6893526u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6893529u),p=r4-4;ST(u32,4,p,x,6893529u);r4=p;}
r0=(4294967124u+r5);
{if(steps>=X->end){pc=6893186u;goto out_flags;}goto L692e82;}
L692fe6:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6893542u);r4=p;}
{u32 x=LD(u32,4,(120u+r5),6893544u),p=r4-4;ST(u32,4,p,x,6893544u);r4=p;}
r6=(100u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893555u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893555u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893556u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893556u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967052u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893563u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6893564u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893564u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6884143u,p=r4-4;ST(u32,4,p,6893570u,6893565u);r4=p;pc=t;goto out;}
L693002:steps+=6;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6893575u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893576u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893576u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6893580u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893580u;}LOAD_REGS;LOAD_FLAGS;
L69300d:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),6893581u),y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69303f;
L693016:steps+=11;
{u32 x=LD(u32,4,(4294967268u+r5),6893590u),p=r4-4;ST(u32,4,p,x,6893590u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(120u+r5),6893596u),p=r4-4;ST(u32,4,p,x,6893596u);r4=p;}
r0=(4294967176u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893607u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893607u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893608u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893608u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893609u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6893610u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893610u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6884143u,p=r4-4;ST(u32,4,p,6893616u,6893611u);r4=p;pc=t;goto out;}
L693030:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6893619u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6893619u);}
L693037:steps+=5;
r7=(100u+r5);
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893628u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893628u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893629u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893629u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893630u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893630u;}LOAD_REGS;LOAD_FLAGS;
L69303f:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),6893631u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6893631u);}
{u32 x=LD(u32,4,(4294967264u+r5),6893634u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6893091u;goto out_flags;}goto L692e23;}
L69304c:steps+=2;
{u32 x=LD(u32,4,(76u+r5),6893644u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L693094;
L693052:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6893650u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893655u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893659u);r4=p;}
r1=(56u+r5);
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6893668u,6893663u);r4=p;pc=t;goto out;}
L693064:steps+=2;
r1=r0;
{u32 t=4903248u,p=r4-4;ST(u32,4,p,6893675u,6893670u);r4=p;pc=t;goto out;}
L69306b:steps+=14;
r1=LD(u32,4,(76u+r5),6893675u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6893679u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6893680u),p=r4-4;ST(u32,4,p,x,6893680u);r4=p;}
r6=(100u+r5);
{u32 x=LD(u32,4,(0u+r0),6893686u),p=r4-4;ST(u32,4,p,x,6893686u);r4=p;}
r0=(4294967176u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893696u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893696u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893697u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893697u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893698u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6893699u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893699u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6884084u,p=r4-4;ST(u32,4,p,6893705u,6893700u);r4=p;pc=t;goto out;}
L693089:steps+=6;
r6=r0;
r7=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6893710u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893711u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893711u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6893715u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893715u;}LOAD_REGS;LOAD_FLAGS;
L693094:steps+=12;
{u32 x=LD(u32,4,(4294967268u+r5),6893716u),p=r4-4;ST(u32,4,p,x,6893716u);r4=p;}
r0=LD(u32,4,(4294967260u+r5),6893719u);
{u32 x=LD(u32,4,(120u+r5),6893722u),p=r4-4;ST(u32,4,p,x,6893722u);r4=p;}
{u32 x=LD(u32,4,(24u+r0),6893725u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r0),z,6893725u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(4294967256u+r5),6893734u),p=r4-4;ST(u32,4,p,x,6893734u);r4=p;}
r6=(100u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6893740u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893740u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893741u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893741u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6893742u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6893742u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6884143u,p=r4-4;ST(u32,4,p,6893748u,6893743u);r4=p;pc=t;goto out;}
L6930b4:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6893755u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6893757u);r4=p;}
r1=(0u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6893766u,6893761u);r4=p;pc=t;goto out;}
L6930c6:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6893766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6893767u);r4=p;}
r1=(56u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6893776u,6893771u);r4=p;pc=t;goto out;}
L6930d0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6893776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6893777u);r4=p;}
r1=(28u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6893786u,6893781u);r4=p;pc=t;goto out;}
L6930da:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6893786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6893787u);r4=p;}
r1=(128u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6893799u,6893794u);r4=p;pc=t;goto out;}
L6930e7:steps+=10;
r0=LD(u32,4,(4294967256u+r5),6893799u);
r1=LD(u32,4,(4294967284u+r5),6893802u);
ST(u32,4,(0u+X->fs),r1,6893805u);
{u32 x=LD(u32,4,r4,6893812u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6893813u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6893814u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6893815u);r4+=4;r3=x;}
r1=LD(u32,4,(84u+r5),6893816u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6893826u,6893821u);r4=p;pc=t;goto out;}
L693102:steps+=3;
{u32 x=r5,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6893829u);r4+=4;
{pc=LD(u32,4,r4,6893830u);r4+=64;goto out;}
L693109:steps+=3;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6893833u);r4=p;}
r0=7061845u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6893845u,6893840u);r4=p;pc=t;goto out;}
L693115:steps+=15;
r0=LD(u32,4,(8u+r5),6893845u);
r2=LD(u32,4,(48u+r5),6893848u);
r6=LD(u32,4,(44u+r5),6893851u);
ST(u32,4,(4294967220u+r5),r0,6893854u);
r0=LD(u32,4,(40u+r5),6893857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893860u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6893861u),p=r4-4;ST(u32,4,p,x,6893861u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893867u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893871u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893875u);r4=p;}
ST(u32,4,(4294967204u+r5),r2,6893876u);
{u32 t=6890472u,p=r4-4;ST(u32,4,p,6893884u,6893879u);r4=p;pc=t;goto out;}
L69313c:steps+=6;
r0=(24u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6893889u);r4=p;}
r1=(12u+r5);
ST(u32,4,(4294967292u+r5),r3,6893893u);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6893901u,6893896u);r4=p;pc=t;goto out;}
L69314d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693154;
L693151:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6893905u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6893905u);}
L693154:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),6893908u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693161;
L693159:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6893913u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6893913u);}
goto L693211;
L693161:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6893921u);r4=p;}
r1=(4294967252u+r5);
ST(u32,4,(4294967276u+r5),15u,6893925u);
{u32 t=4201248u,p=r4-4;ST(u32,4,p,6893937u,6893932u);r4=p;pc=t;goto out;}
L693171:steps+=4;
{u32 x=LD(u32,4,(4294967244u+r5),6893937u),p=r4-4;ST(u32,4,p,x,6893937u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967292u+r5),1u,6893943u);
{u32 t=5538592u,p=r4-4;ST(u32,4,p,6893952u,6893947u);r4=p;pc=t;goto out;}
L693180:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6893952u);r4=p;}
r1=(4294967224u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6893963u,6893958u);r4=p;pc=t;goto out;}
L69318b:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6893963u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69319e;
L693190:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6893968u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6893977u,6893972u);r4=p;pc=t;goto out;}
L693199:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6893977u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6931ca;
L69319e:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6893984u);r4=p;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6893987u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6893996u,6893991u);r4=p;pc=t;goto out;}
L6931ac:steps+=1;
goto L6931ca;
L6931ae:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6893998u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6894007u,6894002u);r4=p;pc=t;goto out;}
L6931b7:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6894007u)))<<0)&255u);
ST(u8,1,(4294967208u+r5),((r0>>0)&255u),6894009u);
{u32 x=LD(u32,4,(4294967208u+r5),6894012u),p=r4-4;ST(u32,4,p,x,6894012u);r4=p;}
r1=(4294967252u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6894018u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6894025u,6894020u);r4=p;pc=t;goto out;}
L6931c9:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6931ca:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4294967244u+r5),6894026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6893998u;goto out_flags;}goto L6931ae;}
L6931cf:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6894031u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4294967256u+r5),6894035u);
if(!cf)goto L6931db;
L6931d8:steps+=1;
r7=(4294967256u+r5);
L6931db:steps+=8;
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894046u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6894047u);r4=p;}
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6894052u);r4=p;}
ST(u32,4,(4294967216u+r5),r3,6894053u);
{u32 t=6895393u,p=r4-4;ST(u32,4,p,6894061u,6894056u);r4=p;pc=t;goto out;}
L6931ed:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967212u+r5),6894064u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693201;
L6931f5:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6894069u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693201;
L6931fa:steps+=3;
r0=LD(u32,4,(4294967204u+r5),6894074u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6894077u;if(X->exec(X->cpu,5,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894077u;}LOAD_REGS;LOAD_FLAGS;
goto L693206;
L693201:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6894081u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6894081u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6894084u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894084u;}LOAD_REGS;LOAD_FLAGS;
L693206:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6894086u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6894087u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6894097u,6894092u);r4=p;pc=t;goto out;}
L693211:steps+=9;
r7=LD(u32,4,(4294967220u+r5),6894097u);
r6=(12u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6894103u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6894103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894104u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6894104u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6894105u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6894106u);r4=p;}
r1=(4294967224u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6894111u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6894111u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6894117u,6894112u);r4=p;pc=t;goto out;}
L693225:steps+=2;
r0=LD(u32,4,(4294967220u+r5),6894117u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6894125u,6894120u);r4=p;pc=t;goto out;}
L69322d:steps+=1;
{pc=LD(u32,4,r4,6894125u);r4+=48;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6894128u:goto L693230;
case 6894140u:goto L69323c;
case 6894173u:goto L69325d;
case 6894189u:goto L69326d;
case 6894193u:goto L693271;
case 6894196u:goto L693274;
case 6894202u:goto L69327a;
case 6894207u:goto L69327f;
case 6894222u:goto L69328e;
case 6894242u:goto L6932a2;
case 6894249u:goto L6932a9;
case 6894252u:goto L6932ac;
case 6894264u:goto L6932b8;
case 6894284u:goto L6932cc;
case 6894296u:goto L6932d8;
case 6894319u:goto L6932ef;
case 6894328u:goto L6932f8;
case 6894356u:goto L693314;
case 6894374u:goto L693326;
case 6894401u:goto L693341;
case 6894412u:goto L69334c;
case 6894428u:goto L69335c;
case 6894433u:goto L693361;
case 6894446u:goto L69336e;
case 6894463u:goto L69337f;
case 6894497u:goto L6933a1;
case 6894508u:goto L6933ac;
case 6894516u:goto L6933b4;
case 6894519u:goto L6933b7;
case 6894531u:goto L6933c3;
case 6894543u:goto L6933cf;
case 6894548u:goto L6933d4;
case 6894551u:goto L6933d7;
case 6894560u:goto L6933e0;
case 6894565u:goto L6933e5;
case 6894571u:goto L6933eb;
case 6894576u:goto L6933f0;
case 6894580u:goto L6933f4;
case 6894585u:goto L6933f9;
case 6894595u:goto L693403;
case 6894603u:goto L69340b;
case 6894615u:goto L693417;
case 6894632u:goto L693428;
case 6894666u:goto L69344a;
case 6894678u:goto L693456;
case 6894686u:goto L69345e;
case 6894689u:goto L693461;
case 6894702u:goto L69346e;
case 6894705u:goto L693471;
case 6894718u:goto L69347e;
case 6894722u:goto L693482;
case 6894728u:goto L693488;
case 6894733u:goto L69348d;
case 6894739u:goto L693493;
case 6894743u:goto L693497;
case 6894749u:goto L69349d;
case 6894753u:goto L6934a1;
case 6894764u:goto L6934ac;
case 6894773u:goto L6934b5;
case 6894782u:goto L6934be;
case 6894788u:goto L6934c4;
case 6894793u:goto L6934c9;
case 6894797u:goto L6934cd;
case 6894804u:goto L6934d4;
case 6894808u:goto L6934d8;
case 6894810u:goto L6934da;
case 6894814u:goto L6934de;
case 6894823u:goto L6934e7;
case 6894830u:goto L6934ee;
case 6894834u:goto L6934f2;
case 6894843u:goto L6934fb;
case 6894850u:goto L693502;
case 6894852u:goto L693504;
case 6894857u:goto L693509;
case 6894858u:goto L69350a;
case 6894862u:goto L69350e;
case 6894881u:goto L693521;
case 6894894u:goto L69352e;
case 6894901u:goto L693535;
case 6894940u:goto L69355c;
case 6894948u:goto L693564;
case 6894955u:goto L69356b;
case 6894957u:goto L69356d;
case 6894960u:goto L693570;
case 6894965u:goto L693575;
case 6894972u:goto L69357c;
case 6894979u:goto L693583;
case 6894998u:goto L693596;
case 6895002u:goto L69359a;
case 6895015u:goto L6935a7;
case 6895024u:goto L6935b0;
case 6895029u:goto L6935b5;
case 6895042u:goto L6935c2;
case 6895048u:goto L6935c8;
case 6895056u:goto L6935d0;
case 6895062u:goto L6935d6;
case 6895065u:goto L6935d9;
case 6895072u:goto L6935e0;
case 6895074u:goto L6935e2;
case 6895079u:goto L6935e7;
case 6895086u:goto L6935ee;
case 6895088u:goto L6935f0;
case 6895090u:goto L6935f2;
case 6895095u:goto L6935f7;
case 6895108u:goto L693604;
case 6895111u:goto L693607;
case 6895121u:goto L693611;
case 6895125u:goto L693615;
case 6895131u:goto L69361b;
case 6895136u:goto L693620;
case 6895142u:goto L693626;
case 6895146u:goto L69362a;
case 6895152u:goto L693630;
case 6895156u:goto L693634;
case 6895169u:goto L693641;
case 6895176u:goto L693648;
case 6895178u:goto L69364a;
case 6895187u:goto L693653;
case 6895191u:goto L693657;
case 6895197u:goto L69365d;
case 6895201u:goto L693661;
case 6895207u:goto L693667;
case 6895214u:goto L69366e;
case 6895219u:goto L693673;
case 6895232u:goto L693680;
case 6895238u:goto L693686;
case 6895251u:goto L693693;
case 6895253u:goto L693695;
case 6895258u:goto L69369a;
case 6895279u:goto L6936af;
case 6895290u:goto L6936ba;
case 6895301u:goto L6936c5;
case 6895308u:goto L6936cc;
case 6895322u:goto L6936da;
case 6895332u:goto L6936e4;
case 6895344u:goto L6936f0;
case 6895358u:goto L6936fe;
case 6895367u:goto L693707;
case 6895371u:goto L69370b;
case 6895373u:goto L69370d;
case 6895375u:goto L69370f;
case 6895386u:goto L69371a;
case 6895393u:goto L693721;
case 6895398u:goto L693726;
case 6895423u:goto L69373f;
case 6895428u:goto L693744;
case 6895436u:goto L69374c;
case 6895438u:goto L69374e;
case 6895443u:goto L693753;
case 6895447u:goto L693757;
case 6895453u:goto L69375d;
case 6895455u:goto L69375f;
case 6895467u:goto L69376b;
case 6895474u:goto L693772;
case 6895478u:goto L693776;
case 6895489u:goto L693781;
case 6895511u:goto L693797;
case 6895518u:goto L69379e;
case 6895523u:goto L6937a3;
case 6895536u:goto L6937b0;
case 6895538u:goto L6937b2;
case 6895543u:goto L6937b7;
case 6895549u:goto L6937bd;
case 6895557u:goto L6937c5;
case 6895563u:goto L6937cb;
case 6895591u:goto L6937e7;
case 6895600u:goto L6937f0;
case 6895608u:goto L6937f8;
case 6895613u:goto L6937fd;
case 6895617u:goto L693801;
case 6895622u:goto L693806;
case 6895636u:goto L693814;
case 6895666u:goto L693832;
case 6895681u:goto L693841;
case 6895716u:goto L693864;
case 6895724u:goto L69386c;
case 6895745u:goto L693881;
case 6895760u:goto L693890;
case 6895765u:goto L693895;
case 6895774u:goto L69389e;
case 6895782u:goto L6938a6;
case 6895806u:goto L6938be;
case 6895817u:goto L6938c9;
case 6895820u:goto L6938cc;
case 6895821u:goto L6938cd;
case 6895824u:goto L6938d0;
case 6895845u:goto L6938e5;
case 6895854u:goto L6938ee;
case 6895861u:goto L6938f5;
case 6895870u:goto L6938fe;
case 6895878u:goto L693906;
case 6895906u:goto L693922;
case 6895917u:goto L69392d;
case 6895920u:goto L693930;
case 6895923u:goto L693933;
case 6895952u:goto L693950;
case 6895957u:goto L693955;
case 6895962u:goto L69395a;
case 6895964u:goto L69395c;
case 6895968u:goto L693960;
case 6895974u:goto L693966;
case 6895976u:goto L693968;
case 6895984u:goto L693970;
case 6895992u:goto L693978;
case 6895997u:goto L69397d;
case 6896001u:goto L693981;
case 6896003u:goto L693983;
case 6896007u:goto L693987;
case 6896011u:goto L69398b;
case 6896022u:goto L693996;
case 6896036u:goto L6939a4;
case 6896041u:goto L6939a9;
case 6896063u:goto L6939bf;
case 6896070u:goto L6939c6;
case 6896075u:goto L6939cb;
case 6896088u:goto L6939d8;
case 6896090u:goto L6939da;
case 6896095u:goto L6939df;
case 6896127u:goto L6939ff;
case 6896132u:goto L693a04;
case 6896137u:goto L693a09;
case 6896139u:goto L693a0b;
case 6896146u:goto L693a12;
case 6896150u:goto L693a16;
case 6896165u:goto L693a25;
case 6896168u:goto L693a28;
case 6896175u:goto L693a2f;
case 6896181u:goto L693a35;
case 6896189u:goto L693a3d;
case 6896194u:goto L693a42;
case 6896219u:goto L693a5b;
case 6896228u:goto L693a64;
case 6896233u:goto L693a69;
case 6896252u:goto L693a7c;
case 6896261u:goto L693a85;
case 6896268u:goto L693a8c;
case 6896274u:goto L693a92;
case 6896294u:goto L693aa6;
case 6896302u:goto L693aae;
case 6896303u:goto L693aaf;
case 6896310u:goto L693ab6;
case 6896342u:goto L693ad6;
case 6896347u:goto L693adb;
case 6896358u:goto L693ae6;
case 6896360u:goto L693ae8;
case 6896368u:goto L693af0;
case 6896376u:goto L693af8;
case 6896380u:goto L693afc;
case 6896384u:goto L693b00;
case 6896396u:goto L693b0c;
case 6896399u:goto L693b0f;
case 6896404u:goto L693b14;
case 6896431u:goto L693b2f;
case 6896438u:goto L693b36;
case 6896445u:goto L693b3d;
case 6896469u:goto L693b55;
case 6896472u:goto L693b58;
case 6896480u:goto L693b60;
case 6896488u:goto L693b68;
case 6896490u:goto L693b6a;
case 6896495u:goto L693b6f;
case 6896509u:goto L693b7d;
case 6896514u:goto L693b82;
case 6896519u:goto L693b87;
case 6896524u:goto L693b8c;
case 6896534u:goto L693b96;
case 6896541u:goto L693b9d;
case 6896546u:goto L693ba2;
case 6896551u:goto L693ba7;
case 6896556u:goto L693bac;
case 6896565u:goto L693bb5;
case 6896577u:goto L693bc1;
case 6896580u:goto L693bc4;
case 6896582u:goto L693bc6;
case 6896586u:goto L693bca;
default:goto out_flags;}
L693230:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6894128u);r4=p;}
r0=7061890u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6894140u,6894135u);r4=p;pc=t;goto out;}
L69323c:steps+=13;
r0=LD(u32,4,(40u+r5),6894140u);
r3=LD(u32,4,(8u+r5),6894143u);
r6=LD(u32,4,(44u+r5),6894146u);
r7=LD(u32,4,(48u+r5),6894149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894152u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6894153u),p=r4-4;ST(u32,4,p,x,6894153u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894159u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894163u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894167u);r4=p;}
{u32 t=6890472u,p=r4-4;ST(u32,4,p,6894173u,6894168u);r4=p;pc=t;goto out;}
L69325d:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6894173u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6894173u);}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894180u);r4=p;}
r1=(12u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6894189u,6894184u);r4=p;pc=t;goto out;}
L69326d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693274;
L693271:steps+=1;
{u32 x=LD(u32,4,(0u+r6),6894193u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6894193u);}
L693274:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6894196u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69327f;
L69327a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6894202u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6894202u);}
goto L69328e;
L69327f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6894207u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6894209u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894214u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6894222u,6894217u);r4=p;pc=t;goto out;}
L69328e:steps+=9;
r6=(12u+r5);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894227u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6894227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894228u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6894228u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6894229u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6894231u);r4=p;}
r1=(4294967252u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6894236u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6894236u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6894242u,6894237u);r4=p;pc=t;goto out;}
L6932a2:steps+=2;
r0=r3;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6894249u,6894244u);r4=p;pc=t;goto out;}
L6932a9:steps+=1;
{pc=LD(u32,4,r4,6894249u);r4+=48;goto out;}
L6932ac:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,6894252u);r4=p;}
r0=7061935u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6894264u,6894259u);r4=p;pc=t;goto out;}
L6932b8:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894264u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894264u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6894268u;if(X->exec(X->cpu,14,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894268u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967200u+r5),r1,6894271u);
ST(u8,1,(4294967204u+r5),((r3>>0)&255u),6894274u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6894277u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894277u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6932d8;
L6932cc:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894284u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894284u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(4294967204u+r5),1u,6894287u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6894291u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894291u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894293u;if(X->exec(X->cpu,5,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894293u;}LOAD_REGS;LOAD_FLAGS;
L6932d8:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894296u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894296u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967208u+r5),r3,6894299u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6894302u;if(X->exec(X->cpu,3,70239902588328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894302u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894308u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894308u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894310u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894310u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894312u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894312u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L693314;
L6932ef:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),6894319u),y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L693314;
L6932f8:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894328u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894328u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967208u+r5),6894331u),y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967208u+r5),z,6894331u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6894335u;if(X->exec(X->cpu,10,70239902588320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894335u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894341u;if(X->exec(X->cpu,5,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894341u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894344u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894344u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894347u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894349u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894349u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6894319u;goto out_flags;}goto L6932ef;}
L693314:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6894356u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6894357u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894357u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),15u,6894362u);
{u32 t=4201248u,p=r4-4;ST(u32,4,p,6894374u,6894369u);r4=p;pc=t;goto out;}
L693326:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894374u;if(X->exec(X->cpu,3,67491116089380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894374u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6894377u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6894378u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6894379u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6894379u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7233048u,p=r4-4;ST(u32,4,p,x,6894382u);r4=p;}
r0=(4294967240u+r5);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6894390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894392u);r4=p;}
ST(u32,4,(4294967292u+r5),r3,6894393u);
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6894401u,6894396u);r4=p;pc=t;goto out;}
L693341:steps+=5;
r7=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L693361;
L69334c:steps+=5;
r0=LD(u8,1,(4294967240u+r5+(r6<<0)),6894412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894417u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6894418u);r4=p;}
r1=(4294967212u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6894428u,6894423u);r4=p;pc=t;goto out;}
L69335c:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6894412u;goto out_flags;}goto L69334c;}
L693361:steps+=4;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6894433u);r4=p;}
{u32 x=LD(u32,4,(4294967208u+r5),6894435u),p=r4-4;ST(u32,4,p,x,6894435u);r4=p;}
r1=(4294967212u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6894446u,6894441u);r4=p;pc=t;goto out;}
L69336e:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967212u+r5);
r1=r4;
ST(u32,4,(4294967208u+r5),r4,6894454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894457u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6894463u,6894458u);r4=p;pc=t;goto out;}
L69337f:steps+=13;
{u32 x=LD(u32,4,(4294967204u+r5),6894463u),p=r4-4;ST(u32,4,p,x,6894463u);r4=p;}
r1=LD(u32,4,(4294967200u+r5),6894466u);
{u32 x=LD(u32,4,(32u+r5),6894469u),p=r4-4;ST(u32,4,p,x,6894469u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),6894475u),p=r4-4;ST(u32,4,p,x,6894475u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6894478u),p=r4-4;ST(u32,4,p,x,6894478u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),6894486u),p=r4-4;ST(u32,4,p,x,6894486u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6894489u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6894489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894490u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6894490u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894491u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6894491u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6892410u,p=r4-4;ST(u32,4,p,6894497u,6894492u);r4=p;pc=t;goto out;}
L6933a1:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6894497u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6894498u);r4=p;}
r1=(4294967212u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6894508u,6894503u);r4=p;pc=t;goto out;}
L6933ac:steps+=2;
r0=LD(u32,4,(8u+r5),6894508u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6894516u,6894511u);r4=p;pc=t;goto out;}
L6933b4:steps+=1;
{pc=LD(u32,4,r4,6894516u);r4+=40;goto out;}
L6933b7:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6894519u);r4=p;}
r0=7061980u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6894531u,6894526u);r4=p;pc=t;goto out;}
L6933c3:steps+=4;
r0=LD(u32,4,(36u+r5),6894531u);
{u32 x=LD(u32,4,(24u+r0),6894534u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r1,6894538u);
if(cf)goto L6933d4;
L6933cf:steps+=2;
r0=LD(u32,4,(4u+r0),6894543u);
goto L6933d7;
L6933d4:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6933d7:steps+=3;
{u32 x=LD(u8,1,(0u+r0),6894551u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967248u+r5),0u,6894554u);
if(!zf)goto L6933e5;
L6933e0:steps+=2;
ST(u8,1,(4294967248u+r5),1u,6894560u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6933e5:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6894565u)))<<0)&255u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6933f4;
L6933eb:steps+=2;
{u32 x=((r1>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6933f9;
L6933f0:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r0<<0)),6894577u)))<<0)&255u);
L6933f4:steps+=2;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6894571u;goto out_flags;}goto L6933eb;}
L6933f9:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6894585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894586u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4682944u,p=r4-4;ST(u32,4,p,6894595u,6894590u);r4=p;pc=t;goto out;}
L693403:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6894595u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6894595u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693417;
L69340b:steps+=4;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6894603u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6894605u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6894615u,6894610u);r4=p;pc=t;goto out;}
L693417:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967252u+r5);
r1=r4;
ST(u32,4,(4294967240u+r5),r4,6894623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894626u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6894632u,6894627u);r4=p;pc=t;goto out;}
L693428:steps+=13;
{u32 x=LD(u32,4,(4294967248u+r5),6894632u),p=r4-4;ST(u32,4,p,x,6894632u);r4=p;}
r1=LD(u32,4,(4294967244u+r5),6894635u);
{u32 x=LD(u32,4,(32u+r5),6894638u),p=r4-4;ST(u32,4,p,x,6894638u);r4=p;}
r6=(12u+r5);
{u32 x=LD(u32,4,(28u+r5),6894644u),p=r4-4;ST(u32,4,p,x,6894644u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6894647u),p=r4-4;ST(u32,4,p,x,6894647u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
{u32 x=LD(u32,4,(8u+r5),6894655u),p=r4-4;ST(u32,4,p,x,6894655u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6894658u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6894658u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894659u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6894659u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6894660u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6894660u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6892410u,p=r4-4;ST(u32,4,p,6894666u,6894661u);r4=p;pc=t;goto out;}
L69344a:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6894666u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6894668u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6894678u,6894673u);r4=p;pc=t;goto out;}
L693456:steps+=2;
r0=LD(u32,4,(8u+r5),6894678u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6894686u,6894681u);r4=p;pc=t;goto out;}
L69345e:steps+=1;
{pc=LD(u32,4,r4,6894686u);r4+=36;goto out;}
L693461:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6894689u);r4=p;}
r5=r4;
r0=LD(u32,4,(20u+r5),6894692u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693471;
L69346e:steps+=1;
{u32 x=LD(u32,4,(0u+r0),6894702u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6894702u);}
L693471:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6894705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6894706u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6894707u);r4=p;}
r7=LD(u32,4,(8u+r5),6894708u);
r0=LD(u8,1,(0u+r7),6894711u);
r6=r7;
goto L693482;
L69347e:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u8,1,(0u+r6),6894719u);
L693482:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894722u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6894728u,6894723u);r4=p;pc=t;goto out;}
L693488:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6894730u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6894718u;goto out_flags;}goto L69347e;}
L69348d:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6894733u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69349d;
L693493:steps+=2;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69349d;
L693497:steps+=2;
ST(u8,1,(4294967295u+r5),43u,6894743u);
goto L6934a1;
L69349d:steps+=2;
ST(u8,1,(4294967295u+r5),((r0>>0)&255u),6894749u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6934a1:steps+=3;
r0=LD(u32,4,(16u+r5),6894753u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6935e7;
L6934ac:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6935e7;
L6934b5:steps+=2;
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6935e7;
L6934be:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
if(((sf^of)|zf))goto L6934da;
L6934c4:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693504;
L6934c9:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6894793u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693504;
L6934cd:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6894797u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693502;
L6934d4:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693504;
L6934d8:steps+=1;
goto L693502;
L6934da:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6894810u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6934e7;
L6934de:steps+=2;
ST(u32,4,(16u+r5),10u,6894814u);
goto L693504;
L6934e7:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6894823u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6934fb;
L6934ee:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6934fb;
L6934f2:steps+=2;
ST(u32,4,(16u+r5),8u,6894834u);
goto L693504;
L6934fb:steps+=1;
ST(u32,4,(16u+r5),16u,6894843u);
L693502:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L693504:steps+=2;
ST(u32,4,(4294967284u+r5),r6,6894852u);
goto L69350a;
L693509:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69350a:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6894858u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6894857u;goto out_flags;}goto L693509;}
L69350e:steps+=6;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),6894862u));
{u32 x=LD(u32,4,(16u+r5),6894865u),p=r4-4;ST(u32,4,p,x,6894865u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6894868u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6894868u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894872u);r4=p;}
ST(u32,4,(4294967280u+r5),r6,6894873u);
{u32 t=6902513u,p=r4-4;ST(u32,4,p,6894881u,6894876u);r4=p;pc=t;goto out;}
L693521:steps+=5;
{u32 x=LD(u32,4,r4,6894881u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894882u);r4=p;}
r7=7233304u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6894888u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6894894u,6894889u);r4=p;pc=t;goto out;}
L69352e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69356d;
L693535:steps+=15;
r1=LD(u32,4,(4294967288u+r5),6894901u);
{u32 x=LD(u32,4,(16u+r5),6894904u),p=r4-4;ST(u32,4,p,x,6894904u);r4=p;}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=r7;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r5),6894915u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(4294967276u+r5),r1,6894919u);
r1=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967288u+r5),r0,6894927u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),6894931u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894934u);r4=p;}
{u32 t=6902513u,p=r4-4;ST(u32,4,p,6894940u,6894935u);r4=p;pc=t;goto out;}
L69355c:steps+=4;
{u32 x=LD(u32,4,r4,6894940u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6894941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6894942u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6894948u,6894943u);r4=p;pc=t;goto out;}
L693564:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6894901u;goto out_flags;}goto L693535;}
L69356b:steps+=1;
goto L693570;
L69356d:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(19u+r5),6894957u)))<<0)&255u);
L693570:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6894960u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693583;
L693575:steps+=3;
r0=LD(u32,4,(12u+r5),6894965u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6935f0;
L69357c:steps+=3;
r1=LD(u32,4,(8u+r5),6894972u);
ST(u32,4,(0u+r0),r1,6894975u);
goto L6935f0;
L693583:steps+=6;
r1=LD(u32,4,(16u+r5),6894979u);
r2=(u32)(i32)(i8)(LD(u8,1,(7233344u+r1),6894982u));
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),6894993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(sf)goto L6935d0;
L693596:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6935b0;
L69359a:steps+=5;
r0=LD(u32,4,(4294967288u+r5),6895002u);
r2=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967288u+r5),6895010u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6935b0;
L6935a7:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6895017u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6895017u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(4294967276u+r5),6895019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6935d0;
L6935b0:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6895029u,6895024u);r4=p;pc=t;goto out;}
L6935b5:steps+=4;
ST(u32,4,(0u+r0),34u,6895029u);
r0=LD(u32,4,(20u+r5),6895035u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6935c8;
L6935c2:steps+=1;
ST(u32,4,(0u+r0),1u,6895042u);
L6935c8:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6895048u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6895048u);}
ST(u8,1,(4294967295u+r5),43u,6895052u);
L6935d0:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),6895056u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6935d9;
L6935d6:steps+=1;
{u32 y=LD(u32,4,(4294967288u+r5),6895062u),z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6895062u);}
L6935d9:steps+=3;
r0=LD(u32,4,(12u+r5),6895065u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6935e2;
L6935e0:steps+=1;
ST(u32,4,(0u+r0),r6,6895072u);
L6935e2:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6895074u);
goto L6935f2;
L6935e7:steps+=3;
r0=LD(u32,4,(12u+r5),6895079u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6935f0;
L6935ee:steps+=1;
ST(u32,4,(0u+r0),r7,6895086u);
L6935f0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6935f2:steps+=5;
{u32 x=LD(u32,4,r4,6895090u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6895091u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6895092u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6895093u);r4+=4;
{pc=LD(u32,4,r4,6895094u);r4+=4;goto out;}
L6935f7:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6895095u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6895098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6895100u);r4=p;}
r7=LD(u32,4,(12u+r5),6895101u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693607;
L693604:steps+=1;
r7=(8u+r5);
L693607:steps+=4;
r3=LD(u32,4,(8u+r5),6895111u);
r0=LD(u8,1,(0u+r3),6895114u);
r6=r3;
goto L693615;
L693611:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u8,1,(0u+r6),6895122u);
L693615:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895125u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6895131u,6895126u);r4=p;pc=t;goto out;}
L69361b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6895133u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6895121u;goto out_flags;}goto L693611;}
L693620:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6895136u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693630;
L693626:steps+=2;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693630;
L69362a:steps+=2;
ST(u8,1,(15u+r5),43u,6895146u);
goto L693634;
L693630:steps+=2;
ST(u8,1,(15u+r5),((r0>>0)&255u),6895152u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L693634:steps+=5;
{u32 x=LD(u32,4,(20u+r5),6895156u),p=r4-4;ST(u32,4,p,x,6895156u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6895159u),p=r4-4;ST(u32,4,p,x,6895159u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6895162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895163u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6895169u,6895164u);r4=p;pc=t;goto out;}
L693641:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(0u+r7),6895172u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69364a;
L693648:steps+=1;
ST(u32,4,(0u+r7),r3,6895176u);
L69364a:steps+=3;
{u32 x=r3,y=(LD(u32,4,(0u+r7),6895178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=2147483647u;
if(!zf)goto L693657;
L693653:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69366e;
L693657:steps+=2;
{u32 x=LD(u8,1,(15u+r5),6895191u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693661;
L69365d:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69366e;
L693661:steps+=2;
{u32 x=LD(u8,1,(15u+r5),6895201u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693695;
L693667:steps+=2;
{u32 x=r0,y=(2147483648u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L693693;
L69366e:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6895219u,6895214u);r4=p;pc=t;goto out;}
L693673:steps+=4;
ST(u32,4,(0u+r0),34u,6895219u);
r0=LD(u32,4,(20u+r5),6895225u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693686;
L693680:steps+=1;
ST(u32,4,(0u+r0),1u,6895232u);
L693686:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(15u+r5),6895240u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L693695;
L693693:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L693695:steps+=5;
{u32 x=LD(u32,4,r4,6895253u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6895254u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6895255u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6895256u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6895257u);r4+=4;goto out;}
L69369a:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6895258u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895261u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6895262u),p=r4-4;ST(u32,4,p,x,6895262u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6895265u),p=r4-4;ST(u32,4,p,x,6895265u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6895268u),p=r4-4;ST(u32,4,p,x,6895268u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6895271u),p=r4-4;ST(u32,4,p,x,6895271u);r4=p;}
{u32 t=6895290u,p=r4-4;ST(u32,4,p,6895279u,6895274u);r4=p;pc=t;goto out;}
L6936af:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6895279u;if(X->exec(X->cpu,5,67426691579900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6895279u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6895282u;if(X->exec(X->cpu,3,67426691579900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6895282u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,6895288u);r4+=4;
{pc=LD(u32,4,r4,6895289u);r4+=4;goto out;}
L6936ba:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6895290u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895293u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895294u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895295u);r4=p;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6895301u,6895296u);r4=p;pc=t;goto out;}
L6936c5:steps+=2;
r6=LD(u32,4,(0u+r0),6895301u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6895308u,6895303u);r4=p;pc=t;goto out;}
L6936cc:steps+=4;
{u32 x=LD(u32,4,(12u+r5),6895308u),p=r4-4;ST(u32,4,p,x,6895308u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6895311u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6895311u);}
{u32 x=LD(u32,4,(8u+r5),6895314u),p=r4-4;ST(u32,4,p,x,6895314u);r4=p;}
{u32 t=6923179u,p=r4-4;ST(u32,4,p,6895322u,6895317u);r4=p;pc=t;goto out;}
L6936da:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6895322u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6895322u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6895325u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6895326u);r4+=4;r1=x;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6895332u,6895327u);r4=p;pc=t;goto out;}
L6936e4:steps+=4;
r0=LD(u32,4,(0u+r0),6895332u);
r1=LD(u32,4,(20u+r5),6895334u);
ST(u32,4,(0u+r1),r0,6895337u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6895344u,6895339u);r4=p;pc=t;goto out;}
L6936f0:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6895344u;if(X->exec(X->cpu,3,70239902587968ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6895344u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r6,6895350u);
r0=LD(u32,4,(16u+r5),6895352u);
{u32 x=LD(u32,4,r4,6895355u);r4+=4;r6=x;}
goto L693707;
L6936fe:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6895358u;if(X->exec(X->cpu,3,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6895358u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6895362u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6895362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6895364u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6895364u;}LOAD_REGS;LOAD_FLAGS;
L693707:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6895358u;goto out_flags;}goto L6936fe;}
L69370b:steps+=1;
if(!(sf^of))goto L69371a;
L69370d:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69370f:steps+=5;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6895376u;if(X->exec(X->cpu,3,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6895376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6895379u;if(X->exec(X->cpu,10,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6895379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6895381u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6895381u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=6895375u;goto out_flags;}goto L69370f;}
L69371a:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6895386u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6895386u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6895388u;if(X->exec(X->cpu,3,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6895388u;}LOAD_REGS;LOAD_FLAGS;
r4=r5;r5=LD(u32,4,r4,6895391u);r4+=4;
{pc=LD(u32,4,r4,6895392u);r4+=4;goto out;}
L693721:steps+=1;
{if(steps>=X->end){pc=6895290u;goto out_flags;}goto L6936ba;}
L693726:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6895398u);r4=p;}
r5=r4;
r0=LD(u32,4,(24u+r5),6895401u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6895404u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895405u);r4=p;}
r6=LD(u32,4,(12u+r5),6895406u);
{u32 x=r6,y=(LD(u32,4,(8u+r5),6895409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6895412u);r4=p;}
r7=LD(u32,4,(20u+r5),6895413u);
{u32 x=r7,y=(LD(u32,4,(16u+r5),6895416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69374e;
L69373f:steps+=1;
{u32 t=6945605u,p=r4-4;ST(u32,4,p,6895428u,6895423u);r4=p;pc=t;goto out;}
L693744:steps+=2;
r3=LD(u32,4,(4u+r0),6895428u);
{u32 t=6945567u,p=r4-4;ST(u32,4,p,6895436u,6895431u);r4=p;pc=t;goto out;}
L69374c:steps+=1;
goto L693753;
L69374e:steps+=2;
r3=LD(u32,4,(0u+r0),6895438u);
r0=LD(u32,4,(4u+r0),6895440u);
L693753:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693781;
L693757:steps+=3;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if((sf^of))goto L69375f;
L69375d:steps+=1;
r0=r7;
L69375f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895455u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6895456u),p=r4-4;ST(u32,4,p,x,6895456u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6895459u),p=r4-4;ST(u32,4,p,x,6895459u);r4=p;}
{u32 t=6946808u,p=r4-4;ST(u32,4,p,6895467u,6895462u);r4=p;pc=t;goto out;}
L69376b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6937b2;
L693772:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6937b2;
L693776:steps+=4;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r0=(4294967295u+r0+(r0<<0));
goto L6937b2;
L693781:steps+=9;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6895490u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6895491u),p=r4-4;ST(u32,4,p,x,6895491u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895494u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6895495u),p=r4-4;ST(u32,4,p,x,6895495u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6895498u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6895503u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6895504u);r4=p;}
{u32 t=6955196u,p=r4-4;ST(u32,4,p,6895511u,6895506u);r4=p;pc=t;goto out;}
L693797:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6937b0;
L69379e:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6895523u,6895518u);r4=p;pc=t;goto out;}
L6937a3:steps+=3;
ST(u32,4,(0u+r0),22u,6895523u);
r0=2147483647u;
goto L6937b2;
L6937b0:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6937b2:steps+=5;
{u32 x=LD(u32,4,r4,6895538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6895539u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6895540u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6895541u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6895542u);r4+=4;goto out;}
L6937b7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895543u);r4=p;}
{u32 t=6945605u,p=r4-4;ST(u32,4,p,6895549u,6895544u);r4=p;pc=t;goto out;}
L6937bd:steps+=2;
r6=LD(u32,4,(4u+r0),6895549u);
{u32 t=6945567u,p=r4-4;ST(u32,4,p,6895557u,6895552u);r4=p;pc=t;goto out;}
L6937c5:steps+=4;
r2=r0;
r0=r6;
{u32 x=LD(u32,4,r4,6895561u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6895562u);r4+=4;goto out;}
L6937cb:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6895563u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895566u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6895567u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967292u+r5),0u,6895570u);
r7=(4294967293u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6895577u;if(X->exec(X->cpu,98,67920612818944ull,21474836480ull,0ull)){X->fault=3;*X->steps=steps;return 6895577u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6895578u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895583u);r4=p;}
{u32 x=34u,p=r4-4;ST(u32,4,p,x,6895584u);r4=p;}
{u32 t=6945605u,p=r4-4;ST(u32,4,p,6895591u,6895586u);r4=p;pc=t;goto out;}
L6937e7:steps+=2;
{u32 x=LD(u32,4,(20u+r0),6895591u),p=r4-4;ST(u32,4,p,x,6895591u);r4=p;}
{u32 t=LD(u32,4,(7229988u),6895594u),p=r4-4;ST(u32,4,p,6895600u,6895594u);r4=p;pc=t;goto out;}
L6937f0:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r5),6895600u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6895605u);r4+=4;r7=x;}
if(!zf)goto L6937fd;
L6937f8:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6895608u);r4=p;}
{u32 x=LD(u32,4,r4,6895610u);r4+=4;r0=x;}
r4=r5;r5=LD(u32,4,r4,6895611u);r4+=4;
{pc=LD(u32,4,r4,6895612u);r4+=4;goto out;}
L6937fd:steps+=2;
{u32 x=((r0>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693806;
L693801:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,6895620u);r4+=4;
{pc=LD(u32,4,r4,6895621u);r4+=4;goto out;}
L693806:steps+=7;
{u32 x=((r0>>0)&255u),y=(50u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,6895634u);r4+=4;
{pc=LD(u32,4,r4,6895635u);r4+=4;goto out;}
L693814:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6895636u);r4=p;}
r5=r4;
r0=LD(u32,4,(12u+r5),6895639u);
{u32 x=LD(u32,4,(0u+r0),6895642u),p=r4-4;ST(u32,4,p,x,6895642u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6895644u),p=r4-4;ST(u32,4,p,x,6895644u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895650u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6895651u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895656u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6895657u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6895659u);r4=p;}
{u32 t=6955808u,p=r4-4;ST(u32,4,p,6895666u,6895661u);r4=p;pc=t;goto out;}
L693832:steps+=7;
r1=(u32)(i32)(i16)(LD(u16,2,(12u+r5),6895666u));
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6895679u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6895680u);r4+=4;goto out;}
L693841:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6895681u);r4=p;}
r5=r4;
r0=LD(u32,4,(20u+r5),6895684u);
{u32 x=LD(u32,4,(0u+r0),6895687u),p=r4-4;ST(u32,4,p,x,6895687u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6895689u),p=r4-4;ST(u32,4,p,x,6895689u);r4=p;}
r0=LD(u32,4,(12u+r5),6895692u);
{u32 x=LD(u32,4,(16u+r5),6895695u),p=r4-4;ST(u32,4,p,x,6895695u);r4=p;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),6895698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895703u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6895704u),p=r4-4;ST(u32,4,p,x,6895704u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6895707u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6895709u);r4=p;}
{u32 t=6955808u,p=r4-4;ST(u32,4,p,6895716u,6895711u);r4=p;pc=t;goto out;}
L693864:steps+=4;
r0=LD(u32,4,(12u+r5),6895716u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6895722u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6895723u);r4+=4;goto out;}
L69386c:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6895724u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895727u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6895728u);r4=p;}
r7=LD(u32,4,(8u+r5),6895729u);
{u32 x=((r7>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=((r7>>0)&65535u);
ST(u32,4,(4294967292u+r5),r0,6895740u);
if(zf)goto L6938cd;
L693881:steps+=6;
r1=LD(u32,4,(12u+r5),6895745u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895748u);r4=p;}
r6=LD(u32,4,(0u+r1),6895749u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=256u;
if(!zf)goto L6938a6;
L693890:steps+=2;
{u32 x=((r7>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6938a6;
L693895:steps+=3;
r1=(4294967231u+r7);
{u32 x=((r1>>0)&65535u),y=(25u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6938cc;
L69389e:steps+=3;
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r7>>0)&65535u);
goto L6938cc;
L6938a6:steps+=11;
{u32 x=LD(u32,4,(4u+r1),6895782u),p=r4-4;ST(u32,4,p,x,6895782u);r4=p;}
r0=(4294967292u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6895788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895790u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6895791u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895796u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6895797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895798u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6895799u);r4=p;}
{u32 t=6956479u,p=r4-4;ST(u32,4,p,6895806u,6895801u);r4=p;pc=t;goto out;}
L6938be:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(8u+r5),6895811u);
if(zf)goto L6938cc;
L6938c9:steps+=1;
r0=LD(u32,4,(4294967292u+r5),6895817u);
L6938cc:steps+=1;
{u32 x=LD(u32,4,r4,6895820u);r4+=4;r6=x;}
L6938cd:steps+=3;
{u32 x=LD(u32,4,r4,6895821u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6895822u);r4+=4;
{pc=LD(u32,4,r4,6895823u);r4+=4;goto out;}
L6938d0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6895824u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6895827u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895828u);r4=p;}
r6=LD(u32,4,(8u+r5),6895829u);
{u32 x=((r6>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=((r6>>0)&65535u);
ST(u32,4,(4294967292u+r5),r0,6895840u);
if(zf)goto L693930;
L6938e5:steps+=4;
r1=LD(u32,4,(12u+r5),6895845u);
r2=LD(u32,4,(0u+r1),6895848u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693906;
L6938ee:steps+=2;
{u32 x=((r6>>0)&65535u),y=(256u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L693906;
L6938f5:steps+=3;
r1=(4294967199u+r6);
{u32 x=((r1>>0)&65535u),y=(25u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L693930;
L6938fe:steps+=3;
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=((r6>>0)&65535u);
goto L693930;
L693906:steps+=11;
{u32 x=LD(u32,4,(4u+r1),6895878u),p=r4-4;ST(u32,4,p,x,6895878u);r4=p;}
r0=(4294967292u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6895884u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895886u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6895887u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6895892u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,6895893u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6895898u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6895899u);r4=p;}
{u32 t=6956479u,p=r4-4;ST(u32,4,p,6895906u,6895901u);r4=p;pc=t;goto out;}
L693922:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(8u+r5),6895911u);
if(zf)goto L693930;
L69392d:steps+=1;
r0=LD(u32,4,(4294967292u+r5),6895917u);
L693930:steps+=3;
{u32 x=LD(u32,4,r4,6895920u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6895921u);r4+=4;
{pc=LD(u32,4,r4,6895922u);r4+=4;goto out;}
L693933:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6895923u);r4=p;}
r5=r4;
r0=LD(u32,4,(24u+r5),6895926u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6895929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6895930u);r4=p;}
r6=LD(u32,4,(12u+r5),6895931u);
{u32 x=r6,y=(LD(u32,4,(8u+r5),6895934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6895937u);r4=p;}
r7=LD(u32,4,(20u+r5),6895938u);
{u32 x=r7,y=(LD(u32,4,(16u+r5),6895941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69395a;
L693950:steps+=1;
{u32 t=6945605u,p=r4-4;ST(u32,4,p,6895957u,6895952u);r4=p;pc=t;goto out;}
L693955:steps+=2;
r3=LD(u32,4,(4u+r0),6895957u);
goto L69395c;
L69395a:steps+=1;
r3=LD(u32,4,(0u+r0),6895962u);
L69395c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6939a4;
L693960:steps+=3;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if((sf^of))goto L693968;
L693966:steps+=1;
r2=r7;
L693968:steps+=3;
r1=LD(u32,4,(16u+r5),6895976u);
r0=LD(u32,4,(8u+r5),6895979u);
goto L69397d;
L693970:steps+=3;
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r0),6895984u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(LD(u16,2,(0u+r1),6895987u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693996;
L693978:steps+=5;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L69397d:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6895984u;goto out_flags;}goto L693970;}
L693981:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L693983:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6939da;
L693987:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6939da;
L69398b:steps+=4;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r0=(4294967295u+r0+(r0<<0));
goto L6939da;
L693996:steps+=6;
r0=LD(u16,2,(0u+r0),6896022u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r1),6896025u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6896003u;goto out_flags;}goto L693983;}
L6939a4:steps+=1;
{u32 t=6945567u,p=r4-4;ST(u32,4,p,6896041u,6896036u);r4=p;pc=t;goto out;}
L6939a9:steps+=9;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896041u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896042u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6896043u),p=r4-4;ST(u32,4,p,x,6896043u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896046u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6896047u),p=r4-4;ST(u32,4,p,x,6896047u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6896050u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6896055u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6896056u);r4=p;}
{u32 t=6957163u,p=r4-4;ST(u32,4,p,6896063u,6896058u);r4=p;pc=t;goto out;}
L6939bf:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6939d8;
L6939c6:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6896075u,6896070u);r4=p;pc=t;goto out;}
L6939cb:steps+=3;
ST(u32,4,(0u+r0),22u,6896075u);
r0=2147483647u;
goto L6939da;
L6939d8:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6939da:steps+=5;
{u32 x=LD(u32,4,r4,6896090u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6896091u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6896092u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6896093u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6896094u);r4+=4;goto out;}
L6939df:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6896095u);r4=p;}
r5=r4;
r0=LD(u32,4,(24u+r5),6896098u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6896101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896102u);r4=p;}
r6=LD(u32,4,(20u+r5),6896103u);
{u32 x=r6,y=(LD(u32,4,(16u+r5),6896106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896109u);r4=p;}
r7=LD(u32,4,(12u+r5),6896110u);
{u32 x=r7,y=(LD(u32,4,(8u+r5),6896113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693a09;
L6939ff:steps+=1;
{u32 t=6945605u,p=r4-4;ST(u32,4,p,6896132u,6896127u);r4=p;pc=t;goto out;}
L693a04:steps+=2;
r0=LD(u32,4,(4u+r0),6896132u);
goto L693a0b;
L693a09:steps+=1;
r0=LD(u32,4,(0u+r0),6896137u);
L693a0b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,6896141u);
if(!zf)goto L693a2f;
L693a12:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L693a28;
L693a16:steps+=5;
r0=(0u+r6+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896153u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6896154u),p=r4-4;ST(u32,4,p,x,6896154u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6896157u),p=r4-4;ST(u32,4,p,x,6896157u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6896165u,6896160u);r4=p;pc=t;goto out;}
L693a25:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693a28:steps+=2;
r3=r6;
goto L693aaf;
L693a2f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896175u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6896181u,6896176u);r4=p;pc=t;goto out;}
L693a35:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6896183u);r4+=4;r1=x;}
ST(u32,4,(20u+r5),r0,6896184u);
if(zf)goto L693aaf;
L693a3d:steps+=1;
{u32 t=6945567u,p=r4-4;ST(u32,4,p,6896194u,6896189u);r4=p;pc=t;goto out;}
L693a42:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896195u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6896196u),p=r4-4;ST(u32,4,p,x,6896196u);r4=p;}
r7=1024u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896204u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6896205u),p=r4-4;ST(u32,4,p,x,6896205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896208u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6896209u),p=r4-4;ST(u32,4,p,x,6896209u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6896212u);r4=p;}
{u32 t=6956479u,p=r4-4;ST(u32,4,p,6896219u,6896214u);r4=p;pc=t;goto out;}
L693a5b:steps+=4;
r3=r0;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693a8c;
L693a64:steps+=1;
{u32 t=6945567u,p=r4-4;ST(u32,4,p,6896233u,6896228u);r4=p;pc=t;goto out;}
L693a69:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896233u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896236u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896237u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896238u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6896239u),p=r4-4;ST(u32,4,p,x,6896239u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896242u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6896243u),p=r4-4;ST(u32,4,p,x,6896243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896246u);r4=p;}
{u32 t=6956479u,p=r4-4;ST(u32,4,p,6896252u,6896247u);r4=p;pc=t;goto out;}
L693a7c:steps+=4;
r3=r0;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693aa6;
L693a85:steps+=2;
r3=2147483647u;
goto L693aa6;
L693a8c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L693aa6;
L693a92:steps+=7;
r1=LD(u32,4,(20u+r5),6896274u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),6896277u)))<<0)&65535u);
r2=LD(u32,4,(8u+r5),6896282u);
ST(u16,2,(0u+r2+(r0<<1)),((r1>>0)&65535u),6896285u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6896274u;goto out_flags;}goto L693a92;}
L693aa6:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6896294u),p=r4-4;ST(u32,4,p,x,6896294u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6896302u,6896297u);r4=p;pc=t;goto out;}
L693aae:steps+=1;
{u32 x=LD(u32,4,r4,6896302u);r4+=4;r1=x;}
L693aaf:steps+=6;
{u32 x=LD(u32,4,r4,6896303u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6896304u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6896307u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6896308u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6896309u);r4+=4;goto out;}
L693ab6:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6896310u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896313u);r4=p;}
r0=LD(u32,4,(24u+r5),6896314u);
{u32 x=LD(u32,4,(4294967292u+r5),6896317u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6896317u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6896321u);r4=p;}
r3=LD(u32,4,(12u+r5),6896322u);
{u32 x=r3,y=(LD(u32,4,(8u+r5),6896325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896328u);r4=p;}
r6=LD(u32,4,(20u+r5),6896329u);
{u32 x=r6,y=(LD(u32,4,(16u+r5),6896332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896335u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693ae8;
L693ad6:steps+=1;
{u32 t=6945605u,p=r4-4;ST(u32,4,p,6896347u,6896342u);r4=p;pc=t;goto out;}
L693adb:steps+=3;
r0=LD(u32,4,(4u+r0),6896347u);
ST(u32,4,(20u+r5),r0,6896350u);
{u32 t=6945567u,p=r4-4;ST(u32,4,p,6896358u,6896353u);r4=p;pc=t;goto out;}
L693ae6:steps+=1;
goto L693af0;
L693ae8:steps+=3;
r1=LD(u32,4,(0u+r0),6896360u);
r0=LD(u32,4,(4u+r0),6896362u);
ST(u32,4,(20u+r5),r1,6896365u);
L693af0:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6896368u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,6896371u);
if(!zf)goto L693b14;
L693af8:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693b14;
L693afc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L693b0f;
L693b00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896384u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6896385u),p=r4-4;ST(u32,4,p,x,6896385u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6896388u),p=r4-4;ST(u32,4,p,x,6896388u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6896396u,6896391u);r4=p;pc=t;goto out;}
L693b0c:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693b0f:steps+=2;
ST(u32,4,(4294967292u+r5),r6,6896399u);
goto L693b58;
L693b14:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6896404u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6896406u),p=r4-4;ST(u32,4,p,x,6896406u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896409u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896411u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6896412u),p=r4-4;ST(u32,4,p,x,6896412u);r4=p;}
r7=1024u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896420u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6896421u),p=r4-4;ST(u32,4,p,x,6896421u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6896424u);r4=p;}
{u32 t=6944441u,p=r4-4;ST(u32,4,p,6896431u,6896426u);r4=p;pc=t;goto out;}
L693b2f:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693b58;
L693b36:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6896440u);
if(!((sf^of)|zf))goto L693b58;
L693b3d:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6896445u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6896447u),p=r4-4;ST(u32,4,p,x,6896447u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6896450u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6896451u),p=r4-4;ST(u32,4,p,x,6896451u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896454u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6896455u),p=r4-4;ST(u32,4,p,x,6896455u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896458u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6896459u),p=r4-4;ST(u32,4,p,x,6896459u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6896462u);r4=p;}
{u32 t=6944441u,p=r4-4;ST(u32,4,p,6896469u,6896464u);r4=p;pc=t;goto out;}
L693b55:steps+=1;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693b58:steps+=6;
r0=LD(u32,4,(4294967292u+r5),6896472u);
{u32 x=LD(u32,4,r4,6896475u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6896476u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6896477u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6896478u);r4+=4;
{pc=LD(u32,4,r4,6896479u);r4+=4;goto out;}
L693b60:steps+=2;
{u32 x=r1,y=(LD(u32,4,(7721152u),6896480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693b6a;
L693b68:steps+=1;
{pc=LD(u32,4,r4,6896488u);r4+=4;goto out;}
L693b6a:steps+=1;
{pc=6957227u;goto out_flags;}
L693b6f:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6896495u);r4=p;}
r5=r4;
r0=LD(u32,4,(20u+r5),6896498u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896502u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693bc4;
L693b7d:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6896509u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693b9d;
L693b82:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6896519u,6896514u);r4=p;pc=t;goto out;}
L693b87:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6896519u);r4=p;}
{u32 x=LD(u32,4,r4,6896521u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,6896522u);
L693b8c:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896526u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896527u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896528u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6896534u,6896529u);r4=p;pc=t;goto out;}
L693b96:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L693bc6;
L693b9d:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6896541u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6896514u;goto out_flags;}goto L693b82;}
L693ba2:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6896546u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L693bb5;
L693ba7:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6896556u,6896551u);r4=p;pc=t;goto out;}
L693bac:steps+=5;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,6896556u);r4=p;}
{u32 x=LD(u32,4,r4,6896558u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r1,6896559u);
r6=r1;
{if(steps>=X->end){pc=6896524u;goto out_flags;}goto L693b8c;}
L693bb5:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896565u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6896566u),p=r4-4;ST(u32,4,p,x,6896566u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6896569u),p=r4-4;ST(u32,4,p,x,6896569u);r4=p;}
{u32 t=6909376u,p=r4-4;ST(u32,4,p,6896577u,6896572u);r4=p;pc=t;goto out;}
L693bc1:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L693bc4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L693bc6:steps+=4;
{u32 x=LD(u32,4,r4,6896582u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6896583u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6896584u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6896585u);r4+=4;goto out;}
L693bca:steps+=1;
{pc=6902612u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
