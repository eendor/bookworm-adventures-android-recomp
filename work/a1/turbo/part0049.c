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
u32 a1_f4da6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5089008u:goto L4da6f0;
case 5089036u:goto L4da70c;
case 5089051u:goto L4da71b;
case 5089057u:goto L4da721;
case 5089065u:goto L4da729;
case 5089080u:goto L4da738;
case 5089086u:goto L4da73e;
case 5089094u:goto L4da746;
case 5089105u:goto L4da751;
case 5089109u:goto L4da755;
case 5089111u:goto L4da757;
case 5089126u:goto L4da766;
case 5089130u:goto L4da76a;
case 5089132u:goto L4da76c;
case 5089143u:goto L4da777;
case 5089155u:goto L4da783;
case 5089163u:goto L4da78b;
case 5089254u:goto L4da7e6;
case 5089457u:goto L4da8b1;
case 5089500u:goto L4da8dc;
case 5089513u:goto L4da8e9;
case 5089535u:goto L4da8ff;
case 5089546u:goto L4da90a;
case 5089566u:goto L4da91e;
case 5089573u:goto L4da925;
case 5089591u:goto L4da937;
case 5089758u:goto L4da9de;
case 5089781u:goto L4da9f5;
case 5089794u:goto L4daa02;
case 5089821u:goto L4daa1d;
case 5089838u:goto L4daa2e;
case 5089857u:goto L4daa41;
case 5089875u:goto L4daa53;
case 5089882u:goto L4daa5a;
case 5089888u:goto L4daa60;
case 5089892u:goto L4daa64;
case 5089934u:goto L4daa8e;
case 5089951u:goto L4daa9f;
case 5089966u:goto L4daaae;
case 5089979u:goto L4daabb;
case 5089981u:goto L4daabd;
case 5089991u:goto L4daac7;
case 5090140u:goto L4dab5c;
case 5090147u:goto L4dab63;
case 5090160u:goto L4dab70;
case 5090182u:goto L4dab86;
case 5090193u:goto L4dab91;
case 5090203u:goto L4dab9b;
case 5090210u:goto L4daba2;
case 5090221u:goto L4dabad;
case 5090408u:goto L4dac68;
case 5090431u:goto L4dac7f;
case 5090444u:goto L4dac8c;
case 5090467u:goto L4daca3;
case 5090482u:goto L4dacb2;
case 5090501u:goto L4dacc5;
case 5090519u:goto L4dacd7;
case 5090526u:goto L4dacde;
case 5090532u:goto L4dace4;
case 5090540u:goto L4dacec;
case 5090576u:goto L4dad10;
case 5090591u:goto L4dad1f;
case 5090606u:goto L4dad2e;
case 5090621u:goto L4dad3d;
case 5090623u:goto L4dad3f;
case 5090633u:goto L4dad49;
case 5090761u:goto L4dadc9;
case 5090768u:goto L4dadd0;
case 5090777u:goto L4dadd9;
case 5090980u:goto L4daea4;
case 5091018u:goto L4daeca;
case 5091031u:goto L4daed7;
case 5091053u:goto L4daeed;
case 5091064u:goto L4daef8;
case 5091084u:goto L4daf0c;
case 5091091u:goto L4daf13;
case 5091109u:goto L4daf25;
case 5091242u:goto L4dafaa;
case 5091265u:goto L4dafc1;
case 5091284u:goto L4dafd4;
case 5091293u:goto L4dafdd;
case 5091314u:goto L4daff2;
case 5091332u:goto L4db004;
case 5091339u:goto L4db00b;
case 5091341u:goto L4db00d;
case 5091353u:goto L4db019;
case 5091395u:goto L4db043;
case 5091412u:goto L4db054;
case 5091427u:goto L4db063;
case 5091440u:goto L4db070;
case 5091442u:goto L4db072;
case 5091452u:goto L4db07c;
case 5091563u:goto L4db0eb;
case 5091570u:goto L4db0f2;
case 5091583u:goto L4db0ff;
case 5091605u:goto L4db115;
case 5091616u:goto L4db120;
case 5091626u:goto L4db12a;
case 5091633u:goto L4db131;
case 5091644u:goto L4db13c;
case 5091801u:goto L4db1d9;
case 5091824u:goto L4db1f0;
case 5091841u:goto L4db201;
case 5091850u:goto L4db20a;
case 5091871u:goto L4db21f;
case 5091889u:goto L4db231;
case 5091896u:goto L4db238;
case 5091898u:goto L4db23a;
case 5091914u:goto L4db24a;
case 5091950u:goto L4db26e;
case 5091965u:goto L4db27d;
case 5091980u:goto L4db28c;
case 5091995u:goto L4db29b;
case 5091997u:goto L4db29d;
case 5092007u:goto L4db2a7;
case 5092118u:goto L4db316;
case 5092122u:goto L4db31a;
case 5092128u:goto L4db320;
case 5092132u:goto L4db324;
case 5092134u:goto L4db326;
case 5092136u:goto L4db328;
case 5092142u:goto L4db32e;
case 5092150u:goto L4db336;
case 5092162u:goto L4db342;
default:goto out_flags;}
L4da6f0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5089008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5089017u);r4=p;}
r3=r1;
{u32 x=LD(u8,1,(117u+r3),5089020u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5089024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5089025u);r4=p;}
ST(u32,4,(16u+r4),r3,5089026u);
if(!zf)goto L4db342;
L4da70c:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089036u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089036u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089039u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089039u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089042u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089042u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089044u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089044u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4da721;
L4da71b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089051u;if(X->exec(X->cpu,30,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089051u;}LOAD_REGS;LOAD_FLAGS;
goto L4da729;
L4da721:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089057u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5089057u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089059u;if(X->exec(X->cpu,30,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089063u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5089063u;}LOAD_REGS;LOAD_FLAGS;
L4da729:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089065u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089065u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089068u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089068u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089071u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089071u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089073u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089073u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4da73e;
L4da738:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089080u;if(X->exec(X->cpu,30,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089080u;}LOAD_REGS;LOAD_FLAGS;
goto L4da746;
L4da73e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089086u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5089086u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089088u;if(X->exec(X->cpu,30,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089088u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089092u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5089092u;}LOAD_REGS;LOAD_FLAGS;
L4da746:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089094u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5089094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089096u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089096u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089098u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089098u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4da755;
L4da751:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089105u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089105u;}LOAD_REGS;LOAD_FLAGS;
goto L4da757;
L4da755:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089109u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089109u;}LOAD_REGS;LOAD_FLAGS;
L4da757:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089111u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5089111u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089113u;if(X->exec(X->cpu,5,67216238182512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089117u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089119u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089119u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4da76a;
L4da766:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089126u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089126u;}LOAD_REGS;LOAD_FLAGS;
goto L4da76c;
L4da76a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089130u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089130u;}LOAD_REGS;LOAD_FLAGS;
L4da76c:steps+=3;
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089134u;if(X->exec(X->cpu,5,67216238182520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089134u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5089143u,5089138u);r4=p;pc=t;goto out;}
L4da777:steps+=4;
r0=LD(u32,4,(0u+r3),5089143u);
r2=LD(u32,4,(188u+r0),5089145u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5089155u,5089153u);r4=p;pc=t;goto out;}
L4da783:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4db342;
L4da78b:steps+=20;
r0=LD(u32,4,(216u+r3),5089163u);
r1=LD(u32,4,(220u+r3),5089169u);
r2=LD(u32,4,(224u+r3),5089175u);
ST(u32,4,(48u+r4),r0,5089181u);
r0=LD(u32,4,(108u+r3),5089185u);
r6=LD(u32,4,(32u+r0),5089188u);
r7=LD(u32,4,(36u+r0),5089191u);
ST(u32,4,(40u+r4),r1,5089194u);
r1=LD(u32,4,(40u+r0),5089198u);
ST(u32,4,(32u+r4),r2,5089201u);
r2=LD(u32,4,(208u+r0),5089205u);
ST(u32,4,(20u+r4),r1,5089211u);
r1=LD(u32,4,(212u+r0),5089215u);
ST(u32,4,(52u+r4),r2,5089221u);
r2=LD(u32,4,(216u+r0),5089225u);
r0=LD(u32,4,(212u+r3),5089231u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,5089240u);
ST(u32,4,(36u+r4),r2,5089244u);
if(!zf)goto L4dadd0;
L4da7e6:steps+=64;
r0=LD(u32,4,(40u+r5),5089254u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5089257u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089257u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r0),5089260u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5089263u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089263u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r3),5089265u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5089268u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089268u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r1,5089271u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5089275u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5089275u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089282u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089282u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(20u+r2),5089285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5089288u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089288u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r0),5089290u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5089292u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089292u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),5089295u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5089300u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5089300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089302u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089302u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089304u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089304u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089306u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089306u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089308u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089308u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089310u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089310u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(92u+r4),r2,5089312u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089321u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089321u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(92u+r4),5089323u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(60u+r4),1u,5089327u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r5),5089345u);
r2=LD(u32,4,(4u+r2),5089348u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),5089351u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(92u+r4),r2,5089358u);
r1=((r0>>0)&65535u);
r0=LD(u32,4,(108u+r3),5089365u);
ST(u32,4,(84u+r4),r1,5089368u);
r1=8u;
{u32 x=r1,y=(LD(u32,4,(24u+r0),5089377u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089385u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089385u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(92u+r4),5089387u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r5),5089401u);
r2=LD(u32,4,(8u+r2),5089404u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),5089407u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(92u+r4),r2,5089414u);
r1=((r0>>0)&65535u);
r0=LD(u32,4,(108u+r3),5089421u);
ST(u32,4,(80u+r4),r1,5089424u);
r1=8u;
{u32 x=r1,y=(LD(u32,4,(28u+r0),5089433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089441u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089441u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(92u+r4),5089443u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4da8b1:steps+=14;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=((r0>>0)&65535u);
r0=LD(u32,4,(144u+r3),5089462u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r1,5089471u);
r1=r0;
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5089479u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089479u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5089484u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089484u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r1,5089486u);
ST(u32,4,(92u+r4),r1,5089490u);
if(!zf)goto L4dab63;
L4da8dc:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089500u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089502u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089502u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4daa53;
L4da8e9:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089513u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089513u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089515u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5089515u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089517u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089517u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089519u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5089519u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089521u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089521u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089523u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5089523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089525u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5089525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089527u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5089527u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089529u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5089529u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089531u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5089531u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089533u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5089533u;}LOAD_REGS;LOAD_FLAGS;
L4da8ff:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089535u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5089535u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089537u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089537u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089539u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089539u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4da91e;
L4da90a:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089546u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5089546u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5089550u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089550u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),4294967295u,5089552u);
ST(u32,4,(92u+r4),r1,5089560u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5089564u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5089564u;}LOAD_REGS;LOAD_FLAGS;
L4da91e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089566u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089566u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5089573u,5089568u);r4=p;pc=t;goto out;}
L4da925:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089573u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089573u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(88u+r4),5089577u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(72u+r4),r0,5089582u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5089591u,5089586u);r4=p;pc=t;goto out;}
L4da937:steps+=49;
r2=LD(u32,4,(16u+r4),5089591u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5089597u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5089597u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(164u+r2),5089599u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5089605u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089605u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+r0+(r3<<1));
r2=LD(u16,2,(84u+r4),5089614u);
ST(u32,4,(56u+r4),r0,5089619u);
r0=LD(u16,2,(0u+r0),5089623u);
r0=((r0>>0)&65535u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(48u+r4),5089631u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(52u+r4),5089639u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u16,2,(0u+r1+(r3<<2)),5089645u);
r2=(r2&4294901760u)|((((u32)(((r1>>0)&65535u)))<<0)&65535u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5089654u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),5089658u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u16,2,(80u+r4),5089671u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(44u+r4),5089678u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5089682u)))<<0)&65535u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(20u+r4),5089691u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=LD(u32,4,(56u+r4),5089700u);
ST(u16,2,(12u+r4),((r2>>0)&65535u),5089704u);
r2=LD(u16,2,(76u+r4),5089709u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5089716u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5089720u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u16,2,(12u+r4),5089727u);
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r3),((r1>>0)&65535u),5089735u);
r1=LD(u32,4,(72u+r4),5089738u);
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,5089745u);
ST(u32,4,(28u+r4),r1,5089749u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5089758u,5089753u);r4=p;pc=t;goto out;}
L4da9de:steps+=7;
ST(u32,4,(24u+r4),r0,5089758u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5089762u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089762u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089764u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089764u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089766u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089766u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089772u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5089772u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089774u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5089774u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5089781u,5089776u);r4=p;pc=t;goto out;}
L4da9f5:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089781u;if(X->exec(X->cpu,66,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089781u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r0,5089783u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5089787u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089787u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5089794u,5089789u);r4=p;pc=t;goto out;}
L4daa02:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089794u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089794u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,5089798u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5089802u;if(X->exec(X->cpu,73,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089802u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089804u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089804u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089808u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089808u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089810u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5089810u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089812u;if(X->exec(X->cpu,57,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089812u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089814u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5089814u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5089821u,5089816u);r4=p;pc=t;goto out;}
L4daa1d:steps+=5;
ST(u32,4,(72u+r4),r0,5089821u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5089825u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089825u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089829u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089829u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089831u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5089831u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5089838u,5089833u);r4=p;pc=t;goto out;}
L4daa2e:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089838u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089838u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089844u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089844u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089846u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089846u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4db32e;
L4daa41:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089857u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089857u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089861u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089865u;if(X->exec(X->cpu,4,67216238182512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089865u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089869u;if(X->exec(X->cpu,4,67216238182520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089869u;}LOAD_REGS;LOAD_FLAGS;
goto L4daa60;
L4daa53:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089875u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089875u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5089535u;goto out_flags;}goto L4da8ff;}
L4daa5a:steps+=2;
r1=LD(u32,4,(68u+r4),5089882u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5089886u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5089886u;}LOAD_REGS;LOAD_FLAGS;
L4daa60:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4daabd;
L4daa64:steps+=12;
r0=LD(u32,4,(92u+r4),5089892u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5089896u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5089896u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(88u+r4),5089898u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5089902u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089902u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(60u+r4),5089904u);
{u32 x=LD(u32,4,(28u+r4),5089908u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5089908u);}
r3=(0u+r3+(r0<<1));
SAVE_REGS;SAVE_FLAGS;*X->eip=5089915u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089915u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r1,5089917u);
ST(u32,4,(56u+r4),r3,5089921u);
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4dab5c;
L4daa8e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089934u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089938u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089940u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089940u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4db31a;
L4daa9f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089951u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5089951u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089953u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089953u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089955u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089955u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4dab5c;
L4daaae:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089966u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089966u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5089968u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089968u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4db328;
L4daabb:steps+=1;
goto L4daac7;
L4daabd:steps+=3;
{u32 x=r1,y=(LD(u32,4,(64u+r4),5089981u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5089985u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5089985u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r1,5089987u);
L4daac7:steps+=45;
r0=LD(u16,2,(0u+r3),5089991u);
r0=((r0>>0)&65535u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(48u+r4),5089999u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u16,2,(84u+r4),5090007u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(52u+r4),5090014u);
r1=LD(u16,2,(0u+r1+(r2<<2)),5090018u);
r2=(r2&4294901760u)|((((u32)(((r1>>0)&65535u)))<<0)&65535u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5090027u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),5090031u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),5090035u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5090035u);}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5090045u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090045u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u16,2,(80u+r4),5090053u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090058u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090058u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(44u+r4),5090062u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5090066u)))<<0)&65535u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(20u+r4),5090075u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=LD(u32,4,(56u+r4),5090084u);
ST(u16,2,(12u+r4),((r2>>0)&65535u),5090088u);
r2=LD(u16,2,(76u+r4),5090093u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5090100u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5090104u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u16,2,(12u+r4),5090111u);
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r3),((r1>>0)&65535u),5090119u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090122u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090122u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r3,5090130u);
if(!pf){if(steps>=X->end){pc=5089882u;goto out_flags;}goto L4daa5a;}
L4dab5c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090140u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090140u;}LOAD_REGS;LOAD_FLAGS;
goto L4db328;
L4dab63:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090147u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090147u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090149u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090149u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4dacd7;
L4dab70:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090160u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090160u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090162u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5090162u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090164u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090164u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090166u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5090166u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090168u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090168u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090170u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5090170u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090172u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5090172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090174u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5090174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090176u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5090176u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090178u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5090178u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090180u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5090180u;}LOAD_REGS;LOAD_FLAGS;
L4dab86:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090182u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5090182u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090184u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090184u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090186u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090186u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4dab9b;
L4dab91:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090193u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090193u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),4294967295u,5090195u);
L4dab9b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090203u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090203u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5090210u,5090205u);r4=p;pc=t;goto out;}
L4daba2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090210u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090210u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r0,5090212u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5090221u,5090216u);r4=p;pc=t;goto out;}
L4dabad:steps+=54;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(144u+r3),5090221u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5090228u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5090228u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090230u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090230u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(164u+r3),5090236u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u16,2,(76u+r4),5090245u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),5090252u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r2,5090256u);
r0=(0u+r1+(r0<<1));
r1=LD(u16,2,(80u+r4),5090263u);
r2=LD(u16,2,(84u+r4),5090268u);
ST(u32,4,(56u+r4),r0,5090273u);
r0=LD(u16,2,(0u+r0),5090277u);
r0=((r0>>0)&65535u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(48u+r4),5090285u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(92u+r4),r1,5090289u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(80u+r4),r2,5090297u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(52u+r4),5090303u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r3<<2)),5090307u)))<<0)&65535u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5090313u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),5090317u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(44u+r4),5090328u);
{u32 x=r3,y=(LD(u32,4,(92u+r4),5090332u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5090336u)))<<0)&65535u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(20u+r4),5090345u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=LD(u32,4,(36u+r4),5090354u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5090358u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r3+(r0<<2)),5090362u)))<<0)&65535u);
r3=LD(u32,4,(56u+r4),5090366u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(12u+r4),5090373u);
ST(u32,4,(24u+r4),r1,5090377u);
{u32 x=((r2>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=LD(u32,4,(88u+r4),5090384u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),5090390u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(72u+r4),r0,5090395u);
ST(u32,4,(56u+r4),r3,5090399u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5090408u,5090403u);r4=p;pc=t;goto out;}
L4dac68:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090408u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090408u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090410u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090410u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r0,5090412u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090416u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090416u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090422u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5090422u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090424u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5090424u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5090431u,5090426u);r4=p;pc=t;goto out;}
L4dac7f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090431u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090431u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r0,5090433u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090437u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090437u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5090444u,5090439u);r4=p;pc=t;goto out;}
L4dac8c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090444u;if(X->exec(X->cpu,46,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090444u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,5090448u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090452u;if(X->exec(X->cpu,35,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090452u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090456u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5090456u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090458u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090458u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090460u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5090460u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5090467u,5090462u);r4=p;pc=t;goto out;}
L4daca3:steps+=4;
ST(u32,4,(84u+r4),r0,5090467u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090471u;if(X->exec(X->cpu,17,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090471u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090475u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090475u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5090482u,5090477u);r4=p;pc=t;goto out;}
L4dacb2:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090482u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090482u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090488u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090488u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090490u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090490u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4db32e;
L4dacc5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090501u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090501u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090505u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090505u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090509u;if(X->exec(X->cpu,4,67216238182512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090509u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090513u;if(X->exec(X->cpu,4,67216238182520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090513u;}LOAD_REGS;LOAD_FLAGS;
goto L4dace4;
L4dacd7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090519u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090519u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5090182u;goto out_flags;}goto L4dab86;}
L4dacde:steps+=2;
r1=LD(u32,4,(68u+r4),5090526u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090530u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5090530u;}LOAD_REGS;LOAD_FLAGS;
L4dace4:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),5090534u);
if(((sf^of)|zf))goto L4dad3f;
L4dacec:steps+=10;
{u32 x=LD(u32,4,(24u+r4),5090540u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5090540u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5090544u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090544u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(88u+r4),5090548u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(0u+r3+(r0<<1));
ST(u32,4,(68u+r4),r1,5090555u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090559u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090559u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r3,5090561u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090565u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090565u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4db320;
L4dad10:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090576u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5090576u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090578u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090578u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090580u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090580u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4db324;
L4dad1f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090591u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5090591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090593u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090595u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090595u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4db326;
L4dad2e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090606u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090606u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090608u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090610u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090610u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4db328;
L4dad3d:steps+=1;
goto L4dad49;
L4dad3f:steps+=3;
{u32 x=r1,y=(LD(u32,4,(64u+r4),5090623u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5090627u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090627u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r1,5090629u);
L4dad49:steps+=39;
r0=LD(u16,2,(0u+r3),5090633u);
r0=((r0>>0)&65535u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(48u+r4),5090641u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(52u+r4),5090649u);
{u32 x=LD(u32,4,(28u+r4),5090653u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5090653u);}
r3=r0;
{u32 x=r2,y=(LD(u32,4,(80u+r4),5090660u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(LD(u32,4,(40u+r4),5090664u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5090668u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090668u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r2<<2)),5090672u)))<<0)&65535u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5090676u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090682u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090682u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(44u+r4),5090691u);
{u32 x=r3,y=(LD(u32,4,(92u+r4),5090695u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5090699u)))<<0)&65535u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(20u+r4),5090708u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=LD(u32,4,(36u+r4),5090717u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5090721u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r3+(r0<<2)),5090725u)))<<0)&65535u);
r3=LD(u32,4,(56u+r4),5090729u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5090739u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090739u;}LOAD_REGS;LOAD_FLAGS;
ST(u16,2,(0u+r3),((r2>>0)&65535u),5090741u);
{u32 x=r3,y=(LD(u32,4,(72u+r4),5090744u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r3,5090751u);
if(!pf){if(steps>=X->end){pc=5090526u;goto out_flags;}goto L4dacde;}
L4dadc9:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090761u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090761u;}LOAD_REGS;LOAD_FLAGS;
goto L4db328;
L4dadd0:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4db336;
L4dadd9:steps+=64;
r0=LD(u32,4,(40u+r5),5090777u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090780u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090780u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r0),5090783u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090786u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090786u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r3),5090788u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090791u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090791u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r1,5090794u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090798u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5090798u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090805u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090805u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(20u+r2),5090808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5090811u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090811u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r0),5090813u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5090815u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090815u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5090818u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5090823u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5090823u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090825u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090825u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090827u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090827u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090829u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090829u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090831u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090831u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090833u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090833u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(92u+r4),r2,5090835u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090844u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090844u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(92u+r4),5090846u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(64u+r4),1u,5090850u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r5),5090868u);
r2=LD(u32,4,(4u+r2),5090871u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5090874u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(92u+r4),r2,5090881u);
r1=8u;
ST(u32,4,(76u+r4),r0,5090890u);
r0=LD(u32,4,(108u+r3),5090894u);
{u32 x=r1,y=(LD(u32,4,(24u+r0),5090897u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090905u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090905u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(92u+r4),5090907u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r5),5090921u);
r2=LD(u32,4,(8u+r2),5090924u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5090927u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(92u+r4),r2,5090934u);
r1=8u;
ST(u32,4,(56u+r4),r0,5090943u);
r0=LD(u32,4,(108u+r3),5090947u);
{u32 x=r1,y=(LD(u32,4,(28u+r0),5090950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090958u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090958u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(92u+r4),5090960u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(60u+r4),r0,5090976u);
L4daea4:steps+=12;
r0=LD(u32,4,(144u+r3),5090980u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5090994u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5090994u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5091002u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091002u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r1,5091004u);
ST(u32,4,(92u+r4),r1,5091008u);
if(!zf)goto L4db0f2;
L4daeca:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091018u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091018u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091020u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091020u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4db004;
L4daed7:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091031u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091031u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091033u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5091033u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091035u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091035u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091037u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5091037u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091039u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091039u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091041u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5091041u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091043u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5091043u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091045u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5091045u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091047u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5091047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091049u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5091049u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091051u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5091051u;}LOAD_REGS;LOAD_FLAGS;
L4daeed:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091053u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5091053u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091055u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091055u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091057u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091057u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4daf0c;
L4daef8:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091064u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5091064u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5091068u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091068u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),4294967295u,5091070u);
ST(u32,4,(92u+r4),r1,5091078u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5091082u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5091082u;}LOAD_REGS;LOAD_FLAGS;
L4daf0c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091084u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5091084u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5091091u,5091086u);r4=p;pc=t;goto out;}
L4daf13:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091091u;if(X->exec(X->cpu,4,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091091u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(88u+r4),5091095u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(72u+r4),r0,5091100u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5091109u,5091104u);r4=p;pc=t;goto out;}
L4daf25:steps+=42;
r1=LD(u32,4,(16u+r4),5091109u);
r2=LD(u32,4,(164u+r1),5091113u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5091119u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5091119u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r4),5091121u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5091125u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091125u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(0u+r2+(r3<<2));
r3=LD(u32,4,(36u+r4),5091136u);
ST(u32,4,(68u+r4),r0,5091140u);
r0=LD(u32,4,(0u+r0),5091144u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(32u+r4),5091148u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(60u+r4),5091154u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(0u+r3+(r2<<2)),5091158u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5091165u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5091169u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(44u+r4),5091177u);
{u32 x=r3,y=(LD(u32,4,(56u+r4),5091181u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u32,4,(0u+r1+(r3<<2)),5091185u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(52u+r4),5091196u);
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(68u+r4),5091202u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5091206u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(0u+r1+(r0<<2)),5091213u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(72u+r4),5091220u);
ST(u32,4,(68u+r4),r3,5091224u);
ST(u32,4,(24u+r4),r1,5091228u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967292u+r3),r2,5091234u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5091242u,5091237u);r4=p;pc=t;goto out;}
L4dafaa:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091242u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091242u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091244u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091244u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r0,5091250u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5091254u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5091254u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091256u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091258u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091258u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5091265u,5091260u);r4=p;pc=t;goto out;}
L4dafc1:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091265u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5091265u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091267u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091267u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r0,5091269u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5091273u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5091273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091275u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091275u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091277u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5091277u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5091284u,5091279u);r4=p;pc=t;goto out;}
L4dafd4:steps+=2;
ST(u32,4,(88u+r4),r0,5091284u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5091293u,5091288u);r4=p;pc=t;goto out;}
L4dafdd:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091293u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091293u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r4),r0,5091297u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5091301u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091301u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091303u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091303u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4db32e;
L4daff2:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091314u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091314u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091318u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091322u;if(X->exec(X->cpu,4,67216238182512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091322u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091326u;if(X->exec(X->cpu,4,67216238182520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091326u;}LOAD_REGS;LOAD_FLAGS;
goto L4db00d;
L4db004:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091332u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091332u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5091053u;goto out_flags;}goto L4daeed;}
L4db00b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091339u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5091339u;}LOAD_REGS;LOAD_FLAGS;
L4db00d:steps+=4;
r0=LD(u32,4,(12u+r4),5091341u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),5091347u);
if(((sf^of)|zf))goto L4db072;
L4db019:steps+=12;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5091353u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5091357u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5091357u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(64u+r4),5091359u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5091363u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091363u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(24u+r4),5091365u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5091365u);}
ST(u32,4,(12u+r4),r0,5091369u);
r0=LD(u32,4,(92u+r4),5091373u);
r3=(0u+r3+(r0<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5091380u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091380u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r3,5091382u);
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5090140u;goto out_flags;}goto L4dab5c;}
L4db043:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091395u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091395u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091399u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091399u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091401u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091401u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4db31a;
L4db054:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091412u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5091412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091414u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091414u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091416u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091416u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5090140u;goto out_flags;}goto L4dab5c;}
L4db063:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091427u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091427u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091429u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091429u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4db328;
L4db070:steps+=1;
goto L4db07c;
L4db072:steps+=3;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5091442u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5091446u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091446u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r0,5091448u);
L4db07c:steps+=37;
r0=LD(u32,4,(0u+r3),5091452u);
r3=LD(u32,4,(36u+r4),5091454u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(32u+r4),5091460u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),5091464u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5091464u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5091471u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091471u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091475u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091475u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(60u+r4),5091477u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(0u+r3+(r2<<2)),5091481u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5091488u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5091492u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(44u+r4),5091500u);
{u32 x=r3,y=(LD(u32,4,(56u+r4),5091504u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u32,4,(0u+r1+(r3<<2)),5091508u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(52u+r4),5091519u);
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(68u+r4),5091525u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5091529u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(0u+r1+(r0<<2)),5091536u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(68u+r4),r3,5091543u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5091549u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091549u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967292u+r3),r2,5091551u);
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5091339u;goto out_flags;}goto L4db00b;}
L4db0eb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091563u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091563u;}LOAD_REGS;LOAD_FLAGS;
goto L4db328;
L4db0f2:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091570u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091570u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091572u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091572u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4db231;
L4db0ff:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091583u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091583u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091585u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5091585u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091587u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091587u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091589u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5091589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091591u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091593u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5091593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091595u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5091595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091597u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5091597u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091599u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5091599u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091601u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5091601u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091603u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5091603u;}LOAD_REGS;LOAD_FLAGS;
L4db115:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091605u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5091605u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091607u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091607u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091609u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091609u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4db12a;
L4db120:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091616u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091616u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),4294967295u,5091618u);
L4db12a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091626u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5091626u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5091633u,5091628u);r4=p;pc=t;goto out;}
L4db131:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091633u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091633u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r0,5091635u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5091644u,5091639u);r4=p;pc=t;goto out;}
L4db13c:steps+=50;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(144u+r3),5091644u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5091651u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5091651u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091653u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091653u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(164u+r3),5091659u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(36u+r4),5091671u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),5091678u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(20u+r4),5091685u);
ST(u32,4,(68u+r4),r0,5091689u);
r0=LD(u32,4,(0u+r0),5091693u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(32u+r4),5091697u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(60u+r4),5091703u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(0u+r3+(r2<<2)),5091707u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5091712u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5091716u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(44u+r4),5091726u);
{u32 x=r3,y=(LD(u32,4,(56u+r4),5091730u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u32,4,(0u+r1+(r3<<2)),5091734u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(52u+r4),5091745u);
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(68u+r4),5091751u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5091755u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r1+(r0<<2)),5091759u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(12u+r4),5091766u);
ST(u32,4,(28u+r4),r1,5091770u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(88u+r4),5091776u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r2,5091784u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(92u+r4),r0,5091788u);
ST(u32,4,(68u+r4),r3,5091792u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5091801u,5091796u);r4=p;pc=t;goto out;}
L4db1d9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091801u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091801u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091803u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091803u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5091809u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5091813u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5091813u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091815u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091815u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091817u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091817u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5091824u,5091819u);r4=p;pc=t;goto out;}
L4db1f0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091824u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5091824u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091826u;if(X->exec(X->cpu,57,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091826u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r0,5091828u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5091832u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5091832u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091834u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091834u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5091841u,5091836u);r4=p;pc=t;goto out;}
L4db201:steps+=2;
ST(u32,4,(88u+r4),r0,5091841u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5091850u,5091845u);r4=p;pc=t;goto out;}
L4db20a:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091850u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091850u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r4),r0,5091854u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5091858u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091858u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091860u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091860u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4db32e;
L4db21f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091871u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091871u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091875u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091875u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091879u;if(X->exec(X->cpu,4,67216238182512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091879u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091883u;if(X->exec(X->cpu,4,67216238182520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091883u;}LOAD_REGS;LOAD_FLAGS;
goto L4db23a;
L4db231:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091889u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091889u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5091605u;goto out_flags;}goto L4db115;}
L4db238:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091896u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5091896u;}LOAD_REGS;LOAD_FLAGS;
L4db23a:steps+=5;
r0=LD(u32,4,(12u+r4),5091898u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),5091904u);
r2=LD(u32,4,(64u+r4),5091908u);
if(((sf^of)|zf))goto L4db29d;
L4db24a:steps+=10;
{u32 x=LD(u32,4,(28u+r4),5091914u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5091914u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5091918u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091918u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5091922u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(0u+r3+(r2<<2));
ST(u32,4,(12u+r4),r0,5091929u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5091933u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091933u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r3,5091935u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5091939u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091939u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4db320;
L4db26e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091950u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5091950u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091952u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091952u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091954u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091954u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4db324;
L4db27d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091965u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5091965u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091967u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091969u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091969u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4db326;
L4db28c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091980u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091980u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091982u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091982u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5091984u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5091984u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4db328;
L4db29b:steps+=1;
goto L4db2a7;
L4db29d:steps+=3;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5091997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5092001u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092001u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r0,5092003u);
L4db2a7:steps+=37;
r0=LD(u32,4,(0u+r3),5092007u);
r3=LD(u32,4,(36u+r4),5092009u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(32u+r4),5092015u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),5092019u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5092019u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5092026u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092026u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092030u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092030u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(60u+r4),5092032u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(0u+r3+(r2<<2)),5092036u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5092043u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5092047u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(44u+r4),5092055u);
{u32 x=r3,y=(LD(u32,4,(56u+r4),5092059u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u32,4,(0u+r1+(r3<<2)),5092063u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(52u+r4),5092074u);
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(68u+r4),5092080u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5092084u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r1+(r0<<2)),5092088u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5092097u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092097u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),r2,5092099u);
{u32 x=r3,y=(LD(u32,4,(92u+r4),5092101u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r3,5092108u);
if(!pf){if(steps>=X->end){pc=5091896u;goto out_flags;}goto L4db238;}
L4db316:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092118u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092118u;}LOAD_REGS;LOAD_FLAGS;
goto L4db328;
L4db31a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092122u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092122u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092124u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092124u;}LOAD_REGS;LOAD_FLAGS;
goto L4db328;
L4db320:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092128u;if(X->exec(X->cpu,5,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092128u;}LOAD_REGS;LOAD_FLAGS;
goto L4db326;
L4db324:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092132u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092132u;}LOAD_REGS;LOAD_FLAGS;
L4db326:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092134u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092134u;}LOAD_REGS;LOAD_FLAGS;
L4db328:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092136u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092136u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092138u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092140u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092140u;}LOAD_REGS;LOAD_FLAGS;
L4db32e:steps+=3;
r3=LD(u32,4,(16u+r4),5092142u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5092146u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092146u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092148u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092148u;}LOAD_REGS;LOAD_FLAGS;
L4db336:steps+=4;
r2=LD(u32,4,(0u+r3),5092150u);
r0=LD(u32,4,(192u+r2),5092152u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5092162u,5092160u);r4=p;pc=t;goto out;}
L4db342:steps+=6;
{u32 x=LD(u32,4,r4,5092162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5092163u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5092164u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5092167u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5092168u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4db350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5092176u:goto L4db350;
case 5092194u:goto L4db362;
case 5092198u:goto L4db366;
case 5092246u:goto L4db396;
case 5092254u:goto L4db39e;
case 5092264u:goto L4db3a8;
case 5092274u:goto L4db3b2;
case 5092284u:goto L4db3bc;
case 5092297u:goto L4db3c9;
case 5092319u:goto L4db3df;
case 5092331u:goto L4db3eb;
case 5092335u:goto L4db3ef;
case 5092337u:goto L4db3f1;
case 5092342u:goto L4db3f6;
case 5092353u:goto L4db401;
case 5092357u:goto L4db405;
case 5092359u:goto L4db407;
case 5092370u:goto L4db412;
case 5092379u:goto L4db41b;
case 5092401u:goto L4db431;
case 5092427u:goto L4db44b;
case 5092435u:goto L4db453;
case 5092451u:goto L4db463;
case 5092462u:goto L4db46e;
case 5092466u:goto L4db472;
case 5092468u:goto L4db474;
case 5092473u:goto L4db479;
case 5092484u:goto L4db484;
case 5092488u:goto L4db488;
case 5092490u:goto L4db48a;
case 5092497u:goto L4db491;
case 5092518u:goto L4db4a6;
case 5092527u:goto L4db4af;
case 5092558u:goto L4db4ce;
case 5092566u:goto L4db4d6;
case 5092583u:goto L4db4e7;
case 5092591u:goto L4db4ef;
case 5092596u:goto L4db4f4;
case 5092606u:goto L4db4fe;
case 5092614u:goto L4db506;
case 5092652u:goto L4db52c;
case 5092657u:goto L4db531;
case 5092665u:goto L4db539;
case 5092710u:goto L4db566;
default:goto out_flags;}
L4db350:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5092176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5092185u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5092186u);r4=p;}
r6=r1;
{u32 t=5080832u,p=r4-4;ST(u32,4,p,5092194u,5092189u);r4=p;pc=t;goto out;}
L4db362:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4db39e;
L4db366:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092198u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092198u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(44u+r5),5092201u);
r1=LD(u32,4,(108u+r6),5092204u);
r1=LD(u32,4,(48u+r1),5092207u);
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5092213u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092213u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092217u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092217u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092220u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092220u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092224u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092224u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092227u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092231u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092231u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092234u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092234u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5092237u);r4=p;}
r0=LD(u32,4,(40u+r5),5092238u);
{u32 t=5066784u,p=r4-4;ST(u32,4,p,5092246u,5092241u);r4=p;pc=t;goto out;}
L4db396:steps+=5;
{u32 x=LD(u32,4,r4,5092246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5092247u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5092250u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5092251u);r4+=44;goto out;}
L4db39e:steps+=2;
{u32 x=LD(u8,1,(121u+r6),5092254u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4db539;
L4db3a8:steps+=2;
{u32 x=LD(u8,1,(82u+r6),5092264u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4db539;
L4db3b2:steps+=2;
{u32 x=LD(u8,1,(81u+r6),5092274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4db539;
L4db3bc:steps+=3;
r2=LD(u32,4,(108u+r6),5092284u);
{u32 x=LD(u8,1,(56u+r2),5092287u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4db539;
L4db3c9:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092297u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092297u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092300u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092302u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092302u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092305u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092307u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092307u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092309u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092309u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5092314u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092314u;}LOAD_REGS;LOAD_FLAGS;
if(pf)goto L4db453;
L4db3df:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092319u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092322u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092322u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092324u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092324u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4db3ef;
L4db3eb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092331u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092331u;}LOAD_REGS;LOAD_FLAGS;
goto L4db3f1;
L4db3ef:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092335u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092335u;}LOAD_REGS;LOAD_FLAGS;
L4db3f1:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5092342u,5092337u);r4=p;pc=t;goto out;}
L4db3f6:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092342u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092342u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092346u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092346u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4db405;
L4db401:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092353u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092353u;}LOAD_REGS;LOAD_FLAGS;
goto L4db407;
L4db405:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092357u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092357u;}LOAD_REGS;LOAD_FLAGS;
L4db407:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092359u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092359u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r7,5092361u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5092370u,5092365u);r4=p;pc=t;goto out;}
L4db412:steps+=2;
ST(u32,4,(52u+r4),r0,5092370u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5092379u,5092374u);r4=p;pc=t;goto out;}
L4db41b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092379u;if(X->exec(X->cpu,28,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092379u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5092386u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092386u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r0,5092392u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5092401u,5092396u);r4=p;pc=t;goto out;}
L4db431:steps+=11;
r1=LD(u32,4,(44u+r5),5092401u);
r2=LD(u32,4,(40u+r5),5092404u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5092407u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5092408u);r4=p;}
ST(u32,4,(68u+r4),r0,5092409u);
r0=LD(u32,4,(0u+r6),5092413u);
r2=LD(u32,4,(8u+r0),5092415u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5092422u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5092427u,5092425u);r4=p;pc=t;goto out;}
L4db44b:steps+=5;
{u32 x=LD(u32,4,r4,5092427u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5092428u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5092431u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5092432u);r4+=44;goto out;}
L4db453:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092435u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092435u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092437u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092440u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092440u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092442u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092444u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092444u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4db4d6;
L4db463:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092451u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5092451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092453u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092453u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092455u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092455u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4db472;
L4db46e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092462u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092462u;}LOAD_REGS;LOAD_FLAGS;
goto L4db474;
L4db472:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092466u;if(X->exec(X->cpu,4,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092466u;}LOAD_REGS;LOAD_FLAGS;
L4db474:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5092473u,5092468u);r4=p;pc=t;goto out;}
L4db479:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092473u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092473u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092477u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092477u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4db488;
L4db484:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092484u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092484u;}LOAD_REGS;LOAD_FLAGS;
goto L4db48a;
L4db488:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092488u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092488u;}LOAD_REGS;LOAD_FLAGS;
L4db48a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092490u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092490u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5092497u,5092492u);r4=p;pc=t;goto out;}
L4db491:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092497u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092497u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5092499u);
ST(u32,4,(52u+r4),r7,5092503u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5092507u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092507u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5092518u,5092513u);r4=p;pc=t;goto out;}
L4db4a6:steps+=2;
ST(u32,4,(56u+r4),r0,5092518u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5092527u,5092522u);r4=p;pc=t;goto out;}
L4db4af:steps+=13;
r1=LD(u32,4,(44u+r5),5092527u);
r2=LD(u32,4,(40u+r5),5092530u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5092535u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5092539u);r4=p;}
ST(u32,4,(68u+r4),r0,5092540u);
r0=LD(u32,4,(0u+r6),5092544u);
r2=LD(u32,4,(8u+r0),5092546u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5092553u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5092558u,5092556u);r4=p;pc=t;goto out;}
L4db4ce:steps+=5;
{u32 x=LD(u32,4,r4,5092558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5092559u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5092562u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5092563u);r4+=44;goto out;}
L4db4d6:steps+=8;
r0=LD(u32,4,(0u+r6),5092566u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5092568u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092568u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(104u+r0),5092570u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5092573u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092573u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092575u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092575u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092579u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092579u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5092583u,5092581u);r4=p;pc=t;goto out;}
L4db4e7:steps+=3;
r0=LD(u32,4,(44u+r5),5092583u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4db4fe;
L4db4ef:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4db52c;
L4db4f4:steps+=3;
r0=LD(u32,4,(0u+r6),5092596u);
r2=LD(u32,4,(168u+r0),5092598u);
goto L4db506;
L4db4fe:steps+=2;
r0=LD(u32,4,(0u+r6),5092606u);
r2=LD(u32,4,(164u+r0),5092608u);
L4db506:steps+=13;
r1=LD(u32,4,(40u+r5),5092614u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5092617u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092617u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5092620u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5092624u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092624u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092630u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092633u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092633u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092637u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092640u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092640u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092644u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092644u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092647u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092647u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5092652u,5092650u);r4=p;pc=t;goto out;}
L4db52c:steps+=1;
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5092657u,5092652u);r4=p;pc=t;goto out;}
L4db531:steps+=5;
{u32 x=LD(u32,4,r4,5092657u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5092658u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5092661u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5092662u);r4+=44;goto out;}
L4db539:steps+=15;
r0=LD(u32,4,(44u+r5),5092665u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5092668u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092668u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(40u+r5),5092671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5092674u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5092675u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5092679u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092679u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092685u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092685u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092688u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092688u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092692u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092692u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092695u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092695u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092699u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092699u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092702u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092702u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5237504u,p=r4-4;ST(u32,4,p,5092710u,5092705u);r4=p;pc=t;goto out;}
L4db566:steps+=5;
{u32 x=LD(u32,4,r4,5092710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5092711u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5092714u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5092715u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4db570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5092720u:goto L4db570;
case 5092745u:goto L4db589;
case 5092757u:goto L4db595;
case 5092765u:goto L4db59d;
case 5092838u:goto L4db5e6;
case 5092852u:goto L4db5f4;
case 5092866u:goto L4db602;
case 5092880u:goto L4db610;
case 5092898u:goto L4db622;
case 5092934u:goto L4db646;
case 5092946u:goto L4db652;
case 5092980u:goto L4db674;
case 5093000u:goto L4db688;
case 5093019u:goto L4db69b;
case 5093096u:goto L4db6e8;
case 5093160u:goto L4db728;
case 5093336u:goto L4db7d8;
case 5093355u:goto L4db7eb;
case 5093375u:goto L4db7ff;
case 5093392u:goto L4db810;
case 5093539u:goto L4db8a3;
case 5093661u:goto L4db91d;
case 5093676u:goto L4db92c;
case 5093681u:goto L4db931;
case 5093857u:goto L4db9e1;
case 5093872u:goto L4db9f0;
case 5093892u:goto L4dba04;
case 5093909u:goto L4dba15;
case 5094061u:goto L4dbaad;
case 5094189u:goto L4dbb2d;
case 5094204u:goto L4dbb3c;
case 5094206u:goto L4dbb3e;
case 5094210u:goto L4dbb42;
case 5094350u:goto L4dbbce;
case 5094413u:goto L4dbc0d;
case 5094596u:goto L4dbcc4;
case 5094608u:goto L4dbcd0;
case 5094628u:goto L4dbce4;
case 5094645u:goto L4dbcf5;
case 5094774u:goto L4dbd76;
case 5094889u:goto L4dbde9;
case 5094893u:goto L4dbded;
case 5094908u:goto L4dbdfc;
case 5094913u:goto L4dbe01;
case 5095095u:goto L4dbeb7;
case 5095104u:goto L4dbec0;
case 5095124u:goto L4dbed4;
case 5095141u:goto L4dbee5;
case 5095268u:goto L4dbf64;
case 5095385u:goto L4dbfd9;
case 5095389u:goto L4dbfdd;
case 5095400u:goto L4dbfe8;
case 5095528u:goto L4dc068;
case 5095537u:goto L4dc071;
case 5095595u:goto L4dc0ab;
case 5095645u:goto L4dc0dd;
case 5095696u:goto L4dc110;
case 5095864u:goto L4dc1b8;
case 5095874u:goto L4dc1c2;
case 5095893u:goto L4dc1d5;
case 5095910u:goto L4dc1e6;
case 5096039u:goto L4dc267;
case 5096140u:goto L4dc2cc;
case 5096151u:goto L4dc2d7;
case 5096156u:goto L4dc2dc;
case 5096323u:goto L4dc383;
case 5096336u:goto L4dc390;
case 5096355u:goto L4dc3a3;
case 5096371u:goto L4dc3b3;
case 5096493u:goto L4dc42d;
case 5096604u:goto L4dc49c;
case 5096608u:goto L4dc4a0;
case 5096619u:goto L4dc4ab;
case 5096721u:goto L4dc511;
case 5096745u:goto L4dc529;
case 5096806u:goto L4dc566;
case 5096953u:goto L4dc5f9;
case 5096964u:goto L4dc604;
case 5096983u:goto L4dc617;
case 5097000u:goto L4dc628;
case 5097115u:goto L4dc69b;
case 5097208u:goto L4dc6f8;
case 5097219u:goto L4dc703;
case 5097224u:goto L4dc708;
case 5097370u:goto L4dc79a;
case 5097374u:goto L4dc79e;
case 5097394u:goto L4dc7b2;
case 5097411u:goto L4dc7c3;
case 5097519u:goto L4dc82f;
case 5097622u:goto L4dc896;
case 5097626u:goto L4dc89a;
case 5097637u:goto L4dc8a5;
case 5097728u:goto L4dc900;
case 5097740u:goto L4dc90c;
case 5097774u:goto L4dc92e;
case 5097850u:goto L4dc97a;
case 5098010u:goto L4dca1a;
case 5098032u:goto L4dca30;
case 5098051u:goto L4dca43;
case 5098068u:goto L4dca54;
case 5098197u:goto L4dcad5;
case 5098298u:goto L4dcb3a;
case 5098309u:goto L4dcb45;
case 5098314u:goto L4dcb4a;
case 5098474u:goto L4dcbea;
case 5098480u:goto L4dcbf0;
case 5098499u:goto L4dcc03;
case 5098519u:goto L4dcc17;
case 5098641u:goto L4dcc91;
case 5098750u:goto L4dccfe;
case 5098761u:goto L4dcd09;
case 5098868u:goto L4dcd74;
case 5098953u:goto L4dcdc9;
case 5099095u:goto L4dce57;
case 5099106u:goto L4dce62;
case 5099125u:goto L4dce75;
case 5099142u:goto L4dce86;
case 5099257u:goto L4dcef9;
case 5099350u:goto L4dcf56;
case 5099361u:goto L4dcf61;
case 5099366u:goto L4dcf66;
case 5099508u:goto L4dcff4;
case 5099512u:goto L4dcff8;
case 5099532u:goto L4dd00c;
case 5099549u:goto L4dd01d;
case 5099657u:goto L4dd089;
case 5099760u:goto L4dd0f0;
case 5099764u:goto L4dd0f4;
case 5099775u:goto L4dd0ff;
case 5099861u:goto L4dd155;
case 5099885u:goto L4dd16d;
case 5099917u:goto L4dd18d;
case 5099995u:goto L4dd1db;
case 5100208u:goto L4dd2b0;
case 5100217u:goto L4dd2b9;
case 5100232u:goto L4dd2c8;
case 5100252u:goto L4dd2dc;
case 5100270u:goto L4dd2ee;
case 5100443u:goto L4dd39b;
case 5100598u:goto L4dd436;
case 5100602u:goto L4dd43a;
case 5100613u:goto L4dd445;
case 5100618u:goto L4dd44a;
case 5100828u:goto L4dd51c;
case 5100841u:goto L4dd529;
case 5100848u:goto L4dd530;
case 5100871u:goto L4dd547;
case 5100887u:goto L4dd557;
case 5101053u:goto L4dd5fd;
case 5101204u:goto L4dd694;
case 5101215u:goto L4dd69f;
case 5101217u:goto L4dd6a1;
case 5101221u:goto L4dd6a5;
case 5101377u:goto L4dd741;
case 5101449u:goto L4dd789;
case 5101660u:goto L4dd85c;
case 5101666u:goto L4dd862;
case 5101681u:goto L4dd871;
case 5101700u:goto L4dd884;
case 5101717u:goto L4dd895;
case 5101874u:goto L4dd932;
case 5102016u:goto L4dd9c0;
case 5102020u:goto L4dd9c4;
case 5102031u:goto L4dd9cf;
case 5102036u:goto L4dd9d4;
case 5102243u:goto L4ddaa3;
case 5102249u:goto L4ddaa9;
case 5102256u:goto L4ddab0;
case 5102279u:goto L4ddac7;
case 5102295u:goto L4ddad7;
case 5102449u:goto L4ddb71;
case 5102587u:goto L4ddbfb;
case 5102598u:goto L4ddc06;
case 5102600u:goto L4ddc08;
case 5102604u:goto L4ddc0c;
case 5102742u:goto L4ddc96;
case 5102750u:goto L4ddc9e;
case 5102764u:goto L4ddcac;
case 5102784u:goto L4ddcc0;
default:goto out_flags;}
L4db570:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5092720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5092729u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5092730u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5092733u);r4=p;}
r0=r6;
ST(u32,4,(44u+r4),r6,5092736u);
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5092745u,5092740u);r4=p;pc=t;goto out;}
L4db589:steps+=4;
r0=LD(u32,4,(0u+r6),5092745u);
r2=LD(u32,4,(188u+r0),5092747u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5092757u,5092755u);r4=p;pc=t;goto out;}
L4db595:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ddcac;
L4db59d:steps+=23;
r1=LD(u32,4,(40u+r5),5092765u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5092768u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092768u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(8u+r1),5092771u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5092774u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092774u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
r7=LD(u32,4,(216u+r0),5092778u);
r6=LD(u32,4,(220u+r0),5092784u);
r0=LD(u32,4,(224u+r0),5092790u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(48u+r4),r0,5092799u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4u+r1),5092808u);
r1=LD(u32,4,(0u+r1),5092811u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5092838u,5092833u);r4=p;pc=t;goto out;}
L4db5e6:steps+=4;
ST(u32,4,(20u+r4),r0,5092838u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5092842u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092842u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092845u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092845u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5092852u,5092847u);r4=p;pc=t;goto out;}
L4db5f4:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092852u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092855u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092855u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r0,5092857u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5092866u,5092861u);r4=p;pc=t;goto out;}
L4db602:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092866u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092866u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092869u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092869u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,5092871u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5092880u,5092875u);r4=p;pc=t;goto out;}
L4db610:steps+=4;
{u32 x=LD(u32,4,(32u+r4),5092880u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,5092884u);
ST(u32,4,(24u+r4),1u,5092888u);
if(((sf^of)|zf))goto L4db646;
L4db622:steps+=10;
r2=LD(u32,4,(68u+r4),5092898u);
r0=LD(u32,4,(20u+r4),5092902u);
r1=LD(u32,4,(32u+r4),5092906u);
ST(u32,4,(20u+r4),r2,5092910u);
r2=LD(u32,4,(64u+r4),5092914u);
ST(u32,4,(68u+r4),r0,5092918u);
ST(u32,4,(32u+r4),r2,5092922u);
ST(u32,4,(64u+r4),r1,5092926u);
r0=r2;
goto L4db652;
L4db646:steps+=5;
r0=LD(u32,4,(32u+r4),5092934u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5092938u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5092938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092940u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5092940u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092942u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5092942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092944u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5092944u;}LOAD_REGS;LOAD_FLAGS;
L4db652:steps+=12;
r1=LD(u32,4,(68u+r4),5092946u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5092950u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5092950u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(20u+r4),5092952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5092956u;if(X->exec(X->cpu,32,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092956u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(64u+r4),5092958u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5092962u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5092962u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5092966u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092966u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,5092970u);
ST(u32,4,(28u+r4),r2,5092974u);
if(!(sf^of))goto L4db688;
L4db674:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5092980u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5092980u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5092984u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5092984u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5092986u);
ST(u32,4,(24u+r4),4294967295u,5092990u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5092998u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5092998u;}LOAD_REGS;LOAD_FLAGS;
L4db688:steps+=4;
r2=LD(u32,4,(44u+r4),5093000u);
r2=LD(u32,4,(212u+r2),5093004u);
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4dc068;
L4db69b:steps+=22;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093019u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093019u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(44u+r4),5093023u);
r2=LD(u32,4,(164u+r6),5093027u);
r7=LD(u32,4,(40u+r5),5093033u);
r6=LD(u32,4,(144u+r6),5093036u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5093042u;if(X->exec(X->cpu,74,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093042u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(12u+r7),5093044u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5093047u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5093047u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5093058u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093058u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093060u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093060u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r2,5093064u);
ST(u32,4,(72u+r4),r6,5093068u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5093072u;if(X->exec(X->cpu,75,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093072u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093074u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5093074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093076u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093076u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093078u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093078u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093080u;if(X->exec(X->cpu,4,70239903328200ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093080u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093086u;if(X->exec(X->cpu,76,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5093086u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093088u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5093088u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4dbbce;
L4db6e8:steps+=16;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5093099u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093099u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5093103u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),5093108u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5093117u);
r6=(0u+r2+(r6<<2));
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5093127u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093131u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093131u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5093135u);
ST(u32,4,(80u+r4),r2,5093139u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(LD(u32,4,(28u+r4),5093146u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5093150u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093150u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of))goto L4db931;
L4db728:steps+=49;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093160u;if(X->exec(X->cpu,63,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093160u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r1=((r1>>0)&255u);
r2=256u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093175u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093175u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5093182u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093182u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5093184u);
r7=LD(u32,4,(0u+r6),5093189u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5093196u);
ST(u32,4,(76u+r4),r7,5093200u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5093207u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093207u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(84u+r4),r2,5093219u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5093226u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093226u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093230u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093230u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5093234u);
ST(u32,4,(56u+r4),r0,5093238u);
r0=r3;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,5093250u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(76u+r4),5093259u);
{u32 x=r3,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5093284u);
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5093296u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=1u;
{u32 x=LD(u32,4,(36u+r4),5093324u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5093324u);}
ST(u32,4,(0u+r6),r7,5093328u);
if(zf)goto L4dbb3e;
L4db7d8:steps+=4;
r1=LD(u32,4,(24u+r4),5093336u);
r2=(0u+(r1<<2));
r1=LD(u32,4,(72u+r4),5093347u);
ST(u32,4,(88u+r4),r2,5093351u);
L4db7eb:steps+=5;
r2=LD(u32,4,(80u+r4),5093355u);
{u32 x=r2,y=(LD(u32,4,(56u+r4),5093359u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r2,5093369u);
if(cf)goto L4db810;
L4db7ff:steps+=4;
{u32 x=r2,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),5093381u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5093381u);}
ST(u32,4,(80u+r4),r2,5093385u);
r6=(0u+r6+(r1<<2));
L4db810:steps+=45;
{u32 x=r6,y=(LD(u32,4,(88u+r4),5093392u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
r7=LD(u32,4,(0u+r6),5093398u);
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(40u+r5),5093408u);
r1=LD(u32,4,(12u+r1),5093411u);
ST(u8,1,(18u+r4),((r2>>0)&255u),5093414u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(52u+r4),5093420u);
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(76u+r4),r7,5093430u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(76u+r4),5093458u);
ST(u32,4,(84u+r4),r2,5093462u);
{u32 x=r3,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5093482u);
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5093494u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(44u+r4),5093504u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(0u+r6),r7,5093521u);
r2=LD(u32,4,(40u+r1),5093523u);
r1=LD(u32,4,(72u+r4),5093526u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),5093533u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4db91d;
L4db8a3:steps+=36;
r7=LD(u32,4,(0u+r6+(r1<<2)),5093539u);
r2=LD(u32,4,(40u+r5),5093542u);
r1=LD(u32,4,(12u+r2),5093545u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5093548u)))<<0)&255u);
r3=LD(u32,4,(52u+r4),5093552u);
r2=(r2&4294967040u)|((((u32)(~(((r2>>0)&255u))))<<0)&255u);
r2=((r2>>0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(76u+r4),r7,5093567u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(76u+r4),5093595u);
{u32 x=r3,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(84u+r4),r2,5093608u);
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5093619u);
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5093631u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(72u+r4),5093641u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(0u+r6+(r1<<2)),r7,5093658u);
L4db91d:steps+=3;
r3=1u;
{u32 x=LD(u32,4,(36u+r4),5093666u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5093666u);}
if(!zf){if(steps>=X->end){pc=5093355u;goto out_flags;}goto L4db7eb;}
L4db92c:steps+=1;
goto L4dbb42;
L4db931:steps+=49;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093681u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093681u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r1=((r1>>0)&255u);
r2=256u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093696u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093696u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5093703u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093703u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5093705u);
r7=LD(u32,4,(0u+r6),5093710u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5093717u);
ST(u32,4,(76u+r4),r7,5093721u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5093728u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093728u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(88u+r4),r2,5093740u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5093747u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093747u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5093751u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5093751u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5093755u);
ST(u32,4,(84u+r4),r0,5093759u);
r0=r3;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,5093771u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(76u+r4),5093780u);
{u32 x=r3,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5093805u);
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5093817u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=1u;
{u32 x=LD(u32,4,(28u+r4),5093845u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5093845u);}
ST(u32,4,(0u+r6),r7,5093849u);
if(zf)goto L4dbb3e;
L4db9e1:steps+=3;
r1=LD(u32,4,(72u+r4),5093857u);
r7=LD(u32,4,(24u+r4),5093861u);
r4=(0u+r4);
L4db9f0:steps+=5;
r2=LD(u32,4,(80u+r4),5093872u);
{u32 x=r2,y=(LD(u32,4,(84u+r4),5093876u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r2,5093886u);
if(cf)goto L4dba15;
L4dba04:steps+=4;
{u32 x=r2,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),5093898u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5093898u);}
ST(u32,4,(80u+r4),r2,5093902u);
r6=(0u+r6+(r7<<2));
L4dba15:steps+=46;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(0u+r6+(r1<<0)),5093913u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r3=LD(u32,4,(52u+r4),5093923u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(40u+r5),5093932u);
r1=LD(u32,4,(12u+r1),5093935u);
ST(u8,1,(18u+r4),((r2>>0)&255u),5093938u);
r2=((r2>>0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(76u+r4),r7,5093951u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=256u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(76u+r4),5093979u);
ST(u32,4,(88u+r4),r2,5093983u);
{u32 x=r3,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5094003u);
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5094015u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(72u+r4),5094025u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=(4294967295u+r1);
{u32 x=LD(u32,4,(20u+r4),5094045u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r7,5094049u);
r7=LD(u32,4,(24u+r4),5094051u);
if(!(sf^of))goto L4dbb2d;
L4dbaad:steps+=38;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5094061u)))<<0)&255u);
r1=LD(u32,4,(40u+r5),5094065u);
r1=LD(u32,4,(12u+r1),5094068u);
r7=LD(u32,4,(0u+r6+(r7<<2)),5094071u);
r2=(r2&4294967040u)|((((u32)(~(((r2>>0)&255u))))<<0)&255u);
r2=((r2>>0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=r7;
ST(u32,4,(76u+r4),r7,5094087u);
r7=LD(u32,4,(52u+r4),5094091u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=256u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(76u+r4),5094119u);
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(88u+r4),r2,5094132u);
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5094143u);
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5094155u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r7=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=LD(u32,4,(72u+r4),5094165u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5094171u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r6+(r7<<2)),r3,5094186u);
L4dbb2d:steps+=3;
r3=1u;
{u32 x=LD(u32,4,(28u+r4),5094194u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5094194u);}
if(!zf){if(steps>=X->end){pc=5093872u;goto out_flags;}goto L4db9f0;}
L4dbb3c:steps+=1;
goto L4dbb42;
L4dbb3e:steps+=1;
r1=LD(u32,4,(72u+r4),5094206u);
L4dbb42:steps+=42;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),5094210u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(68u+r4),5094215u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(60u+r4),5094219u);
r7=(0u+r2+(r1<<2));
r1=LD(u32,4,(80u+r4),5094226u);
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r1=((r2>>0)&255u);
r2=LD(u32,4,(40u+r5),5094241u);
r2=LD(u32,4,(12u+r2),5094244u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(0u+r7),5094252u);
ST(u32,4,(84u+r4),r7,5094254u);
r7=LD(u32,4,(52u+r4),5094258u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=256u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r2;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(88u+r4),r6,5094299u);
r6=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5094317u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(84u+r4),5094328u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r0),r3,5094343u);
goto L4ddc9e;
L4dbbce:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=5094350u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094350u;}LOAD_REGS;LOAD_FLAGS;
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u16,2,(18u+r4),5094359u);
{u32 x=r7,y=(LD(u32,4,(20u+r4),5094364u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5094373u);
r7=(0u+r2+(r7<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5094380u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094380u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5094384u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094384u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5094388u);
ST(u32,4,(76u+r4),r2,5094392u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(LD(u32,4,(28u+r4),5094399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5094403u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094403u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of))goto L4dbe01;
L4dbc0d:steps+=51;
SAVE_REGS;SAVE_FLAGS;*X->eip=5094413u;if(X->exec(X->cpu,63,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094413u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5094415u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5094419u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094419u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5094421u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5094431u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5094439u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094439u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r7),5094443u);
r0=((r0>>0)&255u);
ST(u32,4,(88u+r4),r0,5094448u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5094452u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094452u;}LOAD_REGS;LOAD_FLAGS;
r6=r2;
r1=LD(u32,4,(96u+r4),5094458u);
ST(u32,4,(56u+r4),r1,5094462u);
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5094484u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094484u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,5094494u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(88u+r4),5094498u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r2;
{u32 x=r3,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(84u+r4),r1,5094516u);
{u32 x=r0,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r2,5094525u);
r2=LD(u32,4,(88u+r4),5094529u);
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(80u+r4),5094540u);
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5094552u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=1u;
{u32 x=LD(u32,4,(36u+r4),5094580u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5094580u);}
ST(u32,4,(0u+r7),r6,5094584u);
r6=LD(u32,4,(72u+r4),5094586u);
if(zf)goto L4dbfe8;
L4dbcc4:steps+=4;
r1=LD(u32,4,(24u+r4),5094596u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,5094604u);
L4dbcd0:steps+=5;
r1=LD(u32,4,(76u+r4),5094608u);
{u32 x=r1,y=(LD(u32,4,(56u+r4),5094612u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r1,5094622u);
if(cf)goto L4dbcf5;
L4dbce4:steps+=4;
{u32 x=r1,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(32u+r4),5094634u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5094634u);}
ST(u32,4,(76u+r4),r1,5094638u);
r7=(0u+r7+(r6<<2));
L4dbcf5:steps+=39;
{u32 x=r7,y=(LD(u32,4,(88u+r4),5094645u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(52u+r4),5094649u);
r6=LD(u32,4,(0u+r7),5094653u);
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(80u+r4),r6,5094665u);
ST(u8,1,(18u+r4),((r1>>0)&255u),5094669u);
r1=((r1>>0)&255u);
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=256u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(80u+r4),5094697u);
ST(u32,4,(84u+r4),r2,5094701u);
{u32 x=r3,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(80u+r4),5094721u);
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5094733u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(44u+r4),5094743u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(0u+r7),r6,5094760u);
r2=LD(u32,4,(40u+r1),5094762u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),5094768u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4dbde9;
L4dbd76:steps+=34;
r1=LD(u32,4,(72u+r4),5094774u);
r6=LD(u32,4,(0u+r7+(r1<<2)),5094778u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5094781u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(~(((r1>>0)&255u))))<<0)&255u);
r2=((r1>>0)&255u);
r3=r6;
ST(u32,4,(80u+r4),r6,5094792u);
r6=LD(u32,4,(52u+r4),5094796u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=256u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(80u+r4),5094821u);
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(84u+r4),r1,5094834u);
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(80u+r4),5094845u);
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5094857u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(72u+r4),5094869u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r7+(r6<<2)),r3,5094884u);
goto L4dbded;
L4dbde9:steps+=1;
r6=LD(u32,4,(72u+r4),5094889u);
L4dbded:steps+=3;
r2=1u;
{u32 x=LD(u32,4,(36u+r4),5094898u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5094898u);}
if(!zf){if(steps>=X->end){pc=5094608u;goto out_flags;}goto L4dbcd0;}
L4dbdfc:steps+=1;
goto L4dbfe8;
L4dbe01:steps+=48;
SAVE_REGS;SAVE_FLAGS;*X->eip=5094913u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094913u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=((r1>>0)&255u);
ST(u32,4,(80u+r4),r2,5094923u);
r1=256u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r1,5094934u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5094938u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5094942u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094942u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5094944u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5094954u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5094958u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094958u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5094962u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094962u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5094966u);
ST(u32,4,(56u+r4),r0,5094970u);
r0=LD(u32,4,(0u+r7),5094974u);
ST(u32,4,(88u+r4),r0,5094976u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5094980u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5094980u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,5094992u);
r3=LD(u32,4,(88u+r4),5094996u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5095011u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(88u+r4),5095019u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(80u+r4),5095025u);
{u32 x=r1,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5095038u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(80u+r4),5095045u);
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(88u+r4),5095054u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5095064u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(28u+r4),5095082u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5095082u);}
ST(u32,4,(0u+r7),r3,5095087u);
if(zf)goto L4dbfe8;
L4dbeb7:steps+=2;
r2=LD(u32,4,(24u+r4),5095095u);
goto L4dbec0;
L4dbec0:steps+=5;
r1=LD(u32,4,(76u+r4),5095104u);
{u32 x=r1,y=(LD(u32,4,(56u+r4),5095108u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r1,5095118u);
if(cf)goto L4dbee5;
L4dbed4:steps+=4;
{u32 x=r1,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),5095130u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5095130u);}
ST(u32,4,(76u+r4),r1,5095134u);
r7=(0u+r7+(r2<<2));
L4dbee5:steps+=38;
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(0u+r7+(r6<<0)),5095153u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=((r2>>0)&255u);
ST(u8,1,(18u+r4),((r2>>0)&255u),5095161u);
r3=r1;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r6,5095173u);
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(52u+r4),5095184u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(84u+r4),r2,5095192u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(80u+r4),5095198u);
r2=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5095213u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(72u+r4),5095220u);
{u32 x=r3,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(80u+r4),5095226u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5095239u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=(4294967295u+r6);
{u32 x=LD(u32,4,(20u+r4),5095260u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r3,5095264u);
if(!(sf^of))goto L4dbfd9;
L4dbf64:steps+=33;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5095268u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(~(((r1>>0)&255u))))<<0)&255u);
r6=((r1>>0)&255u);
r1=LD(u32,4,(24u+r4),5095277u);
r1=LD(u32,4,(0u+r7+(r1<<2)),5095281u);
r3=r1;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r6,5095292u);
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(52u+r4),5095303u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(84u+r4),r2,5095311u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(80u+r4),5095317u);
r2=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5095332u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(72u+r4),5095339u);
{u32 x=r3,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(80u+r4),5095345u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5095358u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5095365u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r7+(r2<<2)),r3,5095380u);
goto L4dbfdd;
L4dbfd9:steps+=1;
r2=LD(u32,4,(24u+r4),5095385u);
L4dbfdd:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5095389u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5095389u);}
if(!zf){if(steps>=X->end){pc=5095104u;goto out_flags;}goto L4dbec0;}
L4dbfe8:steps+=37;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(64u+r4),5095400u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(68u+r4),5095405u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(60u+r4),5095409u);
r2=LD(u32,4,(76u+r4),5095413u);
r6=(0u+r1+(r6<<2));
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=((r1>>0)&255u);
r1=LD(u32,4,(0u+r6),5095431u);
ST(u32,4,(84u+r4),r6,5095433u);
r6=r1;
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(88u+r4),r7,5095455u);
r7=r2;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),5095461u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r1;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(88u+r4),5095476u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r2;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(88u+r4),5095495u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(84u+r4),5095506u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(0u+r2),r6,5095521u);
goto L4ddc9e;
L4dc068:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ddc96;
L4dc071:steps+=17;
{u32 x=r6,y=(992u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5095543u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095543u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(44u+r4),5095547u);
r2=LD(u32,4,(164u+r2),5095551u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5095557u;if(X->exec(X->cpu,74,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095557u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r2,5095559u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5095563u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5095563u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095565u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095565u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095567u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095567u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095571u;if(X->exec(X->cpu,75,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095571u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095573u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5095573u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095575u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095577u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095577u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095579u;if(X->exec(X->cpu,4,70239903328200ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095579u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095585u;if(X->exec(X->cpu,76,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5095585u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095587u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5095587u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4dc900;
L4dc0ab:steps+=13;
r2=LD(u32,4,(44u+r4),5095595u);
r2=LD(u32,4,(144u+r2),5095599u);
r6=LD(u32,4,(40u+r5),5095605u);
r7=LD(u32,4,(12u+r6),5095608u);
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),5095618u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),5095628u);
ST(u32,4,(88u+r4),r2,5095632u);
r6=(0u+r0+(r6<<1));
if(zf)goto L4dc529;
L4dc0dd:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095645u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095645u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(18u+r4),5095652u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),5095662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,5095666u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5095670u;if(X->exec(X->cpu,41,67113158967380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095670u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095674u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095674u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5095678u);
ST(u32,4,(56u+r4),r0,5095682u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5095686u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095686u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of))goto L4dc2dc;
L4dc110:steps+=50;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095696u;if(X->exec(X->cpu,63,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095696u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095698u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095702u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095702u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5095704u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5095714u);
r0=LD(u32,4,(56u+r4),5095718u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5095725u;if(X->exec(X->cpu,41,67113158967380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095725u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5095729u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095729u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(96u+r4),5095733u);
ST(u32,4,(80u+r4),r1,5095737u);
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5095746u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5095746u;}LOAD_REGS;LOAD_FLAGS;
r0=((r1>>0)&255u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r0,5095772u);
r7=r0;
r0=LD(u16,2,(0u+r6),5095778u);
r3=((r0>>0)&65535u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(84u+r4),5095802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r4),5095850u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5095850u);}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5095855u);
if(zf)goto L4dc4ab;
L4dc1b8:steps+=3;
r0=LD(u32,4,(24u+r4),5095864u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5095870u);
L4dc1c2:steps+=5;
r0=LD(u32,4,(56u+r4),5095874u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5095878u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5095887u);
if(cf)goto L4dc1e6;
L4dc1d5:steps+=4;
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5095898u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5095898u);}
ST(u32,4,(56u+r4),r0,5095903u);
r6=(0u+r6+(r2<<1));
L4dc1e6:steps+=41;
r2=LD(u32,4,(40u+r5),5095910u);
r7=LD(u32,4,(12u+r2),5095913u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),5095916u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r3>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u16,2,(0u+r6),5095931u);
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=((r0>>0)&65535u);
r0=r2;
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r7,5095953u);
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=256u;
{u32 x=r2,y=(LD(u32,4,(84u+r4),5095968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(44u+r4),5096014u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r6),((r2>>0)&65535u),5096020u);
r2=LD(u32,4,(40u+r0),5096023u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),5096029u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(88u+r4),5096033u);
if(!(sf^of))goto L4dc2cc;
L4dc267:steps+=32;
r7=LD(u32,4,(40u+r5),5096039u);
r7=LD(u32,4,(12u+r7),5096042u);
r0=LD(u16,2,(0u+r6+(r2<<1)),5096045u);
r3=(r3&4294967040u)|((((u32)(~(((r3>>0)&255u))))<<0)&255u);
r3=((r3>>0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=((r0>>0)&65535u);
r0=r3;
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(84u+r4),r7,5096068u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(84u+r4),5096088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r6+(r2<<1)),((r3>>0)&65535u),5096136u);
L4dc2cc:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5096140u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5096140u);}
if(!zf){if(steps>=X->end){pc=5095874u;goto out_flags;}goto L4dc1c2;}
L4dc2d7:steps+=1;
goto L4dc4ab;
L4dc2dc:steps+=50;
SAVE_REGS;SAVE_FLAGS;*X->eip=5096156u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096156u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(56u+r4),5096158u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5096165u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096165u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5096169u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096169u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5096171u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5096181u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5096185u;if(X->exec(X->cpu,41,67113158967380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096185u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5096189u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096189u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5096193u);
ST(u32,4,(80u+r4),r0,5096197u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5096205u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096205u;}LOAD_REGS;LOAD_FLAGS;
r0=((r0>>0)&255u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r0,5096231u);
r7=r0;
r0=LD(u16,2,(0u+r6),5096237u);
r3=((r0>>0)&65535u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(84u+r4),5096261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),5096309u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5096309u);}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5096314u);
if(zf)goto L4dc4ab;
L4dc383:steps+=2;
r7=LD(u32,4,(24u+r4),5096323u);
goto L4dc390;
L4dc390:steps+=5;
r0=LD(u32,4,(56u+r4),5096336u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5096340u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5096349u);
if(cf)goto L4dc3b3;
L4dc3a3:steps+=4;
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5096360u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5096360u);}
ST(u32,4,(56u+r4),r0,5096364u);
r6=(0u+r6+(r7<<1));
L4dc3b3:steps+=40;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(40u+r5),5096375u);
r7=LD(u32,4,(12u+r2),5096378u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r3>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u16,2,(0u+r6),5096392u);
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=((r0>>0)&65535u);
r0=r2;
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r7,5096414u);
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=256u;
{u32 x=r2,y=(LD(u32,4,(84u+r4),5096429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r6),((r2>>0)&65535u),5096477u);
r2=LD(u32,4,(88u+r4),5096480u);
r0=(4294967295u+r2);
{u32 x=LD(u32,4,(20u+r4),5096487u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4dc49c;
L4dc42d:steps+=35;
r0=LD(u32,4,(40u+r5),5096493u);
r7=LD(u32,4,(12u+r0),5096496u);
r3=(r3&4294967040u)|((((u32)(~(((r3>>0)&255u))))<<0)&255u);
r0=((r3>>0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(24u+r4),5096510u);
r0=LD(u16,2,(0u+r6+(r0<<1)),5096514u);
r3=((r0>>0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r3;
ST(u32,4,(84u+r4),r7,5096526u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(84u+r4),5096546u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(24u+r4),5096594u);
ST(u16,2,(0u+r6+(r7<<1)),((r3>>0)&65535u),5096598u);
goto L4dc4a0;
L4dc49c:steps+=1;
r7=LD(u32,4,(24u+r4),5096604u);
L4dc4a0:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5096608u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5096608u);}
if(!zf){if(steps>=X->end){pc=5096336u;goto out_flags;}goto L4dc390;}
L4dc4ab:steps+=31;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5096619u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(68u+r4),5096624u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(60u+r4),5096628u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(56u+r4),5096635u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u32,4,(40u+r5),5096647u);
r0=LD(u32,4,(12u+r0),5096650u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=((r3>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u16,2,(0u+r2),5096662u);
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=r7;
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=((r0>>0)&65535u);
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=256u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4dc511:steps+=9;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r2),((r1>>0)&65535u),5096737u);
goto L4ddc9e;
L4dc529:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=5096745u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096745u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
r0=LD(u16,2,(18u+r4),5096751u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5096761u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5096770u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096770u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),5096780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5096784u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096784u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5096788u);
ST(u32,4,(76u+r4),r0,5096792u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5096796u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096796u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of))goto L4dc708;
L4dc566:steps+=43;
SAVE_REGS;SAVE_FLAGS;*X->eip=5096806u;if(X->exec(X->cpu,63,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096806u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5096808u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096808u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5096812u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096812u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5096814u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5096824u);
r0=LD(u32,4,(76u+r4),5096828u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5096835u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096835u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5096839u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096839u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(96u+r4),5096843u);
ST(u32,4,(84u+r4),r1,5096847u);
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5096856u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5096856u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(0u+r6),5096860u);
r3=((r0>>0)&65535u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
ST(u32,4,(88u+r4),r1,5096876u);
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(88u+r4),5096890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r4),5096939u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5096939u);}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5096944u);
if(zf)goto L4dc8a5;
L4dc5f9:steps+=3;
r1=LD(u32,4,(24u+r4),5096953u);
r0=(0u+r1+(r1<<0));
ST(u32,4,(28u+r4),r0,5096960u);
L4dc604:steps+=5;
r0=LD(u32,4,(76u+r4),5096964u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5096968u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,5096977u);
if(cf)goto L4dc628;
L4dc617:steps+=4;
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5096988u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5096988u);}
ST(u32,4,(76u+r4),r0,5096993u);
r6=(0u+r6+(r2<<1));
L4dc628:steps+=37;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5097000u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r0;
r3=LD(u16,2,(0u+r6),5097006u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r3=((r3>>0)&65535u);
r1=((r0>>0)&255u);
ST(u8,1,(18u+r4),((r0>>0)&255u),5097022u);
r0=r3;
ST(u32,4,(88u+r4),r1,5097028u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(88u+r4),5097048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),5097094u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5097100u);
r1=LD(u32,4,(40u+r0),5097103u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(32u+r4),5097109u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4dc6f8;
L4dc69b:steps+=30;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5097115u)))<<0)&255u);
r3=LD(u16,2,(0u+r6+(r2<<1)),5097119u);
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r1=((r0>>0)&255u);
r0=r1;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=((r3>>0)&65535u);
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5097147u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=256u;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(88u+r4),5097165u);
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r6+(r2<<1)),((r3>>0)&65535u),5097204u);
L4dc6f8:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5097208u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5097208u);}
if(!zf){if(steps>=X->end){pc=5096964u;goto out_flags;}goto L4dc604;}
L4dc703:steps+=1;
goto L4dc8a5;
L4dc708:steps+=43;
SAVE_REGS;SAVE_FLAGS;*X->eip=5097224u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097224u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(76u+r4),5097226u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5097233u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097233u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5097237u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097237u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5097239u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5097249u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5097253u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097253u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5097257u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097257u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5097261u);
ST(u32,4,(84u+r4),r0,5097265u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5097273u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097273u;}LOAD_REGS;LOAD_FLAGS;
r1=((r0>>0)&255u);
r0=LD(u16,2,(0u+r6),5097280u);
r3=((r0>>0)&65535u);
r0=r3;
ST(u32,4,(88u+r4),r1,5097288u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(88u+r4),5097308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),5097356u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5097356u);}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5097361u);
if(zf)goto L4dc8a5;
L4dc79a:steps+=1;
r0=LD(u32,4,(24u+r4),5097370u);
L4dc79e:steps+=5;
r1=LD(u32,4,(76u+r4),5097374u);
{u32 x=r1,y=(LD(u32,4,(84u+r4),5097378u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r1,5097388u);
if(cf)goto L4dc7c3;
L4dc7b2:steps+=4;
{u32 x=r1,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),5097400u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5097400u);}
ST(u32,4,(76u+r4),r1,5097404u);
r6=(0u+r6+(r0<<1));
L4dc7c3:steps+=35;
r0=(0u+r2+(r2<<0));
r3=LD(u16,2,(0u+r6+(r0<<0)),5097414u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r3=((r3>>0)&65535u);
r1=((r0>>0)&255u);
ST(u8,1,(18u+r4),((r0>>0)&255u),5097433u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r1,5097444u);
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(88u+r4),5097459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(4294967295u+r2);
{u32 x=LD(u32,4,(20u+r4),5097510u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5097514u);
if(!(sf^of))goto L4dc896;
L4dc82f:steps+=33;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5097519u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(24u+r4),5097528u);
r3=LD(u16,2,(0u+r6+(r0<<1)),5097532u);
r0=r1;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=((r3>>0)&65535u);
ST(u32,4,(88u+r4),r0,5097555u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=256u;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(88u+r4),5097578u);
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5097610u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r6+(r0<<1)),((r3>>0)&65535u),5097616u);
goto L4dc89a;
L4dc896:steps+=1;
r0=LD(u32,4,(24u+r4),5097622u);
L4dc89a:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5097626u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5097626u);}
if(!zf){if(steps>=X->end){pc=5097374u;goto out_flags;}goto L4dc79e;}
L4dc8a5:steps+=27;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5097637u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(68u+r4),5097642u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(60u+r4),5097646u);
r1=LD(u32,4,(76u+r4),5097650u);
r2=(0u+r0+(r2<<1));
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r6=((r0>>0)&255u);
r0=LD(u16,2,(0u+r2),5097667u);
r1=r6;
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&65535u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=256u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65043487u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4dd155;
L4dc900:steps+=2;
{u32 x=r6,y=(2016u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4dd16d;
L4dc90c:steps+=8;
r2=LD(u32,4,(44u+r4),5097740u);
r0=LD(u32,4,(40u+r5),5097744u);
r2=LD(u32,4,(144u+r2),5097747u);
r7=LD(u32,4,(12u+r0),5097753u);
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r2,5097764u);
if(zf)goto L4dcd74;
L4dc92e:steps+=19;
r0=LD(u32,4,(60u+r4),5097774u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5097778u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097778u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),5097784u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),5097789u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(0u+r0+(r1<<1));
r0=LD(u16,2,(18u+r4),5097799u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5097809u);
r0=LD(u32,4,(28u+r4),5097813u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5097817u;if(X->exec(X->cpu,41,67113158967380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097817u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5097821u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097821u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(96u+r4),5097825u);
ST(u32,4,(76u+r4),r1,5097829u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(36u+r4),5097836u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5097840u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097840u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of))goto L4dcb4a;
L4dc97a:steps+=48;
SAVE_REGS;SAVE_FLAGS;*X->eip=5097850u;if(X->exec(X->cpu,63,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097850u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5097852u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5097856u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097856u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5097858u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5097868u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5097872u;if(X->exec(X->cpu,41,67113158967380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097872u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5097876u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097876u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5097880u);
ST(u32,4,(80u+r4),r0,5097884u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5097892u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5097892u;}LOAD_REGS;LOAD_FLAGS;
r0=((r0>>0)&255u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r0,5097918u);
r7=r0;
r0=LD(u16,2,(0u+r6),5097924u);
r3=((r0>>0)&65535u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(84u+r4),5097948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r4),5097996u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5097996u);}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5098001u);
if(zf)goto L4dcd09;
L4dca1a:steps+=4;
r0=LD(u32,4,(24u+r4),5098010u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5098016u);
goto L4dca30;
L4dca30:steps+=5;
r0=LD(u32,4,(76u+r4),5098032u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5098036u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,5098045u);
if(cf)goto L4dca54;
L4dca43:steps+=4;
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5098056u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5098056u);}
ST(u32,4,(76u+r4),r0,5098061u);
r6=(0u+r6+(r2<<1));
L4dca54:steps+=41;
r2=LD(u32,4,(40u+r5),5098068u);
r7=LD(u32,4,(12u+r2),5098071u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),5098074u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r3>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u16,2,(0u+r6),5098089u);
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=((r0>>0)&65535u);
r0=r2;
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r7,5098111u);
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=256u;
{u32 x=r2,y=(LD(u32,4,(84u+r4),5098126u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(44u+r4),5098172u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r6),((r2>>0)&65535u),5098178u);
r2=LD(u32,4,(40u+r0),5098181u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),5098187u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(88u+r4),5098191u);
if(!(sf^of))goto L4dcb3a;
L4dcad5:steps+=32;
r7=LD(u32,4,(40u+r5),5098197u);
r7=LD(u32,4,(12u+r7),5098200u);
r0=LD(u16,2,(0u+r6+(r2<<1)),5098203u);
r3=(r3&4294967040u)|((((u32)(~(((r3>>0)&255u))))<<0)&255u);
r3=((r3>>0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=((r0>>0)&65535u);
r0=r3;
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(84u+r4),r7,5098226u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(84u+r4),5098246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r6+(r2<<1)),((r3>>0)&65535u),5098294u);
L4dcb3a:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5098298u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5098298u);}
if(!zf){if(steps>=X->end){pc=5098032u;goto out_flags;}goto L4dca30;}
L4dcb45:steps+=1;
goto L4dcd09;
L4dcb4a:steps+=48;
SAVE_REGS;SAVE_FLAGS;*X->eip=5098314u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098314u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5098316u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5098320u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098320u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5098322u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5098332u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5098336u;if(X->exec(X->cpu,41,67113158967380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098336u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5098340u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098340u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5098344u);
ST(u32,4,(80u+r4),r0,5098348u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5098356u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098356u;}LOAD_REGS;LOAD_FLAGS;
r0=((r0>>0)&255u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r0,5098382u);
r7=r0;
r0=LD(u16,2,(0u+r6),5098388u);
r3=((r0>>0)&65535u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(84u+r4),5098412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),5098460u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5098460u);}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5098465u);
if(zf)goto L4dcd09;
L4dcbea:steps+=1;
r3=(0u+r3);
L4dcbf0:steps+=5;
r0=LD(u32,4,(76u+r4),5098480u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5098484u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,5098493u);
if(cf)goto L4dcc17;
L4dcc03:steps+=5;
r7=LD(u32,4,(24u+r4),5098499u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5098508u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5098508u);}
ST(u32,4,(76u+r4),r0,5098512u);
r6=(0u+r6+(r7<<1));
L4dcc17:steps+=40;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(40u+r5),5098523u);
r7=LD(u32,4,(12u+r2),5098526u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r3>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u16,2,(0u+r6),5098540u);
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=((r0>>0)&65535u);
r0=r2;
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r7,5098562u);
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=256u;
{u32 x=r2,y=(LD(u32,4,(84u+r4),5098577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r6),((r2>>0)&65535u),5098625u);
r2=LD(u32,4,(88u+r4),5098628u);
r0=(4294967295u+r2);
{u32 x=LD(u32,4,(20u+r4),5098635u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4dccfe;
L4dcc91:steps+=34;
r0=LD(u32,4,(40u+r5),5098641u);
r7=LD(u32,4,(12u+r0),5098644u);
r3=(r3&4294967040u)|((((u32)(~(((r3>>0)&255u))))<<0)&255u);
r0=((r3>>0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(24u+r4),5098658u);
r0=LD(u16,2,(0u+r6+(r0<<1)),5098662u);
r3=((r0>>0)&65535u);
r0=r3;
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r7,5098679u);
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(84u+r4),5098694u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(24u+r4),5098740u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r6+(r0<<1)),((r3>>0)&65535u),5098746u);
L4dccfe:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5098750u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5098750u);}
if(!zf){if(steps>=X->end){pc=5098480u;goto out_flags;}goto L4dcbf0;}
L4dcd09:steps+=32;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5098761u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(68u+r4),5098766u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(60u+r4),5098770u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(76u+r4),5098777u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u32,4,(40u+r5),5098789u);
r0=LD(u32,4,(12u+r0),5098792u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=((r3>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u16,2,(0u+r2),5098804u);
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=r7;
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=((r0>>0)&65535u);
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=256u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=5096721u;goto out_flags;}goto L4dc511;}
L4dcd74:steps+=22;
r1=LD(u32,4,(60u+r4),5098868u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5098872u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098872u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5098878u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5098883u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r3;
r6=(0u+r1+(r0<<1));
r0=LD(u16,2,(18u+r4),5098892u);
r1=LD(u32,4,(28u+r4),5098897u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5098906u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5098915u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098915u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),5098925u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5098929u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098929u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5098933u);
ST(u32,4,(76u+r4),r0,5098937u);
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5098943u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098943u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of))goto L4dcf66;
L4dcdc9:steps+=42;
SAVE_REGS;SAVE_FLAGS;*X->eip=5098953u;if(X->exec(X->cpu,63,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098953u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5098958u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098958u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5098962u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098962u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5098964u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5098974u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5098978u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098978u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5098982u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098982u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5098986u);
ST(u32,4,(84u+r4),r0,5098990u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5098998u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5098998u;}LOAD_REGS;LOAD_FLAGS;
r1=((r0>>0)&255u);
r0=LD(u16,2,(0u+r6),5099005u);
r3=((r0>>0)&65535u);
r0=r3;
ST(u32,4,(88u+r4),r1,5099013u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(88u+r4),5099033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r4),5099081u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5099081u);}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5099086u);
if(zf)goto L4dd0ff;
L4dce57:steps+=3;
r0=LD(u32,4,(24u+r4),5099095u);
r1=(0u+r0+(r0<<0));
ST(u32,4,(28u+r4),r1,5099102u);
L4dce62:steps+=5;
r0=LD(u32,4,(76u+r4),5099106u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5099110u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,5099119u);
if(cf)goto L4dce86;
L4dce75:steps+=4;
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5099130u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5099130u);}
ST(u32,4,(76u+r4),r0,5099135u);
r6=(0u+r6+(r2<<1));
L4dce86:steps+=37;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5099142u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r0;
r3=LD(u16,2,(0u+r6),5099148u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r3=((r3>>0)&65535u);
r1=((r0>>0)&255u);
ST(u8,1,(18u+r4),((r0>>0)&255u),5099164u);
r0=r3;
ST(u32,4,(88u+r4),r1,5099170u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(88u+r4),5099190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),5099236u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5099242u);
r1=LD(u32,4,(40u+r0),5099245u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(32u+r4),5099251u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4dcf56;
L4dcef9:steps+=30;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5099257u)))<<0)&255u);
r3=LD(u16,2,(0u+r6+(r2<<1)),5099261u);
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r1=((r0>>0)&255u);
r0=r1;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=((r3>>0)&65535u);
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5099289u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=256u;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(88u+r4),5099307u);
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r6+(r2<<1)),((r3>>0)&65535u),5099346u);
L4dcf56:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5099350u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5099350u);}
if(!zf){if(steps>=X->end){pc=5099106u;goto out_flags;}goto L4dce62;}
L4dcf61:steps+=1;
goto L4dd0ff;
L4dcf66:steps+=42;
SAVE_REGS;SAVE_FLAGS;*X->eip=5099366u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5099366u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5099371u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5099371u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5099375u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5099375u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5099377u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5099387u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5099391u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5099391u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5099395u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5099395u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5099399u);
ST(u32,4,(84u+r4),r0,5099403u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5099411u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5099411u;}LOAD_REGS;LOAD_FLAGS;
r1=((r0>>0)&255u);
r0=LD(u16,2,(0u+r6),5099418u);
r3=((r0>>0)&65535u);
r0=r3;
ST(u32,4,(88u+r4),r1,5099426u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(88u+r4),5099446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),5099494u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5099494u);}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5099499u);
if(zf)goto L4dd0ff;
L4dcff4:steps+=1;
r0=LD(u32,4,(24u+r4),5099508u);
L4dcff8:steps+=5;
r1=LD(u32,4,(76u+r4),5099512u);
{u32 x=r1,y=(LD(u32,4,(84u+r4),5099516u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r1,5099526u);
if(cf)goto L4dd01d;
L4dd00c:steps+=4;
{u32 x=r1,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),5099538u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5099538u);}
ST(u32,4,(76u+r4),r1,5099542u);
r6=(0u+r6+(r0<<1));
L4dd01d:steps+=35;
r0=(0u+r2+(r2<<0));
r3=LD(u16,2,(0u+r6+(r0<<0)),5099552u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r3=((r3>>0)&65535u);
r1=((r0>>0)&255u);
ST(u8,1,(18u+r4),((r0>>0)&255u),5099571u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r1,5099582u);
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=256u;
{u32 x=r3,y=(LD(u32,4,(88u+r4),5099597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(4294967295u+r2);
{u32 x=LD(u32,4,(20u+r4),5099648u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5099652u);
if(!(sf^of))goto L4dd0f0;
L4dd089:steps+=33;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5099657u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(24u+r4),5099666u);
r3=LD(u16,2,(0u+r6+(r0<<1)),5099670u);
r0=r1;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=((r3>>0)&65535u);
ST(u32,4,(88u+r4),r0,5099693u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=256u;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(88u+r4),5099716u);
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5099748u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r6+(r0<<1)),((r3>>0)&65535u),5099754u);
goto L4dd0f4;
L4dd0f0:steps+=1;
r0=LD(u32,4,(24u+r4),5099760u);
L4dd0f4:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5099764u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5099764u);}
if(!zf){if(steps>=X->end){pc=5099512u;goto out_flags;}goto L4dcff8;}
L4dd0ff:steps+=26;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5099775u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(68u+r4),5099780u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(60u+r4),5099784u);
r1=LD(u32,4,(76u+r4),5099788u);
r2=(0u+r0+(r2<<1));
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r6=((r0>>0)&255u);
r0=LD(u16,2,(0u+r2),5099805u);
r1=r6;
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&65535u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=256u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(132184095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4dd155:steps+=9;
r6=r1;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),5099877u);
goto L4ddc9e;
L4dd16d:steps+=7;
r2=LD(u32,4,(40u+r5),5099885u);
r2=LD(u32,4,(12u+r2),5099888u);
ST(u32,4,(88u+r4),r2,5099891u);
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(44u+r4),5099901u);
r2=LD(u32,4,(144u+r2),5099905u);
if(zf)goto L4dd741;
L4dd18d:steps+=20;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5099919u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5099919u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r2,5099923u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),5099930u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(60u+r4),5099934u);
r2=(0u+r0+(r2<<1));
r0=LD(u16,2,(18u+r4),5099941u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),5099951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,5099955u);
ST(u32,4,(76u+r4),r2,5099959u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5099963u;if(X->exec(X->cpu,41,67113158967380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5099963u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5099967u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5099967u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5099971u);
r2=LD(u16,2,(0u+r2),5099975u);
ST(u32,4,(72u+r4),r0,5099978u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5099982u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5099982u;}LOAD_REGS;LOAD_FLAGS;
r2=((r2>>0)&65535u);
if((sf^of))goto L4dd44a;
L4dd1db:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5099995u;if(X->exec(X->cpu,63,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5099995u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r2,5099997u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(48u+r4),5100003u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,5100007u);
r2=r3;
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r2,5100015u);
r2=LD(u32,4,(20u+r4),5100019u);
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,5100027u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5100031u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5100031u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5100035u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5100035u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5100037u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5100047u);
r0=LD(u32,4,(72u+r4),5100051u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5100058u;if(X->exec(X->cpu,41,67113158967380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5100058u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5100062u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5100062u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(96u+r4),5100066u);
ST(u32,4,(92u+r4),r1,5100070u);
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5100079u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5100079u;}LOAD_REGS;LOAD_FLAGS;
r0=((r1>>0)&255u);
r1=LD(u32,4,(88u+r4),5100086u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(84u+r4),r1,5100109u);
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),5100120u);
ST(u32,4,(88u+r4),r0,5100124u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),5100128u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5100135u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),5100142u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(48u+r4),5100158u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5100164u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(28u+r4),r2,5100169u);
r2=LD(u32,4,(88u+r4),5100173u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(40u+r4),5100177u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(84u+r4),r0,5100182u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),5100188u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r4),5100199u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5100199u);}
r0=LD(u32,4,(76u+r4),5100204u);
L4dd2b0:steps+=2;
ST(u16,2,(0u+r0),((r2>>0)&65535u),5100208u);
if(zf)goto L4dd6a1;
L4dd2b9:steps+=4;
r2=LD(u32,4,(24u+r4),5100217u);
r3=LD(u32,4,(80u+r4),5100221u);
r1=(0u+r2+(r2<<0));
ST(u32,4,(28u+r4),r1,5100228u);
L4dd2c8:steps+=5;
r1=LD(u32,4,(72u+r4),5100232u);
{u32 x=r1,y=(LD(u32,4,(92u+r4),5100236u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r1,5100246u);
if(cf)goto L4dd2ee;
L4dd2dc:steps+=4;
{u32 x=r1,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(32u+r4),5100258u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5100258u);}
ST(u32,4,(72u+r4),r1,5100263u);
r0=(0u+r0+(r3<<1));
L4dd2ee:steps+=54;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5100270u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(76u+r4),r0,5100279u);
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u16,2,(0u+r0),5100288u);
r0=LD(u32,4,(40u+r5),5100291u);
r0=LD(u32,4,(12u+r0),5100294u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(18u+r4),((r1>>0)&255u),5100300u);
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r2>>0)&65535u);
r3=r2;
ST(u32,4,(20u+r4),r2,5100315u);
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(56u+r4),5100324u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(20u+r4),5100343u);
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(88u+r4),r0,5100349u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),5100353u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(20u+r4),5100363u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(84u+r4),r1,5100375u);
r1=LD(u32,4,(48u+r4),5100379u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5100385u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(88u+r4),5100394u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(40u+r4),5100398u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(84u+r4),r0,5100403u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5100409u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(76u+r4),5100420u);
ST(u16,2,(0u+r0),((r3>>0)&65535u),5100424u);
r2=LD(u32,4,(40u+r2),5100427u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),5100433u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4dd436;
L4dd39b:steps+=48;
r1=LD(u32,4,(80u+r4),5100443u);
r2=LD(u16,2,(0u+r0+(r1<<1)),5100447u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5100451u)))<<0)&255u);
r0=LD(u32,4,(40u+r5),5100455u);
r0=LD(u32,4,(12u+r0),5100458u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(~(((r1>>0)&255u))))<<0)&255u);
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r2>>0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r2,5100478u);
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(56u+r4),5100486u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(20u+r4),5100503u);
ST(u32,4,(88u+r4),r0,5100507u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),5100511u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r4),5100523u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(80u+r4),5100539u);
ST(u32,4,(84u+r4),r1,5100543u);
r1=LD(u32,4,(48u+r4),5100547u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5100553u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(24u+r4),r2,5100558u);
r2=LD(u32,4,(88u+r4),5100562u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(40u+r4),5100566u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(84u+r4),r0,5100571u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),5100577u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(76u+r4),5100588u);
ST(u16,2,(0u+r0+(r3<<1)),((r2>>0)&65535u),5100592u);
goto L4dd43a;
L4dd436:steps+=1;
r3=LD(u32,4,(80u+r4),5100598u);
L4dd43a:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5100602u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5100602u);}
if(!zf){if(steps>=X->end){pc=5100232u;goto out_flags;}goto L4dd2c8;}
L4dd445:steps+=1;
goto L4dd6a5;
L4dd44a:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5100618u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5100618u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(72u+r4),5100620u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(36u+r4),r2,5100627u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(48u+r4),5100633u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,5100637u);
r2=r3;
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r2,5100645u);
r2=LD(u32,4,(36u+r4),5100649u);
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,5100657u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5100661u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5100661u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5100665u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5100665u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5100667u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5100677u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5100681u;if(X->exec(X->cpu,41,67113158967388ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5100681u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5100685u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5100685u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5100689u);
ST(u32,4,(32u+r4),r0,5100693u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5100701u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5100701u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(88u+r4),5100705u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(88u+r4),r1,5100731u);
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(36u+r4),5100742u);
ST(u32,4,(92u+r4),r0,5100746u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),5100750u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(88u+r4),5100757u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(36u+r4),5100764u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(48u+r4),5100780u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5100786u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(84u+r4),r2,5100791u);
r2=LD(u32,4,(92u+r4),5100795u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(40u+r4),5100799u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(88u+r4),r0,5100804u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),5100810u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),5100821u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5100821u);}
r0=r2;
L4dd51c:steps+=3;
r2=LD(u32,4,(76u+r4),5100828u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),5100832u);
if(zf)goto L4dd6a1;
L4dd529:steps+=2;
r3=LD(u32,4,(80u+r4),5100841u);
r1=(0u+r1);
L4dd530:steps+=6;
r0=LD(u32,4,(72u+r4),5100848u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5100852u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5100856u);
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,5100865u);
if(cf)goto L4dd557;
L4dd547:steps+=4;
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5100876u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5100876u);}
ST(u32,4,(72u+r4),r0,5100880u);
r2=(0u+r2+(r1<<1));
L4dd557:steps+=53;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u32,4,(40u+r5),5100895u);
r0=LD(u32,4,(12u+r0),5100898u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(18u+r4),((r1>>0)&255u),5100905u);
r1=((r1>>0)&255u);
ST(u32,4,(76u+r4),r2,5100912u);
r2=LD(u16,2,(0u+r2),5100916u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r2>>0)&65535u);
r3=r2;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(88u+r4),r1,5100945u);
r1=LD(u32,4,(56u+r4),5100949u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(36u+r4),r2,5100956u);
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5100962u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(52u+r4),5100969u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(48u+r4),5100978u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5100994u);
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5101000u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(92u+r4),r2,5101005u);
r2=LD(u32,4,(40u+r4),5101009u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(92u+r4),5101016u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5101022u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r2),((r3>>0)&65535u),5101033u);
r3=LD(u32,4,(80u+r4),5101036u);
r0=(4294967295u+r3);
{u32 x=LD(u32,4,(20u+r4),5101043u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4dd694;
L4dd5fd:steps+=48;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5101053u)))<<0)&255u);
r0=LD(u32,4,(40u+r5),5101057u);
r0=LD(u32,4,(12u+r0),5101060u);
r3=LD(u32,4,(24u+r4),5101063u);
r2=LD(u16,2,(0u+r2+(r3<<1)),5101067u);
r1=(r1&4294967040u)|((((u32)(~(((r1>>0)&255u))))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r2>>0)&65535u);
r3=r2;
ST(u32,4,(36u+r4),r2,5101087u);
r2=LD(u32,4,(56u+r4),5101091u);
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5101115u);
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(88u+r4),r1,5101124u);
r1=LD(u32,4,(52u+r4),5101128u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(48u+r4),5101137u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5101153u);
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5101159u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(92u+r4),r2,5101164u);
r2=LD(u32,4,(40u+r4),5101168u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(92u+r4),5101175u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5101181u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(24u+r4),5101192u);
ST(u16,2,(0u+r2+(r0<<1)),((r3>>0)&65535u),5101196u);
r3=LD(u32,4,(80u+r4),5101200u);
L4dd694:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5101204u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5101204u);}
if(!zf){if(steps>=X->end){pc=5100848u;goto out_flags;}goto L4dd530;}
L4dd69f:steps+=1;
goto L4dd6a5;
L4dd6a1:steps+=1;
r3=LD(u32,4,(80u+r4),5101217u);
L4dd6a5:steps+=49;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(64u+r4),5101221u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(68u+r4),5101226u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),5101230u);
r0=LD(u32,4,(72u+r4),5101234u);
r3=(0u+r2+(r3<<1));
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r2>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r0=((r2>>0)&255u);
r2=LD(u32,4,(40u+r5),5101252u);
r2=LD(u32,4,(12u+r2),5101255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(76u+r4),r3,5101264u);
r3=LD(u16,2,(0u+r3),5101268u);
r3=((r3>>0)&65535u);
ST(u32,4,(88u+r4),r3,5101274u);
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(84u+r4),r2,5101293u);
r2=LD(u32,4,(56u+r4),5101297u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(52u+r4),5101306u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(88u+r4),5101318u);
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(84u+r4),5101324u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(88u+r4),5101331u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(40u+r4),5101340u);
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5101349u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(76u+r4),5101354u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r0),((r3>>0)&65535u),5101369u);
goto L4ddc9e;
L4dd741:steps+=18;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5101379u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5101379u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r2,5101383u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),5101390u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(60u+r4),5101394u);
r2=(0u+r0+(r2<<1));
r0=LD(u16,2,(18u+r4),5101401u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),5101411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5101415u);
ST(u32,4,(72u+r4),r2,5101419u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5101423u;if(X->exec(X->cpu,41,67113158967388ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5101423u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5101427u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5101427u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r4),5101431u);
ST(u32,4,(76u+r4),r0,5101435u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5101439u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5101439u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of))goto L4dd9d4;
L4dd789:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5101449u;if(X->exec(X->cpu,63,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5101449u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5101451u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5101451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5101455u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5101455u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5101457u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5101467u);
r0=LD(u32,4,(76u+r4),5101471u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5101478u;if(X->exec(X->cpu,41,67113158967388ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5101478u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5101482u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5101482u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(96u+r4),5101486u);
ST(u32,4,(96u+r4),r1,5101490u);
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5101499u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5101499u;}LOAD_REGS;LOAD_FLAGS;
r1=((r1>>0)&255u);
ST(u32,4,(88u+r4),r1,5101506u);
r0=256u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u16,2,(0u+r2),5101517u);
r2=((r1>>0)&65535u);
r1=r3;
{u32 x=r1,y=(LD(u32,4,(48u+r4),5101525u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r2,5101529u);
ST(u32,4,(40u+r4),r1,5101533u);
r1=r3;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,5101541u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(88u+r4),5101545u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(20u+r4),5101557u);
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r1,5101568u);
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(92u+r4),r2,5101577u);
r2=LD(u32,4,(88u+r4),5101581u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),5101590u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(84u+r4),r0,5101597u);
r0=LD(u32,4,(92u+r4),5101601u);
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(40u+r4),5101609u);
ST(u32,4,(88u+r4),r0,5101613u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(48u+r4),5101620u);
r2=LD(u32,4,(88u+r4),5101624u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5101630u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(92u+r4),r1,5101635u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r4),5101648u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5101648u);}
r1=LD(u32,4,(72u+r4),5101653u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5101657u);
L4dd85c:steps+=1;
if(zf)goto L4ddc08;
L4dd862:steps+=4;
r2=LD(u32,4,(24u+r4),5101666u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(80u+r4),5101673u);
ST(u32,4,(28u+r4),r0,5101677u);
L4dd871:steps+=5;
r0=LD(u32,4,(76u+r4),5101681u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5101685u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,5101694u);
if(cf)goto L4dd895;
L4dd884:steps+=4;
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5101705u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5101705u);}
ST(u32,4,(76u+r4),r0,5101710u);
r1=(0u+r1+(r2<<1));
L4dd895:steps+=50;
{u32 x=r1,y=(LD(u32,4,(28u+r4),5101717u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u16,2,(0u+r1),5101730u);
r2=((r2>>0)&65535u);
r3=r2;
ST(u32,4,(20u+r4),r2,5101738u);
r2=LD(u32,4,(56u+r4),5101742u);
ST(u32,4,(72u+r4),r1,5101746u);
r1=((r0>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u8,1,(18u+r4),((r0>>0)&255u),5101756u);
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=256u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(20u+r4),5101774u);
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(84u+r4),r0,5101783u);
r0=LD(u32,4,(52u+r4),5101787u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(48u+r4),5101796u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(20u+r4),5101812u);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5101818u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(92u+r4),r2,5101823u);
r2=LD(u32,4,(40u+r4),5101827u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(92u+r4),5101834u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(44u+r4),5101840u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(72u+r4),5101851u);
ST(u16,2,(0u+r1),((r3>>0)&65535u),5101855u);
r2=LD(u32,4,(40u+r2),5101858u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),5101864u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4dd9c0;
L4dd932:steps+=45;
r0=LD(u32,4,(80u+r4),5101874u);
r1=LD(u16,2,(0u+r1+(r0<<1)),5101878u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5101882u)))<<0)&255u);
r1=((r1>>0)&65535u);
r3=r1;
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r2=((r0>>0)&255u);
ST(u32,4,(88u+r4),r2,5101896u);
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r1,5101902u);
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),5101913u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5101920u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(88u+r4),5101932u);
ST(u32,4,(84u+r4),r0,5101936u);
r0=LD(u32,4,(52u+r4),5101940u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5101949u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),5101965u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5101971u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(92u+r4),r1,5101976u);
r1=LD(u32,4,(40u+r4),5101980u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r1;
r1=LD(u32,4,(92u+r4),5101989u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(80u+r4),5101995u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(72u+r4),5102006u);
ST(u16,2,(0u+r1+(r2<<1)),((r3>>0)&65535u),5102010u);
goto L4dd9c4;
L4dd9c0:steps+=1;
r2=LD(u32,4,(80u+r4),5102016u);
L4dd9c4:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5102020u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5102020u);}
if(!zf){if(steps>=X->end){pc=5101681u;goto out_flags;}goto L4dd871;}
L4dd9cf:steps+=1;
goto L4ddc0c;
L4dd9d4:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102036u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102036u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102038u;if(X->exec(X->cpu,40,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102038u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102042u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102042u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(18u+r4),5102044u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,5102054u);
r0=LD(u32,4,(76u+r4),5102058u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5102065u;if(X->exec(X->cpu,41,67113158967392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102065u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102069u;if(X->exec(X->cpu,42,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102069u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(96u+r4),5102073u);
ST(u32,4,(84u+r4),r1,5102077u);
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5102086u;if(X->exec(X->cpu,41,67113158967314ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102086u;}LOAD_REGS;LOAD_FLAGS;
r1=((r1>>0)&255u);
ST(u32,4,(88u+r4),r1,5102093u);
r0=256u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u16,2,(0u+r2),5102104u);
r1=((r1>>0)&65535u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(48u+r4),5102112u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r1,5102116u);
ST(u32,4,(40u+r4),r2,5102120u);
r2=r3;
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r2,5102128u);
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,5102141u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(88u+r4),5102145u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(40u+r4),5102162u);
ST(u32,4,(92u+r4),r0,5102166u);
r0=LD(u32,4,(52u+r4),5102170u);
ST(u32,4,(96u+r4),r2,5102174u);
r2=LD(u32,4,(88u+r4),5102178u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(96u+r4),5102190u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5102201u);
r2=r0;
r0=LD(u32,4,(48u+r4),5102207u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(92u+r4),5102213u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(96u+r4),r1,5102218u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),5102231u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5102231u);}
r1=LD(u32,4,(72u+r4),5102236u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5102240u);
L4ddaa3:steps+=1;
if(zf)goto L4ddc08;
L4ddaa9:steps+=2;
r2=LD(u32,4,(80u+r4),5102249u);
r1=(0u+r1);
L4ddab0:steps+=6;
r0=LD(u32,4,(76u+r4),5102256u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5102260u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(24u+r4),5102264u);
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,5102273u);
if(cf)goto L4ddad7;
L4ddac7:steps+=4;
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5102284u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5102284u);}
ST(u32,4,(76u+r4),r0,5102288u);
r1=(0u+r1+(r3<<1));
L4ddad7:steps+=50;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u16,2,(0u+r1),5102308u);
r2=((r2>>0)&65535u);
r3=r2;
ST(u32,4,(36u+r4),r2,5102316u);
r2=LD(u32,4,(56u+r4),5102320u);
ST(u32,4,(72u+r4),r1,5102324u);
r1=((r0>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u8,1,(18u+r4),((r0>>0)&255u),5102334u);
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=256u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5102352u);
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(88u+r4),r0,5102361u);
r0=LD(u32,4,(52u+r4),5102365u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(48u+r4),5102374u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5102390u);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5102396u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(96u+r4),r2,5102401u);
r2=LD(u32,4,(40u+r4),5102405u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(96u+r4),5102412u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(80u+r4),5102418u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(72u+r4),5102429u);
ST(u16,2,(0u+r1),((r3>>0)&65535u),5102433u);
r3=(4294967295u+r2);
{u32 x=LD(u32,4,(20u+r4),5102439u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ddbfb;
L4ddb71:steps+=44;
r3=LD(u32,4,(24u+r4),5102449u);
r1=LD(u16,2,(0u+r1+(r3<<1)),5102453u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5102457u)))<<0)&255u);
r1=((r1>>0)&65535u);
r3=r1;
ST(u32,4,(36u+r4),r1,5102466u);
r1=LD(u32,4,(56u+r4),5102470u);
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r2=((r0>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),5102496u);
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(88u+r4),r0,5102505u);
r0=LD(u32,4,(52u+r4),5102509u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5102518u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),5102534u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(88u+r4),5102540u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(96u+r4),r1,5102545u);
r1=LD(u32,4,(40u+r4),5102549u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r1;
r1=LD(u32,4,(96u+r4),5102558u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5102564u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(72u+r4),5102575u);
ST(u16,2,(0u+r1+(r2<<1)),((r3>>0)&65535u),5102579u);
r2=LD(u32,4,(80u+r4),5102583u);
L4ddbfb:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5102587u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5102587u);}
if(!zf){if(steps>=X->end){pc=5102256u;goto out_flags;}goto L4ddab0;}
L4ddc06:steps+=1;
goto L4ddc0c;
L4ddc08:steps+=1;
r2=LD(u32,4,(80u+r4),5102600u);
L4ddc0c:steps+=44;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5102604u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(68u+r4),5102609u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(60u+r4),5102613u);
r3=(0u+r1+(r2<<1));
r2=LD(u32,4,(76u+r4),5102620u);
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(72u+r4),r3,5102627u);
r3=LD(u16,2,(0u+r3),5102631u);
r3=((r3>>0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=((r1>>0)&255u);
ST(u32,4,(88u+r4),r3,5102645u);
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=256u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(84u+r4),r1,5102661u);
r1=LD(u32,4,(56u+r4),5102665u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(52u+r4),5102674u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(88u+r4),5102686u);
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(84u+r4),5102692u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(88u+r4),5102699u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(40u+r4),5102708u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5102717u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(72u+r4),5102722u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r2),((r3>>0)&65535u),5102737u);
goto L4ddc9e;
L4ddc96:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102742u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102742u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102744u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102744u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102746u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102746u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102748u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102748u;}LOAD_REGS;LOAD_FLAGS;
L4ddc9e:steps+=4;
r1=LD(u32,4,(44u+r4),5102750u);
r0=LD(u32,4,(0u+r1),5102754u);
r2=LD(u32,4,(192u+r0),5102756u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5102764u,5102762u);r4=p;pc=t;goto out;}
L4ddcac:steps+=6;
{u32 x=LD(u32,4,r4,5102764u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5102765u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5102766u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5102769u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5102770u);r4+=40;goto out;}
L4ddcc0:steps+=1;
{pc=LD(u32,4,r4,5102784u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ddcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5102800u:goto L4ddcd0;
case 5102818u:goto L4ddce2;
case 5102822u:goto L4ddce6;
case 5102870u:goto L4ddd16;
case 5102878u:goto L4ddd1e;
case 5102888u:goto L4ddd28;
case 5102898u:goto L4ddd32;
case 5102908u:goto L4ddd3c;
case 5102921u:goto L4ddd49;
case 5102943u:goto L4ddd5f;
case 5102955u:goto L4ddd6b;
case 5102959u:goto L4ddd6f;
case 5102961u:goto L4ddd71;
case 5102966u:goto L4ddd76;
case 5102977u:goto L4ddd81;
case 5102981u:goto L4ddd85;
case 5102983u:goto L4ddd87;
case 5102994u:goto L4ddd92;
case 5103003u:goto L4ddd9b;
case 5103025u:goto L4dddb1;
case 5103051u:goto L4dddcb;
case 5103059u:goto L4dddd3;
case 5103075u:goto L4ddde3;
case 5103086u:goto L4dddee;
case 5103090u:goto L4dddf2;
case 5103092u:goto L4dddf4;
case 5103097u:goto L4dddf9;
case 5103108u:goto L4dde04;
case 5103112u:goto L4dde08;
case 5103114u:goto L4dde0a;
case 5103121u:goto L4dde11;
case 5103142u:goto L4dde26;
case 5103151u:goto L4dde2f;
case 5103182u:goto L4dde4e;
case 5103190u:goto L4dde56;
case 5103207u:goto L4dde67;
case 5103215u:goto L4dde6f;
case 5103220u:goto L4dde74;
case 5103230u:goto L4dde7e;
case 5103238u:goto L4dde86;
case 5103276u:goto L4ddeac;
case 5103281u:goto L4ddeb1;
case 5103289u:goto L4ddeb9;
case 5103334u:goto L4ddee6;
default:goto out_flags;}
L4ddcd0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5102800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5102809u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5102810u);r4=p;}
r6=r1;
{u32 t=5080832u,p=r4-4;ST(u32,4,p,5102818u,5102813u);r4=p;pc=t;goto out;}
L4ddce2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ddd1e;
L4ddce6:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102822u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102822u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(44u+r5),5102825u);
r1=LD(u32,4,(108u+r6),5102828u);
r1=LD(u32,4,(48u+r1),5102831u);
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5102837u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102841u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102841u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102844u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102844u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102848u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102848u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102851u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102851u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102855u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102858u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102858u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5102861u);r4=p;}
r0=LD(u32,4,(40u+r5),5102862u);
{u32 t=5066784u,p=r4-4;ST(u32,4,p,5102870u,5102865u);r4=p;pc=t;goto out;}
L4ddd16:steps+=5;
{u32 x=LD(u32,4,r4,5102870u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5102871u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5102874u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5102875u);r4+=44;goto out;}
L4ddd1e:steps+=2;
{u32 x=LD(u8,1,(121u+r6),5102878u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ddeb9;
L4ddd28:steps+=2;
{u32 x=LD(u8,1,(82u+r6),5102888u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ddeb9;
L4ddd32:steps+=2;
{u32 x=LD(u8,1,(81u+r6),5102898u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ddeb9;
L4ddd3c:steps+=3;
r2=LD(u32,4,(108u+r6),5102908u);
{u32 x=LD(u8,1,(56u+r2),5102911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ddeb9;
L4ddd49:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102921u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102921u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102924u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102924u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102926u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102926u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102929u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102929u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102931u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102933u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102933u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5102938u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102938u;}LOAD_REGS;LOAD_FLAGS;
if(pf)goto L4dddd3;
L4ddd5f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102943u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102943u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102946u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102946u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102948u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102948u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4ddd6f;
L4ddd6b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102955u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102955u;}LOAD_REGS;LOAD_FLAGS;
goto L4ddd71;
L4ddd6f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102959u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102959u;}LOAD_REGS;LOAD_FLAGS;
L4ddd71:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5102966u,5102961u);r4=p;pc=t;goto out;}
L4ddd76:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102966u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102966u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102970u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102970u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ddd85;
L4ddd81:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102977u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102977u;}LOAD_REGS;LOAD_FLAGS;
goto L4ddd87;
L4ddd85:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102981u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102981u;}LOAD_REGS;LOAD_FLAGS;
L4ddd87:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5102983u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5102983u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r7,5102985u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5102994u,5102989u);r4=p;pc=t;goto out;}
L4ddd92:steps+=2;
ST(u32,4,(52u+r4),r0,5102994u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5103003u,5102998u);r4=p;pc=t;goto out;}
L4ddd9b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103003u;if(X->exec(X->cpu,28,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103003u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5103010u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103010u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r0,5103016u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5103025u,5103020u);r4=p;pc=t;goto out;}
L4dddb1:steps+=11;
r1=LD(u32,4,(44u+r5),5103025u);
r2=LD(u32,4,(40u+r5),5103028u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5103031u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5103032u);r4=p;}
ST(u32,4,(68u+r4),r0,5103033u);
r0=LD(u32,4,(0u+r6),5103037u);
r2=LD(u32,4,(8u+r0),5103039u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5103046u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5103051u,5103049u);r4=p;pc=t;goto out;}
L4dddcb:steps+=5;
{u32 x=LD(u32,4,r4,5103051u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5103052u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5103055u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5103056u);r4+=44;goto out;}
L4dddd3:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103059u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103061u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103061u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103064u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103064u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103066u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103066u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103068u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103068u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4dde56;
L4ddde3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103075u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5103075u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103077u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103077u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103079u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103079u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4dddf2;
L4dddee:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103086u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103086u;}LOAD_REGS;LOAD_FLAGS;
goto L4dddf4;
L4dddf2:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103090u;if(X->exec(X->cpu,4,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103090u;}LOAD_REGS;LOAD_FLAGS;
L4dddf4:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5103097u,5103092u);r4=p;pc=t;goto out;}
L4dddf9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103097u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103097u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103101u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103101u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4dde08;
L4dde04:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103108u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103108u;}LOAD_REGS;LOAD_FLAGS;
goto L4dde0a;
L4dde08:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103112u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103112u;}LOAD_REGS;LOAD_FLAGS;
L4dde0a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103114u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103114u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5103121u,5103116u);r4=p;pc=t;goto out;}
L4dde11:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103121u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103121u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5103123u);
ST(u32,4,(52u+r4),r7,5103127u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5103131u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103131u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5103142u,5103137u);r4=p;pc=t;goto out;}
L4dde26:steps+=2;
ST(u32,4,(56u+r4),r0,5103142u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5103151u,5103146u);r4=p;pc=t;goto out;}
L4dde2f:steps+=13;
r1=LD(u32,4,(44u+r5),5103151u);
r2=LD(u32,4,(40u+r5),5103154u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5103159u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5103163u);r4=p;}
ST(u32,4,(68u+r4),r0,5103164u);
r0=LD(u32,4,(0u+r6),5103168u);
r2=LD(u32,4,(8u+r0),5103170u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5103177u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5103182u,5103180u);r4=p;pc=t;goto out;}
L4dde4e:steps+=5;
{u32 x=LD(u32,4,r4,5103182u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5103183u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5103186u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5103187u);r4+=44;goto out;}
L4dde56:steps+=8;
r0=LD(u32,4,(0u+r6),5103190u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5103192u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103192u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(104u+r0),5103194u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5103197u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103197u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103199u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103199u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103203u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103203u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5103207u,5103205u);r4=p;pc=t;goto out;}
L4dde67:steps+=3;
r0=LD(u32,4,(44u+r5),5103207u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4dde7e;
L4dde6f:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4ddeac;
L4dde74:steps+=3;
r0=LD(u32,4,(0u+r6),5103220u);
r2=LD(u32,4,(176u+r0),5103222u);
goto L4dde86;
L4dde7e:steps+=2;
r0=LD(u32,4,(0u+r6),5103230u);
r2=LD(u32,4,(172u+r0),5103232u);
L4dde86:steps+=13;
r1=LD(u32,4,(40u+r5),5103238u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5103241u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103241u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5103244u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5103248u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103248u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103254u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103254u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103257u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103261u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103264u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103264u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103268u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103268u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103271u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103271u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5103276u,5103274u);r4=p;pc=t;goto out;}
L4ddeac:steps+=1;
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5103281u,5103276u);r4=p;pc=t;goto out;}
L4ddeb1:steps+=5;
{u32 x=LD(u32,4,r4,5103281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5103282u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5103285u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5103286u);r4+=44;goto out;}
L4ddeb9:steps+=15;
r0=LD(u32,4,(44u+r5),5103289u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5103292u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103292u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(40u+r5),5103295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5103298u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5103299u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5103303u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103303u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103309u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103312u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103312u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103316u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103319u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103323u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103323u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103326u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103326u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5237504u,p=r4-4;ST(u32,4,p,5103334u,5103329u);r4=p;pc=t;goto out;}
L4ddee6:steps+=5;
{u32 x=LD(u32,4,r4,5103334u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5103335u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5103338u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5103339u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ddef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5103344u:goto L4ddef0;
case 5103350u:goto L4ddef6;
case 5103355u:goto L4ddefb;
default:goto out_flags;}
L4ddef0:steps+=2;
{u32 x=LD(u32,4,(112u+r1),5103344u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ddefb;
L4ddef6:steps+=1;
{pc=5242032u;goto out_flags;}
L4ddefb:steps+=1;
{pc=LD(u32,4,r4,5103355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ddf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5103360u:goto L4ddf00;
case 5103372u:goto L4ddf0c;
case 5103405u:goto L4ddf2d;
default:goto out_flags;}
L4ddf00:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5103360u);r4=p;}
r6=r1;
r0=LD(u32,4,(56u+r6),5103363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5103366u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5103372u,5103367u);r4=p;pc=t;goto out;}
L4ddf0c:steps+=10;
r1=LD(u32,4,(12u+r4),5103372u);
r2=LD(u32,4,(16u+r4),5103376u);
r0=LD(u32,4,(0u+r6),5103380u);
ST(u32,4,(36u+r6),r1,5103382u);
ST(u32,4,(40u+r6),r2,5103385u);
r2=LD(u32,4,(100u+r0),5103388u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
ST(u32,4,(56u+r6),0u,5103396u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5103405u,5103403u);r4=p;pc=t;goto out;}
L4ddf2d:steps+=2;
{u32 x=LD(u32,4,r4,5103405u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5103406u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ddf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5103424u:goto L4ddf40;
case 5103432u:goto L4ddf48;
case 5103439u:goto L4ddf4f;
case 5103447u:goto L4ddf57;
default:goto out_flags;}
L4ddf40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5103424u);r4=p;}
r6=r1;
{u32 t=5233888u,p=r4-4;ST(u32,4,p,5103432u,5103427u);r4=p;pc=t;goto out;}
L4ddf48:steps+=3;
r0=LD(u32,4,(112u+r6),5103432u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ddf57;
L4ddf4f:steps+=4;
r1=LD(u32,4,(0u+r0),5103439u);
r2=LD(u32,4,(8u+r1),5103441u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5103444u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5103447u,5103445u);r4=p;pc=t;goto out;}
L4ddf57:steps+=3;
ST(u32,4,(112u+r6),0u,5103447u);
{u32 x=LD(u32,4,r4,5103454u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5103455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ddf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5103456u:goto L4ddf60;
case 5103476u:goto L4ddf74;
case 5103481u:goto L4ddf79;
case 5103493u:goto L4ddf85;
case 5103498u:goto L4ddf8a;
case 5103508u:goto L4ddf94;
case 5103518u:goto L4ddf9e;
case 5103522u:goto L4ddfa2;
case 5103554u:goto L4ddfc2;
case 5103589u:goto L4ddfe5;
case 5103619u:goto L4de003;
case 5103628u:goto L4de00c;
case 5103742u:goto L4de07e;
case 5103748u:goto L4de084;
case 5103786u:goto L4de0aa;
case 5103791u:goto L4de0af;
case 5103800u:goto L4de0b8;
case 5103830u:goto L4de0d6;
case 5103840u:goto L4de0e0;
case 5103853u:goto L4de0ed;
case 5103856u:goto L4de0f0;
case 5103969u:goto L4de161;
case 5103975u:goto L4de167;
case 5104017u:goto L4de191;
case 5104029u:goto L4de19d;
default:goto out_flags;}
L4ddf60:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5103459u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5103460u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5103461u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(56u+r6),5103466u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5103469u);r4=p;}
if(!zf)goto L4de19d;
L4ddf74:steps+=2;
{u32 x=LD(u32,4,(112u+r6),5103476u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ddf85;
L4ddf79:steps+=6;
{u32 x=LD(u32,4,r4,5103481u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5103482u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5103483u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5103484u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=5244672u;goto out_flags;}
L4ddf85:steps+=2;
{u32 x=LD(u8,1,(117u+r6),5103493u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ddf94;
L4ddf8a:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5103500u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5103501u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5103502u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5103503u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5103507u);r4+=4;goto out;}
L4ddf94:steps+=3;
r0=LD(u32,4,(0u+r6),5103508u);
r2=LD(u32,4,(188u+r0),5103510u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5103518u,5103516u);r4=p;pc=t;goto out;}
L4ddf9e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5103498u;goto out_flags;}goto L4ddf8a;}
L4ddfa2:steps+=11;
r0=LD(u32,4,(40u+r6),5103522u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r6),5103525u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5103539u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5103539u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5103548u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5103554u,5103549u);r4=p;pc=t;goto out;}
L4ddfc2:steps+=8;
r1=LD(u32,4,(40u+r6),5103554u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r6),5103557u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(56u+r6),r0,5103561u);
ST(u32,4,(0u+r0+(r1<<2)),1273952990u,5103564u);
r0=LD(u32,4,(212u+r6),5103571u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4de0af;
L4ddfe5:steps+=7;
{u32 x=LD(u32,4,(40u+r6),5103589u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(164u+r6),5103592u);
r2=LD(u32,4,(56u+r6),5103598u);
ST(u32,4,(28u+r4),r7,5103601u);
ST(u32,4,(20u+r4),r2,5103605u);
ST(u32,4,(32u+r4),r3,5103609u);
if(((sf^of)|zf))goto L4de191;
L4de003:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5103619u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5103622u);
if(((sf^of)|zf))goto L4de084;
L4de00c:steps+=36;
r0=LD(u16,2,(0u+r7),5103628u);
r2=LD(u32,4,(108u+r6),5103631u);
r1=LD(u32,4,(32u+r2),5103634u);
r3=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r0;
r1=8u;
{u32 x=r1,y=(LD(u32,4,(20u+r2),5103648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(36u+r2),5103656u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=8u;
{u32 x=r1,y=(LD(u32,4,(24u+r2),5103666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(40u+r2),5103677u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=8u;
{u32 x=r1,y=(LD(u32,4,(28u+r2),5103687u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r4),5103713u);
ST(u32,4,(0u+r0),r3,5103717u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5103722u);
r0=LD(u32,4,(24u+r4),5103726u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5103733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5103736u);
if((sf^of)){if(steps>=X->end){pc=5103628u;goto out_flags;}goto L4de00c;}
L4de07e:steps+=2;
r7=LD(u32,4,(28u+r4),5103742u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4de084:steps+=11;
r0=LD(u32,4,(144u+r6),5103748u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r7+(r0<<1));
r0=LD(u32,4,(32u+r4),5103762u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r6),5103769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,5103772u);
ST(u32,4,(32u+r4),r0,5103776u);
if((sf^of)){if(steps>=X->end){pc=5103619u;goto out_flags;}goto L4de003;}
L4de0aa:steps+=1;
goto L4de191;
L4de0af:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4de191;
L4de0b8:steps+=7;
{u32 x=LD(u32,4,(40u+r6),5103800u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(164u+r6),5103803u);
r0=LD(u32,4,(56u+r6),5103809u);
ST(u32,4,(24u+r4),r7,5103812u);
ST(u32,4,(32u+r4),r0,5103816u);
ST(u32,4,(20u+r4),r3,5103820u);
if(((sf^of)|zf))goto L4de191;
L4de0d6:steps+=1;
goto L4de0e0;
L4de0e0:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5103840u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,5103843u);
if(((sf^of)|zf))goto L4de167;
L4de0ed:steps+=1;
r1=(0u+r1);
L4de0f0:steps+=36;
r2=LD(u32,4,(108u+r6),5103856u);
r0=LD(u32,4,(0u+r7),5103859u);
r1=LD(u32,4,(32u+r2),5103861u);
r3=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r0;
r1=8u;
{u32 x=r1,y=(LD(u32,4,(20u+r2),5103875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(36u+r2),5103883u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=8u;
{u32 x=r1,y=(LD(u32,4,(24u+r2),5103893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(40u+r2),5103904u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=8u;
{u32 x=r1,y=(LD(u32,4,(28u+r2),5103914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(32u+r4),5103940u);
ST(u32,4,(0u+r0),r3,5103944u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5103949u);
r0=LD(u32,4,(28u+r4),5103953u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5103960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5103963u);
if((sf^of)){if(steps>=X->end){pc=5103856u;goto out_flags;}goto L4de0f0;}
L4de161:steps+=2;
r7=LD(u32,4,(24u+r4),5103969u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4de167:steps+=12;
r0=LD(u32,4,(144u+r6),5103975u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r7+(r0<<2));
r0=LD(u32,4,(20u+r4),5103993u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r6),5104000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5104003u);
ST(u32,4,(20u+r4),r0,5104007u);
if((sf^of)){if(steps>=X->end){pc=5103840u;goto out_flags;}goto L4de0e0;}
L4de191:steps+=4;
r2=LD(u32,4,(0u+r6),5104017u);
r0=LD(u32,4,(192u+r2),5104019u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5104029u,5104027u);r4=p;pc=t;goto out;}
L4de19d:steps+=7;
r0=LD(u32,4,(56u+r6),5104029u);
{u32 x=LD(u32,4,r4,5104032u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5104033u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5104034u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5104035u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5104039u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4de1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5104048u:goto L4de1b0;
case 5104068u:goto L4de1c4;
case 5104075u:goto L4de1cb;
case 5104088u:goto L4de1d8;
case 5104096u:goto L4de1e0;
case 5104132u:goto L4de204;
case 5104149u:goto L4de215;
case 5104245u:goto L4de275;
case 5104248u:goto L4de278;
case 5104256u:goto L4de280;
case 5104272u:goto L4de290;
case 5104302u:goto L4de2ae;
case 5104307u:goto L4de2b3;
case 5104473u:goto L4de359;
case 5104480u:goto L4de360;
case 5104506u:goto L4de37a;
case 5104512u:goto L4de380;
case 5104602u:goto L4de3da;
case 5104606u:goto L4de3de;
case 5104652u:goto L4de40c;
case 5104657u:goto L4de411;
case 5104666u:goto L4de41a;
case 5104683u:goto L4de42b;
case 5104771u:goto L4de483;
case 5104774u:goto L4de486;
case 5104782u:goto L4de48e;
case 5104784u:goto L4de490;
case 5104799u:goto L4de49f;
case 5104833u:goto L4de4c1;
case 5104838u:goto L4de4c6;
case 5105000u:goto L4de568;
case 5105008u:goto L4de570;
case 5105034u:goto L4de58a;
case 5105040u:goto L4de590;
case 5105119u:goto L4de5df;
case 5105123u:goto L4de5e3;
case 5105173u:goto L4de615;
case 5105186u:goto L4de622;
case 5105189u:goto L4de625;
default:goto out_flags;}
L4de1b0:steps+=6;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5104051u);r4=p;}
r5=r1;
{u32 x=LD(u8,1,(117u+r5),5104054u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,5104058u);
if(!zf)goto L4de625;
L4de1c4:steps+=2;
r0=r5;
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5104075u,5104070u);r4=p;pc=t;goto out;}
L4de1cb:steps+=4;
r0=LD(u32,4,(0u+r5),5104075u);
r2=LD(u32,4,(188u+r0),5104078u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5104088u,5104086u);r4=p;pc=t;goto out;}
L4de1d8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4de625;
L4de1e0:steps+=9;
r0=LD(u32,4,(212u+r5),5104096u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(216u+r5),5104105u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5104111u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5104112u);r4=p;}
r6=LD(u32,4,(220u+r5),5104113u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5104119u);r4=p;}
r7=LD(u32,4,(224u+r5),5104120u);
if(!zf)goto L4de411;
L4de204:steps+=3;
r2=LD(u32,4,(48u+r4),5104132u);
{u32 x=LD(u32,4,(12u+r2),5104136u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4de2b3;
L4de215:steps+=30;
r0=LD(u32,4,(8u+r2),5104149u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(4u+r2),5104163u);
r2=LD(u32,4,(0u+r2),5104166u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(44u+r4),5104192u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=((r0>>0)&65535u);
r0=LD(u32,4,(4u+r1),5104201u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(144u+r5),5104204u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r5),5104214u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5104222u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r1),5104224u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r2+(r0<<1));
ST(u32,4,(44u+r4),0u,5104231u);
if(((sf^of)|zf))goto L4de615;
L4de275:steps+=1;
r6=LD(u32,4,(8u+r1),5104245u);
L4de278:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(((sf^of)|zf))goto L4de290;
L4de280:steps+=6;
ST(u16,2,(0u+r0),((r7>>0)&65535u),5104256u);
r6=LD(u32,4,(8u+r1),5104259u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5104256u;goto out_flags;}goto L4de280;}
L4de290:steps+=10;
r0=LD(u32,4,(144u+r5),5104272u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(0u+r3+(r0<<1));
r0=LD(u32,4,(44u+r4),5104286u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r1),5104293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5104296u);
if((sf^of)){if(steps>=X->end){pc=5104248u;goto out_flags;}goto L4de278;}
L4de2ae:steps+=1;
goto L4de615;
L4de2b3:steps+=48;
r0=LD(u32,4,(12u+r2),5104307u);
r3=LD(u32,4,(8u+r2),5104310u);
r2=LD(u32,4,(4u+r2),5104313u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(48u+r4),5104364u);
r2=LD(u32,4,(0u+r2),5104368u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=((r3>>0)&65535u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(44u+r4),5104405u);
r0=LD(u32,4,(4u+r0),5104409u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(144u+r5),5104412u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5104419u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5104426u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r2),5104432u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r5),5104434u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(44u+r4),5104443u);
{u32 x=LD(u32,4,(12u+r2),5104447u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,5104451u);
ST(u32,4,(16u+r4),r0,5104455u);
ST(u32,4,(24u+r4),0u,5104459u);
if(((sf^of)|zf))goto L4de615;
L4de359:steps+=1;
r4=(0u+r4);
L4de360:steps+=6;
r0=LD(u32,4,(44u+r4),5104480u);
{u32 x=LD(u32,4,(8u+r0),5104484u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r4),5104488u);
ST(u32,4,(20u+r4),r2,5104492u);
ST(u32,4,(48u+r4),0u,5104496u);
if(((sf^of)|zf))goto L4de3de;
L4de37a:steps+=1;
r3=(0u+r3);
L4de380:steps+=32;
r0=LD(u16,2,(0u+r2),5104512u);
r0=((r0>>0)&65535u);
r5=r0;
r2=r0;
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(48u+r4),5104529u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5104529u);}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(36u+r4),5104537u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(32u+r4),5104560u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=LD(u32,4,(20u+r4),5104573u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),5104579u);
r0=LD(u32,4,(44u+r4),5104582u);
r0=LD(u32,4,(8u+r0),5104586u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(48u+r4),5104592u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,5104596u);
if((sf^of)){if(steps>=X->end){pc=5104512u;goto out_flags;}goto L4de380;}
L4de3da:steps+=1;
r5=LD(u32,4,(28u+r4),5104602u);
L4de3de:steps+=13;
r0=LD(u32,4,(144u+r5),5104606u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5104615u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(44u+r4),5104624u);
ST(u32,4,(16u+r4),r0,5104628u);
r0=LD(u32,4,(24u+r4),5104632u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),5104639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5104642u);
if((sf^of)){if(steps>=X->end){pc=5104480u;goto out_flags;}goto L4de360;}
L4de40c:steps+=1;
goto L4de615;
L4de411:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4de615;
L4de41a:steps+=3;
r0=LD(u32,4,(48u+r4),5104666u);
{u32 x=LD(u32,4,(12u+r0),5104670u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4de4c6;
L4de42b:steps+=27;
r3=LD(u32,4,(8u+r0),5104683u);
r2=LD(u32,4,(4u+r0),5104686u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(0u+r0),5104692u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5104708u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4u+r1),5104723u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(144u+r5),5104726u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r5),5104739u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5104748u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r1),5104750u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r2+(r0<<2));
ST(u32,4,(44u+r4),0u,5104757u);
if(((sf^of)|zf))goto L4de615;
L4de483:steps+=1;
r6=LD(u32,4,(8u+r1),5104771u);
L4de486:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(((sf^of)|zf))goto L4de49f;
L4de48e:steps+=1;
r7=r7;
L4de490:steps+=6;
ST(u32,4,(0u+r0),r3,5104784u);
r6=LD(u32,4,(8u+r1),5104786u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5104784u;goto out_flags;}goto L4de490;}
L4de49f:steps+=11;
r0=LD(u32,4,(144u+r5),5104799u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r7+(r0<<2));
r0=LD(u32,4,(44u+r4),5104817u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r1),5104824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5104827u);
if((sf^of)){if(steps>=X->end){pc=5104774u;goto out_flags;}goto L4de486;}
L4de4c1:steps+=1;
goto L4de615;
L4de4c6:steps+=49;
r2=LD(u32,4,(12u+r0),5104838u);
r0=LD(u32,4,(8u+r0),5104841u);
r3=LD(u32,4,(48u+r4),5104844u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(4u+r3),5104851u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(48u+r4),5104893u);
r3=LD(u32,4,(0u+r3),5104897u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5104921u);
r0=LD(u32,4,(44u+r4),5104925u);
r0=LD(u32,4,(4u+r0),5104929u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(144u+r5),5104932u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5104952u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r2),5104959u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r5),5104961u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(44u+r4),5104970u);
{u32 x=LD(u32,4,(12u+r2),5104974u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,5104978u);
ST(u32,4,(16u+r4),r0,5104982u);
ST(u32,4,(20u+r4),0u,5104986u);
if(((sf^of)|zf))goto L4de615;
L4de568:steps+=1;
goto L4de570;
L4de570:steps+=6;
r0=LD(u32,4,(44u+r4),5105008u);
{u32 x=LD(u32,4,(8u+r0),5105012u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r4),5105016u);
ST(u32,4,(24u+r4),r2,5105020u);
ST(u32,4,(48u+r4),0u,5105024u);
if(((sf^of)|zf))goto L4de5e3;
L4de58a:steps+=1;
r3=(0u+r3);
L4de590:steps+=28;
r0=LD(u32,4,(0u+r2),5105040u);
r5=r0;
r2=r0;
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(48u+r4),5105048u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5105048u);}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(32u+r4),5105061u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r4),5105078u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=LD(u32,4,(24u+r4),5105091u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),r0,5105097u);
r0=LD(u32,4,(44u+r4),5105099u);
r0=LD(u32,4,(8u+r0),5105103u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(48u+r4),5105109u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,5105113u);
if((sf^of)){if(steps>=X->end){pc=5105040u;goto out_flags;}goto L4de590;}
L4de5df:steps+=1;
r5=LD(u32,4,(28u+r4),5105119u);
L4de5e3:steps+=14;
r0=LD(u32,4,(144u+r5),5105123u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5105135u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(44u+r4),5105145u);
ST(u32,4,(16u+r4),r0,5105149u);
r0=LD(u32,4,(20u+r4),5105153u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),5105160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5105163u);
if((sf^of)){if(steps>=X->end){pc=5105008u;goto out_flags;}goto L4de570;}
L4de615:steps+=4;
r0=LD(u32,4,(0u+r5),5105173u);
r2=LD(u32,4,(192u+r0),5105176u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5105186u,5105184u);r4=p;pc=t;goto out;}
L4de622:steps+=3;
{u32 x=LD(u32,4,r4,5105186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5105187u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5105188u);r4+=4;r3=x;}
L4de625:steps+=3;
{u32 x=LD(u32,4,r4,5105189u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5105193u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4de630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5105200u:goto L4de630;
case 5105220u:goto L4de644;
case 5105227u:goto L4de64b;
case 5105240u:goto L4de658;
case 5105248u:goto L4de660;
case 5105338u:goto L4de6ba;
case 5105557u:goto L4de795;
case 5105567u:goto L4de79f;
case 5105570u:goto L4de7a2;
case 5105594u:goto L4de7ba;
case 5105600u:goto L4de7c0;
case 5105740u:goto L4de84c;
case 5105744u:goto L4de850;
case 5105790u:goto L4de87e;
case 5105795u:goto L4de883;
case 5105804u:goto L4de88c;
case 5106028u:goto L4de96c;
case 5106032u:goto L4de970;
case 5106052u:goto L4de984;
case 5106166u:goto L4de9f6;
case 5106170u:goto L4de9fa;
case 5106220u:goto L4dea2c;
case 5106233u:goto L4dea39;
case 5106236u:goto L4dea3c;
default:goto out_flags;}
L4de630:steps+=6;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5105203u);r4=p;}
r5=r1;
{u32 x=LD(u8,1,(117u+r5),5105206u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r5,5105210u);
if(!zf)goto L4dea3c;
L4de644:steps+=2;
r0=r5;
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5105227u,5105222u);r4=p;pc=t;goto out;}
L4de64b:steps+=4;
r0=LD(u32,4,(0u+r5),5105227u);
r2=LD(u32,4,(188u+r0),5105230u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5105240u,5105238u);r4=p;pc=t;goto out;}
L4de658:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4dea3c;
L4de660:steps+=22;
r0=LD(u32,4,(216u+r5),5105248u);
r1=LD(u32,4,(220u+r5),5105254u);
r2=LD(u32,4,(224u+r5),5105260u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5105266u);r4=p;}
ST(u32,4,(36u+r4),r0,5105267u);
r0=LD(u32,4,(108u+r5),5105271u);
r3=LD(u32,4,(40u+r0),5105274u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5105277u);r4=p;}
r6=LD(u32,4,(32u+r0),5105278u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5105281u);r4=p;}
r7=LD(u32,4,(36u+r0),5105282u);
ST(u32,4,(36u+r4),r1,5105285u);
r1=LD(u32,4,(208u+r0),5105289u);
ST(u32,4,(28u+r4),r2,5105295u);
r2=LD(u32,4,(212u+r0),5105299u);
r0=LD(u32,4,(216u+r0),5105305u);
ST(u32,4,(32u+r4),r0,5105311u);
r0=LD(u32,4,(212u+r5),5105315u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,5105324u);
ST(u32,4,(40u+r4),r2,5105328u);
if(!zf)goto L4de883;
L4de6ba:steps+=64;
r0=LD(u32,4,(76u+r4),5105338u);
r1=LD(u32,4,(12u+r0),5105342u);
r2=LD(u32,4,(108u+r5),5105345u);
ST(u32,4,(16u+r4),r1,5105348u);
r1=8u;
{u32 x=r1,y=(LD(u32,4,(20u+r2),5105357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r0),5105360u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5105362u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(24u+r4),r2,5105367u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5105376u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5105376u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(24u+r4),5105378u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5105392u);
r2=LD(u32,4,(4u+r2),5105396u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5105399u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r4),r2,5105406u);
r1=((r0>>0)&65535u);
r0=LD(u32,4,(108u+r5),5105413u);
ST(u32,4,(56u+r4),r1,5105416u);
r1=8u;
{u32 x=r1,y=(LD(u32,4,(24u+r0),5105425u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5105433u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5105433u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(24u+r4),5105435u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),0u,5105439u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5105457u);
r2=LD(u32,4,(8u+r2),5105461u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5105464u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(76u+r4),r2,5105471u);
r1=((r0>>0)&65535u);
r0=LD(u32,4,(108u+r5),5105478u);
ST(u32,4,(60u+r4),r1,5105481u);
r1=8u;
{u32 x=r1,y=(LD(u32,4,(28u+r0),5105490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5105498u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5105498u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(76u+r4),5105500u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=((r0>>0)&65535u);
ST(u32,4,(64u+r4),r1,5105519u);
r1=LD(u32,4,(72u+r4),5105523u);
r0=LD(u32,4,(4u+r1),5105527u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(144u+r5),5105530u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r5),5105540u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5105548u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r1),5105550u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<1));
L4de795:steps+=2;
ST(u32,4,(76u+r4),r0,5105557u);
if(((sf^of)|zf))goto L4dea2c;
L4de79f:steps+=1;
r1=LD(u32,4,(8u+r1),5105567u);
L4de7a2:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),5105572u);
ST(u32,4,(16u+r4),r0,5105576u);
ST(u32,4,(20u+r4),0u,5105580u);
if(((sf^of)|zf))goto L4de850;
L4de7ba:steps+=1;
r3=(0u+r3);
L4de7c0:steps+=44;
r0=LD(u16,2,(0u+r0),5105600u);
r0=((r0>>0)&65535u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(44u+r4),5105608u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u16,2,(56u+r4),5105616u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(48u+r4),5105623u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r2<<2)),5105627u)))<<0)&65535u);
r5=r0;
{u32 x=r5,y=(LD(u32,4,(36u+r4),5105633u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5105637u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u16,2,(60u+r4),5105650u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(40u+r4),5105657u);
r5=(r5&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r5<<2)),5105661u)))<<0)&65535u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r5>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r5=(r5&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u16,2,(64u+r4),5105674u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5105681u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r0<<2)),5105685u)))<<0)&65535u);
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(72u+r4),5105694u);
{u32 x=((r2>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=LD(u32,4,(16u+r4),5105704u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),5105708u);
r2=LD(u32,4,(20u+r4),5105711u);
r1=LD(u32,4,(8u+r1),5105715u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5105726u);
ST(u32,4,(20u+r4),r2,5105730u);
if((sf^of)){if(steps>=X->end){pc=5105600u;goto out_flags;}goto L4de7c0;}
L4de84c:steps+=1;
r5=LD(u32,4,(52u+r4),5105740u);
L4de850:steps+=13;
r0=LD(u32,4,(144u+r5),5105744u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5105753u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(72u+r4),5105762u);
ST(u32,4,(76u+r4),r0,5105766u);
r0=LD(u32,4,(24u+r4),5105770u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),5105777u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5105780u);
if((sf^of)){if(steps>=X->end){pc=5105570u;goto out_flags;}goto L4de7a2;}
L4de87e:steps+=1;
goto L4dea2c;
L4de883:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4dea2c;
L4de88c:steps+=64;
r0=LD(u32,4,(76u+r4),5105804u);
r1=LD(u32,4,(12u+r0),5105808u);
r2=LD(u32,4,(108u+r5),5105811u);
ST(u32,4,(16u+r4),r1,5105814u);
r1=8u;
{u32 x=r1,y=(LD(u32,4,(20u+r2),5105823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r0),5105826u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5105828u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(64u+r4),r2,5105833u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5105842u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5105842u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(64u+r4),5105844u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5105858u);
r2=LD(u32,4,(4u+r2),5105862u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5105865u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(64u+r4),r2,5105872u);
r1=8u;
ST(u32,4,(56u+r4),r0,5105881u);
r0=LD(u32,4,(108u+r5),5105885u);
{u32 x=r1,y=(LD(u32,4,(24u+r0),5105888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5105896u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5105896u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(64u+r4),5105898u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5105912u);
r2=LD(u32,4,(8u+r2),5105916u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5105919u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(76u+r4),r2,5105926u);
r1=8u;
ST(u32,4,(16u+r4),0u,5105935u);
ST(u32,4,(60u+r4),r0,5105943u);
r0=LD(u32,4,(108u+r5),5105947u);
{u32 x=r1,y=(LD(u32,4,(28u+r0),5105950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5105958u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5105958u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(76u+r4),5105960u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(72u+r4),5105976u);
ST(u32,4,(64u+r4),r0,5105980u);
r0=LD(u32,4,(4u+r1),5105984u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(144u+r5),5105987u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r5),5106000u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5106009u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r1),5106011u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(76u+r4),r0,5106018u);
if(((sf^of)|zf))goto L4dea2c;
L4de96c:steps+=2;
r1=LD(u32,4,(8u+r1),5106028u);

L4de970:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),5106034u);
ST(u32,4,(24u+r4),r0,5106038u);
ST(u32,4,(20u+r4),0u,5106042u);
if(((sf^of)|zf))goto L4de9fa;
L4de984:steps+=40;
r0=LD(u32,4,(0u+r0),5106052u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(28u+r4),5106056u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(32u+r4),5106064u);
r5=r0;
{u32 x=r5,y=(LD(u32,4,(36u+r4),5106070u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(LD(u32,4,(64u+r4),5106074u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),5106078u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1+(r2<<2)),5106082u);
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(40u+r4),5106093u);
{u32 x=r5,y=(LD(u32,4,(60u+r4),5106097u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r5=LD(u32,4,(0u+r1+(r5<<2)),5106101u);
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(48u+r4),5106112u);
{u32 x=r2,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r4),5106118u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r1+(r0<<2)),5106122u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(72u+r4),5106129u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(24u+r4),5106135u);
ST(u32,4,(0u+r0),r2,5106139u);
r2=LD(u32,4,(20u+r4),5106141u);
r1=LD(u32,4,(8u+r1),5106145u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5106156u);
ST(u32,4,(20u+r4),r2,5106160u);
if((sf^of)){if(steps>=X->end){pc=5106052u;goto out_flags;}goto L4de984;}
L4de9f6:steps+=1;
r5=LD(u32,4,(52u+r4),5106166u);
L4de9fa:steps+=14;
r0=LD(u32,4,(144u+r5),5106170u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5106182u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(72u+r4),5106192u);
ST(u32,4,(76u+r4),r0,5106196u);
r0=LD(u32,4,(16u+r4),5106200u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),5106207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5106210u);
if((sf^of)){if(steps>=X->end){pc=5106032u;goto out_flags;}goto L4de970;}
L4dea2c:steps+=4;
r0=LD(u32,4,(0u+r5),5106220u);
r2=LD(u32,4,(192u+r0),5106223u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5106233u,5106231u);r4=p;pc=t;goto out;}
L4dea39:steps+=3;
{u32 x=LD(u32,4,r4,5106233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5106234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5106235u);r4+=4;r3=x;}
L4dea3c:steps+=3;
{u32 x=LD(u32,4,r4,5106236u);r4+=4;r5=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5106240u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
