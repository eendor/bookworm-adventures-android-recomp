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
u32 a2_f6a795c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6977884u:goto L6a795c;
case 6977895u:goto L6a7967;
case 6977898u:goto L6a796a;
case 6977910u:goto L6a7976;
case 6977915u:goto L6a797b;
case 6977925u:goto L6a7985;
case 6977930u:goto L6a798a;
case 6977936u:goto L6a7990;
case 6977940u:goto L6a7994;
case 6977944u:goto L6a7998;
case 6977948u:goto L6a799c;
case 6977957u:goto L6a79a5;
case 6977966u:goto L6a79ae;
case 6977971u:goto L6a79b3;
case 6977972u:goto L6a79b4;
case 6977975u:goto L6a79b7;
case 6977979u:goto L6a79bb;
case 6977980u:goto L6a79bc;
case 6977986u:goto L6a79c2;
case 6977991u:goto L6a79c7;
case 6978004u:goto L6a79d4;
case 6978009u:goto L6a79d9;
case 6978021u:goto L6a79e5;
case 6978029u:goto L6a79ed;
case 6978033u:goto L6a79f1;
case 6978034u:goto L6a79f2;
case 6978040u:goto L6a79f8;
case 6978045u:goto L6a79fd;
case 6978051u:goto L6a7a03;
case 6978060u:goto L6a7a0c;
case 6978074u:goto L6a7a1a;
case 6978083u:goto L6a7a23;
case 6978089u:goto L6a7a29;
case 6978098u:goto L6a7a32;
case 6978106u:goto L6a7a3a;
case 6978114u:goto L6a7a42;
case 6978122u:goto L6a7a4a;
case 6978129u:goto L6a7a51;
case 6978139u:goto L6a7a5b;
case 6978142u:goto L6a7a5e;
case 6978145u:goto L6a7a61;
case 6978147u:goto L6a7a63;
case 6978151u:goto L6a7a67;
case 6978162u:goto L6a7a72;
case 6978182u:goto L6a7a86;
case 6978184u:goto L6a7a88;
case 6978188u:goto L6a7a8c;
case 6978199u:goto L6a7a97;
case 6978210u:goto L6a7aa2;
case 6978239u:goto L6a7abf;
case 6978248u:goto L6a7ac8;
case 6978251u:goto L6a7acb;
case 6978256u:goto L6a7ad0;
case 6978272u:goto L6a7ae0;
case 6978278u:goto L6a7ae6;
case 6978286u:goto L6a7aee;
case 6978298u:goto L6a7afa;
case 6978303u:goto L6a7aff;
case 6978311u:goto L6a7b07;
case 6978321u:goto L6a7b11;
case 6978322u:goto L6a7b12;
case 6978332u:goto L6a7b1c;
case 6978338u:goto L6a7b22;
case 6978343u:goto L6a7b27;
case 6978348u:goto L6a7b2c;
case 6978352u:goto L6a7b30;
case 6978356u:goto L6a7b34;
case 6978360u:goto L6a7b38;
case 6978369u:goto L6a7b41;
case 6978375u:goto L6a7b47;
case 6978379u:goto L6a7b4b;
case 6978382u:goto L6a7b4e;
case 6978385u:goto L6a7b51;
case 6978394u:goto L6a7b5a;
case 6978400u:goto L6a7b60;
case 6978409u:goto L6a7b69;
case 6978411u:goto L6a7b6b;
case 6978418u:goto L6a7b72;
case 6978420u:goto L6a7b74;
case 6978425u:goto L6a7b79;
case 6978430u:goto L6a7b7e;
case 6978435u:goto L6a7b83;
case 6978441u:goto L6a7b89;
case 6978449u:goto L6a7b91;
case 6978453u:goto L6a7b95;
case 6978466u:goto L6a7ba2;
case 6978468u:goto L6a7ba4;
case 6978472u:goto L6a7ba8;
case 6978477u:goto L6a7bad;
case 6978481u:goto L6a7bb1;
case 6978487u:goto L6a7bb7;
case 6978490u:goto L6a7bba;
case 6978496u:goto L6a7bc0;
case 6978502u:goto L6a7bc6;
case 6978506u:goto L6a7bca;
case 6978510u:goto L6a7bce;
case 6978514u:goto L6a7bd2;
case 6978522u:goto L6a7bda;
case 6978527u:goto L6a7bdf;
case 6978532u:goto L6a7be4;
case 6978545u:goto L6a7bf1;
case 6978557u:goto L6a7bfd;
case 6978562u:goto L6a7c02;
case 6978567u:goto L6a7c07;
case 6978570u:goto L6a7c0a;
case 6978575u:goto L6a7c0f;
case 6978581u:goto L6a7c15;
case 6978585u:goto L6a7c19;
case 6978592u:goto L6a7c20;
case 6978602u:goto L6a7c2a;
case 6978611u:goto L6a7c33;
case 6978614u:goto L6a7c36;
case 6978618u:goto L6a7c3a;
case 6978637u:goto L6a7c4d;
case 6978642u:goto L6a7c52;
case 6978666u:goto L6a7c6a;
case 6978681u:goto L6a7c79;
case 6978688u:goto L6a7c80;
case 6978691u:goto L6a7c83;
case 6978708u:goto L6a7c94;
case 6978721u:goto L6a7ca1;
case 6978729u:goto L6a7ca9;
case 6978741u:goto L6a7cb5;
case 6978747u:goto L6a7cbb;
case 6978754u:goto L6a7cc2;
case 6978773u:goto L6a7cd5;
case 6978795u:goto L6a7ceb;
case 6978798u:goto L6a7cee;
case 6978803u:goto L6a7cf3;
case 6978831u:goto L6a7d0f;
case 6978833u:goto L6a7d11;
case 6978839u:goto L6a7d17;
case 6978851u:goto L6a7d23;
case 6978857u:goto L6a7d29;
case 6978862u:goto L6a7d2e;
case 6978871u:goto L6a7d37;
case 6978876u:goto L6a7d3c;
case 6978885u:goto L6a7d45;
case 6978889u:goto L6a7d49;
case 6978891u:goto L6a7d4b;
case 6978897u:goto L6a7d51;
case 6978904u:goto L6a7d58;
case 6978911u:goto L6a7d5f;
case 6978918u:goto L6a7d66;
case 6978925u:goto L6a7d6d;
case 6978950u:goto L6a7d86;
case 6978956u:goto L6a7d8c;
case 6978962u:goto L6a7d92;
case 6978971u:goto L6a7d9b;
case 6978984u:goto L6a7da8;
case 6978988u:goto L6a7dac;
case 6978997u:goto L6a7db5;
case 6979002u:goto L6a7dba;
case 6979006u:goto L6a7dbe;
case 6979013u:goto L6a7dc5;
case 6979017u:goto L6a7dc9;
case 6979021u:goto L6a7dcd;
case 6979025u:goto L6a7dd1;
case 6979031u:goto L6a7dd7;
case 6979041u:goto L6a7de1;
case 6979045u:goto L6a7de5;
case 6979050u:goto L6a7dea;
case 6979055u:goto L6a7def;
case 6979066u:goto L6a7dfa;
case 6979073u:goto L6a7e01;
case 6979080u:goto L6a7e08;
case 6979085u:goto L6a7e0d;
case 6979093u:goto L6a7e15;
case 6979103u:goto L6a7e1f;
case 6979105u:goto L6a7e21;
case 6979112u:goto L6a7e28;
case 6979147u:goto L6a7e4b;
case 6979151u:goto L6a7e4f;
case 6979160u:goto L6a7e58;
case 6979171u:goto L6a7e63;
case 6979183u:goto L6a7e6f;
case 6979191u:goto L6a7e77;
case 6979199u:goto L6a7e7f;
case 6979211u:goto L6a7e8b;
case 6979223u:goto L6a7e97;
case 6979230u:goto L6a7e9e;
case 6979234u:goto L6a7ea2;
case 6979241u:goto L6a7ea9;
case 6979256u:goto L6a7eb8;
default:goto out_flags;}
L6a795c:steps+=2;
{u32 x=6977823u,p=r4-4;ST(u32,4,p,x,6977884u);r4=p;}
{u32 t=LD(u32,4,(7229836u),6977889u),p=r4-4;ST(u32,4,p,6977895u,6977889u);r4=p;pc=t;goto out;}
L6a7967:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6977897u);r4+=4;goto out;}
L6a796a:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6977899u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8202676u),6977902u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a797b;
L6a7976:steps+=1;
{u32 t=6962857u,p=r4-4;ST(u32,4,p,6977915u,6977910u);r4=p;pc=t;goto out;}
L6a797b:steps+=3;
r6=LD(u32,4,(8202660u),6977915u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a798a;
L6a7985:steps+=1;
r6=7301825u;
L6a798a:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6977930u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a7998;
L6a7990:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a79c2;
L6a7994:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a79bc;
L6a7998:steps+=2;
{u32 x=((r0>>0)&255u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a79a5;
L6a799c:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r7=r1;
L6a79a5:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6977960u);r4=p;}
{u32 t=7018996u,p=r4-4;ST(u32,4,p,6977966u,6977961u);r4=p;pc=t;goto out;}
L6a79ae:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6977968u);r4+=4;r1=x;}
if(zf)goto L6a79b4;
L6a79b3:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a79b4:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6977930u;goto out_flags;}goto L6a798a;}
L6a79b7:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a79c2;
L6a79bb:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a79bc:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6977980u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6977975u;goto out_flags;}goto L6a79b7;}
L6a79c2:steps+=4;
{u32 x=LD(u32,4,r4,6977986u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6977989u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6977990u);r4+=4;goto out;}
L6a79c7:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6977991u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8202676u),6977994u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978000u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6978001u);r4=p;}
if(!zf)goto L6a79d9;
L6a79d4:steps+=1;
{u32 t=6962857u,p=r4-4;ST(u32,4,p,6978009u,6978004u);r4=p;pc=t;goto out;}
L6a79d9:steps+=4;
r6=LD(u32,4,(7782652u),6978009u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a79fd;
L6a79e5:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a7a88;
L6a79ed:steps+=2;
{u32 x=((r0>>0)&255u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a79f2;
L6a79f1:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a79f2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978034u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6978040u,6978035u);r4=p;pc=t;goto out;}
L6a79f8:steps+=2;
{u32 x=LD(u32,4,r4,6978040u);r4+=4;r1=x;}
r6=(1u+r6+(r0<<0));
L6a79fd:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6978045u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6978029u;goto out_flags;}goto L6a79ed;}
L6a7a03:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6978051u);r4=p;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6978054u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6978060u,6978055u);r4=p;pc=t;goto out;}
L6a7a0c:steps+=6;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6978064u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6978065u);r4+=4;r1=x;}
ST(u32,4,(7782616u),r7,6978066u);
if(zf){if(steps>=X->end){pc=6978021u;goto out_flags;}goto L6a79e5;}
L6a7a1a:steps+=3;
r6=LD(u32,4,(7782652u),6978074u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6978080u);r4=p;}
goto L6a7a63;
L6a7a23:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978083u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6978089u,6978084u);r4=p;pc=t;goto out;}
L6a7a29:steps+=5;
r5=r0;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(0u+r6),6978092u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6978095u);r4+=4;r1=x;}
if(zf)goto L6a7a61;
L6a7a32:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6978098u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6978100u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6978106u,6978101u);r4=p;pc=t;goto out;}
L6a7a3a:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6978108u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6978109u);r4+=4;r1=x;}
ST(u32,4,(0u+r7),r0,6978110u);
if(zf)goto L6a7a8c;
L6a7a42:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978114u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6978115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6978116u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6978122u,6978117u);r4=p;pc=t;goto out;}
L6a7a4a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7a5e;
L6a7a51:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978129u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978130u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978131u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978132u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978133u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6978139u,6978134u);r4=p;pc=t;goto out;}
L6a7a5b:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a7a5e:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a7a61:steps+=1;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a7a63:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6978147u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6978083u;goto out_flags;}goto L6a7a23;}
L6a7a67:steps+=2;
{u32 x=LD(u32,4,(7782652u),6978151u),p=r4-4;ST(u32,4,p,x,6978151u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6978162u,6978157u);r4=p;pc=t;goto out;}
L6a7a72:steps+=4;
ST(u32,4,(7782652u),r3,6978162u);
ST(u32,4,(0u+r7),r3,6978168u);
ST(u32,4,(8202664u),1u,6978170u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a7a86:steps+=2;
{u32 x=LD(u32,4,r4,6978182u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6978183u);r4+=4;r5=x;}
L6a7a88:steps+=4;
{u32 x=LD(u32,4,r4,6978184u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6978185u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6978186u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6978187u);r4+=4;goto out;}
L6a7a8c:steps+=2;
{u32 x=LD(u32,4,(7782616u),6978188u),p=r4-4;ST(u32,4,p,x,6978188u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6978199u,6978194u);r4=p;pc=t;goto out;}
L6a7a97:steps+=3;
ST(u32,4,(7782616u),r3,6978199u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6978182u;goto out_flags;}goto L6a7a86;}
L6a7aa2:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6978210u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6978213u);r4=p;}
r1=LD(u32,4,(16u+r5),6978214u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978217u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),6978220u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978223u);r4=p;}
ST(u32,4,(0u+r7),r0,6978224u);
r6=r2;
r2=LD(u32,4,(12u+r5),6978228u);
ST(u32,4,(0u+r1),1u,6978231u);
if(zf)goto L6a7ac8;
L6a7abf:steps+=3;
r3=LD(u32,4,(8u+r5),6978239u);
{u32 x=LD(u32,4,(8u+r5),6978242u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6978242u);}
ST(u32,4,(0u+r3),r2,6978246u);
L6a7ac8:steps+=1;
ST(u32,4,(4294967292u+r5),r0,6978248u);
L6a7acb:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6978251u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7ae0;
L6a7ad0:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6978258u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(34u))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967292u+r5),r0,6978267u);
goto L6a7b1c;
L6a7ae0:steps+=3;
{u32 x=LD(u32,4,(0u+r7),6978272u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6978272u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7aee;
L6a7ae6:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6978278u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),6978280u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r5),r2,6978283u);
L6a7aee:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6978286u)))<<0)&255u);
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6978291u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7018996u,p=r4-4;ST(u32,4,p,6978298u,6978293u);r4=p;pc=t;goto out;}
L6a7afa:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6978300u);r4+=4;r1=x;}
if(zf)goto L6a7b12;
L6a7aff:steps+=3;
{u32 x=LD(u32,4,(0u+r7),6978303u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6978303u);}
{u32 x=LD(u32,4,(12u+r5),6978305u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7b11;
L6a7b07:steps+=4;
r1=LD(u32,4,(12u+r5),6978311u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6978314u)))<<0)&255u);
{u32 x=LD(u32,4,(12u+r5),6978316u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6978316u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6978319u);
L6a7b11:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a7b12:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(12u+r5),6978324u);
r1=LD(u32,4,(16u+r5),6978327u);
if(zf)goto L6a7b4e;
L6a7b1c:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6978332u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6978251u;goto out_flags;}goto L6a7acb;}
L6a7b22:steps+=2;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7b2c;
L6a7b27:steps+=2;
{u32 x=((r3>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6978251u;goto out_flags;}goto L6a7acb;}
L6a7b2c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7b34;
L6a7b30:steps+=1;
ST(u8,1,(4294967295u+r2),0u,6978352u);
L6a7b34:steps+=1;
{u32 x=LD(u32,4,(4294967292u+r5),6978356u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6978356u);}
L6a7b38:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6978360u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7c2a;
L6a7b41:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6978369u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7b4b;
L6a7b47:steps+=2;
{u32 x=((r0>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7b51;
L6a7b4b:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6978369u;goto out_flags;}goto L6a7b41;}
L6a7b4e:steps+=2;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6978356u;goto out_flags;}goto L6a7b34;}
L6a7b51:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6978385u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7c2a;
L6a7b5a:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6978394u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7b69;
L6a7b60:steps+=3;
r0=LD(u32,4,(8u+r5),6978400u);
{u32 x=LD(u32,4,(8u+r5),6978403u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6978403u);}
ST(u32,4,(0u+r0),r2,6978407u);
L6a7b69:steps+=1;
{u32 x=LD(u32,4,(0u+r1),6978409u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6978409u);}
L6a7b6b:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6a7b74;
L6a7b72:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6a7b74:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6978420u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6978418u;goto out_flags;}goto L6a7b72;}
L6a7b79:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6978425u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7ba4;
L6a7b7e:steps+=2;
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7ba2;
L6a7b83:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6978435u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7b95;
L6a7b89:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),6978444u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7b95;
L6a7b91:steps+=2;
r6=r0;
goto L6a7ba2;
L6a7b95:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6978457u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(4294967292u+r5),r0,6978463u);
L6a7ba2:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6a7ba4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7bba;
L6a7ba8:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7bb1;
L6a7bad:steps+=2;
ST(u8,1,(0u+r2),92u,6978477u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6a7bb1:steps+=3;
{u32 x=LD(u32,4,(0u+r7),6978481u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6978481u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6978472u;goto out_flags;}goto L6a7ba8;}
L6a7bb7:steps+=1;
ST(u32,4,(12u+r5),r2,6978487u);
L6a7bba:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6978490u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7c15;
L6a7bc0:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6978496u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7bce;
L6a7bc6:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7c15;
L6a7bca:steps+=2;
{u32 x=((r0>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7c15;
L6a7bce:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7c0f;
L6a7bd2:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6978519u);r4=p;}
if(zf)goto L6a7bfd;
L6a7bda:steps+=1;
{u32 t=7018996u,p=r4-4;ST(u32,4,p,6978527u,6978522u);r4=p;pc=t;goto out;}
L6a7bdf:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6978529u);r4+=4;r1=x;}
if(zf)goto L6a7bf1;
L6a7be4:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6978532u)))<<0)&255u);
r1=LD(u32,4,(12u+r5),6978534u);
{u32 x=LD(u32,4,(12u+r5),6978537u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6978537u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6978540u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r7),6978543u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6978543u);}
L6a7bf1:steps+=5;
r1=LD(u32,4,(12u+r5),6978545u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6978548u)))<<0)&255u);
{u32 x=LD(u32,4,(12u+r5),6978550u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6978550u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6978553u);
goto L6a7c0a;
L6a7bfd:steps+=1;
{u32 t=7018996u,p=r4-4;ST(u32,4,p,6978562u,6978557u);r4=p;pc=t;goto out;}
L6a7c02:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6978564u);r4+=4;r1=x;}
if(zf)goto L6a7c0a;
L6a7c07:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r7),6978568u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6978568u);}
L6a7c0a:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6978570u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6978570u);}
r2=LD(u32,4,(12u+r5),6978572u);
L6a7c0f:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6978411u;goto out_flags;}goto L6a7b6b;}
L6a7c15:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7c20;
L6a7c19:steps+=3;
ST(u8,1,(0u+r2),0u,6978585u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r5),r2,6978589u);
L6a7c20:steps+=3;
{u32 x=LD(u32,4,(0u+r7),6978592u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6978592u);}
r1=LD(u32,4,(16u+r5),6978594u);
{if(steps>=X->end){pc=6978360u;goto out_flags;}goto L6a7b38;}
L6a7c2a:steps+=5;
r0=LD(u32,4,(8u+r5),6978602u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6978607u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6978608u);r4+=4;r3=x;}
if(zf)goto L6a7c36;
L6a7c33:steps+=1;
{u32 x=LD(u32,4,(0u+r0),6978611u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6978611u);}
L6a7c36:steps+=3;
{u32 x=LD(u32,4,(0u+r1),6978614u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6978614u);}
r4=r5;r5=LD(u32,4,r4,6978616u);r4+=4;
{pc=LD(u32,4,r4,6978617u);r4+=4;goto out;}
L6a7c3a:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6978618u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978624u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8202676u),6978627u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6978634u);r4=p;}
if(!zf)goto L6a7c52;
L6a7c4d:steps+=1;
{u32 t=6962857u,p=r4-4;ST(u32,4,p,6978642u,6978637u);r4=p;pc=t;goto out;}
L6a7c52:steps+=6;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,6978642u);r4=p;}
r6=7784904u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978652u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978653u);r4=p;}
ST(u8,1,(7785164u),((r3>>0)&255u),6978654u);
{u32 t=LD(u32,4,(7229832u),6978660u),p=r4-4;ST(u32,4,p,6978666u,6978660u);r4=p;pc=t;goto out;}
L6a7c6a:steps+=4;
r0=LD(u32,4,(8202660u),6978666u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7782632u),r6,6978673u);
if(zf)goto L6a7c80;
L6a7c79:steps+=3;
{u32 x=LD(u8,1,(0u+r0),6978681u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6978683u);
if(!zf)goto L6a7c83;
L6a7c80:steps+=1;
ST(u32,4,(4294967292u+r5),r6,6978688u);
L6a7c83:steps+=7;
r2=LD(u32,4,(4294967292u+r5),6978691u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6978697u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978698u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978699u);r4=p;}
r7=(4294967284u+r5);
{u32 t=6978210u,p=r4-4;ST(u32,4,p,6978708u,6978703u);r4=p;pc=t;goto out;}
L6a7c94:steps+=4;
r0=LD(u32,4,(4294967288u+r5),6978708u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a7ceb;
L6a7ca1:steps+=3;
r1=LD(u32,4,(4294967284u+r5),6978721u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a7ceb;
L6a7ca9:steps+=5;
r7=r0;
{u32 k=(2u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(0u+r7+(r1<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a7ceb;
L6a7cb5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6978741u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6978747u,6978742u);r4=p;pc=t;goto out;}
L6a7cbb:steps+=4;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6978751u);r4+=4;r1=x;}
if(zf)goto L6a7ceb;
L6a7cc2:steps+=8;
r2=LD(u32,4,(4294967292u+r5),6978754u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6978760u);r4=p;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6978763u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978764u);r4=p;}
r7=(4294967284u+r5);
{u32 t=6978210u,p=r4-4;ST(u32,4,p,6978773u,6978768u);r4=p;pc=t;goto out;}
L6a7cd5:steps+=7;
r0=LD(u32,4,(4294967288u+r5),6978773u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7782604u),r0,6978780u);
ST(u32,4,(7782608u),r6,6978785u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a7cee;
L6a7ceb:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a7cee:steps+=5;
{u32 x=LD(u32,4,r4,6978798u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6978799u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6978800u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6978801u);r4+=4;
{pc=LD(u32,4,r4,6978802u);r4+=4;goto out;}
L6a7cf3:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6978803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6978804u);r4=p;}
r0=LD(u32,4,(7785168u),6978805u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978810u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6978811u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978812u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6978813u);r4=p;}
r7=LD(u32,4,(7229744u),6978814u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6978826u);r4=p;}
{u32 x=LD(u32,4,r4,6978828u);r4+=4;r5=x;}
if(!zf)goto L6a7d3c;
L6a7d0f:steps+=1;
{u32 t=r7,p=r4-4;ST(u32,4,p,6978833u,6978831u);r4=p;pc=t;goto out;}
L6a7d11:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7d23;
L6a7d17:steps+=2;
ST(u32,4,(7785168u),1u,6978839u);
goto L6a7d45;
L6a7d23:steps+=1;
{u32 t=LD(u32,4,(7229648u),6978851u),p=r4-4;ST(u32,4,p,6978857u,6978851u);r4=p;pc=t;goto out;}
L6a7d29:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7d37;
L6a7d2e:steps+=3;
r0=r5;
ST(u32,4,(7785168u),r0,6978864u);
goto L6a7d3c;
L6a7d37:steps+=1;
r0=LD(u32,4,(7785168u),6978871u);
L6a7d3c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7dc9;
L6a7d45:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7d58;
L6a7d49:steps+=1;
{u32 t=r7,p=r4-4;ST(u32,4,p,6978891u,6978889u);r4=p;pc=t;goto out;}
L6a7d4b:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7d58;
L6a7d51:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a7e21;
L6a7d58:steps+=3;
{u32 x=LD(u16,2,(0u+r6),6978904u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L6a7d6d;
L6a7d5f:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u16,2,(0u+r0),6978913u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6978911u;goto out_flags;}goto L6a7d5f;}
L6a7d66:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u16,2,(0u+r0),6978920u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6978911u;goto out_flags;}goto L6a7d5f;}
L6a7d6d:steps+=14;
r7=LD(u32,4,(7229764u),6978925u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978931u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978932u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978933u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978936u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6978940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978941u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978942u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978943u);r4=p;}
ST(u32,4,(52u+r4),r0,6978944u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6978950u,6978948u);r4=p;pc=t;goto out;}
L6a7d86:steps+=3;
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7dbe;
L6a7d8c:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6978956u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6978962u,6978957u);r4=p;pc=t;goto out;}
L6a7d92:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6978964u);r4+=4;r1=x;}
ST(u32,4,(16u+r4),r0,6978965u);
if(zf)goto L6a7dbe;
L6a7d9b:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978971u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978972u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6978973u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6978974u);r4=p;}
{u32 x=LD(u32,4,(36u+r4),6978975u),p=r4-4;ST(u32,4,p,x,6978975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6978979u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978980u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6978981u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6978984u,6978982u);r4=p;pc=t;goto out;}
L6a7da8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7dba;
L6a7dac:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6978988u),p=r4-4;ST(u32,4,p,x,6978988u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6978997u,6978992u);r4=p;pc=t;goto out;}
L6a7db5:steps+=2;
{u32 x=LD(u32,4,r4,6978997u);r4+=4;r1=x;}
ST(u32,4,(16u+r4),r3,6978998u);
L6a7dba:steps+=1;
r3=LD(u32,4,(16u+r4),6979002u);
L6a7dbe:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979006u);r4=p;}
{u32 t=LD(u32,4,(7229748u),6979007u),p=r4-4;ST(u32,4,p,6979013u,6979007u);r4=p;pc=t;goto out;}
L6a7dc5:steps+=2;
r0=r3;
goto L6a7e21;
L6a7dc9:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7dd1;
L6a7dcd:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6978897u;goto out_flags;}goto L6a7d51;}
L6a7dd1:steps+=1;
{u32 t=LD(u32,4,(7229752u),6979025u),p=r4-4;ST(u32,4,p,6979031u,6979025u);r4=p;pc=t;goto out;}
L6a7dd7:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6978897u;goto out_flags;}goto L6a7d51;}
L6a7de1:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6979041u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7def;
L6a7de5:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),6979046u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6979045u;goto out_flags;}goto L6a7de5;}
L6a7dea:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),6979051u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6979045u;goto out_flags;}goto L6a7de5;}
L6a7def:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6979060u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6979066u,6979061u);r4=p;pc=t;goto out;}
L6a7dfa:steps+=4;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6979070u);r4+=4;r1=x;}
if(!zf)goto L6a7e0d;
L6a7e01:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979073u);r4=p;}
{u32 t=LD(u32,4,(7230192u),6979074u),p=r4-4;ST(u32,4,p,6979080u,6979074u);r4=p;pc=t;goto out;}
L6a7e08:steps+=1;
{if(steps>=X->end){pc=6978897u;goto out_flags;}goto L6a7d51;}
L6a7e0d:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6979085u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979086u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6979087u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6979093u,6979088u);r4=p;pc=t;goto out;}
L6a7e15:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979096u);r4=p;}
{u32 t=LD(u32,4,(7230192u),6979097u),p=r4-4;ST(u32,4,p,6979103u,6979097u);r4=p;pc=t;goto out;}
L6a7e1f:steps+=1;
r0=r7;
L6a7e21:steps+=7;
{u32 x=LD(u32,4,r4,6979105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6979106u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6979107u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6979108u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6979109u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6979110u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6979111u);r4+=4;goto out;}
L6a7e28:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6979112u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6979118u);
{u32 x=LD(u32,4,(4294967288u+r5),6979123u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6979123u);}
{u32 x=LD(u32,4,(4294967292u+r5),6979127u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6979127u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6979131u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6979132u);r4=p;}
r7=3141592654u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=4294901760u;
if(zf)goto L6a7e58;
L6a7e4b:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7e58;
L6a7e4f:steps+=3;
r0=~(r0);
ST(u32,4,(7721156u),r0,6979153u);
goto L6a7eb8;
L6a7e58:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979160u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979164u);r4=p;}
{u32 t=LD(u32,4,(7230008u),6979165u),p=r4-4;ST(u32,4,p,6979171u,6979165u);r4=p;pc=t;goto out;}
L6a7e63:steps+=3;
r6=LD(u32,4,(4294967292u+r5),6979171u);
{u32 x=r6,y=(LD(u32,4,(4294967288u+r5),6979174u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=LD(u32,4,(7229572u),6979177u),p=r4-4;ST(u32,4,p,6979183u,6979177u);r4=p;pc=t;goto out;}
L6a7e6f:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=LD(u32,4,(7229604u),6979185u),p=r4-4;ST(u32,4,p,6979191u,6979185u);r4=p;pc=t;goto out;}
L6a7e77:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=LD(u32,4,(7229568u),6979193u),p=r4-4;ST(u32,4,p,6979199u,6979193u);r4=p;pc=t;goto out;}
L6a7e7f:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979204u);r4=p;}
{u32 t=LD(u32,4,(7229804u),6979205u),p=r4-4;ST(u32,4,p,6979211u,6979205u);r4=p;pc=t;goto out;}
L6a7e8b:steps+=5;
r0=LD(u32,4,(4294967284u+r5),6979211u);
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),6979214u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7e9e;
L6a7e97:steps+=2;
r6=3141592655u;
goto L6a7ea9;
L6a7e9e:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7ea9;
L6a7ea2:steps+=3;
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a7ea9:steps+=4;
ST(u32,4,(7721152u),r6,6979241u);
r6=~(r6);
ST(u32,4,(7721156u),r6,6979249u);
{u32 x=LD(u32,4,r4,6979255u);r4+=4;r6=x;}
L6a7eb8:steps+=4;
{u32 x=LD(u32,4,r4,6979256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6979257u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6979258u);r4+=4;
{pc=LD(u32,4,r4,6979259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a7ebc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6979260u:goto L6a7ebc;
case 6979271u:goto L6a7ec7;
case 6979277u:goto L6a7ecd;
case 6979282u:goto L6a7ed2;
case 6979293u:goto L6a7edd;
case 6979311u:goto L6a7eef;
case 6979318u:goto L6a7ef6;
case 6979324u:goto L6a7efc;
case 6979326u:goto L6a7efe;
case 6979328u:goto L6a7f00;
case 6979332u:goto L6a7f04;
case 6979338u:goto L6a7f0a;
case 6979344u:goto L6a7f10;
case 6979371u:goto L6a7f2b;
default:goto out_flags;}
L6a7ebc:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979260u);r4=p;}
r6=LD(u32,4,(8u+r4),6979261u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979265u);r4=p;}
{u32 t=6920911u,p=r4-4;ST(u32,4,p,6979271u,6979266u);r4=p;pc=t;goto out;}
L6a7ec7:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6979274u);r4+=4;r1=x;}
if(!zf)goto L6a7edd;
L6a7ecd:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6979282u,6979277u);r4=p;pc=t;goto out;}
L6a7ed2:steps+=4;
ST(u32,4,(0u+r0),9u,6979282u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6979291u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6979292u);r4+=4;goto out;}
L6a7edd:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6979293u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6979294u),p=r4-4;ST(u32,4,p,x,6979294u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6979298u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),6979300u),p=r4-4;ST(u32,4,p,x,6979300u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979304u);r4=p;}
{u32 t=LD(u32,4,(7229740u),6979305u),p=r4-4;ST(u32,4,p,6979311u,6979305u);r4=p;pc=t;goto out;}
L6a7eef:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7efe;
L6a7ef6:steps+=1;
{u32 t=LD(u32,4,(7229648u),6979318u),p=r4-4;ST(u32,4,p,6979324u,6979318u);r4=p;pc=t;goto out;}
L6a7efc:steps+=1;
goto L6a7f00;
L6a7efe:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a7f00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7f10;
L6a7f04:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979332u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6979338u,6979333u);r4=p;pc=t;goto out;}
L6a7f0a:steps+=3;
{u32 x=LD(u32,4,r4,6979338u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a7f2b;
L6a7f10:steps+=8;
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),6979349u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),6979366u),y=(253u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6979366u);}
r0=r7;
L6a7f2b:steps+=3;
{u32 x=LD(u32,4,r4,6979371u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6979372u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6979373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a7f2e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6979374u:goto L6a7f2e;
case 6979386u:goto L6a7f3a;
case 6979394u:goto L6a7f42;
case 6979399u:goto L6a7f47;
case 6979407u:goto L6a7f4f;
case 6979413u:goto L6a7f55;
case 6979421u:goto L6a7f5d;
case 6979427u:goto L6a7f63;
case 6979435u:goto L6a7f6b;
case 6979440u:goto L6a7f70;
case 6979447u:goto L6a7f77;
case 6979463u:goto L6a7f87;
case 6979468u:goto L6a7f8c;
case 6979500u:goto L6a7fac;
case 6979506u:goto L6a7fb2;
case 6979519u:goto L6a7fbf;
case 6979533u:goto L6a7fcd;
case 6979541u:goto L6a7fd5;
case 6979546u:goto L6a7fda;
case 6979557u:goto L6a7fe5;
case 6979563u:goto L6a7feb;
case 6979575u:goto L6a7ff7;
case 6979578u:goto L6a7ffa;
case 6979583u:goto L6a7fff;
case 6979584u:goto L6a8000;
case 6979592u:goto L6a8008;
case 6979594u:goto L6a800a;
case 6979602u:goto L6a8012;
case 6979613u:goto L6a801d;
case 6979618u:goto L6a8022;
case 6979626u:goto L6a802a;
case 6979629u:goto L6a802d;
case 6979652u:goto L6a8044;
case 6979657u:goto L6a8049;
case 6979663u:goto L6a804f;
case 6979670u:goto L6a8056;
case 6979672u:goto L6a8058;
case 6979674u:goto L6a805a;
case 6979678u:goto L6a805e;
case 6979683u:goto L6a8063;
case 6979692u:goto L6a806c;
case 6979698u:goto L6a8072;
case 6979700u:goto L6a8074;
case 6979701u:goto L6a8075;
case 6979712u:goto L6a8080;
case 6979719u:goto L6a8087;
case 6979728u:goto L6a8090;
case 6979733u:goto L6a8095;
default:goto out_flags;}
L6a7f2e:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6979374u);r4=p;}
{u32 x=7555464u,p=r4-4;ST(u32,4,p,x,6979376u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6979386u,6979381u);r4=p;pc=t;goto out;}
L6a7f3a:steps+=3;
r0=LD(u32,4,(8u+r5),6979386u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7f5d;
L6a7f42:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6979399u,6979394u);r4=p;pc=t;goto out;}
L6a7f47:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6979399u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6979399u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6979407u,6979402u);r4=p;pc=t;goto out;}
L6a7f4f:steps+=1;
ST(u32,4,(0u+r0),9u,6979407u);
L6a7f55:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a7ffa;
L6a7f5d:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a7f6b;
L6a7f63:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8198244u),6979427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a7f8c;
L6a7f6b:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6979440u,6979435u);r4=p;pc=t;goto out;}
L6a7f70:steps+=2;
ST(u32,4,(0u+r0),r7,6979440u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6979447u,6979442u);r4=p;pc=t;goto out;}
L6a7f77:steps+=7;
ST(u32,4,(0u+r0),9u,6979447u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6979453u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6979454u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6979455u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6979456u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6979457u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6979463u,6979458u);r4=p;pc=t;goto out;}
L6a7f87:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6979413u;goto out_flags;}goto L6a7f55;}
L6a7f8c:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(8198272u+(r1<<2));
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(0u+r3),6979488u);
r1=LD(u8,1,(4u+r1+(r6<<0)),6979490u);
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=6979435u;goto out_flags;}goto L6a7f6b;}
L6a7fac:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979500u);r4=p;}
{u32 t=6921024u,p=r4-4;ST(u32,4,p,6979506u,6979501u);r4=p;pc=t;goto out;}
L6a7fb2:steps+=5;
{u32 x=LD(u32,4,r4,6979506u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,6979507u);
r0=LD(u32,4,(0u+r3),6979510u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),6979512u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7fd5;
L6a7fbf:steps+=4;
{u32 x=LD(u32,4,(16u+r5),6979519u),p=r4-4;ST(u32,4,p,x,6979519u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6979522u),p=r4-4;ST(u32,4,p,x,6979522u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6979525u),p=r4-4;ST(u32,4,p,x,6979525u);r4=p;}
{u32 t=6979260u,p=r4-4;ST(u32,4,p,6979533u,6979528u);r4=p;pc=t;goto out;}
L6a7fcd:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,6979536u);
goto L6a7feb;
L6a7fd5:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6979546u,6979541u);r4=p;pc=t;goto out;}
L6a7fda:steps+=2;
ST(u32,4,(0u+r0),9u,6979546u);
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6979557u,6979552u);r4=p;pc=t;goto out;}
L6a7fe5:steps+=2;
ST(u32,4,(0u+r0),r7,6979557u);
{u32 x=LD(u32,4,(4294967268u+r5),6979559u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6979559u);}
L6a7feb:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6979563u);
{u32 t=6979584u,p=r4-4;ST(u32,4,p,6979575u,6979570u);r4=p;pc=t;goto out;}
L6a7ff7:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6979575u);
L6a7ffa:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6979583u,6979578u);r4=p;pc=t;goto out;}
L6a7fff:steps+=1;
{pc=LD(u32,4,r4,6979583u);r4+=4;goto out;}
L6a8000:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6979584u),p=r4-4;ST(u32,4,p,x,6979584u);r4=p;}
{u32 t=6921184u,p=r4-4;ST(u32,4,p,6979592u,6979587u);r4=p;pc=t;goto out;}
L6a8008:steps+=2;
{u32 x=LD(u32,4,r4,6979592u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6979593u);r4+=4;goto out;}
L6a800a:steps+=3;
r0=LD(u32,4,(0u+r6),6979594u);
{u32 x=LD(u32,4,(4u+r4),6979596u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a805a;
L6a8012:steps+=5;
r1=LD(u32,4,(0u+r7),6979602u);
{u32 x=r1,y=(LD(u32,4,(8u+r4),6979604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6979608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979610u);r4=p;}
if(!zf)goto L6a8049;
L6a801d:steps+=1;
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6979618u,6979613u);r4=p;pc=t;goto out;}
L6a8022:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6979620u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6979621u);r4+=4;r1=x;}
ST(u32,4,(0u+r7),r0,6979622u);
if(!zf)goto L6a802d;
L6a802a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6979628u);r4+=4;goto out;}
L6a802d:steps+=6;
r0=LD(u32,4,(12u+r4),6979629u);
ST(u32,4,(0u+r0),1u,6979633u);
{u32 x=LD(u32,4,(0u+r6),6979639u),p=r4-4;ST(u32,4,p,x,6979639u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6979641u),p=r4-4;ST(u32,4,p,x,6979641u);r4=p;}
{u32 x=LD(u32,4,(0u+r7),6979645u),p=r4-4;ST(u32,4,p,x,6979645u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6979652u,6979647u);r4=p;pc=t;goto out;}
L6a8044:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6a8058;
L6a8049:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6979657u);r4=p;}
{u32 t=6946728u,p=r4-4;ST(u32,4,p,6979663u,6979658u);r4=p;pc=t;goto out;}
L6a804f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6979626u;goto out_flags;}goto L6a802a;}
L6a8056:steps+=1;
ST(u32,4,(0u+r7),r0,6979670u);
L6a8058:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(0u+r6),6979672u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6979672u);}}
L6a805a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6979677u);r4+=4;goto out;}
L6a805e:steps+=2;
{u32 x=LD(u32,4,(4u+r2),6979678u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,6979678u);}
if(sf)goto L6a806c;
L6a8063:steps+=5;
r1=LD(u32,4,(0u+r2),6979683u);
r0=LD(u8,1,(0u+r1),6979685u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6979689u);
{pc=LD(u32,4,r4,6979691u);r4+=4;goto out;}
L6a806c:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6979692u);r4=p;}
{u32 t=6968898u,p=r4-4;ST(u32,4,p,6979698u,6979693u);r4=p;pc=t;goto out;}
L6a8072:steps+=2;
{u32 x=LD(u32,4,r4,6979698u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6979699u);r4+=4;goto out;}
L6a8074:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6979700u);r4=p;}
L6a8075:steps+=3;
r2=LD(u32,4,(8u+r4),6979701u);
{u32 x=LD(u32,4,(0u+r6),6979705u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6979705u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6979712u,6979707u);r4=p;pc=t;goto out;}
L6a8080:steps+=3;
r3=r0;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8095;
L6a8087:steps+=3;
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6979722u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6979728u,6979723u);r4=p;pc=t;goto out;}
L6a8090:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6979730u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6979701u;goto out_flags;}goto L6a8075;}
L6a8095:steps+=3;
r0=r3;
{u32 x=LD(u32,4,r4,6979735u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6979736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a8099(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6979737u:goto L6a8099;
case 6979822u:goto L6a80ee;
case 6979827u:goto L6a80f3;
case 6979843u:goto L6a8103;
case 6979854u:goto L6a810e;
case 6979858u:goto L6a8112;
case 6979868u:goto L6a811c;
case 6979874u:goto L6a8122;
case 6979880u:goto L6a8128;
case 6979886u:goto L6a812e;
case 6979892u:goto L6a8134;
case 6979898u:goto L6a813a;
case 6979914u:goto L6a814a;
case 6979926u:goto L6a8156;
case 6979931u:goto L6a815b;
case 6979937u:goto L6a8161;
case 6979943u:goto L6a8167;
case 6979949u:goto L6a816d;
case 6979955u:goto L6a8173;
case 6979961u:goto L6a8179;
case 6979967u:goto L6a817f;
case 6979983u:goto L6a818f;
case 6979995u:goto L6a819b;
case 6980000u:goto L6a81a0;
case 6980010u:goto L6a81aa;
case 6980013u:goto L6a81ad;
case 6980027u:goto L6a81bb;
case 6980046u:goto L6a81ce;
case 6980049u:goto L6a81d1;
case 6980058u:goto L6a81da;
case 6980063u:goto L6a81df;
case 6980077u:goto L6a81ed;
case 6980083u:goto L6a81f3;
case 6980092u:goto L6a81fc;
case 6980094u:goto L6a81fe;
case 6980104u:goto L6a8208;
case 6980109u:goto L6a820d;
case 6980114u:goto L6a8212;
case 6980123u:goto L6a821b;
case 6980167u:goto L6a8247;
case 6980180u:goto L6a8254;
case 6980185u:goto L6a8259;
case 6980206u:goto L6a826e;
case 6980211u:goto L6a8273;
case 6980217u:goto L6a8279;
case 6980222u:goto L6a827e;
case 6980231u:goto L6a8287;
case 6980236u:goto L6a828c;
case 6980241u:goto L6a8291;
case 6980246u:goto L6a8296;
case 6980254u:goto L6a829e;
case 6980262u:goto L6a82a6;
case 6980275u:goto L6a82b3;
case 6980280u:goto L6a82b8;
case 6980288u:goto L6a82c0;
case 6980292u:goto L6a82c4;
case 6980297u:goto L6a82c9;
case 6980302u:goto L6a82ce;
case 6980307u:goto L6a82d3;
case 6980312u:goto L6a82d8;
case 6980317u:goto L6a82dd;
case 6980319u:goto L6a82df;
case 6980324u:goto L6a82e4;
case 6980329u:goto L6a82e9;
case 6980334u:goto L6a82ee;
case 6980339u:goto L6a82f3;
case 6980344u:goto L6a82f8;
case 6980352u:goto L6a8300;
case 6980355u:goto L6a8303;
case 6980360u:goto L6a8308;
case 6980366u:goto L6a830e;
case 6980376u:goto L6a8318;
case 6980385u:goto L6a8321;
case 6980399u:goto L6a832f;
case 6980412u:goto L6a833c;
case 6980418u:goto L6a8342;
case 6980426u:goto L6a834a;
case 6980430u:goto L6a834e;
case 6980444u:goto L6a835c;
case 6980449u:goto L6a8361;
case 6980454u:goto L6a8366;
case 6980465u:goto L6a8371;
case 6980468u:goto L6a8374;
case 6980479u:goto L6a837f;
case 6980491u:goto L6a838b;
case 6980497u:goto L6a8391;
case 6980504u:goto L6a8398;
case 6980514u:goto L6a83a2;
case 6980523u:goto L6a83ab;
case 6980529u:goto L6a83b1;
case 6980538u:goto L6a83ba;
case 6980549u:goto L6a83c5;
case 6980555u:goto L6a83cb;
case 6980560u:goto L6a83d0;
case 6980565u:goto L6a83d5;
case 6980574u:goto L6a83de;
case 6980587u:goto L6a83eb;
case 6980592u:goto L6a83f0;
case 6980595u:goto L6a83f3;
case 6980607u:goto L6a83ff;
case 6980616u:goto L6a8408;
case 6980624u:goto L6a8410;
case 6980633u:goto L6a8419;
case 6980639u:goto L6a841f;
case 6980653u:goto L6a842d;
case 6980656u:goto L6a8430;
case 6980662u:goto L6a8436;
case 6980666u:goto L6a843a;
case 6980672u:goto L6a8440;
case 6980682u:goto L6a844a;
case 6980715u:goto L6a846b;
case 6980726u:goto L6a8476;
case 6980737u:goto L6a8481;
case 6980743u:goto L6a8487;
case 6980749u:goto L6a848d;
case 6980754u:goto L6a8492;
case 6980779u:goto L6a84ab;
case 6980793u:goto L6a84b9;
case 6980804u:goto L6a84c4;
case 6980837u:goto L6a84e5;
case 6980848u:goto L6a84f0;
case 6980854u:goto L6a84f6;
case 6980864u:goto L6a8500;
case 6980897u:goto L6a8521;
case 6980908u:goto L6a852c;
case 6980919u:goto L6a8537;
case 6980925u:goto L6a853d;
case 6980931u:goto L6a8543;
case 6980936u:goto L6a8548;
case 6980946u:goto L6a8552;
case 6980952u:goto L6a8558;
case 6980962u:goto L6a8562;
case 6980976u:goto L6a8570;
case 6981004u:goto L6a858c;
case 6981015u:goto L6a8597;
case 6981026u:goto L6a85a2;
case 6981034u:goto L6a85aa;
case 6981056u:goto L6a85c0;
case 6981067u:goto L6a85cb;
case 6981069u:goto L6a85cd;
case 6981075u:goto L6a85d3;
case 6981085u:goto L6a85dd;
case 6981090u:goto L6a85e2;
case 6981101u:goto L6a85ed;
case 6981104u:goto L6a85f0;
case 6981110u:goto L6a85f6;
case 6981120u:goto L6a8600;
case 6981153u:goto L6a8621;
case 6981164u:goto L6a862c;
case 6981175u:goto L6a8637;
case 6981181u:goto L6a863d;
case 6981187u:goto L6a8643;
case 6981192u:goto L6a8648;
case 6981201u:goto L6a8651;
case 6981212u:goto L6a865c;
case 6981214u:goto L6a865e;
case 6981224u:goto L6a8668;
case 6981234u:goto L6a8672;
case 6981269u:goto L6a8695;
case 6981272u:goto L6a8698;
case 6981280u:goto L6a86a0;
case 6981284u:goto L6a86a4;
case 6981294u:goto L6a86ae;
case 6981300u:goto L6a86b4;
case 6981304u:goto L6a86b8;
case 6981315u:goto L6a86c3;
case 6981326u:goto L6a86ce;
case 6981328u:goto L6a86d0;
case 6981334u:goto L6a86d6;
case 6981348u:goto L6a86e4;
case 6981359u:goto L6a86ef;
case 6981371u:goto L6a86fb;
case 6981376u:goto L6a8700;
case 6981381u:goto L6a8705;
case 6981386u:goto L6a870a;
case 6981395u:goto L6a8713;
case 6981400u:goto L6a8718;
case 6981409u:goto L6a8721;
case 6981449u:goto L6a8749;
case 6981459u:goto L6a8753;
case 6981469u:goto L6a875d;
case 6981481u:goto L6a8769;
case 6981486u:goto L6a876e;
case 6981497u:goto L6a8779;
case 6981500u:goto L6a877c;
case 6981533u:goto L6a879d;
case 6981550u:goto L6a87ae;
case 6981561u:goto L6a87b9;
case 6981570u:goto L6a87c2;
case 6981578u:goto L6a87ca;
case 6981587u:goto L6a87d3;
case 6981592u:goto L6a87d8;
case 6981604u:goto L6a87e4;
case 6981617u:goto L6a87f1;
case 6981628u:goto L6a87fc;
case 6981634u:goto L6a8802;
case 6981638u:goto L6a8806;
case 6981646u:goto L6a880e;
case 6981653u:goto L6a8815;
case 6981669u:goto L6a8825;
case 6981677u:goto L6a882d;
case 6981689u:goto L6a8839;
case 6981694u:goto L6a883e;
case 6981699u:goto L6a8843;
case 6981703u:goto L6a8847;
case 6981710u:goto L6a884e;
case 6981715u:goto L6a8853;
case 6981719u:goto L6a8857;
case 6981723u:goto L6a885b;
case 6981727u:goto L6a885f;
case 6981737u:goto L6a8869;
case 6981764u:goto L6a8884;
case 6981767u:goto L6a8887;
case 6981771u:goto L6a888b;
case 6981800u:goto L6a88a8;
case 6981806u:goto L6a88ae;
case 6981814u:goto L6a88b6;
case 6981825u:goto L6a88c1;
case 6981830u:goto L6a88c6;
case 6981835u:goto L6a88cb;
case 6981839u:goto L6a88cf;
case 6981845u:goto L6a88d5;
case 6981856u:goto L6a88e0;
case 6981861u:goto L6a88e5;
case 6981870u:goto L6a88ee;
case 6981881u:goto L6a88f9;
case 6981891u:goto L6a8903;
case 6981896u:goto L6a8908;
case 6981909u:goto L6a8915;
case 6981915u:goto L6a891b;
case 6981920u:goto L6a8920;
case 6981923u:goto L6a8923;
case 6981935u:goto L6a892f;
case 6981943u:goto L6a8937;
case 6981952u:goto L6a8940;
case 6981954u:goto L6a8942;
case 6981962u:goto L6a894a;
case 6981973u:goto L6a8955;
case 6981984u:goto L6a8960;
case 6981994u:goto L6a896a;
case 6981997u:goto L6a896d;
case 6982009u:goto L6a8979;
case 6982012u:goto L6a897c;
case 6982020u:goto L6a8984;
case 6982026u:goto L6a898a;
case 6982034u:goto L6a8992;
case 6982043u:goto L6a899b;
case 6982045u:goto L6a899d;
case 6982053u:goto L6a89a5;
case 6982063u:goto L6a89af;
case 6982075u:goto L6a89bb;
case 6982084u:goto L6a89c4;
case 6982093u:goto L6a89cd;
case 6982101u:goto L6a89d5;
case 6982105u:goto L6a89d9;
case 6982113u:goto L6a89e1;
case 6982119u:goto L6a89e7;
case 6982124u:goto L6a89ec;
case 6982129u:goto L6a89f1;
case 6982133u:goto L6a89f5;
case 6982139u:goto L6a89fb;
case 6982150u:goto L6a8a06;
case 6982152u:goto L6a8a08;
case 6982155u:goto L6a8a0b;
case 6982165u:goto L6a8a15;
case 6982175u:goto L6a8a1f;
case 6982181u:goto L6a8a25;
case 6982187u:goto L6a8a2b;
case 6982196u:goto L6a8a34;
case 6982205u:goto L6a8a3d;
case 6982211u:goto L6a8a43;
case 6982220u:goto L6a8a4c;
case 6982238u:goto L6a8a5e;
case 6982253u:goto L6a8a6d;
case 6982260u:goto L6a8a74;
case 6982269u:goto L6a8a7d;
case 6982274u:goto L6a8a82;
case 6982296u:goto L6a8a98;
case 6982304u:goto L6a8aa0;
case 6982310u:goto L6a8aa6;
case 6982313u:goto L6a8aa9;
case 6982334u:goto L6a8abe;
case 6982339u:goto L6a8ac3;
case 6982350u:goto L6a8ace;
case 6982360u:goto L6a8ad8;
case 6982368u:goto L6a8ae0;
case 6982377u:goto L6a8ae9;
case 6982379u:goto L6a8aeb;
case 6982392u:goto L6a8af8;
case 6982416u:goto L6a8b10;
case 6982429u:goto L6a8b1d;
case 6982435u:goto L6a8b23;
case 6982441u:goto L6a8b29;
case 6982450u:goto L6a8b32;
case 6982455u:goto L6a8b37;
case 6982461u:goto L6a8b3d;
case 6982466u:goto L6a8b42;
case 6982471u:goto L6a8b47;
case 6982476u:goto L6a8b4c;
case 6982485u:goto L6a8b55;
case 6982490u:goto L6a8b5a;
case 6982499u:goto L6a8b63;
case 6982507u:goto L6a8b6b;
case 6982513u:goto L6a8b71;
case 6982516u:goto L6a8b74;
case 6982529u:goto L6a8b81;
case 6982534u:goto L6a8b86;
case 6982545u:goto L6a8b91;
case 6982552u:goto L6a8b98;
case 6982560u:goto L6a8ba0;
case 6982569u:goto L6a8ba9;
case 6982571u:goto L6a8bab;
case 6982577u:goto L6a8bb1;
case 6982579u:goto L6a8bb3;
case 6982585u:goto L6a8bb9;
case 6982589u:goto L6a8bbd;
case 6982599u:goto L6a8bc7;
case 6982605u:goto L6a8bcd;
case 6982611u:goto L6a8bd3;
case 6982617u:goto L6a8bd9;
case 6982630u:goto L6a8be6;
case 6982636u:goto L6a8bec;
case 6982640u:goto L6a8bf0;
case 6982643u:goto L6a8bf3;
case 6982655u:goto L6a8bff;
case 6982666u:goto L6a8c0a;
case 6982682u:goto L6a8c1a;
case 6982691u:goto L6a8c23;
case 6982696u:goto L6a8c28;
case 6982707u:goto L6a8c33;
case 6982718u:goto L6a8c3e;
case 6982721u:goto L6a8c41;
case 6982727u:goto L6a8c47;
case 6982732u:goto L6a8c4c;
case 6982741u:goto L6a8c55;
case 6982743u:goto L6a8c57;
case 6982753u:goto L6a8c61;
case 6982755u:goto L6a8c63;
case 6982761u:goto L6a8c69;
case 6982766u:goto L6a8c6e;
case 6982775u:goto L6a8c77;
case 6982777u:goto L6a8c79;
case 6982780u:goto L6a8c7c;
case 6982782u:goto L6a8c7e;
case 6982793u:goto L6a8c89;
case 6982795u:goto L6a8c8b;
case 6982801u:goto L6a8c91;
case 6982809u:goto L6a8c99;
case 6982810u:goto L6a8c9a;
case 6982816u:goto L6a8ca0;
case 6982823u:goto L6a8ca7;
case 6982828u:goto L6a8cac;
case 6982831u:goto L6a8caf;
case 6982837u:goto L6a8cb5;
case 6982846u:goto L6a8cbe;
case 6982852u:goto L6a8cc4;
case 6982859u:goto L6a8ccb;
case 6982862u:goto L6a8cce;
case 6982878u:goto L6a8cde;
case 6982886u:goto L6a8ce6;
case 6982918u:goto L6a8d06;
case 6982922u:goto L6a8d0a;
case 6982927u:goto L6a8d0f;
case 6982932u:goto L6a8d14;
case 6982937u:goto L6a8d19;
case 6982941u:goto L6a8d1d;
case 6982946u:goto L6a8d22;
case 6982951u:goto L6a8d27;
case 6982956u:goto L6a8d2c;
case 6982961u:goto L6a8d31;
case 6982966u:goto L6a8d36;
case 6982971u:goto L6a8d3b;
case 6982976u:goto L6a8d40;
case 6982981u:goto L6a8d45;
case 6982986u:goto L6a8d4a;
case 6982991u:goto L6a8d4f;
case 6982996u:goto L6a8d54;
case 6983011u:goto L6a8d63;
case 6983021u:goto L6a8d6d;
case 6983078u:goto L6a8da6;
case 6983093u:goto L6a8db5;
case 6983103u:goto L6a8dbf;
case 6983112u:goto L6a8dc8;
case 6983116u:goto L6a8dcc;
case 6983152u:goto L6a8df0;
case 6983156u:goto L6a8df4;
case 6983201u:goto L6a8e21;
case 6983209u:goto L6a8e29;
case 6983235u:goto L6a8e43;
case 6983248u:goto L6a8e50;
case 6983260u:goto L6a8e5c;
case 6983268u:goto L6a8e64;
case 6983320u:goto L6a8e98;
case 6983331u:goto L6a8ea3;
case 6983334u:goto L6a8ea6;
case 6983339u:goto L6a8eab;
case 6983355u:goto L6a8ebb;
case 6983361u:goto L6a8ec1;
case 6983370u:goto L6a8eca;
case 6983376u:goto L6a8ed0;
case 6983389u:goto L6a8edd;
case 6983396u:goto L6a8ee4;
case 6983405u:goto L6a8eed;
case 6983412u:goto L6a8ef4;
case 6983417u:goto L6a8ef9;
case 6983420u:goto L6a8efc;
case 6983429u:goto L6a8f05;
case 6983436u:goto L6a8f0c;
case 6983443u:goto L6a8f13;
case 6983464u:goto L6a8f28;
case 6983473u:goto L6a8f31;
case 6983478u:goto L6a8f36;
case 6983489u:goto L6a8f41;
case 6983496u:goto L6a8f48;
case 6983524u:goto L6a8f64;
case 6983530u:goto L6a8f6a;
case 6983546u:goto L6a8f7a;
case 6983553u:goto L6a8f81;
case 6983570u:goto L6a8f92;
case 6983585u:goto L6a8fa1;
case 6983594u:goto L6a8faa;
case 6983609u:goto L6a8fb9;
case 6983618u:goto L6a8fc2;
case 6983623u:goto L6a8fc7;
case 6983626u:goto L6a8fca;
case 6983629u:goto L6a8fcd;
case 6983632u:goto L6a8fd0;
case 6983637u:goto L6a8fd5;
case 6983646u:goto L6a8fde;
case 6983655u:goto L6a8fe7;
case 6983664u:goto L6a8ff0;
case 6983671u:goto L6a8ff7;
case 6983677u:goto L6a8ffd;
case 6983689u:goto L6a9009;
case 6983701u:goto L6a9015;
case 6983708u:goto L6a901c;
case 6983727u:goto L6a902f;
case 6983742u:goto L6a903e;
case 6983749u:goto L6a9045;
case 6983758u:goto L6a904e;
case 6983767u:goto L6a9057;
case 6983776u:goto L6a9060;
case 6983785u:goto L6a9069;
case 6983794u:goto L6a9072;
case 6983806u:goto L6a907e;
case 6983818u:goto L6a908a;
case 6983827u:goto L6a9093;
case 6983836u:goto L6a909c;
case 6983843u:goto L6a90a3;
case 6983860u:goto L6a90b4;
case 6983876u:goto L6a90c4;
case 6983881u:goto L6a90c9;
case 6983886u:goto L6a90ce;
case 6983892u:goto L6a90d4;
case 6983895u:goto L6a90d7;
case 6983897u:goto L6a90d9;
case 6983956u:goto L6a9114;
case 6983980u:goto L6a912c;
case 6984005u:goto L6a9145;
case 6984010u:goto L6a914a;
case 6984016u:goto L6a9150;
case 6984021u:goto L6a9155;
case 6984026u:goto L6a915a;
case 6984042u:goto L6a916a;
case 6984047u:goto L6a916f;
case 6984054u:goto L6a9176;
case 6984061u:goto L6a917d;
case 6984090u:goto L6a919a;
case 6984095u:goto L6a919f;
case 6984113u:goto L6a91b1;
case 6984120u:goto L6a91b8;
case 6984127u:goto L6a91bf;
case 6984132u:goto L6a91c4;
case 6984153u:goto L6a91d9;
case 6984158u:goto L6a91de;
case 6984161u:goto L6a91e1;
case 6984176u:goto L6a91f0;
case 6984189u:goto L6a91fd;
case 6984204u:goto L6a920c;
case 6984212u:goto L6a9214;
case 6984216u:goto L6a9218;
case 6984226u:goto L6a9222;
case 6984230u:goto L6a9226;
case 6984232u:goto L6a9228;
case 6984236u:goto L6a922c;
case 6984240u:goto L6a9230;
case 6984242u:goto L6a9232;
case 6984246u:goto L6a9236;
case 6984251u:goto L6a923b;
case 6984257u:goto L6a9241;
case 6984264u:goto L6a9248;
case 6984266u:goto L6a924a;
default:goto out_flags;}
L6a8099:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6979737u);r4=p;}
r5=(4294966900u+r4);
{u32 x=r4,y=(508u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6979751u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(392u+r5),r0,6979758u);
r0=LD(u32,4,(416u+r5),6979764u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6979770u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979771u);r4=p;}
r6=LD(u32,4,(404u+r5),6979772u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6979780u);r4=p;}
r7=LD(u32,4,(408u+r5),6979781u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967208u+r5),r0,6979789u);
r0=(8u+r5);
ST(u32,4,(4294967276u+r5),r6,6979795u);
ST(u32,4,(4294967256u+r5),r7,6979798u);
ST(u32,4,(4294967260u+r5),r0,6979801u);
ST(u32,4,(4294967220u+r5),350u,6979804u);
ST(u32,4,(4294967228u+r5),r3,6979811u);
ST(u32,4,(4294967204u+r5),r3,6979814u);
ST(u32,4,(4294967292u+r5),r3,6979817u);
if(!zf)goto L6a810e;
L6a80ee:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6979827u,6979822u);r4=p;pc=t;goto out;}
L6a80f3:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6979827u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6979828u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6979829u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6979830u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6979831u);r4=p;}
ST(u32,4,(0u+r0),22u,6979832u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6979843u,6979838u);r4=p;pc=t;goto out;}
L6a8103:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a8cce;
L6a810e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6979822u;goto out_flags;}goto L6a80ee;}
L6a8112:steps+=2;
{u32 x=LD(u8,1,(12u+r6),6979858u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a81ad;
L6a811c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979868u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6979874u,6979869u);r4=p;pc=t;goto out;}
L6a8122:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6979877u);r4+=4;r1=x;}
if(zf)goto L6a8156;
L6a8128:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979880u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6979886u,6979881u);r4=p;pc=t;goto out;}
L6a812e:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6979889u);r4+=4;r1=x;}
if(zf)goto L6a8156;
L6a8134:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979892u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6979898u,6979893u);r4=p;pc=t;goto out;}
L6a813a:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979901u);r4=p;}
r7=(8198272u+(r0<<2));
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6979914u,6979909u);r4=p;pc=t;goto out;}
L6a814a:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6979917u);r4+=4;r1=x;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6979921u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6979923u);r4+=4;r1=x;}
goto L6a815b;
L6a8156:steps+=1;
r0=7723408u;
L6a815b:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6979931u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6979822u;goto out_flags;}goto L6a80ee;}
L6a8161:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979937u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6979943u,6979938u);r4=p;pc=t;goto out;}
L6a8167:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6979946u);r4+=4;r1=x;}
if(zf)goto L6a819b;
L6a816d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979949u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6979955u,6979950u);r4=p;pc=t;goto out;}
L6a8173:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6979958u);r4+=4;r1=x;}
if(zf)goto L6a819b;
L6a8179:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979961u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6979967u,6979962u);r4=p;pc=t;goto out;}
L6a817f:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6979970u);r4=p;}
r7=(8198272u+(r0<<2));
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6979983u,6979978u);r4=p;pc=t;goto out;}
L6a818f:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6979986u);r4+=4;r1=x;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6979990u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6979992u);r4+=4;r1=x;}
goto L6a81a0;
L6a819b:steps+=1;
r0=7723408u;
L6a81a0:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6980000u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6979822u;goto out_flags;}goto L6a80ee;}
L6a81aa:steps+=1;
r7=LD(u32,4,(4294967256u+r5),6980010u);
L6a81ad:steps+=3;
{u32 x=LD(u32,4,(412u+r5),6980013u),p=r4-4;ST(u32,4,p,x,6980013u);r4=p;}
r1=(4294967188u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6980027u,6980022u);r4=p;pc=t;goto out;}
L6a81bb:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6980027u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967275u+r5),((r3>>0)&255u),6980031u);
ST(u32,4,(4u+r5),r3,6980034u);
ST(u32,4,(4294967236u+r5),r3,6980037u);
if(zf)goto L6a8cbe;
L6a81ce:steps+=1;
r7=LD(u32,4,(4294967256u+r5),6980046u);
L6a81d1:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980052u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6980058u,6980053u);r4=p;pc=t;goto out;}
L6a81da:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6980060u);r4+=4;r1=x;}
if(zf)goto L6a8212;
L6a81df:steps+=4;
{u32 x=LD(u32,4,(4294967276u+r5),6980063u),p=r4-4;ST(u32,4,p,x,6980063u);r4=p;}
{u32 x=LD(u32,4,(4u+r5),6980066u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6980066u);}
r6=(4u+r5);
{u32 t=6979700u,p=r4-4;ST(u32,4,p,6980077u,6980072u);r4=p;pc=t;goto out;}
L6a81ed:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6980080u);r4+=4;r1=x;}
if(zf)goto L6a81fe;
L6a81f3:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6980083u),p=r4-4;ST(u32,4,p,x,6980083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980086u);r4=p;}
{u32 t=6913059u,p=r4-4;ST(u32,4,p,6980092u,6980087u);r4=p;pc=t;goto out;}
L6a81fc:steps+=2;
{u32 x=LD(u32,4,r4,6980092u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6980093u);r4+=4;r1=x;}
L6a81fe:steps+=4;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u8,1,(0u+r7),6980095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980098u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6980104u,6980099u);r4=p;pc=t;goto out;}
L6a8208:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6980106u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6980094u;goto out_flags;}goto L6a81fe;}
L6a820d:steps+=1;
goto L6a8c57;
L6a8212:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6980114u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8bff;
L6a821b:steps+=15;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967212u+r5),r0,6980125u);
ST(u8,1,(4294967235u+r5),((r0>>0)&255u),6980128u);
ST(u32,4,(4294967268u+r5),r0,6980131u);
ST(u32,4,(4294967252u+r5),r0,6980134u);
ST(u32,4,(4294967284u+r5),r0,6980137u);
ST(u8,1,(4294967272u+r5),((r0>>0)&255u),6980140u);
ST(u8,1,(4294967273u+r5),((r0>>0)&255u),6980143u);
ST(u8,1,(4294967283u+r5),((r0>>0)&255u),6980146u);
ST(u8,1,(3u+r5),((r0>>0)&255u),6980149u);
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),6980152u);
ST(u8,1,(4294967291u+r5),((r0>>0)&255u),6980155u);
ST(u8,1,(4294967282u+r5),1u,6980158u);
ST(u32,4,(4294967224u+r5),r0,6980162u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a8247:steps+=5;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u8,1,(0u+r7),6980168u);
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980174u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6980180u,6980175u);r4=p;pc=t;goto out;}
L6a8254:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6980182u);r4+=4;r1=x;}
if(zf)goto L6a826e;
L6a8259:steps+=6;
r0=LD(u32,4,(4294967284u+r5),6980185u);
{u32 x=LD(u32,4,(4294967252u+r5),6980188u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,6980188u);}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(4294967248u+r0+(r3<<0));
ST(u32,4,(4294967284u+r5),r0,6980198u);
goto L6a830e;
L6a826e:steps+=2;
{u32 x=r3,y=(78u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a82e4;
L6a8273:steps+=1;
if(zf)goto L6a830e;
L6a8279:steps+=2;
{u32 x=r3,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a82df;
L6a827e:steps+=2;
{u32 x=r3,y=(70u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a830e;
L6a8287:steps+=2;
{u32 x=r3,y=(73u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8296;
L6a828c:steps+=2;
{u32 x=r3,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a82f3;
L6a8291:steps+=2;
{u32 x=LD(u8,1,(4294967282u+r5),6980241u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967282u+r5),z,6980241u);}
goto L6a830e;
L6a8296:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6980246u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(54u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a82b3;
L6a829e:steps+=3;
r0=(2u+r7);
{u32 x=LD(u8,1,(0u+r0),6980257u),y=(52u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a82b3;
L6a82a6:steps+=5;
{u32 x=LD(u32,4,(4294967224u+r5),6980262u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967224u+r5),z,6980262u);}
r7=r0;
ST(u32,4,(4294967244u+r5),r6,6980267u);
ST(u32,4,(4294967248u+r5),r6,6980270u);
goto L6a830e;
L6a82b3:steps+=2;
{u32 x=((r1>>0)&255u),y=(51u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a82c4;
L6a82b8:steps+=3;
r0=(2u+r7);
{u32 x=LD(u8,1,(0u+r0),6980283u),y=(50u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a82c4;
L6a82c0:steps+=2;
r7=r0;
goto L6a830e;
L6a82c4:steps+=2;
{u32 x=((r1>>0)&255u),y=(100u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a830e;
L6a82c9:steps+=2;
{u32 x=((r1>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a830e;
L6a82ce:steps+=2;
{u32 x=((r1>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a830e;
L6a82d3:steps+=2;
{u32 x=((r1>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a830e;
L6a82d8:steps+=2;
{u32 x=((r1>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a82f3;
L6a82dd:steps+=1;
goto L6a830e;
L6a82df:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),6980319u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967283u+r5),z,6980319u);}
goto L6a830e;
L6a82e4:steps+=2;
{u32 x=r3,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8308;
L6a82e9:steps+=2;
{u32 x=r3,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a82f8;
L6a82ee:steps+=2;
{u32 x=r3,y=(119u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8303;
L6a82f3:steps+=2;
{u32 x=LD(u8,1,(3u+r5),6980339u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3u+r5),z,6980339u);}
goto L6a830e;
L6a82f8:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),6980347u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6980262u;goto out_flags;}goto L6a82a6;}
L6a8300:steps+=1;
{u32 x=LD(u8,1,(4294967282u+r5),6980352u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967282u+r5),z,6980352u);}
L6a8303:steps+=2;
{u32 x=LD(u8,1,(4294967291u+r5),6980355u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967291u+r5),z,6980355u);}
goto L6a830e;
L6a8308:steps+=2;
{u32 x=LD(u8,1,(4294967282u+r5),6980360u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967282u+r5),z,6980360u);}
{u32 x=LD(u8,1,(4294967291u+r5),6980363u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967291u+r5),z,6980363u);}
L6a830e:steps+=2;
{u32 x=LD(u8,1,(3u+r5),6980366u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6980167u;goto out_flags;}goto L6a8247;}
L6a8318:steps+=3;
{u32 x=LD(u8,1,(4294967283u+r5),6980376u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r7,6980380u);
if(!zf)goto L6a832f;
L6a8321:steps+=5;
r0=LD(u32,4,(4294967208u+r5),6980385u);
r6=LD(u32,4,(0u+r0),6980388u);
ST(u32,4,(4294967184u+r5),r0,6980390u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967208u+r5),r0,6980396u);
L6a832f:steps+=4;
{u32 x=LD(u8,1,(4294967291u+r5),6980399u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967240u+r5),r6,6980403u);
ST(u8,1,(3u+r5),0u,6980406u);
if(!zf)goto L6a834e;
L6a833c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6980412u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a834a;
L6a8342:steps+=3;
{u32 x=((r0>>0)&255u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967291u+r5),255u,6980420u);
if(!zf)goto L6a834e;
L6a834a:steps+=1;
ST(u8,1,(4294967291u+r5),1u,6980426u);
L6a834e:steps+=5;
r3=LD(u8,1,(0u+r7),6980430u);
{u32 x=r3,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(110u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r3,6980439u);
if(zf)goto L6a8391;
L6a835c:steps+=2;
{u32 x=r3,y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8374;
L6a8361:steps+=2;
{u32 x=r3,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8374;
L6a8366:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6980454u),p=r4-4;ST(u32,4,p,x,6980454u);r4=p;}
r6=(4u+r5);
{u32 t=6979700u,p=r4-4;ST(u32,4,p,6980465u,6980460u);r4=p;pc=t;goto out;}
L6a8371:steps+=2;
{u32 x=LD(u32,4,r4,6980465u);r4+=4;r1=x;}
goto L6a837f;
L6a8374:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6980468u);
{u32 x=LD(u32,4,(4u+r5),6980471u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6980471u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6980479u,6980474u);r4=p;pc=t;goto out;}
L6a837f:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6980482u);
if(zf)goto L6a8c8b;
L6a838b:steps+=2;
r6=LD(u32,4,(4294967240u+r5),6980491u);
r7=LD(u32,4,(4294967256u+r5),6980494u);
L6a8391:steps+=3;
r1=LD(u32,4,(4294967252u+r5),6980497u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a83a2;
L6a8398:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6980504u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8c63;
L6a83a2:steps+=2;
{u32 x=r3,y=(111u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a87ae;
L6a83ab:steps+=1;
if(zf)goto L6a89d9;
L6a83b1:steps+=2;
{u32 x=r3,y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a86a0;
L6a83ba:steps+=4;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6980538u);r4=p;}
{u32 x=LD(u32,4,r4,6980540u);r4+=4;r0=x;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a89d9;
L6a83c5:steps+=1;
if(((sf^of)|zf))goto L6a87d8;
L6a83cb:steps+=2;
{u32 x=r3,y=(103u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a8408;
L6a83d0:steps+=2;
{u32 x=r3,y=(105u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a83f0;
L6a83d5:steps+=2;
{u32 x=r3,y=(110u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a87d8;
L6a83de:steps+=3;
{u32 x=LD(u8,1,(4294967283u+r5),6980574u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r5),6980578u);
if(zf)goto L6a8bd3;
L6a83eb:steps+=1;
goto L6a8bf3;
L6a83f0:steps+=1;
ST(u32,4,(4294967264u+r5),r0,6980592u);
L6a83f3:steps+=3;
r3=LD(u32,4,(4294967292u+r5),6980595u);
{u32 x=r3,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a88c1;
L6a83ff:steps+=2;
ST(u8,1,(4294967273u+r5),1u,6980607u);
goto L6a88c6;
L6a8408:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6980618u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8419;
L6a8410:steps+=4;
r0=LD(u32,4,(4294967260u+r5),6980624u);
ST(u8,1,(0u+r0),45u,6980627u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6a841f;
L6a8419:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6980633u),y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8430;
L6a841f:steps+=4;
{u32 x=LD(u32,4,(4294967284u+r5),6980639u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6980639u);}
r2=LD(u32,4,(4294967276u+r5),6980642u);
{u32 x=LD(u32,4,(4u+r5),6980645u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6980645u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6980653u,6980648u);r4=p;pc=t;goto out;}
L6a842d:steps+=1;
ST(u32,4,(4294967292u+r5),r0,6980653u);
L6a8430:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),6980656u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a843a;
L6a8436:steps+=1;
{u32 x=LD(u32,4,(4294967284u+r5),6980662u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6980662u);}
L6a843a:steps+=2;
r0=LD(u8,1,(4294967292u+r5),6980666u);
goto L6a8487;
L6a8440:steps+=4;
r0=LD(u32,4,(4294967284u+r5),6980672u);
{u32 x=LD(u32,4,(4294967284u+r5),6980675u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6980675u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8492;
L6a844a:steps+=13;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r5),6980682u)))<<0)&255u);
r1=LD(u32,4,(4294967260u+r5),6980685u);
{u32 x=LD(u32,4,(4294967268u+r5),6980688u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6980688u);}
ST(u8,1,(0u+r3+(r1<<0)),((r0>>0)&255u),6980691u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980697u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980701u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6980703u);r4=p;}
r7=(4294967260u+r5);
r6=(4294967220u+r5);
{u32 t=6979594u,p=r4-4;ST(u32,4,p,6980715u,6980710u);r4=p;pc=t;goto out;}
L6a846b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8c8b;
L6a8476:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6980726u);
{u32 x=LD(u32,4,(4u+r5),6980729u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6980729u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6980737u,6980732u);r4=p;pc=t;goto out;}
L6a8481:steps+=2;
ST(u32,4,(4294967292u+r5),r0,6980737u);
r0=((r0>>0)&255u);
L6a8487:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980743u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6980749u,6980744u);r4=p;pc=t;goto out;}
L6a848d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6980751u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6980672u;goto out_flags;}goto L6a8440;}
L6a8492:steps+=7;
r0=LD(u32,4,(4294967188u+r5),6980754u);
r0=LD(u32,4,(188u+r0),6980757u);
r0=LD(u32,4,(0u+r0),6980763u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6980765u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(4294967292u+r5),6980767u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967272u+r5),((r0>>0)&255u),6980770u);
if(!zf)goto L6a8548;
L6a84ab:steps+=4;
r0=LD(u32,4,(4294967284u+r5),6980779u);
{u32 x=LD(u32,4,(4294967284u+r5),6980782u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6980782u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8548;
L6a84b9:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6980793u);
{u32 x=LD(u32,4,(4u+r5),6980796u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6980796u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6980804u,6980799u);r4=p;pc=t;goto out;}
L6a84c4:steps+=13;
r1=LD(u32,4,(4294967260u+r5),6980804u);
ST(u32,4,(4294967292u+r5),r0,6980807u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967272u+r5),6980810u)))<<0)&255u);
ST(u8,1,(0u+r3+(r1<<0)),((r0>>0)&255u),6980813u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980819u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980823u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6980825u);r4=p;}
r7=(4294967260u+r5);
r6=(4294967220u+r5);
{u32 t=6979594u,p=r4-4;ST(u32,4,p,6980837u,6980832u);r4=p;pc=t;goto out;}
L6a84e5:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8c8b;
L6a84f0:steps+=2;
r0=LD(u8,1,(4294967292u+r5),6980848u);
goto L6a853d;
L6a84f6:steps+=4;
r0=LD(u32,4,(4294967284u+r5),6980854u);
{u32 x=LD(u32,4,(4294967284u+r5),6980857u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6980857u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8548;
L6a8500:steps+=13;
r0=LD(u32,4,(4294967260u+r5),6980864u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r5),6980867u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967268u+r5),6980870u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6980870u);}
ST(u8,1,(0u+r3+(r0<<0)),((r1>>0)&255u),6980873u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980879u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980883u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6980885u);r4=p;}
r7=(4294967260u+r5);
r6=(4294967220u+r5);
{u32 t=6979594u,p=r4-4;ST(u32,4,p,6980897u,6980892u);r4=p;pc=t;goto out;}
L6a8521:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8c8b;
L6a852c:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6980908u);
{u32 x=LD(u32,4,(4u+r5),6980911u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6980911u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6980919u,6980914u);r4=p;pc=t;goto out;}
L6a8537:steps+=2;
ST(u32,4,(4294967292u+r5),r0,6980919u);
r0=((r0>>0)&255u);
L6a853d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980925u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6980931u,6980926u);r4=p;pc=t;goto out;}
L6a8543:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6980933u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6980854u;goto out_flags;}goto L6a84f6;}
L6a8548:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6980936u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8648;
L6a8552:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6980946u),y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8562;
L6a8558:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6980952u),y=(69u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8648;
L6a8562:steps+=4;
r0=LD(u32,4,(4294967284u+r5),6980962u);
{u32 x=LD(u32,4,(4294967284u+r5),6980965u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6980965u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8648;
L6a8570:steps+=11;
r0=LD(u32,4,(4294967260u+r5),6980976u);
ST(u8,1,(0u+r3+(r0<<0)),101u,6980979u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980986u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6980990u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6980992u);r4=p;}
r7=(4294967260u+r5);
r6=(4294967220u+r5);
{u32 t=6979594u,p=r4-4;ST(u32,4,p,6981004u,6980999u);r4=p;pc=t;goto out;}
L6a858c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8c8b;
L6a8597:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6981015u);
{u32 x=LD(u32,4,(4u+r5),6981018u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6981018u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6981026u,6981021u);r4=p;pc=t;goto out;}
L6a85a2:steps+=3;
{u32 x=r0,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6981029u);
if(!zf)goto L6a85cd;
L6a85aa:steps+=9;
r0=LD(u32,4,(4294967260u+r5),6981034u);
ST(u8,1,(0u+r3+(r0<<0)),45u,6981037u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981044u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981048u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6981050u);r4=p;}
{u32 t=6979594u,p=r4-4;ST(u32,4,p,6981056u,6981051u);r4=p;pc=t;goto out;}
L6a85c0:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8c8b;
L6a85cb:steps+=1;
goto L6a85d3;
L6a85cd:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6981069u),y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a85f0;
L6a85d3:steps+=4;
r0=LD(u32,4,(4294967284u+r5),6981075u);
{u32 x=LD(u32,4,(4294967284u+r5),6981078u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6981078u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a85e2;
L6a85dd:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6981085u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6981085u);}
goto L6a85f0;
L6a85e2:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6981090u);
{u32 x=LD(u32,4,(4u+r5),6981093u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6981093u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6981101u,6981096u);r4=p;pc=t;goto out;}
L6a85ed:steps+=1;
ST(u32,4,(4294967292u+r5),r0,6981101u);
L6a85f0:steps+=2;
r0=LD(u8,1,(4294967292u+r5),6981104u);
goto L6a863d;
L6a85f6:steps+=4;
r0=LD(u32,4,(4294967284u+r5),6981110u);
{u32 x=LD(u32,4,(4294967284u+r5),6981113u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6981113u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8648;
L6a8600:steps+=13;
r0=LD(u32,4,(4294967260u+r5),6981120u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r5),6981123u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967268u+r5),6981126u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6981126u);}
ST(u8,1,(0u+r3+(r0<<0)),((r1>>0)&255u),6981129u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981135u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981139u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6981141u);r4=p;}
r7=(4294967260u+r5);
r6=(4294967220u+r5);
{u32 t=6979594u,p=r4-4;ST(u32,4,p,6981153u,6981148u);r4=p;pc=t;goto out;}
L6a8621:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8c8b;
L6a862c:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6981164u);
{u32 x=LD(u32,4,(4u+r5),6981167u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6981167u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6981175u,6981170u);r4=p;pc=t;goto out;}
L6a8637:steps+=2;
ST(u32,4,(4294967292u+r5),r0,6981175u);
r0=((r0>>0)&255u);
L6a863d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981181u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6981187u,6981182u);r4=p;pc=t;goto out;}
L6a8643:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6981189u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6981110u;goto out_flags;}goto L6a85f6;}
L6a8648:steps+=3;
{u32 x=LD(u32,4,(4u+r5),6981192u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6981192u);}
{u32 x=LD(u32,4,(4294967292u+r5),6981195u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a865e;
L6a8651:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6981201u),p=r4-4;ST(u32,4,p,x,6981201u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6981204u),p=r4-4;ST(u32,4,p,x,6981204u);r4=p;}
{u32 t=6913059u,p=r4-4;ST(u32,4,p,6981212u,6981207u);r4=p;pc=t;goto out;}
L6a865c:steps+=2;
{u32 x=LD(u32,4,r4,6981212u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6981213u);r4+=4;r1=x;}
L6a865e:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6981214u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8c8b;
L6a8668:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),6981224u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8bf3;
L6a8672:steps+=12;
r0=LD(u32,4,(4294967260u+r5),6981234u);
{u32 x=LD(u32,4,(4294967236u+r5),6981237u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,6981237u);}
r1=(4294967188u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6981243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981244u);r4=p;}
{u32 x=LD(u32,4,(4294967240u+r5),6981245u),p=r4-4;ST(u32,4,p,x,6981245u);r4=p;}
ST(u8,1,(0u+r3+(r0<<0)),0u,6981248u);
r0=(u32)(i32)(i8)(LD(u8,1,(4294967282u+r5),6981252u));
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981257u);r4=p;}
{u32 x=LD(u32,4,(7723260u),6981258u),p=r4-4;ST(u32,4,p,x,6981258u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6981269u,6981264u);r4=p;pc=t;goto out;}
L6a8695:steps+=2;
{u32 x=LD(u32,4,r4,6981269u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6981272u,6981270u);r4=p;pc=t;goto out;}
L6a8698:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6a8bf3;
L6a86a0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a86ae;
L6a86a4:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6981284u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6981284u);}
ST(u32,4,(4294967252u+r5),1u,6981287u);
L6a86ae:steps+=2;
{u32 x=LD(u8,1,(4294967291u+r5),6981294u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a86b8;
L6a86b4:steps+=1;
ST(u8,1,(4294967274u+r5),1u,6981300u);
L6a86b8:steps+=4;
{u32 x=LD(u32,4,(4u+r5),6981304u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6981304u);}
{u32 x=LD(u32,4,(4294967292u+r5),6981307u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf)goto L6a86d0;
L6a86c3:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6981315u),p=r4-4;ST(u32,4,p,x,6981315u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6981318u),p=r4-4;ST(u32,4,p,x,6981318u);r4=p;}
{u32 t=6913059u,p=r4-4;ST(u32,4,p,6981326u,6981321u);r4=p;pc=t;goto out;}
L6a86ce:steps+=2;
{u32 x=LD(u32,4,r4,6981326u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6981327u);r4+=4;r1=x;}
L6a86d0:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),6981328u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a86e4;
L6a86d6:steps+=4;
r0=LD(u32,4,(4294967284u+r5),6981334u);
{u32 x=LD(u32,4,(4294967284u+r5),6981337u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6981337u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a899d;
L6a86e4:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6981348u);
{u32 x=LD(u32,4,(4u+r5),6981351u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6981351u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6981359u,6981354u);r4=p;pc=t;goto out;}
L6a86ef:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6981362u);
if(zf)goto L6a898a;
L6a86fb:steps+=2;
{u32 x=r3,y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8749;
L6a8700:steps+=2;
{u32 x=r3,y=(115u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8718;
L6a8705:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a8713;
L6a870a:steps+=2;
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a898a;
L6a8713:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8749;
L6a8718:steps+=2;
{u32 x=r3,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a898a;
L6a8721:steps+=13;
r3=(u32)(i32)(i8)(LD(u8,1,(4294967272u+r5),6981409u));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(u32)(i32)(i8)(LD(u8,1,(360u+r5+(r1<<0)),6981428u));
{u32 x=r1,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4294967264u+r5),6981440u);
if(zf)goto L6a898a;
L6a8749:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),6981449u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8984;
L6a8753:steps+=2;
{u32 x=LD(u8,1,(4294967274u+r5),6981459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8979;
L6a875d:steps+=4;
ST(u8,1,(4294967216u+r5),((r0>>0)&255u),6981469u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981475u);r4=p;}
{u32 t=6913513u,p=r4-4;ST(u32,4,p,6981481u,6981476u);r4=p;pc=t;goto out;}
L6a8769:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6981483u);r4+=4;r1=x;}
if(zf)goto L6a877c;
L6a876e:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6981486u);
{u32 x=LD(u32,4,(4u+r5),6981489u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6981489u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6981497u,6981492u);r4=p;pc=t;goto out;}
L6a8779:steps+=1;
ST(u8,1,(4294967217u+r5),((r0>>0)&255u),6981497u);
L6a877c:steps+=10;
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981503u);r4=p;}
r0=LD(u32,4,(4294967188u+r5),6981504u);
ST(u32,4,(4294967204u+r5),63u,6981507u);
{u32 x=LD(u32,4,(172u+r0),6981514u),p=r4-4;ST(u32,4,p,x,6981514u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981523u);r4=p;}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981527u);r4=p;}
{u32 t=6992279u,p=r4-4;ST(u32,4,p,6981533u,6981528u);r4=p;pc=t;goto out;}
L6a879d:steps+=6;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967204u+r5),6981533u)))<<0)&65535u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(0u+r6),((r0>>0)&65535u),6981540u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a897c;
L6a87ae:steps+=3;
r0=r3;
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a89d5;
L6a87b9:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=6981294u;goto out_flags;}goto L6a86ae;}
L6a87c2:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a89d9;
L6a87ca:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=6980595u;goto out_flags;}goto L6a83f3;}
L6a87d3:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a87fc;
L6a87d8:steps+=3;
r0=LD(u8,1,(0u+r7),6981592u);
{u32 x=r0,y=(LD(u32,4,(4294967292u+r5),6981595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8c63;
L6a87e4:steps+=3;
{u32 x=LD(u8,1,(4294967275u+r5),6981604u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967275u+r5),z,6981604u);}
{u32 x=LD(u8,1,(4294967283u+r5),6981607u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8bf3;
L6a87f1:steps+=3;
r0=LD(u32,4,(4294967184u+r5),6981617u);
ST(u32,4,(4294967208u+r5),r0,6981620u);
goto L6a8bf3;
L6a87fc:steps+=2;
{u32 x=LD(u8,1,(4294967291u+r5),6981628u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a8806;
L6a8802:steps+=1;
ST(u8,1,(4294967274u+r5),1u,6981634u);
L6a8806:steps+=4;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6981639u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(!zf)goto L6a8815;
L6a880e:steps+=2;
r6=(1u+r7);
ST(u8,1,(4294967272u+r5),255u,6981649u);
L6a8815:steps+=5;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6981653u);r4=p;}
r0=(360u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6981661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6981663u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6981669u,6981664u);r4=p;pc=t;goto out;}
L6a8825:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r6),6981672u),y=(93u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8839;
L6a882d:steps+=4;
r2=(r2&4294967040u)|((((u32)(93u))<<0)&255u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(371u+r5),32u,6981680u);
goto L6a88a8;
L6a8839:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967235u+r5),6981689u)))<<0)&255u);
goto L6a88a8;
L6a883e:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a888b;
L6a8843:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a888b;
L6a8847:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6981703u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(93u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a888b;
L6a884e:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a8857;
L6a8853:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
goto L6a885b;
L6a8857:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
L6a885b:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a8887;
L6a885f:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r7=((r2>>0)&255u);
r2=((r0>>0)&255u);
L6a8869:steps+=11;
r1=r7;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(360u+r5+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),6981758u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6981758u);}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6981737u;goto out_flags;}goto L6a8869;}
L6a8884:steps+=1;
r3=LD(u32,4,(4294967264u+r5),6981764u);
L6a8887:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6a88a8;
L6a888b:steps+=10;
r1=((r0>>0)&255u);
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=r1;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(360u+r5+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),6981795u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6981795u);}
r3=LD(u32,4,(4294967264u+r5),6981797u);
L6a88a8:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6981800u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(93u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6981694u;goto out_flags;}goto L6a883e;}
L6a88ae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8c8b;
L6a88b6:steps+=3;
ST(u32,4,(4294967256u+r5),r6,6981814u);
r6=LD(u32,4,(4294967240u+r5),6981817u);
{if(steps>=X->end){pc=6981304u;goto out_flags;}goto L6a86b8;}
L6a88c1:steps+=2;
{u32 x=r3,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a88e5;
L6a88c6:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6981830u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6981830u);}
if(!zf)goto L6a88d5;
L6a88cb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a88d5;
L6a88cf:steps+=2;
ST(u8,1,(3u+r5),1u,6981839u);
goto L6a88e5;
L6a88d5:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6981845u);
{u32 x=LD(u32,4,(4u+r5),6981848u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6981848u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6981856u,6981851u);r4=p;pc=t;goto out;}
L6a88e0:steps+=2;
r3=r0;
ST(u32,4,(4294967292u+r5),r3,6981858u);
L6a88e5:steps+=2;
{u32 x=r3,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8a0b;
L6a88ee:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6981870u);
{u32 x=LD(u32,4,(4u+r5),6981873u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6981873u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6981881u,6981876u);r4=p;pc=t;goto out;}
L6a88f9:steps+=4;
r3=r0;
{u32 x=((r3>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,6981886u);
if(zf)goto L6a894a;
L6a8903:steps+=2;
{u32 x=((r3>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a894a;
L6a8908:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),6981896u),y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),1u,6981900u);
if(zf)goto L6a892f;
L6a8915:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),6981909u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8923;
L6a891b:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6981915u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6981915u);}
if(!zf)goto L6a8923;
L6a8920:steps+=1;
{u32 x=LD(u8,1,(3u+r5),6981920u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3u+r5),z,6981920u);}
L6a8923:steps+=2;
ST(u32,4,(4294967264u+r5),111u,6981923u);
goto L6a8a0b;
L6a892f:steps+=3;
{u32 x=LD(u32,4,(4u+r5),6981935u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6981935u);}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8942;
L6a8937:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6981943u),p=r4-4;ST(u32,4,p,x,6981943u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6981946u);r4=p;}
{u32 t=6913059u,p=r4-4;ST(u32,4,p,6981952u,6981947u);r4=p;pc=t;goto out;}
L6a8940:steps+=2;
{u32 x=LD(u32,4,r4,6981952u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6981953u);r4+=4;r1=x;}
L6a8942:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6981954u);r4=p;}
{u32 x=LD(u32,4,r4,6981956u);r4+=4;r3=x;}
goto L6a8a08;
L6a894a:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6981962u);
{u32 x=LD(u32,4,(4u+r5),6981965u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6981965u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6981973u,6981968u);r4=p;pc=t;goto out;}
L6a8955:steps+=4;
{u32 x=LD(u32,4,(4294967252u+r5),6981973u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(4294967292u+r5),r3,6981979u);
if(zf)goto L6a896d;
L6a8960:steps+=3;
{u32 x=LD(u32,4,(4294967284u+r5),6981984u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6981984u);}
{u32 x=LD(u32,4,(4294967284u+r5),6981988u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a896d;
L6a896a:steps+=1;
{u32 x=LD(u8,1,(3u+r5),6981994u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3u+r5),z,6981994u);}
L6a896d:steps+=2;
ST(u32,4,(4294967264u+r5),120u,6981997u);
goto L6a8a0b;
L6a8979:steps+=2;
ST(u8,1,(0u+r6),((r0>>0)&255u),6982009u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a897c:steps+=2;
ST(u32,4,(4294967240u+r5),r6,6982012u);
{if(steps>=X->end){pc=6981328u;goto out_flags;}goto L6a86d0;}
L6a8984:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6981328u;goto out_flags;}goto L6a86d0;}
L6a898a:steps+=3;
{u32 x=LD(u32,4,(4u+r5),6982026u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6982026u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a899d;
L6a8992:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6982034u),p=r4-4;ST(u32,4,p,x,6982034u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982037u);r4=p;}
{u32 t=6913059u,p=r4-4;ST(u32,4,p,6982043u,6982038u);r4=p;pc=t;goto out;}
L6a899b:steps+=2;
{u32 x=LD(u32,4,r4,6982043u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6982044u);r4+=4;r1=x;}
L6a899d:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8c8b;
L6a89a5:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),6982053u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8bf3;
L6a89af:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),6982063u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,6982063u);}
{u32 x=r3,y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8bf3;
L6a89bb:steps+=3;
{u32 x=LD(u8,1,(4294967274u+r5),6982075u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967240u+r5),6982079u);
if(zf)goto L6a89cd;
L6a89c4:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6982084u),y=(0u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r0),z,6982084u);}
goto L6a8bf3;
L6a89cd:steps+=2;
ST(u8,1,(0u+r0),0u,6982093u);
goto L6a8bf3;
L6a89d5:steps+=1;
ST(u8,1,(4294967282u+r5),1u,6982101u);
L6a89d9:steps+=3;
r3=LD(u32,4,(4294967292u+r5),6982105u);
{u32 x=r3,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a89e7;
L6a89e1:steps+=2;
ST(u8,1,(4294967273u+r5),1u,6982113u);
goto L6a89ec;
L6a89e7:steps+=2;
{u32 x=r3,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8a0b;
L6a89ec:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6982124u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6982124u);}
if(!zf)goto L6a89fb;
L6a89f1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a89fb;
L6a89f5:steps+=2;
ST(u8,1,(3u+r5),1u,6982133u);
goto L6a8a0b;
L6a89fb:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6982139u);
{u32 x=LD(u32,4,(4u+r5),6982142u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6982142u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6982150u,6982145u);r4=p;pc=t;goto out;}
L6a8a06:steps+=1;
r3=r0;
L6a8a08:steps+=1;
ST(u32,4,(4294967292u+r5),r3,6982152u);
L6a8a0b:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),6982155u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8b10;
L6a8a15:steps+=2;
{u32 x=LD(u8,1,(3u+r5),6982165u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8aeb;
L6a8a1f:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6982175u),y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8a74;
L6a8a25:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6982181u),y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8a74;
L6a8a2b:steps+=3;
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982190u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6982196u,6982191u);r4=p;pc=t;goto out;}
L6a8a34:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6982198u);r4+=4;r1=x;}
if(zf)goto L6a8ad8;
L6a8a3d:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6982205u),y=(111u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8a5e;
L6a8a43:steps+=2;
{u32 x=r3,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a8ad8;
L6a8a4c:steps+=6;
r0=LD(u32,4,(4294967248u+r5),6982220u);
r6=LD(u32,4,(4294967244u+r5),6982223u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6982226u;if(X->exec(X->cpu,89,73014444032ull,1722281885696ull,17179869187ull)){X->fault=3;*X->steps=steps;return 6982226u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(4294967248u+r5),r0,6982233u);
goto L6a8aa9;
L6a8a5e:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6982238u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6982240u);r4=p;}
{u32 x=LD(u32,4,(4294967248u+r5),6982242u),p=r4-4;ST(u32,4,p,x,6982242u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6982245u),p=r4-4;ST(u32,4,p,x,6982245u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6982253u,6982248u);r4=p;pc=t;goto out;}
L6a8a6d:steps+=3;
r6=r0;
ST(u32,4,(4294967248u+r5),r2,6982255u);
goto L6a8aa9;
L6a8a74:steps+=3;
r7=((r3>>0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6982263u);r4=p;}
{u32 t=6907003u,p=r4-4;ST(u32,4,p,6982269u,6982264u);r4=p;pc=t;goto out;}
L6a8a7d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6982271u);r4+=4;r1=x;}
if(zf)goto L6a8ad8;
L6a8a82:steps+=7;
r0=LD(u32,4,(4294967248u+r5),6982274u);
r6=LD(u32,4,(4294967244u+r5),6982277u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6982280u;if(X->exec(X->cpu,89,73014444032ull,1722281885696ull,17179869188ull)){X->fault=3;*X->steps=steps;return 6982280u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6982284u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(4294967248u+r5),r0,6982288u);
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6982296u,6982291u);r4=p;pc=t;goto out;}
L6a8a98:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6982298u);r4+=4;r1=x;}
r3=(u32)(i32)(i8)(((r3>>0)&255u));
if(!zf)goto L6a8aa6;
L6a8aa0:steps+=2;
{u32 x=r3,y=(4294967263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a8aa6:steps+=1;
ST(u32,4,(4294967292u+r5),r3,6982310u);
L6a8aa9:steps+=8;
{u32 x=LD(u32,4,(4294967268u+r5),6982313u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6982313u);}
r0=(4294967248u+r3);
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967248u+r5),6982322u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967248u+r5),z,6982322u);}
{u32 x=LD(u32,4,(4294967252u+r5),6982325u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r6,6982329u);
if(zf)goto L6a8ac3;
L6a8abe:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6982334u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6982334u);}
if(zf)goto L6a8aeb;
L6a8ac3:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6982339u);
{u32 x=LD(u32,4,(4u+r5),6982342u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6982342u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6982350u,6982345u);r4=p;pc=t;goto out;}
L6a8ace:steps+=3;
r3=r0;
ST(u32,4,(4294967292u+r5),r3,6982352u);
{if(steps>=X->end){pc=6982175u;goto out_flags;}goto L6a8a1f;}
L6a8ad8:steps+=3;
{u32 x=LD(u32,4,(4u+r5),6982360u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6982360u);}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8aeb;
L6a8ae0:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6982368u),p=r4-4;ST(u32,4,p,x,6982368u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6982371u);r4=p;}
{u32 t=6913059u,p=r4-4;ST(u32,4,p,6982377u,6982372u);r4=p;pc=t;goto out;}
L6a8ae9:steps+=2;
{u32 x=LD(u32,4,r4,6982377u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6982378u);r4+=4;r1=x;}
L6a8aeb:steps+=3;
{u32 x=LD(u8,1,(4294967273u+r5),6982379u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4294967212u+r5),6982383u);
if(zf)goto L6a8bb3;
L6a8af8:steps+=8;
r0=LD(u32,4,(4294967244u+r5),6982392u);
r1=LD(u32,4,(4294967248u+r5),6982395u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967244u+r5),r0,6982405u);
ST(u32,4,(4294967248u+r5),r1,6982408u);
goto L6a8bb3;
L6a8b10:steps+=3;
{u32 x=LD(u8,1,(3u+r5),6982416u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4294967212u+r5),6982420u);
if(!zf)goto L6a8bab;
L6a8b1d:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6982429u),y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8b4c;
L6a8b23:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6982435u),y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8b4c;
L6a8b29:steps+=3;
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982444u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6982450u,6982445u);r4=p;pc=t;goto out;}
L6a8b32:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6982452u);r4+=4;r1=x;}
if(zf)goto L6a8b98;
L6a8b37:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6982455u),y=(111u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8b47;
L6a8b3d:steps+=2;
{u32 x=r3,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a8b98;
L6a8b42:steps+=2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
goto L6a8b74;
L6a8b47:steps+=2;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
goto L6a8b74;
L6a8b4c:steps+=3;
r6=((r3>>0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6982479u);r4=p;}
{u32 t=6907003u,p=r4-4;ST(u32,4,p,6982485u,6982480u);r4=p;pc=t;goto out;}
L6a8b55:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6982487u);r4+=4;r1=x;}
if(zf)goto L6a8b98;
L6a8b5a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6982490u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6982499u,6982494u);r4=p;pc=t;goto out;}
L6a8b63:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6982501u);r4+=4;r1=x;}
r3=(u32)(i32)(i8)(((r3>>0)&255u));
if(!zf)goto L6a8b71;
L6a8b6b:steps+=2;
{u32 x=r3,y=(4294967263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a8b71:steps+=1;
ST(u32,4,(4294967292u+r5),r3,6982513u);
L6a8b74:steps+=4;
{u32 x=LD(u32,4,(4294967268u+r5),6982516u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6982516u);}
{u32 x=LD(u32,4,(4294967252u+r5),6982519u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967248u+r7+(r3<<0));
if(zf)goto L6a8b86;
L6a8b81:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6982529u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6982529u);}
if(zf)goto L6a8bab;
L6a8b86:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6982534u);
{u32 x=LD(u32,4,(4u+r5),6982537u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6982537u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6982545u,6982540u);r4=p;pc=t;goto out;}
L6a8b91:steps+=3;
r3=r0;
ST(u32,4,(4294967292u+r5),r3,6982547u);
{if(steps>=X->end){pc=6982429u;goto out_flags;}goto L6a8b1d;}
L6a8b98:steps+=3;
{u32 x=LD(u32,4,(4u+r5),6982552u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6982552u);}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8bab;
L6a8ba0:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6982560u),p=r4-4;ST(u32,4,p,x,6982560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6982563u);r4=p;}
{u32 t=6913059u,p=r4-4;ST(u32,4,p,6982569u,6982564u);r4=p;pc=t;goto out;}
L6a8ba9:steps+=2;
{u32 x=LD(u32,4,r4,6982569u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6982570u);r4+=4;r1=x;}
L6a8bab:steps+=2;
{u32 x=LD(u8,1,(4294967273u+r5),6982571u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8bb3;
L6a8bb1:steps+=1;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a8bb3:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6982579u),y=(70u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8bbd;
L6a8bb9:steps+=1;
{u32 x=LD(u32,4,(4294967268u+r5),6982585u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6982585u);}
L6a8bbd:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6982589u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8c8b;
L6a8bc7:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),6982599u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8bf3;
L6a8bcd:steps+=2;
{u32 x=LD(u32,4,(4294967236u+r5),6982605u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,6982605u);}
r6=LD(u32,4,(4294967240u+r5),6982608u);
L6a8bd3:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),6982611u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8be6;
L6a8bd9:steps+=5;
r0=LD(u32,4,(4294967244u+r5),6982617u);
ST(u32,4,(0u+r6),r0,6982620u);
r0=LD(u32,4,(4294967248u+r5),6982622u);
ST(u32,4,(4u+r6),r0,6982625u);
goto L6a8bf3;
L6a8be6:steps+=2;
{u32 x=LD(u8,1,(4294967282u+r5),6982630u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8bf0;
L6a8bec:steps+=2;
ST(u32,4,(0u+r6),r7,6982636u);
goto L6a8bf3;
L6a8bf0:steps+=1;
ST(u16,2,(0u+r6),((r7>>0)&65535u),6982640u);
L6a8bf3:steps+=5;
r7=LD(u32,4,(4294967256u+r5),6982643u);
{u32 x=LD(u8,1,(4294967275u+r5),6982646u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967275u+r5),z,6982646u);}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967256u+r5),r7,6982650u);
goto L6a8c41;
L6a8bff:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6982655u);
{u32 x=LD(u32,4,(4u+r5),6982658u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6982658u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6982666u,6982661u);r4=p;pc=t;goto out;}
L6a8c0a:steps+=7;
r3=r0;
r0=LD(u8,1,(0u+r7),6982668u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,6982674u);
ST(u32,4,(4294967256u+r5),r7,6982677u);
if(!zf)goto L6a8c79;
L6a8c1a:steps+=3;
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982685u);r4=p;}
{u32 t=6913513u,p=r4-4;ST(u32,4,p,6982691u,6982686u);r4=p;pc=t;goto out;}
L6a8c23:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6982693u);r4+=4;r1=x;}
if(zf)goto L6a8c41;
L6a8c28:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6982696u);
{u32 x=LD(u32,4,(4u+r5),6982699u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6982699u);}
{u32 t=6979678u,p=r4-4;ST(u32,4,p,6982707u,6982702u);r4=p;pc=t;goto out;}
L6a8c33:steps+=5;
r1=LD(u8,1,(0u+r7),6982707u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r7,6982713u);
if(!zf)goto L6a8c69;
L6a8c3e:steps+=1;
{u32 x=LD(u32,4,(4u+r5),6982718u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6982718u);}
L6a8c41:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6982721u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8c57;
L6a8c47:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6982727u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8c8b;
L6a8c4c:steps+=3;
r0=LD(u32,4,(4294967256u+r5),6982732u);
{u32 x=LD(u8,1,(1u+r0),6982735u),y=(110u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8c8b;
L6a8c55:steps+=1;
r7=r0;
L6a8c57:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6982743u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6980049u;goto out_flags;}goto L6a81d1;}
L6a8c61:steps+=1;
goto L6a8c8b;
L6a8c63:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6982755u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6a8c7c;
L6a8c69:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8c79;
L6a8c6e:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6982766u),p=r4-4;ST(u32,4,p,x,6982766u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6982769u);r4=p;}
{u32 t=6913059u,p=r4-4;ST(u32,4,p,6982775u,6982770u);r4=p;pc=t;goto out;}
L6a8c77:steps+=2;
{u32 x=LD(u32,4,r4,6982775u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6982776u);r4+=4;r1=x;}
L6a8c79:steps+=1;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6a8c7c:steps+=1;
if(zf)goto L6a8c8b;
L6a8c7e:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6982782u),p=r4-4;ST(u32,4,p,x,6982782u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6982785u),p=r4-4;ST(u32,4,p,x,6982785u);r4=p;}
{u32 t=6913059u,p=r4-4;ST(u32,4,p,6982793u,6982788u);r4=p;pc=t;goto out;}
L6a8c89:steps+=2;
{u32 x=LD(u32,4,r4,6982793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6982794u);r4+=4;r1=x;}
L6a8c8b:steps+=2;
{u32 x=LD(u32,4,(4294967228u+r5),6982795u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8c9a;
L6a8c91:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6982801u),p=r4-4;ST(u32,4,p,x,6982801u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6982809u,6982804u);r4=p;pc=t;goto out;}
L6a8c99:steps+=1;
{u32 x=LD(u32,4,r4,6982809u);r4+=4;r1=x;}
L6a8c9a:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6982810u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8cbe;
L6a8ca0:steps+=3;
r0=LD(u32,4,(4294967236u+r5),6982816u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8caf;
L6a8ca7:steps+=2;
{u32 x=LD(u8,1,(4294967275u+r5),6982823u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8caf;
L6a8cac:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a8caf:steps+=2;
{u32 x=LD(u8,1,(4294967200u+r5),6982831u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8cce;
L6a8cb5:steps+=3;
r1=LD(u32,4,(4294967196u+r5),6982837u);
{u32 x=LD(u32,4,(112u+r1),6982840u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6982840u);}
goto L6a8cce;
L6a8cbe:steps+=2;
{u32 x=LD(u8,1,(4294967200u+r5),6982846u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8ccb;
L6a8cc4:steps+=2;
r0=LD(u32,4,(4294967196u+r5),6982852u);
{u32 x=LD(u32,4,(112u+r0),6982855u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6982855u);}
L6a8ccb:steps+=1;
r0=LD(u32,4,(4294967236u+r5),6982859u);
L6a8cce:steps+=6;
r1=LD(u32,4,(392u+r5),6982862u);
{u32 x=LD(u32,4,r4,6982868u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6982869u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6982872u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6982878u,6982873u);r4=p;pc=t;goto out;}
L6a8cde:steps+=3;
{u32 x=r5,y=(396u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6982884u);r4+=4;
{pc=LD(u32,4,r4,6982885u);r4+=4;goto out;}
L6a8ce6:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6982886u);r4=p;}
r5=r4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),r7,6982892u);
ST(u32,4,(4294967288u+r5),r6,6982895u);
r6=LD(u32,4,(12u+r5),6982898u);
r7=LD(u32,4,(8u+r5),6982901u);
r1=LD(u32,4,(16u+r5),6982904u);
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
goto L6a8d06;
L6a8d06:steps+=1;
X->fpc=6982918u;X->fault=2;goto fault;
L6a8d0a:steps+=1;
X->fpc=6982922u;X->fault=2;goto fault;
L6a8d0f:steps+=1;
X->fpc=6982927u;X->fault=2;goto fault;
L6a8d14:steps+=1;
X->fpc=6982932u;X->fault=2;goto fault;
L6a8d19:steps+=1;
X->fpc=6982937u;X->fault=2;goto fault;
L6a8d1d:steps+=1;
X->fpc=6982941u;X->fault=2;goto fault;
L6a8d22:steps+=1;
X->fpc=6982946u;X->fault=2;goto fault;
L6a8d27:steps+=1;
X->fpc=6982951u;X->fault=2;goto fault;
L6a8d2c:steps+=1;
X->fpc=6982956u;X->fault=2;goto fault;
L6a8d31:steps+=1;
X->fpc=6982961u;X->fault=2;goto fault;
L6a8d36:steps+=1;
X->fpc=6982966u;X->fault=2;goto fault;
L6a8d3b:steps+=1;
X->fpc=6982971u;X->fault=2;goto fault;
L6a8d40:steps+=1;
X->fpc=6982976u;X->fault=2;goto fault;
L6a8d45:steps+=1;
X->fpc=6982981u;X->fault=2;goto fault;
L6a8d4a:steps+=1;
X->fpc=6982986u;X->fault=2;goto fault;
L6a8d4f:steps+=1;
X->fpc=6982991u;X->fault=2;goto fault;
L6a8d54:steps+=4;
r6=(128u+r6);
r7=(128u+r7);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6982918u;goto out_flags;}goto L6a8d06;}
L6a8d63:steps+=5;
r6=LD(u32,4,(4294967288u+r5),6983011u);
r7=LD(u32,4,(4294967292u+r5),6983014u);
r4=r5;
{u32 x=LD(u32,4,r4,6983019u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6983020u);r4+=4;goto out;}
L6a8d6d:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6983021u);r4=p;}
r5=r4;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967284u+r5),r7,6983027u);
ST(u32,4,(4294967288u+r5),r6,6983030u);
ST(u32,4,(4294967292u+r5),r3,6983033u);
r3=LD(u32,4,(12u+r5),6983036u);
r0=r3;
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(8u+r5),6983044u);
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6a8df0;
L6a8da6:steps+=6;
r6=LD(u32,4,(16u+r5),6983078u);
r1=r6;
{u32 x=r1,y=(127u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967272u+r5),r1,6983086u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8dc8;
L6a8db5:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6983095u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6983096u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983097u);r4=p;}
{u32 t=6982886u,p=r4-4;ST(u32,4,p,6983103u,6983098u);r4=p;pc=t;goto out;}
L6a8dbf:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6983106u);
r1=LD(u32,4,(4294967272u+r5),6983109u);
L6a8dc8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a8e43;
L6a8dcc:steps+=14;
r3=LD(u32,4,(16u+r5),6983116u);
r2=LD(u32,4,(12u+r5),6983119u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967276u+r5),r2,6983126u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967280u+r5),r3,6983133u);
r6=LD(u32,4,(4294967276u+r5),6983136u);
r7=LD(u32,4,(4294967280u+r5),6983139u);
r1=LD(u32,4,(4294967272u+r5),6983142u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6983145u;if(X->exec(X->cpu,87,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 6983145u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),6983147u);
goto L6a8e43;
L6a8df0:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a8e29;
L6a8df4:steps+=17;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967268u+r5),r1,6983161u);
r6=LD(u32,4,(12u+r5),6983164u);
r7=LD(u32,4,(8u+r5),6983167u);
r1=LD(u32,4,(4294967268u+r5),6983170u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6983173u;if(X->exec(X->cpu,87,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 6983173u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8u+r5),6983175u);
{u32 x=r1,y=(LD(u32,4,(4294967268u+r5),6983178u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(12u+r5),6983181u);
{u32 x=r2,y=(LD(u32,4,(4294967268u+r5),6983184u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(16u+r5),6983187u);
{u32 x=r0,y=(LD(u32,4,(4294967268u+r5),6983190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6983193u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6983194u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983195u);r4=p;}
{u32 t=6983021u,p=r4-4;ST(u32,4,p,6983201u,6983196u);r4=p;pc=t;goto out;}
L6a8e21:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6983204u);
goto L6a8e43;
L6a8e29:steps+=10;
r6=LD(u32,4,(12u+r5),6983209u);
r7=LD(u32,4,(8u+r5),6983212u);
r1=LD(u32,4,(16u+r5),6983215u);
r2=r1;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6983223u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6983223u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6983230u;if(X->exec(X->cpu,87,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 6983230u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),6983232u);
L6a8e43:steps+=6;
r3=LD(u32,4,(4294967292u+r5),6983235u);
r6=LD(u32,4,(4294967288u+r5),6983238u);
r7=LD(u32,4,(4294967284u+r5),6983241u);
r4=r5;
{u32 x=LD(u32,4,r4,6983246u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6983247u);r4+=4;goto out;}
L6a8e50:steps+=2;
{u32 x=LD(u32,4,(8198208u),6983248u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198208u),z,6983248u);}
{u32 t=7019095u,p=r4-4;ST(u32,4,p,6983260u,6983255u);r4=p;pc=t;goto out;}
L6a8e5c:steps+=3;
ST(u32,4,(8198208u),r0,6983260u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6983267u);r4+=4;goto out;}
L6a8e64:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6983268u);r4=p;}
r5=r4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(7785172u),6983276u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6983282u);r4=p;}
r3=LD(u32,4,(12u+r5),6983283u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6983286u);r4=p;}
r6=LD(u32,4,(16u+r5),6983287u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6983290u);r4=p;}
r7=LD(u32,4,(8u+r5),6983291u);
ST(u8,1,(4294967288u+r5),((r0>>0)&255u),6983294u);
ST(u8,1,(4294967289u+r5),((r0>>0)&255u),6983297u);
ST(u8,1,(4294967290u+r5),((r0>>0)&255u),6983300u);
ST(u8,1,(4294967291u+r5),((r0>>0)&255u),6983303u);
ST(u8,1,(4294967292u+r5),((r0>>0)&255u),6983306u);
ST(u8,1,(4294967293u+r5),((r0>>0)&255u),6983309u);
ST(u8,1,(4294967294u+r5),((r0>>0)&255u),6983312u);
ST(u8,1,(4294967295u+r5),((r0>>0)&255u),6983315u);
if(zf)goto L6a8ea6;
L6a8e98:steps+=2;
{u32 x=LD(u32,4,(8198204u),6983320u),p=r4-4;ST(u32,4,p,x,6983320u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6983331u,6983326u);r4=p;pc=t;goto out;}
L6a8ea3:steps+=2;
{u32 x=LD(u32,4,r4,6983331u);r4+=4;r1=x;}
goto L6a8eab;
L6a8ea6:steps+=1;
r0=7019204u;
L6a8eab:steps+=4;
r1=LD(u32,4,(20u+r5),6983339u);
r2=166u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a902f;
L6a8ebb:steps+=1;
if(zf)goto L6a901c;
L6a8ec1:steps+=2;
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a8fc2;
L6a8eca:steps+=1;
if(zf)goto L6a8fb9;
L6a8ed0:steps+=5;
r2=r1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6983378u);r4=p;}
{u32 x=LD(u32,4,r4,6983380u);r4+=4;r1=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6a8faa;
L6a8edd:steps+=2;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6a8fa1;
L6a8ee4:steps+=2;
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6a8f92;
L6a8eed:steps+=2;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6a8f7a;
L6a8ef4:steps+=2;
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6a8f6a;
L6a8ef9:steps+=2;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6a8f41;
L6a8efc:steps+=2;
{u32 x=r2,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6a90d9;
L6a8f05:steps+=1;
ST(u32,4,(4294967256u+r5),3u,6983429u);
L6a8f0c:steps+=1;
ST(u32,4,(4294967260u+r5),7425384u,6983436u);
L6a8f13:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983443u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983443u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967256u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6983448u;if(X->exec(X->cpu,5,67495411056608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983448u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983451u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6983452u;if(X->exec(X->cpu,3,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983452u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983454u;if(X->exec(X->cpu,5,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983454u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983457u;if(X->exec(X->cpu,3,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983457u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983459u;if(X->exec(X->cpu,5,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983459u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,6983464u,6983462u);r4=p;pc=t;goto out;}
L6a8f28:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6983466u);r4+=4;r1=x;}
if(!zf)goto L6a90d4;
L6a8f31:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6983478u,6983473u);r4=p;pc=t;goto out;}
L6a8f36:steps+=2;
ST(u32,4,(0u+r0),34u,6983478u);
goto L6a90d4;
L6a8f41:steps+=1;
ST(u32,4,(4294967260u+r5),7425392u,6983489u);
L6a8f48:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983496u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983496u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967256u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6983501u;if(X->exec(X->cpu,5,67495411056608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983501u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983504u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6983505u;if(X->exec(X->cpu,3,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983505u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967256u+r5),4u,6983507u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6983514u;if(X->exec(X->cpu,5,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983514u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983517u;if(X->exec(X->cpu,3,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983517u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983519u;if(X->exec(X->cpu,5,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983519u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,6983524u,6983522u);r4=p;pc=t;goto out;}
L6a8f64:steps+=2;
{u32 x=LD(u32,4,r4,6983524u);r4+=4;r1=x;}
goto L6a90d4;
L6a8f6a:steps+=3;
ST(u32,4,(4294967256u+r5),3u,6983530u);
ST(u32,4,(4294967260u+r5),7425392u,6983537u);
{if(steps>=X->end){pc=6983443u;goto out_flags;}goto L6a8f13;}
L6a8f7a:steps+=1;
ST(u32,4,(4294967260u+r5),7425396u,6983546u);
L6a8f81:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983553u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983553u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983555u;if(X->exec(X->cpu,5,67495411056608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983555u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983558u;if(X->exec(X->cpu,3,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983558u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983560u;if(X->exec(X->cpu,5,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983560u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983563u;if(X->exec(X->cpu,3,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983563u;}LOAD_REGS;LOAD_FLAGS;
goto L6a90b4;
L6a8f92:steps+=3;
ST(u32,4,(4294967256u+r5),r1,6983570u);
ST(u32,4,(4294967260u+r5),7425396u,6983573u);
{if(steps>=X->end){pc=6983443u;goto out_flags;}goto L6a8f13;}
L6a8fa1:steps+=2;
ST(u32,4,(4294967260u+r5),7425404u,6983585u);
{if(steps>=X->end){pc=6983553u;goto out_flags;}goto L6a8f81;}
L6a8faa:steps+=3;
ST(u32,4,(4294967256u+r5),r1,6983594u);
ST(u32,4,(4294967260u+r5),7425404u,6983597u);
{if(steps>=X->end){pc=6983443u;goto out_flags;}goto L6a8f13;}
L6a8fb9:steps+=2;
ST(u32,4,(4294967260u+r5),7425384u,6983609u);
{if(steps>=X->end){pc=6983496u;goto out_flags;}goto L6a8f48;}
L6a8fc2:steps+=2;
{u32 x=r1,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6a9015;
L6a8fc7:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6a9009;
L6a8fca:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6a8ffd;
L6a8fcd:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6a8ff0;
L6a8fd0:steps+=2;
{u32 x=r1,y=(29u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6a8fe7;
L6a8fd5:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6a90d9;
L6a8fde:steps+=2;
ST(u32,4,(4294967260u+r5),7425476u,6983646u);
{if(steps>=X->end){pc=6983553u;goto out_flags;}goto L6a8f81;}
L6a8fe7:steps+=2;
ST(u32,4,(4294967260u+r5),7425468u,6983655u);
{if(steps>=X->end){pc=6983553u;goto out_flags;}goto L6a8f81;}
L6a8ff0:steps+=1;
ST(u32,4,(4294967260u+r5),7425384u,6983664u);
L6a8ff7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983671u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983671u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983673u;if(X->exec(X->cpu,5,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983673u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6983553u;goto out_flags;}goto L6a8f81;}
L6a8ffd:steps+=2;
ST(u32,4,(4294967260u+r5),7425384u,6983677u);
{if(steps>=X->end){pc=6983553u;goto out_flags;}goto L6a8f81;}
L6a9009:steps+=2;
ST(u32,4,(4294967256u+r5),2u,6983689u);
{if(steps>=X->end){pc=6983436u;goto out_flags;}goto L6a8f0c;}
L6a9015:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983701u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983701u;}LOAD_REGS;LOAD_FLAGS;
goto L6a90d7;
L6a901c:steps+=3;
ST(u32,4,(4294967256u+r5),3u,6983708u);
ST(u32,4,(4294967260u+r5),7238616u,6983715u);
{if(steps>=X->end){pc=6983443u;goto out_flags;}goto L6a8f13;}
L6a902f:steps+=3;
{u32 x=r1,y=(4294966296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a90d9;
L6a903e:steps+=1;
{pc=LD(u32,4,(6983904u+(r1<<2)),6983742u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6a9045:steps+=2;
ST(u32,4,(4294967260u+r5),7425404u,6983749u);
{if(steps>=X->end){pc=6983671u;goto out_flags;}goto L6a8ff7;}
L6a904e:steps+=2;
ST(u32,4,(4294967260u+r5),7425396u,6983758u);
{if(steps>=X->end){pc=6983671u;goto out_flags;}goto L6a8ff7;}
L6a9057:steps+=2;
ST(u32,4,(4294967260u+r5),7425392u,6983767u);
{if(steps>=X->end){pc=6983671u;goto out_flags;}goto L6a8ff7;}
L6a9060:steps+=2;
ST(u32,4,(4294967260u+r5),7425460u,6983776u);
{if(steps>=X->end){pc=6983671u;goto out_flags;}goto L6a8ff7;}
L6a9069:steps+=2;
ST(u32,4,(4294967260u+r5),7425444u,6983785u);
{if(steps>=X->end){pc=6983671u;goto out_flags;}goto L6a8ff7;}
L6a9072:steps+=2;
ST(u32,4,(4294967260u+r5),7425436u,6983794u);
{if(steps>=X->end){pc=6983671u;goto out_flags;}goto L6a8ff7;}
L6a907e:steps+=2;
ST(u32,4,(4294967260u+r5),7238608u,6983806u);
{if(steps>=X->end){pc=6983671u;goto out_flags;}goto L6a8ff7;}
L6a908a:steps+=2;
ST(u32,4,(4294967260u+r5),7425492u,6983818u);
goto L6a90a3;
L6a9093:steps+=2;
ST(u32,4,(4294967260u+r5),7425488u,6983827u);
goto L6a90a3;
L6a909c:steps+=1;
ST(u32,4,(4294967260u+r5),7425484u,6983836u);
L6a90a3:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983843u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983843u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983845u;if(X->exec(X->cpu,17,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983845u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983848u;if(X->exec(X->cpu,20,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983848u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983850u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983850u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983852u;if(X->exec(X->cpu,5,67495411056608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983855u;if(X->exec(X->cpu,3,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983857u;if(X->exec(X->cpu,5,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983857u;}LOAD_REGS;LOAD_FLAGS;
L6a90b4:steps+=5;
r1=(4294967256u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6983863u;if(X->exec(X->cpu,5,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983863u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983866u);r4=p;}
ST(u32,4,(4294967256u+r5),1u,6983867u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6983876u,6983874u);r4=p;pc=t;goto out;}
L6a90c4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6983878u);r4+=4;r1=x;}
if(!zf)goto L6a90d4;
L6a90c9:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6983886u,6983881u);r4=p;pc=t;goto out;}
L6a90ce:steps+=1;
ST(u32,4,(0u+r0),33u,6983886u);
L6a90d4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983892u;if(X->exec(X->cpu,3,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983892u;}LOAD_REGS;LOAD_FLAGS;
L6a90d7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983895u;if(X->exec(X->cpu,5,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983895u;}LOAD_REGS;LOAD_FLAGS;
L6a90d9:steps+=5;
{u32 x=LD(u32,4,r4,6983897u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6983898u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6983899u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6983900u);r4+=4;
{pc=LD(u32,4,r4,6983901u);r4+=4;goto out;}
L6a9114:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6983956u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983959u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983960u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6983961u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6983962u);r4=p;}
r6=65535u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6983968u);r4=p;}
{u32 x=LD(u32,4,(7723736u),6983969u),p=r4-4;ST(u32,4,p,x,6983969u);r4=p;}
{u32 t=7005814u,p=r4-4;ST(u32,4,p,6983980u,6983975u);r4=p;pc=t;goto out;}
L6a912c:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=6983980u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6983980u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6983983u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6983984u);r4+=4;r1=x;}
r3=r0;
r0=LD(u32,4,(14u+r5),6983987u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983990u);r4=p;}
{u32 x=((r0>>0)&65535u),y=(32752u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r0>>0)&65535u),y=(32752u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6983999u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6984000u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984000u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L6a919a;
L6a9145:steps+=1;
{u32 t=7003470u,p=r4-4;ST(u32,4,p,6984010u,6984005u);r4=p;pc=t;goto out;}
L6a914a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6984012u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6984013u);r4+=4;r1=x;}
if(((sf^of)|zf))goto L6a917d;
L6a9150:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a916f;
L6a9155:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a917d;
L6a915a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6984026u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984026u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6984029u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6984030u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6984031u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6984032u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984032u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6984035u);r4=p;}
{u32 t=7005223u,p=r4-4;ST(u32,4,p,6984042u,6984037u);r4=p;pc=t;goto out;}
L6a916a:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6a91e1;
L6a916f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6984047u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6984048u);r4=p;}
{u32 t=7005814u,p=r4-4;ST(u32,4,p,6984054u,6984049u);r4=p;pc=t;goto out;}
L6a9176:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6984054u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984054u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6984057u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6984058u);r4+=4;r1=x;}
goto L6a91e1;
L6a917d:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6984061u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984061u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6984064u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6984065u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984065u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6984074u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6984078u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984078u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6984081u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984081u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6984084u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6984086u);r4=p;}
goto L6a91d9;
L6a919a:steps+=1;
{u32 t=7019207u,p=r4-4;ST(u32,4,p,6984095u,6984090u);r4=p;pc=t;goto out;}
L6a919f:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6984095u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984095u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6984098u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984098u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6984101u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6984102u;if(X->exec(X->cpu,14,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984102u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6984105u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6984106u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984106u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6a91bf;
L6a91b1:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6984113u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6984114u);r4=p;}
{u32 t=7005814u,p=r4-4;ST(u32,4,p,6984120u,6984115u);r4=p;pc=t;goto out;}
L6a91b8:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6984120u;if(X->exec(X->cpu,3,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984120u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6984123u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6984124u);r4+=4;r1=x;}
goto L6a91e1;
L6a91bf:steps+=2;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6984113u;goto out_flags;}goto L6a91b1;}
L6a91c4:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6984132u;if(X->exec(X->cpu,3,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984132u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6984135u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6984139u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6984143u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984143u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6984146u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6984146u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6984149u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6984151u);r4=p;}
L6a91d9:steps+=1;
{u32 t=7005401u,p=r4-4;ST(u32,4,p,6984158u,6984153u);r4=p;pc=t;goto out;}
L6a91de:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a91e1:steps+=4;
{u32 x=LD(u32,4,r4,6984161u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6984162u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6984163u);r4+=4;
{pc=LD(u32,4,r4,6984164u);r4+=4;goto out;}
L6a91f0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6984176u);r4=p;}
r5=r4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6984179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6984180u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6984181u);r4=p;}
r1=LD(u32,4,(16u+r5),6984182u);
{u32 x=r1,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6a924a;
L6a91fd:steps+=6;
r6=LD(u32,4,(8u+r5),6984189u);
r7=LD(u32,4,(12u+r5),6984192u);
r3=(r3&4294902015u)|((((u32)(65u))<<8)&65280u);
r3=(r3&4294967040u)|((((u32)(90u))<<0)&255u);
r2=(r2&4294902015u)|((((u32)(32u))<<8)&65280u);
r1=(0u+r1);
L6a920c:steps+=4;
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r6),6984204u)))<<8)&65280u);
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6984208u)))<<0)&255u);
if(zf)goto L6a923b;
L6a9214:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L6a923b;
L6a9218:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>8)&255u),y=(((r3>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a9228;
L6a9222:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a9228;
L6a9226:steps+=1;
{u32 x=((r0>>8)&255u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
L6a9228:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a9232;
L6a922c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a9232;
L6a9230:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L6a9232:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9241;
L6a9236:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6984204u;goto out_flags;}goto L6a920c;}
L6a923b:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a924a;
L6a9241:steps+=2;
r1=4294967295u;
if(cf)goto L6a924a;
L6a9248:steps+=1;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6a924a:steps+=6;
r0=r1;
{u32 x=LD(u32,4,r4,6984268u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6984269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6984270u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6984271u);r4+=4;
{pc=LD(u32,4,r4,6984272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a9251(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6984273u:goto L6a9251;
case 6984291u:goto L6a9263;
case 6984319u:goto L6a927f;
case 6984332u:goto L6a928c;
case 6984335u:goto L6a928f;
case 6984345u:goto L6a9299;
case 6984360u:goto L6a92a8;
case 6984362u:goto L6a92aa;
case 6984366u:goto L6a92ae;
case 6984376u:goto L6a92b8;
case 6984419u:goto L6a92e3;
case 6984439u:goto L6a92f7;
case 6984463u:goto L6a930f;
case 6984473u:goto L6a9319;
case 6984484u:goto L6a9324;
case 6984494u:goto L6a932e;
case 6984505u:goto L6a9339;
case 6984520u:goto L6a9348;
case 6984543u:goto L6a935f;
case 6984552u:goto L6a9368;
case 6984575u:goto L6a937f;
case 6984583u:goto L6a9387;
case 6984599u:goto L6a9397;
case 6984606u:goto L6a939e;
case 6984612u:goto L6a93a4;
case 6984620u:goto L6a93ac;
case 6984634u:goto L6a93ba;
case 6984641u:goto L6a93c1;
case 6984645u:goto L6a93c5;
case 6984650u:goto L6a93ca;
case 6984657u:goto L6a93d1;
case 6984664u:goto L6a93d8;
case 6984672u:goto L6a93e0;
case 6984676u:goto L6a93e4;
case 6984688u:goto L6a93f0;
case 6984693u:goto L6a93f5;
case 6984709u:goto L6a9405;
case 6984715u:goto L6a940b;
case 6984720u:goto L6a9410;
case 6984725u:goto L6a9415;
case 6984728u:goto L6a9418;
case 6984729u:goto L6a9419;
case 6984733u:goto L6a941d;
case 6984741u:goto L6a9425;
case 6984749u:goto L6a942d;
case 6984753u:goto L6a9431;
case 6984758u:goto L6a9436;
case 6984769u:goto L6a9441;
case 6984779u:goto L6a944b;
case 6984786u:goto L6a9452;
case 6984794u:goto L6a945a;
case 6984811u:goto L6a946b;
case 6984825u:goto L6a9479;
case 6984833u:goto L6a9481;
case 6984838u:goto L6a9486;
case 6984846u:goto L6a948e;
case 6984851u:goto L6a9493;
case 6984852u:goto L6a9494;
case 6984853u:goto L6a9495;
case 6984857u:goto L6a9499;
case 6984865u:goto L6a94a1;
case 6984881u:goto L6a94b1;
case 6984888u:goto L6a94b8;
case 6984894u:goto L6a94be;
case 6984902u:goto L6a94c6;
case 6984911u:goto L6a94cf;
case 6984919u:goto L6a94d7;
case 6984928u:goto L6a94e0;
case 6984931u:goto L6a94e3;
case 6984941u:goto L6a94ed;
case 6984943u:goto L6a94ef;
case 6984944u:goto L6a94f0;
case 6984950u:goto L6a94f6;
case 6984952u:goto L6a94f8;
case 6984959u:goto L6a94ff;
case 6984965u:goto L6a9505;
case 6984968u:goto L6a9508;
case 6984979u:goto L6a9513;
case 6984995u:goto L6a9523;
case 6985003u:goto L6a952b;
case 6985015u:goto L6a9537;
case 6985023u:goto L6a953f;
case 6985036u:goto L6a954c;
case 6985055u:goto L6a955f;
case 6985066u:goto L6a956a;
case 6985067u:goto L6a956b;
case 6985075u:goto L6a9573;
default:goto out_flags;}
L6a9251:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6984273u);r4=p;}
r5=(4294963296u+r4);
r0=4128u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,6984291u,6984286u);r4=p;pc=t;goto out;}
L6a9263:steps+=9;
r0=LD(u32,4,(7721152u),6984291u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(3996u+r5),r0,6984298u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6984304u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6984305u);r4=p;}
r6=LD(u32,4,(4008u+r5),6984306u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6984312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6984313u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6984319u,6984314u);r4=p;pc=t;goto out;}
L6a927f:steps+=6;
r3=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),6984323u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6984326u);r4+=4;r1=x;}
ST(u32,4,(4294967176u+r5),r3,6984327u);
if(!(sf^of))goto L6a928f;
L6a928c:steps+=1;
ST(u32,4,(4u+r6),r0,6984332u);
L6a928f:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6984335u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6984337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6984338u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6984339u);r4=p;}
{u32 t=7011493u,p=r4-4;ST(u32,4,p,6984345u,6984340u);r4=p;pc=t;goto out;}
L6a9299:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(4294967180u+r5),r7,6984352u);
ST(u32,4,(4294967184u+r5),r2,6984355u);
if(!((sf^of)|zf))goto L6a92b8;
L6a92a8:steps+=1;
if((sf^of))goto L6a92ae;
L6a92aa:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a92b8;
L6a92ae:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6a9513;
L6a92b8:steps+=14;
r0=r3;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(8198272u+(r0<<2));
{u32 x=r3,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967172u+r5),r0,6984391u);
r0=LD(u32,4,(0u+r0),6984394u);
{u32 k=(6u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r0),6984401u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(1u)&31;if(k){u32 x=((r1>>0)&255u);i32 s=(i8)x;u32 z=(u32)(s>>k)&255u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=LD(u16,2,(12u+r6),6984408u),y=(264u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967195u+r5),((r1>>0)&255u),6984414u);
if(!zf)goto L6a92f7;
L6a92e3:steps+=8;
r0=LD(u32,4,(4u+r6),6984419u);
r1=LD(u32,4,(4294967184u+r5),6984422u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
r2=r1;
goto L6a9513;
L6a92f7:steps+=8;
r1=LD(u32,4,(0u+r6),6984439u);
r2=LD(u32,4,(8u+r6),6984441u);
r7=r1;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(12u+r6),6984448u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967188u+r5),r7,6984454u);
if(zf)goto L6a942d;
L6a930f:steps+=2;
{u32 x=LD(u8,1,(4294967195u+r5),6984463u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9405;
L6a9319:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(48u+r0),6984475u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9405;
L6a9324:steps+=4;
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(4u+r6),6984486u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967168u+r5),r7,6984489u);
if(!zf)goto L6a9339;
L6a932e:steps+=3;
r0=LD(u32,4,(4294967180u+r5),6984494u);
r2=LD(u32,4,(4294967184u+r5),6984497u);
goto L6a9513;
L6a9339:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6984505u);r4=p;}
{u32 x=LD(u32,4,(44u+r0),6984506u),p=r4-4;ST(u32,4,p,x,6984506u);r4=p;}
{u32 x=LD(u32,4,(40u+r0),6984509u),p=r4-4;ST(u32,4,p,x,6984509u);r4=p;}
{u32 x=LD(u32,4,(4294967176u+r5),6984512u),p=r4-4;ST(u32,4,p,x,6984512u);r4=p;}
{u32 t=7011493u,p=r4-4;ST(u32,4,p,6984520u,6984515u);r4=p;pc=t;goto out;}
L6a9348:steps+=8;
r6=r0;
r0=LD(u32,4,(4294967172u+r5),6984522u);
r0=LD(u32,4,(0u+r0),6984525u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(40u+r0),6984532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if(!zf){if(steps>=X->end){pc=6984366u;goto out_flags;}goto L6a92ae;}
L6a935f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(44u+r0),6984543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6984366u;goto out_flags;}goto L6a92ae;}
L6a9368:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6984552u);r4=p;}
r1=(4294967188u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6984557u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6984558u);r4=p;}
r1=(4294967196u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6984566u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6984567u),p=r4-4;ST(u32,4,p,x,6984567u);r4=p;}
{u32 t=LD(u32,4,(7230188u),6984569u),p=r4-4;ST(u32,4,p,6984575u,6984569u);r4=p;pc=t;goto out;}
L6a937f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6984366u;goto out_flags;}goto L6a92ae;}
L6a9387:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6984583u);r4=p;}
{u32 x=LD(u32,4,(4294967184u+r5),6984585u),p=r4-4;ST(u32,4,p,x,6984585u);r4=p;}
{u32 x=LD(u32,4,(4294967180u+r5),6984588u),p=r4-4;ST(u32,4,p,x,6984588u);r4=p;}
{u32 x=LD(u32,4,(4294967176u+r5),6984591u),p=r4-4;ST(u32,4,p,x,6984591u);r4=p;}
{u32 t=7011493u,p=r4-4;ST(u32,4,p,6984599u,6984594u);r4=p;pc=t;goto out;}
L6a9397:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a93ac;
L6a939e:steps+=1;
if((sf^of)){if(steps>=X->end){pc=6984366u;goto out_flags;}goto L6a92ae;}
L6a93a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6984366u;goto out_flags;}goto L6a92ae;}
L6a93ac:steps+=4;
r1=LD(u32,4,(4294967188u+r5),6984620u);
r3=LD(u32,4,(4294967168u+r5),6984623u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6984366u;goto out_flags;}goto L6a92ae;}
L6a93ba:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4294967196u+r5);
if(zf)goto L6a93f5;
L6a93c1:steps+=1;
r2=(4294967196u+r5+(r1<<0));
L6a93c5:steps+=3;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a93f5;
L6a93ca:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6984650u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a93e4;
L6a93d1:steps+=3;
r1=(4294967295u+r2);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a93f0;
L6a93d8:steps+=3;
r1=(1u+r0);
{u32 x=LD(u8,1,(0u+r1),6984667u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a93f0;
L6a93e0:steps+=2;
r0=r1;
goto L6a93f0;
L6a93e4:steps+=3;
r1=((r1>>0)&255u);
r1=(u32)(i32)(i8)(LD(u8,1,(7723480u+r1),6984679u));
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a93f0:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6984645u;goto out_flags;}goto L6a93c5;}
L6a93f5:steps+=6;
r1=(4294967196u+r5);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6a9513;
L6a9405:steps+=2;
{u32 x=LD(u8,1,(4u+r0),6984709u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a941d;
L6a940b:steps+=2;
r2=LD(u32,4,(8u+r6),6984715u);
goto L6a9419;
L6a9410:steps+=2;
{u32 x=LD(u8,1,(0u+r2),6984720u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9418;
L6a9415:steps+=1;
{u32 x=LD(u32,4,(4294967188u+r5),6984725u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967188u+r5),z,6984725u);}
L6a9418:steps+=1;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6a9419:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6984720u;goto out_flags;}goto L6a9410;}
L6a941d:steps+=3;
r2=LD(u32,4,(4294967180u+r5),6984733u);
{u32 x=r2,y=(LD(u32,4,(4294967184u+r5),6984736u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6a9441;
L6a9425:steps+=2;
r0=LD(u32,4,(4294967188u+r5),6984741u);
goto L6a9513;
L6a942d:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf){if(steps>=X->end){pc=6984733u;goto out_flags;}goto L6a941d;}
L6a9431:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6984758u,6984753u);r4=p;pc=t;goto out;}
L6a9436:steps+=2;
ST(u32,4,(0u+r0),22u,6984758u);
{if(steps>=X->end){pc=6984366u;goto out_flags;}goto L6a92ae;}
L6a9441:steps+=2;
{u32 x=LD(u8,1,(12u+r6),6984769u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a94ff;
L6a944b:steps+=3;
r2=LD(u32,4,(4u+r6),6984779u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a945a;
L6a9452:steps+=2;
{u32 x=LD(u32,4,(4294967188u+r5),6984786u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967188u+r5),z,6984786u);}
goto L6a94ff;
L6a945a:steps+=5;
{u32 x=r1,y=(LD(u32,4,(8u+r6),6984794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(4u+r0),6984799u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if(zf)goto L6a94f0;
L6a946b:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6984811u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6984813u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6984815u);r4=p;}
{u32 x=LD(u32,4,(4294967176u+r5),6984817u),p=r4-4;ST(u32,4,p,x,6984817u);r4=p;}
{u32 t=7011493u,p=r4-4;ST(u32,4,p,6984825u,6984820u);r4=p;pc=t;goto out;}
L6a9479:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(4294967180u+r5),6984828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a94a1;
L6a9481:steps+=2;
{u32 x=r2,y=(LD(u32,4,(4294967184u+r5),6984833u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a94a1;
L6a9486:steps+=3;
r0=LD(u32,4,(8u+r6),6984838u);
r1=(0u+r0+(r7<<0));
goto L6a9495;
L6a948e:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6984846u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9494;
L6a9493:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a9494:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a9495:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6984846u;goto out_flags;}goto L6a948e;}
L6a9499:steps+=2;
{u32 x=LD(u16,2,(12u+r6),6984857u),y=(8192u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
goto L6a94ed;
L6a94a1:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6984865u);r4=p;}
{u32 x=LD(u32,4,(4294967184u+r5),6984867u),p=r4-4;ST(u32,4,p,x,6984867u);r4=p;}
{u32 x=LD(u32,4,(4294967180u+r5),6984870u),p=r4-4;ST(u32,4,p,x,6984870u);r4=p;}
{u32 x=LD(u32,4,(4294967176u+r5),6984873u),p=r4-4;ST(u32,4,p,x,6984873u);r4=p;}
{u32 t=7011493u,p=r4-4;ST(u32,4,p,6984881u,6984876u);r4=p;pc=t;goto out;}
L6a94b1:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a94c6;
L6a94b8:steps+=1;
if((sf^of)){if(steps>=X->end){pc=6984366u;goto out_flags;}goto L6a92ae;}
L6a94be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6984366u;goto out_flags;}goto L6a92ae;}
L6a94c6:steps+=3;
r0=512u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a94e0;
L6a94cf:steps+=3;
r1=LD(u32,4,(12u+r6),6984911u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a94e0;
L6a94d7:steps+=3;
{u32 x=((r1>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L6a94e3;
L6a94e0:steps+=1;
r7=LD(u32,4,(24u+r6),6984928u);
L6a94e3:steps+=3;
r0=LD(u32,4,(4294967172u+r5),6984931u);
r0=LD(u32,4,(0u+r0),6984934u);
{u32 x=LD(u8,1,(4u+r0+(r3<<0)),6984936u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L6a94ed:steps+=1;
if(zf)goto L6a94f0;
L6a94ef:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a94f0:steps+=2;
{u32 x=LD(u8,1,(4294967195u+r5),6984944u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a94f8;
L6a94f6:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L6a94f8:steps+=2;
{u32 x=LD(u32,4,(4294967180u+r5),6984952u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967180u+r5),z,6984952u);}
{u32 x=LD(u32,4,(4294967184u+r5),6984955u),y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967184u+r5),z,6984955u);}
L6a94ff:steps+=2;
{u32 x=LD(u8,1,(4294967195u+r5),6984959u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9508;
L6a9505:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967188u+r5),6984965u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967188u+r5),z,6984965u);}}
L6a9508:steps+=4;
r0=LD(u32,4,(4294967188u+r5),6984968u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(4294967180u+r5),6984973u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(4294967184u+r5),6984976u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6a9513:steps+=6;
r1=LD(u32,4,(3996u+r5),6984979u);
{u32 x=LD(u32,4,r4,6984985u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6984986u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6984989u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6984995u,6984990u);r4=p;pc=t;goto out;}
L6a9523:steps+=3;
{u32 x=r5,y=(4000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6985001u);r4+=4;
{pc=LD(u32,4,r4,6985002u);r4+=4;goto out;}
L6a952b:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6985003u);r4=p;}
{u32 x=7555496u,p=r4-4;ST(u32,4,p,x,6985005u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6985015u,6985010u);r4=p;pc=t;goto out;}
L6a9537:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6985015u),p=r4-4;ST(u32,4,p,x,6985015u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6985023u,6985018u);r4=p;pc=t;goto out;}
L6a953f:steps+=4;
{u32 x=LD(u32,4,r4,6985023u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),6985024u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6985024u);}
{u32 x=LD(u32,4,(8u+r5),6985028u),p=r4-4;ST(u32,4,p,x,6985028u);r4=p;}
{u32 t=6984273u,p=r4-4;ST(u32,4,p,6985036u,6985031u);r4=p;pc=t;goto out;}
L6a954c:steps+=5;
{u32 x=LD(u32,4,r4,6985036u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,6985037u);
ST(u32,4,(4294967268u+r5),r2,6985040u);
ST(u32,4,(4294967292u+r5),4294967294u,6985043u);
{u32 t=6985067u,p=r4-4;ST(u32,4,p,6985055u,6985050u);r4=p;pc=t;goto out;}
L6a955f:steps+=3;
r0=LD(u32,4,(4294967264u+r5),6985055u);
r2=LD(u32,4,(4294967268u+r5),6985058u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6985066u,6985061u);r4=p;pc=t;goto out;}
L6a956a:steps+=1;
{pc=LD(u32,4,r4,6985066u);r4+=4;goto out;}
L6a956b:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6985067u),p=r4-4;ST(u32,4,p,x,6985067u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6985075u,6985070u);r4=p;pc=t;goto out;}
L6a9573:steps+=2;
{u32 x=LD(u32,4,r4,6985075u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6985076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a9575(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6985077u:goto L6a9575;
case 6985130u:goto L6a95aa;
case 6985137u:goto L6a95b1;
case 6985141u:goto L6a95b5;
case 6985146u:goto L6a95ba;
case 6985153u:goto L6a95c1;
case 6985169u:goto L6a95d1;
case 6985180u:goto L6a95dc;
case 6985228u:goto L6a960c;
case 6985233u:goto L6a9611;
case 6985246u:goto L6a961e;
case 6985251u:goto L6a9623;
case 6985260u:goto L6a962c;
case 6985276u:goto L6a963c;
case 6985284u:goto L6a9644;
case 6985290u:goto L6a964a;
case 6985307u:goto L6a965b;
case 6985310u:goto L6a965e;
case 6985321u:goto L6a9669;
case 6985330u:goto L6a9672;
case 6985343u:goto L6a967f;
case 6985348u:goto L6a9684;
case 6985377u:goto L6a96a1;
case 6985385u:goto L6a96a9;
case 6985392u:goto L6a96b0;
case 6985400u:goto L6a96b8;
case 6985406u:goto L6a96be;
case 6985429u:goto L6a96d5;
case 6985432u:goto L6a96d8;
case 6985443u:goto L6a96e3;
case 6985469u:goto L6a96fd;
case 6985499u:goto L6a971b;
case 6985508u:goto L6a9724;
case 6985513u:goto L6a9729;
case 6985535u:goto L6a973f;
case 6985547u:goto L6a974b;
case 6985559u:goto L6a9757;
case 6985565u:goto L6a975d;
case 6985568u:goto L6a9760;
case 6985577u:goto L6a9769;
case 6985589u:goto L6a9775;
case 6985622u:goto L6a9796;
case 6985632u:goto L6a97a0;
case 6985660u:goto L6a97bc;
case 6985668u:goto L6a97c4;
case 6985688u:goto L6a97d8;
case 6985698u:goto L6a97e2;
case 6985734u:goto L6a9806;
case 6985742u:goto L6a980e;
case 6985752u:goto L6a9818;
case 6985760u:goto L6a9820;
case 6985764u:goto L6a9824;
case 6985768u:goto L6a9828;
case 6985792u:goto L6a9840;
case 6985796u:goto L6a9844;
case 6985800u:goto L6a9848;
case 6985808u:goto L6a9850;
case 6985819u:goto L6a985b;
case 6985828u:goto L6a9864;
case 6985840u:goto L6a9870;
case 6985851u:goto L6a987b;
case 6985857u:goto L6a9881;
case 6985872u:goto L6a9890;
case 6985877u:goto L6a9895;
case 6985899u:goto L6a98ab;
case 6985901u:goto L6a98ad;
case 6985915u:goto L6a98bb;
case 6985929u:goto L6a98c9;
case 6985944u:goto L6a98d8;
case 6985946u:goto L6a98da;
case 6985949u:goto L6a98dd;
case 6985962u:goto L6a98ea;
case 6985970u:goto L6a98f2;
case 6985984u:goto L6a9900;
case 6985994u:goto L6a990a;
case 6986009u:goto L6a9919;
case 6986038u:goto L6a9936;
case 6986046u:goto L6a993e;
case 6986060u:goto L6a994c;
case 6986074u:goto L6a995a;
case 6986079u:goto L6a995f;
case 6986091u:goto L6a996b;
case 6986103u:goto L6a9977;
case 6986105u:goto L6a9979;
case 6986108u:goto L6a997c;
case 6986121u:goto L6a9989;
case 6986129u:goto L6a9991;
case 6986147u:goto L6a99a3;
case 6986162u:goto L6a99b2;
case 6986180u:goto L6a99c4;
case 6986209u:goto L6a99e1;
case 6986217u:goto L6a99e9;
case 6986231u:goto L6a99f7;
case 6986249u:goto L6a9a09;
case 6986254u:goto L6a9a0e;
case 6986266u:goto L6a9a1a;
case 6986285u:goto L6a9a2d;
case 6986293u:goto L6a9a35;
case 6986310u:goto L6a9a46;
case 6986320u:goto L6a9a50;
case 6986337u:goto L6a9a61;
case 6986382u:goto L6a9a8e;
case 6986388u:goto L6a9a94;
case 6986421u:goto L6a9ab5;
case 6986425u:goto L6a9ab9;
case 6986432u:goto L6a9ac0;
case 6986434u:goto L6a9ac2;
case 6986440u:goto L6a9ac8;
case 6986443u:goto L6a9acb;
case 6986447u:goto L6a9acf;
case 6986468u:goto L6a9ae4;
case 6986470u:goto L6a9ae6;
case 6986493u:goto L6a9afd;
case 6986497u:goto L6a9b01;
case 6986509u:goto L6a9b0d;
case 6986515u:goto L6a9b13;
case 6986518u:goto L6a9b16;
case 6986524u:goto L6a9b1c;
case 6986530u:goto L6a9b22;
case 6986538u:goto L6a9b2a;
case 6986543u:goto L6a9b2f;
case 6986554u:goto L6a9b3a;
case 6986558u:goto L6a9b3e;
case 6986566u:goto L6a9b46;
case 6986569u:goto L6a9b49;
case 6986572u:goto L6a9b4c;
case 6986581u:goto L6a9b55;
case 6986589u:goto L6a9b5d;
case 6986593u:goto L6a9b61;
case 6986598u:goto L6a9b66;
case 6986609u:goto L6a9b71;
case 6986612u:goto L6a9b74;
case 6986617u:goto L6a9b79;
case 6986623u:goto L6a9b7f;
case 6986625u:goto L6a9b81;
case 6986639u:goto L6a9b8f;
default:goto out_flags;}
L6a9575:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6985077u);r4=p;}
r5=(4294965996u+r4);
{u32 x=r4,y=(1424u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6985091u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1296u+r5),r0,6985098u);
r0=LD(u32,4,(1312u+r5),6985104u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985110u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(1316u+r5),6985113u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967196u+r5),r0,6985119u);
ST(u32,4,(4294967200u+r5),r6,6985122u);
ST(u32,4,(4294967192u+r5),r6,6985125u);
if(!zf)goto L6a95b1;
L6a95aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a9b81;
L6a95b1:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a95dc;
L6a95b5:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6985146u,6985141u);r4=p;pc=t;goto out;}
L6a95ba:steps+=2;
ST(u32,4,(0u+r0),r6,6985146u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6985153u,6985148u);r4=p;pc=t;goto out;}
L6a95c1:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985157u);r4=p;}
ST(u32,4,(0u+r0),22u,6985158u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6985169u,6985164u);r4=p;pc=t;goto out;}
L6a95d1:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a9b81;
L6a95dc:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6985180u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6985181u);r4=p;}
r7=LD(u32,4,(1308u+r5),6985182u);
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(8198272u+(r0<<2));
r0=LD(u32,4,(0u+r6),6985200u);
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(36u+r0),6985210u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(1u)&31;if(k){u32 x=((r3>>0)&255u);i32 s=(i8)x;u32 z=(u32)(s>>k)&255u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967184u+r5),r6,6985220u);
ST(u8,1,(4294967183u+r5),((r3>>0)&255u),6985223u);
if(zf)goto L6a9611;
L6a960c:steps+=2;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9644;
L6a9611:steps+=4;
r1=LD(u32,4,(1316u+r5),6985233u);
r1=~(r1);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9644;
L6a961e:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6985251u,6985246u);r4=p;pc=t;goto out;}
L6a9623:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6985253u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6985260u,6985255u);r4=p;pc=t;goto out;}
L6a962c:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985260u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985261u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985262u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985263u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985264u);r4=p;}
ST(u32,4,(0u+r0),22u,6985265u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6985276u,6985271u);r4=p;pc=t;goto out;}
L6a963c:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6a9b74;
L6a9644:steps+=2;
{u32 x=LD(u8,1,(4u+r0),6985284u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a965e;
L6a964a:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6985290u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6985292u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6985294u);r4=p;}
{u32 x=LD(u32,4,(1308u+r5),6985296u),p=r4-4;ST(u32,4,p,x,6985296u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,6985307u,6985302u);r4=p;pc=t;goto out;}
L6a965b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a965e:steps+=2;
{u32 x=LD(u32,4,(1308u+r5),6985310u),p=r4-4;ST(u32,4,p,x,6985310u);r4=p;}
{u32 t=7011774u,p=r4-4;ST(u32,4,p,6985321u,6985316u);r4=p;pc=t;goto out;}
L6a9669:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6985323u);r4+=4;r1=x;}
if(zf)goto L6a98ab;
L6a9672:steps+=3;
r0=LD(u32,4,(0u+r6),6985330u);
{u32 x=LD(u8,1,(4u+r7+(r0<<0)),6985332u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a98ab;
L6a967f:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6985348u,6985343u);r4=p;pc=t;goto out;}
L6a9684:steps+=10;
r0=LD(u32,4,(108u+r0),6985348u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r0),6985353u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4294967172u+r5);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985362u);r4=p;}
r0=LD(u32,4,(0u+r6),6985363u);
{u32 x=LD(u32,4,(0u+r7+(r0<<0)),6985365u),p=r4-4;ST(u32,4,p,x,6985365u);r4=p;}
ST(u32,4,(4294967176u+r5),r1,6985368u);
{u32 t=LD(u32,4,(7229732u),6985371u),p=r4-4;ST(u32,4,p,6985377u,6985371u);r4=p;pc=t;goto out;}
L6a96a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a98ab;
L6a96a9:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967176u+r5),6985387u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a96b8;
L6a96b0:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a98ad;
L6a96b8:steps+=1;
{u32 t=LD(u32,4,(7229736u),6985400u),p=r4-4;ST(u32,4,p,6985406u,6985400u);r4=p;pc=t;goto out;}
L6a96be:steps+=6;
r3=LD(u32,4,(4294967196u+r5),6985406u);
ST(u32,4,(4294967172u+r5),r0,6985409u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(1316u+r5),6985414u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967204u+r5),r0,6985420u);
if((cf|zf))goto L6a9b1c;
L6a96d5:steps+=1;
ST(u32,4,(4294967212u+r5),r0,6985429u);
L6a96d8:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967183u+r5),6985432u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9820;
L6a96e3:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6985443u)))<<0)&255u);
r6=LD(u32,4,(4294967184u+r5),6985445u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(4294967176u+r5),r0,6985456u);
r0=LD(u32,4,(0u+r6),6985459u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r0),6985463u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a971b;
L6a96fd:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(52u+r0),6985469u)))<<0)&255u);
ST(u8,1,(1288u+r5),((r2>>0)&255u),6985472u);
ST(u8,1,(1289u+r5),((r1>>0)&255u),6985478u);
{u32 x=LD(u32,4,(56u+r0),6985484u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r0),z,6985484u);}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6985488u);r4=p;}
r0=(1288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985496u);r4=p;}
goto L6a9760;
L6a971b:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985502u);r4=p;}
{u32 t=6913513u,p=r4-4;ST(u32,4,p,6985508u,6985503u);r4=p;pc=t;goto out;}
L6a9724:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6985510u);r4+=4;r1=x;}
if(zf)goto L6a975d;
L6a9729:steps+=7;
r1=LD(u32,4,(4294967196u+r5),6985513u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(1316u+r5),6985518u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a9895;
L6a973f:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6985535u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6985540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985541u);r4=p;}
{u32 t=6992554u,p=r4-4;ST(u32,4,p,6985547u,6985542u);r4=p;pc=t;goto out;}
L6a974b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9b16;
L6a9757:steps+=3;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967212u+r5),6985560u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6985560u);}
goto L6a9775;
L6a975d:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6985565u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6985567u);r4=p;}
L6a9760:steps+=3;
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985571u);r4=p;}
{u32 t=6992554u,p=r4-4;ST(u32,4,p,6985577u,6985572u);r4=p;pc=t;goto out;}
L6a9769:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9b16;
L6a9775:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985591u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985592u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6985593u);r4=p;}
r1=(1288u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6985601u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6985602u);r4=p;}
r1=(4294967208u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6985607u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985608u);r4=p;}
{u32 x=LD(u32,4,(4294967172u+r5),6985609u),p=r4-4;ST(u32,4,p,x,6985609u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967212u+r5),6985613u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6985613u);}
{u32 t=LD(u32,4,(7229764u),6985616u),p=r4-4;ST(u32,4,p,6985622u,6985616u);r4=p;pc=t;goto out;}
L6a9796:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9b16;
L6a97a0:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6985632u);r4=p;}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985637u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6985638u);r4=p;}
r0=(1288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985645u);r4=p;}
r0=LD(u32,4,(4294967184u+r5),6985646u);
r0=LD(u32,4,(0u+r0),6985649u);
{u32 x=LD(u32,4,(0u+r7+(r0<<0)),6985651u),p=r4-4;ST(u32,4,p,x,6985651u);r4=p;}
{u32 t=LD(u32,4,(7230128u),6985654u),p=r4-4;ST(u32,4,p,6985660u,6985654u);r4=p;pc=t;goto out;}
L6a97bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9b0d;
L6a97c4:steps+=6;
r0=LD(u32,4,(4294967212u+r5),6985668u);
r1=LD(u32,4,(4294967192u+r5),6985671u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967204u+r5),6985676u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967200u+r5),r0,6985679u);
if((sf^of))goto L6a9b16;
L6a97d8:steps+=2;
{u32 x=LD(u32,4,(4294967176u+r5),6985688u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9881;
L6a97e2:steps+=11;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6985698u);r4=p;}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985703u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6985704u);r4=p;}
r0=(1288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985712u);r4=p;}
r0=LD(u32,4,(4294967184u+r5),6985713u);
r0=LD(u32,4,(0u+r0),6985716u);
ST(u8,1,(1288u+r5),13u,6985718u);
{u32 x=LD(u32,4,(0u+r7+(r0<<0)),6985725u),p=r4-4;ST(u32,4,p,x,6985725u);r4=p;}
{u32 t=LD(u32,4,(7230128u),6985728u),p=r4-4;ST(u32,4,p,6985734u,6985728u);r4=p;pc=t;goto out;}
L6a9806:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9b0d;
L6a980e:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6985742u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a9b16;
L6a9818:steps+=3;
{u32 x=LD(u32,4,(4294967192u+r5),6985752u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,6985752u);}
{u32 x=LD(u32,4,(4294967200u+r5),6985755u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6985755u);}
goto L6a9881;
L6a9820:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9828;
L6a9824:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9840;
L6a9828:steps+=9;
r6=LD(u16,2,(0u+r3),6985768u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r6>>0)&65535u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967212u+r5),6985782u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6985782u);}
ST(u32,4,(4294967208u+r5),r6,6985786u);
ST(u32,4,(4294967176u+r5),r1,6985789u);
L6a9840:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9848;
L6a9844:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9881;
L6a9848:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),6985800u),p=r4-4;ST(u32,4,p,x,6985800u);r4=p;}
{u32 t=6992085u,p=r4-4;ST(u32,4,p,6985808u,6985803u);r4=p;pc=t;goto out;}
L6a9850:steps+=3;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967208u+r5),6985808u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6985812u);r4+=4;r1=x;}
if(!zf)goto L6a9b0d;
L6a985b:steps+=3;
{u32 x=LD(u32,4,(4294967200u+r5),6985819u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6985819u);}
{u32 x=LD(u32,4,(4294967176u+r5),6985822u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9881;
L6a9864:steps+=5;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6985828u);r4=p;}
{u32 x=LD(u32,4,r4,6985830u);r4+=4;r0=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6985831u);r4=p;}
ST(u32,4,(4294967208u+r5),r0,6985832u);
{u32 t=6992085u,p=r4-4;ST(u32,4,p,6985840u,6985835u);r4=p;pc=t;goto out;}
L6a9870:steps+=3;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967208u+r5),6985840u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6985844u);r4+=4;r1=x;}
if(!zf)goto L6a9b0d;
L6a987b:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),6985851u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6985851u);}
{u32 x=LD(u32,4,(4294967192u+r5),6985854u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,6985854u);}
L6a9881:steps+=3;
r0=LD(u32,4,(1316u+r5),6985857u);
{u32 x=LD(u32,4,(4294967212u+r5),6985863u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6985432u;goto out_flags;}goto L6a96d8;}
L6a9890:steps+=1;
goto L6a9b16;
L6a9895:steps+=7;
r1=LD(u32,4,(0u+r6),6985877u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6985879u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967200u+r5),6985881u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6985881u);}
ST(u8,1,(52u+r7+(r1<<0)),((r2>>0)&255u),6985884u);
r1=LD(u32,4,(0u+r6),6985888u);
ST(u32,4,(56u+r7+(r1<<0)),r0,6985890u);
goto L6a9b16;
L6a98ab:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6a98ad:steps+=4;
r0=LD(u32,4,(0u+r6),6985901u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4u+r0),6985905u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9ae6;
L6a98bb:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967196u+r5),6985917u);
ST(u32,4,(4294967208u+r5),r1,6985920u);
if(!zf)goto L6a995f;
L6a98c9:steps+=3;
{u32 x=LD(u32,4,(1316u+r5),6985929u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967204u+r5),r0,6985935u);
if((cf|zf))goto L6a9b4c;
L6a98d8:steps+=1;
goto L6a98dd;
L6a98da:steps+=1;
r6=LD(u32,4,(4294967184u+r5),6985946u);
L6a98dd:steps+=4;
r1=LD(u32,4,(4294967204u+r5),6985949u);
{u32 x=LD(u32,4,(4294967212u+r5),6985952u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6985952u);}
{u32 x=r1,y=(LD(u32,4,(4294967196u+r5),6985956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(4294967216u+r5);
L6a98ea:steps+=2;
{u32 x=r1,y=(LD(u32,4,(1316u+r5),6985962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a9919;
L6a98f2:steps+=6;
r2=LD(u32,4,(4294967204u+r5),6985970u);
{u32 x=LD(u32,4,(4294967204u+r5),6985973u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6985973u);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6985976u)))<<0)&255u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a990a;
L6a9900:steps+=4;
{u32 x=LD(u32,4,(4294967192u+r5),6985984u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,6985984u);}
ST(u8,1,(0u+r0),13u,6985987u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967212u+r5),6985991u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6985991u);}
L6a990a:steps+=5;
ST(u8,1,(0u+r0),((r2>>0)&255u),6985994u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967212u+r5),6985997u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6985997u);}
{u32 x=LD(u32,4,(4294967212u+r5),6986000u),y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6985962u;goto out_flags;}goto L6a98ea;}
L6a9919:steps+=12;
r3=r0;
r0=(4294967216u+r5);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6986016u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986021u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6986022u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986026u);r4=p;}
r0=LD(u32,4,(0u+r6),6986027u);
{u32 x=LD(u32,4,(0u+r7+(r0<<0)),6986029u),p=r4-4;ST(u32,4,p,x,6986029u);r4=p;}
{u32 t=LD(u32,4,(7230128u),6986032u),p=r4-4;ST(u32,4,p,6986038u,6986032u);r4=p;pc=t;goto out;}
L6a9936:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9b0d;
L6a993e:steps+=4;
r0=LD(u32,4,(4294967188u+r5),6986046u);
{u32 x=LD(u32,4,(4294967200u+r5),6986049u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6986049u);}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a9b16;
L6a994c:steps+=4;
r0=LD(u32,4,(4294967204u+r5),6986060u);
{u32 x=r0,y=(LD(u32,4,(4294967196u+r5),6986063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(1316u+r5),6986066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6985946u;goto out_flags;}goto L6a98da;}
L6a995a:steps+=1;
goto L6a9b16;
L6a995f:steps+=3;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967212u+r5),r0,6986082u);
if(!zf)goto L6a9a0e;
L6a996b:steps+=2;
{u32 x=LD(u32,4,(1316u+r5),6986091u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a9b4c;
L6a9977:steps+=1;
goto L6a997c;
L6a9979:steps+=1;
r6=LD(u32,4,(4294967184u+r5),6986105u);
L6a997c:steps+=4;
r1=LD(u32,4,(4294967212u+r5),6986108u);
{u32 x=LD(u32,4,(4294967204u+r5),6986111u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6986111u);}
{u32 x=r1,y=(LD(u32,4,(4294967196u+r5),6986115u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(4294967216u+r5);
L6a9989:steps+=2;
{u32 x=r1,y=(LD(u32,4,(1316u+r5),6986121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a99c4;
L6a9991:steps+=7;
r2=LD(u32,4,(4294967212u+r5),6986129u);
{u32 x=LD(u32,4,(4294967212u+r5),6986132u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6986132u);}
r2=LD(u16,2,(0u+r2),6986136u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a99b2;
L6a99a3:steps+=5;
{u32 x=LD(u32,4,(4294967192u+r5),6986147u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,6986147u);}
ST(u16,2,(0u+r0),13u,6986151u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967204u+r5),6986158u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6986158u);}
L6a99b2:steps+=6;
{u32 x=LD(u32,4,(4294967204u+r5),6986162u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6986162u);}
ST(u16,2,(0u+r0),((r2>>0)&65535u),6986166u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967204u+r5),6986171u),y=(1023u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6986121u;goto out_flags;}goto L6a9989;}
L6a99c4:steps+=12;
r3=r0;
r0=(4294967216u+r5);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6986187u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986192u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6986193u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986197u);r4=p;}
r0=LD(u32,4,(0u+r6),6986198u);
{u32 x=LD(u32,4,(0u+r7+(r0<<0)),6986200u),p=r4-4;ST(u32,4,p,x,6986200u);r4=p;}
{u32 t=LD(u32,4,(7230128u),6986203u),p=r4-4;ST(u32,4,p,6986209u,6986203u);r4=p;pc=t;goto out;}
L6a99e1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9b0d;
L6a99e9:steps+=4;
r0=LD(u32,4,(4294967188u+r5),6986217u);
{u32 x=LD(u32,4,(4294967200u+r5),6986220u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6986220u);}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a9b16;
L6a99f7:steps+=4;
r0=LD(u32,4,(4294967212u+r5),6986231u);
{u32 x=r0,y=(LD(u32,4,(4294967196u+r5),6986234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(1316u+r5),6986237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6986105u;goto out_flags;}goto L6a9979;}
L6a9a09:steps+=1;
goto L6a9b16;
L6a9a0e:steps+=2;
{u32 x=LD(u32,4,(1316u+r5),6986254u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a9b4c;
L6a9a1a:steps+=6;
r1=LD(u32,4,(4294967212u+r5),6986266u);
{u32 x=LD(u32,4,(4294967204u+r5),6986269u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6986269u);}
{u32 x=r1,y=(LD(u32,4,(4294967196u+r5),6986273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6986276u);r4=p;}
r0=(948u+r5);
{u32 x=LD(u32,4,r4,6986284u);r4+=4;r6=x;}
L6a9a2d:steps+=2;
{u32 x=r1,y=(LD(u32,4,(1316u+r5),6986285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a9a61;
L6a9a35:steps+=6;
r2=LD(u32,4,(4294967212u+r5),6986293u);
r2=LD(u16,2,(0u+r2),6986296u);
{u32 x=LD(u32,4,(4294967212u+r5),6986299u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6986299u);}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9a50;
L6a9a46:steps+=3;
ST(u16,2,(0u+r0),13u,6986310u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967204u+r5),6986317u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6986317u);}
L6a9a50:steps+=5;
{u32 x=LD(u32,4,(4294967204u+r5),6986320u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6986320u);}
ST(u16,2,(0u+r0),((r2>>0)&65535u),6986323u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967204u+r5),6986328u),y=(338u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6986285u;goto out_flags;}goto L6a9a2d;}
L6a9a61:steps+=17;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6986339u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6986340u);r4=p;}
{u32 x=683u,p=r4-4;ST(u32,4,p,x,6986341u);r4=p;}
r1=(260u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6986352u);r4=p;}
r1=(948u+r5);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986366u);r4=p;}
r0=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986369u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6986370u);r4=p;}
{u32 x=65001u,p=r4-4;ST(u32,4,p,x,6986371u);r4=p;}
{u32 t=LD(u32,4,(7229764u),6986376u),p=r4-4;ST(u32,4,p,6986382u,6986376u);r4=p;pc=t;goto out;}
L6a9a8e:steps+=3;
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9b0d;
L6a9a94:steps+=12;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6986388u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986393u);r4=p;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986398u);r4=p;}
r0=(260u+r5+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986406u);r4=p;}
r0=LD(u32,4,(4294967184u+r5),6986407u);
r0=LD(u32,4,(0u+r0),6986410u);
{u32 x=LD(u32,4,(0u+r7+(r0<<0)),6986412u),p=r4-4;ST(u32,4,p,x,6986412u);r4=p;}
{u32 t=LD(u32,4,(7230128u),6986415u),p=r4-4;ST(u32,4,p,6986421u,6986415u);r4=p;pc=t;goto out;}
L6a9ab5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9ac2;
L6a9ab9:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4294967188u+r5),6986425u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6986388u;goto out_flags;}goto L6a9a94;}
L6a9ac0:steps+=1;
goto L6a9acb;
L6a9ac2:steps+=1;
{u32 t=LD(u32,4,(7229648u),6986434u),p=r4-4;ST(u32,4,p,6986440u,6986434u);r4=p;pc=t;goto out;}
L6a9ac8:steps+=1;
ST(u32,4,(4294967208u+r5),r0,6986440u);
L6a9acb:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a9b16;
L6a9acf:steps+=5;
r0=LD(u32,4,(4294967212u+r5),6986447u);
{u32 x=r0,y=(LD(u32,4,(4294967196u+r5),6986450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(1316u+r5),6986453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967200u+r5),r0,6986459u);
if(cf){if(steps>=X->end){pc=6986266u;goto out_flags;}goto L6a9a1a;}
L6a9ae4:steps+=1;
goto L6a9b16;
L6a9ae6:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6986470u);r4=p;}
r1=(4294967188u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6986475u);r4=p;}
{u32 x=LD(u32,4,(1316u+r5),6986476u),p=r4-4;ST(u32,4,p,x,6986476u);r4=p;}
{u32 x=LD(u32,4,(4294967196u+r5),6986482u),p=r4-4;ST(u32,4,p,x,6986482u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6986485u),p=r4-4;ST(u32,4,p,x,6986485u);r4=p;}
{u32 t=LD(u32,4,(7230128u),6986487u),p=r4-4;ST(u32,4,p,6986493u,6986487u);r4=p;pc=t;goto out;}
L6a9afd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9b0d;
L6a9b01:steps+=4;
r0=LD(u32,4,(4294967188u+r5),6986497u);
{u32 x=LD(u32,4,(4294967208u+r5),6986500u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967208u+r5),z,6986500u);}
ST(u32,4,(4294967200u+r5),r0,6986504u);
goto L6a9b16;
L6a9b0d:steps+=1;
{u32 t=LD(u32,4,(7229648u),6986509u),p=r4-4;ST(u32,4,p,6986515u,6986509u);r4=p;pc=t;goto out;}
L6a9b13:steps+=1;
ST(u32,4,(4294967208u+r5),r0,6986515u);
L6a9b16:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),6986518u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9b79;
L6a9b1c:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),6986524u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9b49;
L6a9b22:steps+=4;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6986530u);r4=p;}
{u32 x=LD(u32,4,r4,6986532u);r4+=4;r6=x;}
{u32 x=LD(u32,4,(4294967208u+r5),6986533u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9b3e;
L6a9b2a:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6986543u,6986538u);r4=p;pc=t;goto out;}
L6a9b2f:steps+=2;
ST(u32,4,(0u+r0),9u,6986543u);
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6986554u,6986549u);r4=p;pc=t;goto out;}
L6a9b3a:steps+=2;
ST(u32,4,(0u+r0),r6,6986554u);
goto L6a9b74;
L6a9b3e:steps+=2;
{u32 x=LD(u32,4,(4294967208u+r5),6986558u),p=r4-4;ST(u32,4,p,x,6986558u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6986566u,6986561u);r4=p;pc=t;goto out;}
L6a9b46:steps+=2;
{u32 x=LD(u32,4,r4,6986566u);r4+=4;r1=x;}
goto L6a9b74;
L6a9b49:steps+=1;
r6=LD(u32,4,(4294967184u+r5),6986569u);
L6a9b4c:steps+=3;
r0=LD(u32,4,(0u+r6),6986572u);
{u32 x=LD(u8,1,(4u+r7+(r0<<0)),6986574u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9b61;
L6a9b55:steps+=3;
r0=LD(u32,4,(4294967196u+r5),6986581u);
{u32 x=LD(u8,1,(0u+r0),6986584u),y=(26u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9b61;
L6a9b5d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a9b7f;
L6a9b61:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6986598u,6986593u);r4=p;pc=t;goto out;}
L6a9b66:steps+=2;
ST(u32,4,(0u+r0),28u,6986598u);
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6986609u,6986604u);r4=p;pc=t;goto out;}
L6a9b71:steps+=1;
{u32 x=LD(u32,4,(0u+r0),6986609u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6986609u);}
L6a9b74:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a9b7f;
L6a9b79:steps+=2;
r0=LD(u32,4,(4294967200u+r5),6986617u);
{u32 x=r0,y=(LD(u32,4,(4294967192u+r5),6986620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a9b7f:steps+=2;
{u32 x=LD(u32,4,r4,6986623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6986624u);r4+=4;r3=x;}
L6a9b81:steps+=4;
r1=LD(u32,4,(1296u+r5),6986625u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6986633u);r4+=4;r6=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6986639u,6986634u);r4=p;pc=t;goto out;}
L6a9b8f:steps+=3;
{u32 x=r5,y=(1300u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6986645u);r4+=4;
{pc=LD(u32,4,r4,6986646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a9b97(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6986647u:goto L6a9b97;
case 6986659u:goto L6a9ba3;
case 6986667u:goto L6a9bab;
case 6986672u:goto L6a9bb0;
case 6986680u:goto L6a9bb8;
case 6986686u:goto L6a9bbe;
case 6986694u:goto L6a9bc6;
case 6986700u:goto L6a9bcc;
case 6986708u:goto L6a9bd4;
case 6986713u:goto L6a9bd9;
case 6986720u:goto L6a9be0;
case 6986736u:goto L6a9bf0;
case 6986741u:goto L6a9bf5;
case 6986773u:goto L6a9c15;
case 6986779u:goto L6a9c1b;
case 6986792u:goto L6a9c28;
case 6986806u:goto L6a9c36;
case 6986814u:goto L6a9c3e;
case 6986819u:goto L6a9c43;
case 6986830u:goto L6a9c4e;
case 6986836u:goto L6a9c54;
case 6986848u:goto L6a9c60;
case 6986851u:goto L6a9c63;
case 6986856u:goto L6a9c68;
case 6986857u:goto L6a9c69;
case 6986865u:goto L6a9c71;
case 6986867u:goto L6a9c73;
case 6986879u:goto L6a9c7f;
case 6986887u:goto L6a9c87;
case 6986892u:goto L6a9c8c;
case 6986898u:goto L6a9c92;
case 6986906u:goto L6a9c9a;
case 6986912u:goto L6a9ca0;
case 6986920u:goto L6a9ca8;
case 6986925u:goto L6a9cad;
case 6986941u:goto L6a9cbd;
case 6986946u:goto L6a9cc2;
case 6986978u:goto L6a9ce2;
case 6986984u:goto L6a9ce8;
case 6986997u:goto L6a9cf5;
case 6987005u:goto L6a9cfd;
case 6987013u:goto L6a9d05;
case 6987017u:goto L6a9d09;
case 6987023u:goto L6a9d0f;
case 6987028u:goto L6a9d14;
case 6987031u:goto L6a9d17;
case 6987036u:goto L6a9d1c;
case 6987041u:goto L6a9d21;
case 6987046u:goto L6a9d26;
case 6987051u:goto L6a9d2b;
case 6987061u:goto L6a9d35;
case 6987073u:goto L6a9d41;
case 6987076u:goto L6a9d44;
case 6987081u:goto L6a9d49;
case 6987082u:goto L6a9d4a;
case 6987090u:goto L6a9d52;
case 6987092u:goto L6a9d54;
case 6987107u:goto L6a9d63;
case 6987114u:goto L6a9d6a;
case 6987119u:goto L6a9d6f;
case 6987124u:goto L6a9d74;
case 6987135u:goto L6a9d7f;
case 6987141u:goto L6a9d85;
case 6987150u:goto L6a9d8e;
case 6987156u:goto L6a9d94;
case 6987164u:goto L6a9d9c;
case 6987172u:goto L6a9da4;
case 6987176u:goto L6a9da8;
case 6987180u:goto L6a9dac;
case 6987186u:goto L6a9db2;
case 6987193u:goto L6a9db9;
case 6987206u:goto L6a9dc6;
case 6987213u:goto L6a9dcd;
case 6987223u:goto L6a9dd7;
case 6987227u:goto L6a9ddb;
case 6987232u:goto L6a9de0;
case 6987238u:goto L6a9de6;
case 6987241u:goto L6a9de9;
case 6987245u:goto L6a9ded;
case 6987257u:goto L6a9df9;
case 6987265u:goto L6a9e01;
case 6987287u:goto L6a9e17;
case 6987305u:goto L6a9e29;
case 6987313u:goto L6a9e31;
case 6987314u:goto L6a9e32;
case 6987322u:goto L6a9e3a;
case 6987324u:goto L6a9e3c;
case 6987340u:goto L6a9e4c;
case 6987352u:goto L6a9e58;
case 6987365u:goto L6a9e65;
case 6987382u:goto L6a9e76;
case 6987392u:goto L6a9e80;
case 6987406u:goto L6a9e8e;
case 6987412u:goto L6a9e94;
case 6987420u:goto L6a9e9c;
case 6987446u:goto L6a9eb6;
case 6987457u:goto L6a9ec1;
case 6987487u:goto L6a9edf;
case 6987494u:goto L6a9ee6;
case 6987497u:goto L6a9ee9;
case 6987503u:goto L6a9eef;
case 6987510u:goto L6a9ef6;
case 6987522u:goto L6a9f02;
case 6987534u:goto L6a9f0e;
case 6987538u:goto L6a9f12;
case 6987546u:goto L6a9f1a;
case 6987568u:goto L6a9f30;
case 6987577u:goto L6a9f39;
case 6987611u:goto L6a9f5b;
case 6987614u:goto L6a9f5e;
case 6987627u:goto L6a9f6b;
case 6987632u:goto L6a9f70;
case 6987644u:goto L6a9f7c;
case 6987671u:goto L6a9f97;
case 6987680u:goto L6a9fa0;
case 6987692u:goto L6a9fac;
case 6987697u:goto L6a9fb1;
case 6987707u:goto L6a9fbb;
case 6987710u:goto L6a9fbe;
case 6987719u:goto L6a9fc7;
case 6987724u:goto L6a9fcc;
case 6987734u:goto L6a9fd6;
case 6987737u:goto L6a9fd9;
case 6987746u:goto L6a9fe2;
case 6987751u:goto L6a9fe7;
case 6987761u:goto L6a9ff1;
case 6987764u:goto L6a9ff4;
case 6987769u:goto L6a9ff9;
case 6987803u:goto L6aa01b;
case 6987813u:goto L6aa025;
case 6987817u:goto L6aa029;
case 6987826u:goto L6aa032;
case 6987833u:goto L6aa039;
case 6987843u:goto L6aa043;
case 6987852u:goto L6aa04c;
case 6987858u:goto L6aa052;
case 6987859u:goto L6aa053;
case 6987865u:goto L6aa059;
case 6987872u:goto L6aa060;
case 6987887u:goto L6aa06f;
case 6987894u:goto L6aa076;
case 6987908u:goto L6aa084;
case 6987919u:goto L6aa08f;
case 6987929u:goto L6aa099;
case 6987937u:goto L6aa0a1;
case 6987946u:goto L6aa0aa;
case 6987952u:goto L6aa0b0;
case 6987959u:goto L6aa0b7;
case 6987970u:goto L6aa0c2;
case 6987978u:goto L6aa0ca;
case 6988007u:goto L6aa0e7;
case 6988021u:goto L6aa0f5;
case 6988030u:goto L6aa0fe;
case 6988039u:goto L6aa107;
case 6988056u:goto L6aa118;
case 6988062u:goto L6aa11e;
case 6988092u:goto L6aa13c;
case 6988096u:goto L6aa140;
case 6988101u:goto L6aa145;
case 6988111u:goto L6aa14f;
case 6988118u:goto L6aa156;
case 6988144u:goto L6aa170;
case 6988148u:goto L6aa174;
case 6988153u:goto L6aa179;
case 6988164u:goto L6aa184;
case 6988172u:goto L6aa18c;
case 6988179u:goto L6aa193;
case 6988187u:goto L6aa19b;
case 6988197u:goto L6aa1a5;
case 6988207u:goto L6aa1af;
case 6988221u:goto L6aa1bd;
case 6988230u:goto L6aa1c6;
case 6988245u:goto L6aa1d5;
case 6988252u:goto L6aa1dc;
case 6988262u:goto L6aa1e6;
case 6988265u:goto L6aa1e9;
case 6988273u:goto L6aa1f1;
case 6988281u:goto L6aa1f9;
case 6988287u:goto L6aa1ff;
case 6988297u:goto L6aa209;
case 6988303u:goto L6aa20f;
case 6988307u:goto L6aa213;
case 6988311u:goto L6aa217;
case 6988314u:goto L6aa21a;
case 6988319u:goto L6aa21f;
case 6988326u:goto L6aa226;
case 6988328u:goto L6aa228;
case 6988333u:goto L6aa22d;
case 6988340u:goto L6aa234;
case 6988349u:goto L6aa23d;
case 6988353u:goto L6aa241;
case 6988354u:goto L6aa242;
case 6988360u:goto L6aa248;
case 6988365u:goto L6aa24d;
case 6988372u:goto L6aa254;
case 6988378u:goto L6aa25a;
case 6988382u:goto L6aa25e;
case 6988383u:goto L6aa25f;
case 6988389u:goto L6aa265;
case 6988394u:goto L6aa26a;
case 6988397u:goto L6aa26d;
case 6988407u:goto L6aa277;
case 6988420u:goto L6aa284;
case 6988427u:goto L6aa28b;
case 6988437u:goto L6aa295;
case 6988442u:goto L6aa29a;
case 6988447u:goto L6aa29f;
case 6988455u:goto L6aa2a7;
case 6988465u:goto L6aa2b1;
case 6988467u:goto L6aa2b3;
case 6988472u:goto L6aa2b8;
case 6988473u:goto L6aa2b9;
case 6988503u:goto L6aa2d7;
case 6988510u:goto L6aa2de;
case 6988515u:goto L6aa2e3;
case 6988520u:goto L6aa2e8;
case 6988532u:goto L6aa2f4;
case 6988550u:goto L6aa306;
case 6988563u:goto L6aa313;
case 6988574u:goto L6aa31e;
case 6988669u:goto L6aa37d;
case 6988675u:goto L6aa383;
case 6988677u:goto L6aa385;
case 6988687u:goto L6aa38f;
case 6988693u:goto L6aa395;
case 6988705u:goto L6aa3a1;
case 6988723u:goto L6aa3b3;
case 6988734u:goto L6aa3be;
case 6988743u:goto L6aa3c7;
case 6988747u:goto L6aa3cb;
case 6988752u:goto L6aa3d0;
case 6988759u:goto L6aa3d7;
case 6988764u:goto L6aa3dc;
case 6988766u:goto L6aa3de;
case 6988778u:goto L6aa3ea;
case 6988796u:goto L6aa3fc;
case 6988805u:goto L6aa405;
case 6988812u:goto L6aa40c;
case 6988815u:goto L6aa40f;
case 6988842u:goto L6aa42a;
case 6988862u:goto L6aa43e;
case 6988883u:goto L6aa453;
case 6988888u:goto L6aa458;
case 6988900u:goto L6aa464;
case 6988903u:goto L6aa467;
case 6988920u:goto L6aa478;
case 6988938u:goto L6aa48a;
case 6988951u:goto L6aa497;
case 6988963u:goto L6aa4a3;
case 6988969u:goto L6aa4a9;
default:goto out_flags;}
L6a9b97:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6986647u);r4=p;}
{u32 x=7555528u,p=r4-4;ST(u32,4,p,x,6986649u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6986659u,6986654u);r4=p;pc=t;goto out;}
L6a9ba3:steps+=3;
r0=LD(u32,4,(8u+r5),6986659u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9bc6;
L6a9bab:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6986672u,6986667u);r4=p;pc=t;goto out;}
L6a9bb0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6986672u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6986672u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6986680u,6986675u);r4=p;pc=t;goto out;}
L6a9bb8:steps+=1;
ST(u32,4,(0u+r0),9u,6986680u);
L6a9bbe:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a9c63;
L6a9bc6:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a9bd4;
L6a9bcc:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8198244u),6986700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a9bf5;
L6a9bd4:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6986713u,6986708u);r4=p;pc=t;goto out;}
L6a9bd9:steps+=2;
ST(u32,4,(0u+r0),r7,6986713u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6986720u,6986715u);r4=p;pc=t;goto out;}
L6a9be0:steps+=7;
ST(u32,4,(0u+r0),9u,6986720u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6986726u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6986727u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6986728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6986729u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6986730u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6986736u,6986731u);r4=p;pc=t;goto out;}
L6a9bf0:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6986686u;goto out_flags;}goto L6a9bbe;}
L6a9bf5:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(8198272u+(r1<<2));
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(0u+r3),6986761u);
r1=LD(u8,1,(4u+r1+(r6<<0)),6986763u);
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=6986708u;goto out_flags;}goto L6a9bd4;}
L6a9c15:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986773u);r4=p;}
{u32 t=6921024u,p=r4-4;ST(u32,4,p,6986779u,6986774u);r4=p;pc=t;goto out;}
L6a9c1b:steps+=5;
{u32 x=LD(u32,4,r4,6986779u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,6986780u);
r0=LD(u32,4,(0u+r3),6986783u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),6986785u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9c3e;
L6a9c28:steps+=4;
{u32 x=LD(u32,4,(16u+r5),6986792u),p=r4-4;ST(u32,4,p,x,6986792u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6986795u),p=r4-4;ST(u32,4,p,x,6986795u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6986798u),p=r4-4;ST(u32,4,p,x,6986798u);r4=p;}
{u32 t=6985077u,p=r4-4;ST(u32,4,p,6986806u,6986801u);r4=p;pc=t;goto out;}
L6a9c36:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,6986809u);
goto L6a9c54;
L6a9c3e:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6986819u,6986814u);r4=p;pc=t;goto out;}
L6a9c43:steps+=2;
ST(u32,4,(0u+r0),9u,6986819u);
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6986830u,6986825u);r4=p;pc=t;goto out;}
L6a9c4e:steps+=2;
ST(u32,4,(0u+r0),r7,6986830u);
{u32 x=LD(u32,4,(4294967268u+r5),6986832u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6986832u);}
L6a9c54:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6986836u);
{u32 t=6986857u,p=r4-4;ST(u32,4,p,6986848u,6986843u);r4=p;pc=t;goto out;}
L6a9c60:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6986848u);
L6a9c63:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6986856u,6986851u);r4=p;pc=t;goto out;}
L6a9c68:steps+=1;
{pc=LD(u32,4,r4,6986856u);r4+=4;goto out;}
L6a9c69:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6986857u),p=r4-4;ST(u32,4,p,x,6986857u);r4=p;}
{u32 t=6921184u,p=r4-4;ST(u32,4,p,6986865u,6986860u);r4=p;pc=t;goto out;}
L6a9c71:steps+=2;
{u32 x=LD(u32,4,r4,6986865u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6986866u);r4+=4;goto out;}
L6a9c73:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6986867u);r4=p;}
{u32 x=7555560u,p=r4-4;ST(u32,4,p,x,6986869u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6986879u,6986874u);r4=p;pc=t;goto out;}
L6a9c7f:steps+=3;
r0=LD(u32,4,(8u+r5),6986879u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9c9a;
L6a9c87:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6986892u,6986887u);r4=p;pc=t;goto out;}
L6a9c8c:steps+=1;
ST(u32,4,(0u+r0),9u,6986892u);
L6a9c92:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a9d44;
L6a9c9a:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a9ca8;
L6a9ca0:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8198244u),6986912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a9cc2;
L6a9ca8:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6986925u,6986920u);r4=p;pc=t;goto out;}
L6a9cad:steps+=7;
ST(u32,4,(0u+r0),9u,6986925u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6986931u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6986932u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6986933u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6986934u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6986935u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6986941u,6986936u);r4=p;pc=t;goto out;}
L6a9cbd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6986898u;goto out_flags;}goto L6a9c92;}
L6a9cc2:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(8198272u+(r1<<2));
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(0u+r7),6986966u);
r1=LD(u8,1,(4u+r6+(r1<<0)),6986968u);
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=6986920u;goto out_flags;}goto L6a9ca8;}
L6a9ce2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6986978u);r4=p;}
{u32 t=6921024u,p=r4-4;ST(u32,4,p,6986984u,6986979u);r4=p;pc=t;goto out;}
L6a9ce8:steps+=5;
{u32 x=LD(u32,4,r4,6986984u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6986985u);
r0=LD(u32,4,(0u+r7),6986988u);
{u32 x=LD(u8,1,(4u+r6+(r0<<0)),6986990u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9d26;
L6a9cf5:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6986997u),p=r4-4;ST(u32,4,p,x,6986997u);r4=p;}
{u32 t=6920911u,p=r4-4;ST(u32,4,p,6987005u,6987000u);r4=p;pc=t;goto out;}
L6a9cfd:steps+=3;
{u32 x=LD(u32,4,r4,6987005u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987006u);r4=p;}
{u32 t=LD(u32,4,(7229728u),6987007u),p=r4-4;ST(u32,4,p,6987013u,6987007u);r4=p;pc=t;goto out;}
L6a9d05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9d14;
L6a9d09:steps+=1;
{u32 t=LD(u32,4,(7229648u),6987017u),p=r4-4;ST(u32,4,p,6987023u,6987017u);r4=p;pc=t;goto out;}
L6a9d0f:steps+=2;
ST(u32,4,(4294967268u+r5),r0,6987023u);
goto L6a9d17;
L6a9d14:steps+=1;
ST(u32,4,(4294967268u+r5),r3,6987028u);
L6a9d17:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6987031u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9d35;
L6a9d1c:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6987041u,6987036u);r4=p;pc=t;goto out;}
L6a9d21:steps+=2;
r1=LD(u32,4,(4294967268u+r5),6987041u);
ST(u32,4,(0u+r0),r1,6987044u);
L6a9d26:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6987051u,6987046u);r4=p;pc=t;goto out;}
L6a9d2b:steps+=2;
ST(u32,4,(0u+r0),9u,6987051u);
{u32 x=LD(u32,4,(4294967268u+r5),6987057u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6987057u);}
L6a9d35:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6987061u);
{u32 t=6987082u,p=r4-4;ST(u32,4,p,6987073u,6987068u);r4=p;pc=t;goto out;}
L6a9d41:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6987073u);
L6a9d44:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6987081u,6987076u);r4=p;pc=t;goto out;}
L6a9d49:steps+=1;
{pc=LD(u32,4,r4,6987081u);r4+=4;goto out;}
L6a9d4a:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6987082u),p=r4-4;ST(u32,4,p,x,6987082u);r4=p;}
{u32 t=6921184u,p=r4-4;ST(u32,4,p,6987090u,6987085u);r4=p;pc=t;goto out;}
L6a9d52:steps+=2;
{u32 x=LD(u32,4,r4,6987090u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6987091u);r4+=4;goto out;}
L6a9d54:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6987092u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987095u);r4=p;}
r6=LD(u32,4,(8u+r5),6987096u);
r0=LD(u32,4,(12u+r6),6987099u);
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6987104u);r4=p;}
if(zf)goto L6a9ddb;
L6a9d63:steps+=3;
r7=LD(u32,4,(20u+r5),6987107u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9d74;
L6a9d6a:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9d74;
L6a9d6f:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9ddb;
L6a9d74:steps+=4;
{u32 x=r0,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,6987130u);
if(!zf)goto L6a9d8e;
L6a9d7f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987135u);r4=p;}
{u32 t=6984273u,p=r4-4;ST(u32,4,p,6987141u,6987136u);r4=p;pc=t;goto out;}
L6a9d85:steps+=4;
{u32 x=LD(u32,4,(12u+r5),6987141u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6987141u);}
{u32 x=LD(u32,4,r4,6987144u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(16u+r5),6987145u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6987145u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a9d8e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987150u);r4=p;}
{u32 t=6911491u,p=r4-4;ST(u32,4,p,6987156u,6987151u);r4=p;pc=t;goto out;}
L6a9d94:steps+=4;
r0=LD(u32,4,(12u+r6),6987156u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6987161u);r4+=4;r1=x;}
if(!sf)goto L6a9da4;
L6a9d9c:steps+=3;
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6987167u);
goto L6a9db9;
L6a9da4:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9db9;
L6a9da8:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9db9;
L6a9dac:steps+=2;
{u32 x=((r0>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9db9;
L6a9db2:steps+=1;
ST(u32,4,(24u+r6),512u,6987186u);
L6a9db9:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6987193u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6987194u),p=r4-4;ST(u32,4,p,x,6987194u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6987197u),p=r4-4;ST(u32,4,p,x,6987197u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987200u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6987206u,6987201u);r4=p;pc=t;goto out;}
L6a9dc6:steps+=3;
{u32 x=LD(u32,4,r4,6987206u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987207u);r4=p;}
{u32 t=7011493u,p=r4-4;ST(u32,4,p,6987213u,6987208u);r4=p;pc=t;goto out;}
L6a9dcd:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9de6;
L6a9dd7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a9de9;
L6a9ddb:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6987232u,6987227u);r4=p;pc=t;goto out;}
L6a9de0:steps+=1;
ST(u32,4,(0u+r0),22u,6987232u);
L6a9de6:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a9de9:steps+=4;
{u32 x=LD(u32,4,r4,6987241u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6987242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6987243u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6987244u);r4+=4;goto out;}
L6a9ded:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6987245u);r4=p;}
{u32 x=7555592u,p=r4-4;ST(u32,4,p,x,6987247u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6987257u,6987252u);r4=p;pc=t;goto out;}
L6a9df9:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6987257u),p=r4-4;ST(u32,4,p,x,6987257u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6987265u,6987260u);r4=p;pc=t;goto out;}
L6a9e01:steps+=7;
{u32 x=LD(u32,4,r4,6987265u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),6987266u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6987266u);}
{u32 x=LD(u32,4,(20u+r5),6987270u),p=r4-4;ST(u32,4,p,x,6987270u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6987273u),p=r4-4;ST(u32,4,p,x,6987273u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6987276u),p=r4-4;ST(u32,4,p,x,6987276u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6987279u),p=r4-4;ST(u32,4,p,x,6987279u);r4=p;}
{u32 t=6987092u,p=r4-4;ST(u32,4,p,6987287u,6987282u);r4=p;pc=t;goto out;}
L6a9e17:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,6987290u);
ST(u32,4,(4294967292u+r5),4294967294u,6987293u);
{u32 t=6987314u,p=r4-4;ST(u32,4,p,6987305u,6987300u);r4=p;pc=t;goto out;}
L6a9e29:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6987305u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6987313u,6987308u);r4=p;pc=t;goto out;}
L6a9e31:steps+=1;
{pc=LD(u32,4,r4,6987313u);r4+=4;goto out;}
L6a9e32:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6987314u),p=r4-4;ST(u32,4,p,x,6987314u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6987322u,6987317u);r4=p;pc=t;goto out;}
L6a9e3a:steps+=2;
{u32 x=LD(u32,4,r4,6987322u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6987323u);r4+=4;goto out;}
L6a9e3c:steps+=3;
{u32 x=LD(u32,4,(7782700u),6987324u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7782700u),z,6987324u);}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6987330u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6987340u,6987335u);r4=p;pc=t;goto out;}
L6a9e4c:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6987342u);r4+=4;r1=x;}
r1=LD(u32,4,(4u+r4),6987343u);
ST(u32,4,(8u+r1),r0,6987347u);
if(zf)goto L6a9e65;
L6a9e58:steps+=3;
{u32 x=LD(u32,4,(12u+r1),6987352u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,6987352u);}
ST(u32,4,(24u+r1),4096u,6987356u);
goto L6a9e76;
L6a9e65:steps+=4;
{u32 x=LD(u32,4,(12u+r1),6987365u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,6987365u);}
r0=(20u+r1);
ST(u32,4,(8u+r1),r0,6987372u);
ST(u32,4,(24u+r1),2u,6987375u);
L6a9e76:steps+=4;
r0=LD(u32,4,(8u+r1),6987382u);
{u32 x=LD(u32,4,(4u+r1),6987385u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,6987385u);}
ST(u32,4,(0u+r1),r0,6987389u);
{pc=LD(u32,4,r4,6987391u);r4+=4;goto out;}
L6a9e80:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6987392u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(8u+r5),6987398u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9e94;
L6a9e8e:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6987406u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6987406u);}
goto L6a9ef6;
L6a9e94:steps+=2;
{u32 x=LD(u16,2,(8u+r5),6987412u),y=(256u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a9eb6;
L6a9e9c:steps+=7;
r0=LD(u16,2,(8u+r5),6987420u);
r1=LD(u32,4,(7721144u),6987424u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r0<<1)),6987430u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(12u+r5),6987434u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r0>>0)&65535u);
ST(u32,4,(4294967292u+r5),r0,6987441u);
goto L6a9ef6;
L6a9eb6:steps+=3;
{u32 x=LD(u32,4,(16u+r5),6987446u),p=r4-4;ST(u32,4,p,x,6987446u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6987457u,6987452u);r4=p;pc=t;goto out;}
L6a9ec1:steps+=12;
r0=LD(u32,4,(4294967276u+r5),6987457u);
{u32 x=LD(u32,4,(20u+r0),6987460u),p=r4-4;ST(u32,4,p,x,6987460u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6987463u),p=r4-4;ST(u32,4,p,x,6987463u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987469u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6987470u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987475u);r4=p;}
r0=(4294967276u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6987479u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987481u);r4=p;}
{u32 t=6955808u,p=r4-4;ST(u32,4,p,6987487u,6987482u);r4=p;pc=t;goto out;}
L6a9edf:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9ee9;
L6a9ee6:steps+=1;
{u32 x=LD(u32,4,(4294967292u+r5),6987494u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6987494u);}
L6a9ee9:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),6987497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9ef6;
L6a9eef:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6987503u);
{u32 x=LD(u32,4,(112u+r0),6987506u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6987506u);}
L6a9ef6:steps+=5;
r0=LD(u16,2,(4294967292u+r5),6987510u);
r1=LD(u16,2,(12u+r5),6987514u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,6987520u);r4+=4;
{pc=LD(u32,4,r4,6987521u);r4+=4;goto out;}
L6a9f02:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6987522u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6987525u);r4=p;}
{u32 x=LD(u16,2,(8u+r5),6987526u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9f12;
L6a9f0e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,6987536u);r4+=4;
{pc=LD(u32,4,r4,6987537u);r4+=4;goto out;}
L6a9f12:steps+=2;
{u32 x=LD(u16,2,(8u+r5),6987538u),y=(256u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a9f30;
L6a9f1a:steps+=7;
r0=LD(u16,2,(8u+r5),6987546u);
r1=LD(u32,4,(7721144u),6987550u);
r0=LD(u16,2,(0u+r1+(r0<<1)),6987556u);
r1=LD(u16,2,(12u+r5),6987560u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,6987566u);r4+=4;
{pc=LD(u32,4,r4,6987567u);r4+=4;goto out;}
L6a9f30:steps+=2;
{u32 x=LD(u32,4,(7782728u),6987568u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a9f5e;
L6a9f39:steps+=10;
{u32 x=LD(u32,4,(7722724u),6987577u),p=r4-4;ST(u32,4,p,x,6987577u);r4=p;}
r0=(4294967292u+r5);
{u32 x=LD(u32,4,(7722708u),6987586u),p=r4-4;ST(u32,4,p,x,6987586u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987592u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6987593u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987598u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6987599u);r4=p;}
{u32 x=7722928u,p=r4-4;ST(u32,4,p,x,6987601u);r4=p;}
{u32 t=6955808u,p=r4-4;ST(u32,4,p,6987611u,6987606u);r4=p;pc=t;goto out;}
L6a9f5b:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9f5e:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6987614u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6987616u),p=r4-4;ST(u32,4,p,x,6987616u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6987619u),p=r4-4;ST(u32,4,p,x,6987619u);r4=p;}
{u32 t=6987392u,p=r4-4;ST(u32,4,p,6987627u,6987622u);r4=p;pc=t;goto out;}
L6a9f6b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,6987630u);r4+=4;
{pc=LD(u32,4,r4,6987631u);r4+=4;goto out;}
L6a9f70:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6987632u);r4=p;}
{u32 x=7555624u,p=r4-4;ST(u32,4,p,x,6987634u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6987644u,6987639u);r4=p;pc=t;goto out;}
L6a9f7c:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967240u+r5),r3,6987646u);
ST(u32,4,(4294967252u+r5),r3,6987649u);
ST(u32,4,(4294967268u+r5),r3,6987652u);
ST(u32,4,(4294967260u+r5),r3,6987655u);
ST(u32,4,(4294967256u+r5),r3,6987658u);
ST(u32,4,(4294967264u+r5),r3,6987661u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6987664u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6987671u,6987666u);r4=p;pc=t;goto out;}
L6a9f97:steps+=3;
{u32 x=LD(u32,4,r4,6987671u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6987672u);
{u32 t=6989762u,p=r4-4;ST(u32,4,p,6987680u,6987675u);r4=p;pc=t;goto out;}
L6a9fa0:steps+=4;
ST(u32,4,(4294967264u+r5),r0,6987680u);
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987686u);r4=p;}
{u32 t=6989692u,p=r4-4;ST(u32,4,p,6987692u,6987687u);r4=p;pc=t;goto out;}
L6a9fac:steps+=3;
{u32 x=LD(u32,4,r4,6987692u);r4+=4;r1=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9fbe;
L6a9fb1:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987697u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987698u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987699u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987700u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987701u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6987707u,6987702u);r4=p;pc=t;goto out;}
L6a9fbb:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9fbe:steps+=3;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987713u);r4=p;}
{u32 t=6989588u,p=r4-4;ST(u32,4,p,6987719u,6987714u);r4=p;pc=t;goto out;}
L6a9fc7:steps+=3;
{u32 x=LD(u32,4,r4,6987719u);r4+=4;r1=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9fd9;
L6a9fcc:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987724u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987725u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987726u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987727u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987728u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6987734u,6987729u);r4=p;pc=t;goto out;}
L6a9fd6:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9fd9:steps+=3;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987740u);r4=p;}
{u32 t=6989640u,p=r4-4;ST(u32,4,p,6987746u,6987741u);r4=p;pc=t;goto out;}
L6a9fe2:steps+=3;
{u32 x=LD(u32,4,r4,6987746u);r4+=4;r1=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a9ff4;
L6a9fe7:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987751u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987753u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987754u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987755u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6987761u,6987756u);r4=p;pc=t;goto out;}
L6a9ff1:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a9ff4:steps+=1;
{u32 t=6945529u,p=r4-4;ST(u32,4,p,6987769u,6987764u);r4=p;pc=t;goto out;}
L6a9ff9:steps+=7;
ST(u32,4,(4294967244u+r5),r0,6987769u);
ST(u32,4,(7785348u),r3,6987772u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(7723756u),r7,6987781u);
ST(u32,4,(7723744u),r7,6987787u);
{u32 x=7238624u,p=r4-4;ST(u32,4,p,x,6987793u);r4=p;}
{u32 t=6919406u,p=r4-4;ST(u32,4,p,6987803u,6987798u);r4=p;pc=t;goto out;}
L6aa01b:steps+=5;
{u32 x=LD(u32,4,r4,6987803u);r4+=4;r1=x;}
r6=r0;
ST(u32,4,(4294967236u+r5),r6,6987806u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa0a1;
L6aa025:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6987813u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa0a1;
L6aa029:steps+=3;
r0=LD(u32,4,(7785352u),6987817u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa053;
L6aa032:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987827u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6987833u,6987828u);r4=p;pc=t;goto out;}
L6aa039:steps+=4;
{u32 x=LD(u32,4,r4,6987833u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6987834u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa18c;
L6aa043:steps+=3;
r0=LD(u32,4,(7785352u),6987843u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa053;
L6aa04c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987852u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6987858u,6987853u);r4=p;pc=t;goto out;}
L6aa052:steps+=1;
{u32 x=LD(u32,4,r4,6987858u);r4+=4;r1=x;}
L6aa053:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987859u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6987865u,6987860u);r4=p;pc=t;goto out;}
L6aa059:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987866u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6987872u,6987867u);r4=p;pc=t;goto out;}
L6aa060:steps+=5;
{u32 x=LD(u32,4,r4,6987872u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6987873u);r4+=4;r1=x;}
ST(u32,4,(7785352u),r0,6987874u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa18c;
L6aa06f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987887u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6987888u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6987894u,6987889u);r4=p;pc=t;goto out;}
L6aa076:steps+=5;
{u32 x=LD(u32,4,r4,6987894u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987896u);r4=p;}
{u32 x=LD(u32,4,(7785352u),6987897u),p=r4-4;ST(u32,4,p,x,6987897u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6987908u,6987903u);r4=p;pc=t;goto out;}
L6aa084:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa193;
L6aa08f:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987919u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987921u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987922u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6987923u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6987929u,6987924u);r4=p;pc=t;goto out;}
L6aa099:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6aa193;
L6aa0a1:steps+=3;
r0=LD(u32,4,(7785352u),6987937u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa0b7;
L6aa0aa:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6987946u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6987952u,6987947u);r4=p;pc=t;goto out;}
L6aa0b0:steps+=2;
{u32 x=LD(u32,4,r4,6987952u);r4+=4;r1=x;}
ST(u32,4,(7785352u),r3,6987953u);
L6aa0b7:steps+=2;
{u32 x=7785176u,p=r4-4;ST(u32,4,p,x,6987959u);r4=p;}
{u32 t=LD(u32,4,(7229724u),6987964u),p=r4-4;ST(u32,4,p,6987970u,6987964u);r4=p;pc=t;goto out;}
L6aa0c2:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa18c;
L6aa0ca:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(7785348u),r1,6987981u);
r0=LD(u32,4,(7785176u),6987987u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(4294967268u+r5),r0,6987995u);
{u32 x=LD(u16,2,(7785246u),6987998u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa0f5;
L6aa0e7:steps+=4;
r2=LD(u32,4,(7785260u),6988007u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r0,6988018u);
L6aa0f5:steps+=2;
{u32 x=LD(u16,2,(7785330u),6988021u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa118;
L6aa0fe:steps+=3;
r0=LD(u32,4,(7785344u),6988030u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa118;
L6aa107:steps+=5;
ST(u32,4,(4294967260u+r5),r1,6988039u);
{u32 x=r0,y=(LD(u32,4,(7785260u),6988042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(4294967256u+r5),r0,6988051u);
goto L6aa11e;
L6aa118:steps+=2;
ST(u32,4,(4294967260u+r5),r3,6988056u);
ST(u32,4,(4294967256u+r5),r3,6988059u);
L6aa11e:steps+=12;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6988065u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988066u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6988067u);r4=p;}
r0=LD(u32,4,(4294967264u+r5),6988069u);
{u32 x=LD(u32,4,(0u+r0),6988072u),p=r4-4;ST(u32,4,p,x,6988072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6988074u);r4=p;}
{u32 x=7785180u,p=r4-4;ST(u32,4,p,x,6988075u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988080u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6988081u),p=r4-4;ST(u32,4,p,x,6988081u);r4=p;}
r7=LD(u32,4,(7229764u),6988084u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6988092u,6988090u);r4=p;pc=t;goto out;}
L6aa13c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa14f;
L6aa140:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6988096u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa14f;
L6aa145:steps+=4;
r0=LD(u32,4,(4294967264u+r5),6988101u);
r0=LD(u32,4,(0u+r0),6988104u);
ST(u8,1,(63u+r0),((r3>>0)&255u),6988106u);
goto L6aa156;
L6aa14f:steps+=3;
r0=LD(u32,4,(4294967264u+r5),6988111u);
r0=LD(u32,4,(0u+r0),6988114u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6988116u);
L6aa156:steps+=11;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6988121u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988122u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6988123u);r4=p;}
r0=LD(u32,4,(4294967264u+r5),6988125u);
{u32 x=LD(u32,4,(4u+r0),6988128u),p=r4-4;ST(u32,4,p,x,6988128u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6988131u);r4=p;}
{u32 x=7785264u,p=r4-4;ST(u32,4,p,x,6988133u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988138u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),6988139u),p=r4-4;ST(u32,4,p,x,6988139u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6988144u,6988142u);r4=p;pc=t;goto out;}
L6aa170:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa184;
L6aa174:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6988148u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa184;
L6aa179:steps+=4;
r0=LD(u32,4,(4294967264u+r5),6988153u);
r0=LD(u32,4,(4u+r0),6988156u);
ST(u8,1,(63u+r0),((r3>>0)&255u),6988159u);
goto L6aa18c;
L6aa184:steps+=3;
r0=LD(u32,4,(4294967264u+r5),6988164u);
r0=LD(u32,4,(4u+r0),6988167u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6988170u);
L6aa18c:steps+=1;
ST(u32,4,(4294967252u+r5),1u,6988172u);
L6aa193:steps+=2;
r7=LD(u32,4,(4294967268u+r5),6988179u);
{u32 t=6989756u,p=r4-4;ST(u32,4,p,6988187u,6988182u);r4=p;pc=t;goto out;}
L6aa19b:steps+=3;
ST(u32,4,(0u+r0),r7,6988187u);
r7=LD(u32,4,(4294967260u+r5),6988189u);
{u32 t=6989744u,p=r4-4;ST(u32,4,p,6988197u,6988192u);r4=p;pc=t;goto out;}
L6aa1a5:steps+=3;
ST(u32,4,(0u+r0),r7,6988197u);
r7=LD(u32,4,(4294967256u+r5),6988199u);
{u32 t=6989750u,p=r4-4;ST(u32,4,p,6988207u,6988202u);r4=p;pc=t;goto out;}
L6aa1af:steps+=3;
ST(u32,4,(0u+r0),r7,6988207u);
ST(u32,4,(4294967292u+r5),4294967294u,6988209u);
{u32 t=6988319u,p=r4-4;ST(u32,4,p,6988221u,6988216u);r4=p;pc=t;goto out;}
L6aa1bd:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),6988221u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa2b3;
L6aa1c6:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6988230u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6988232u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6988233u);r4=p;}
r7=LD(u32,4,(4294967264u+r5),6988235u);
{u32 x=LD(u32,4,(0u+r7),6988238u),p=r4-4;ST(u32,4,p,x,6988238u);r4=p;}
{u32 t=6994017u,p=r4-4;ST(u32,4,p,6988245u,6988240u);r4=p;pc=t;goto out;}
L6aa1d5:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa1e9;
L6aa1dc:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988252u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988253u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988255u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988256u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6988262u,6988257u);r4=p;pc=t;goto out;}
L6aa1e6:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aa1e9:steps+=3;
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r6),6988268u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa1f9;
L6aa1f1:steps+=2;
ST(u32,4,(4294967240u+r5),1u,6988273u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aa1f9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6988281u);r4=p;}
{u32 t=6898477u,p=r4-4;ST(u32,4,p,6988287u,6988282u);r4=p;pc=t;goto out;}
L6aa1ff:steps+=3;
{u32 x=LD(u32,4,r4,6988287u);r4+=4;r1=x;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(3600u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(4294967268u+r5),r0,6988294u);
L6aa209:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6988297u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa217;
L6aa20f:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6aa228;
L6aa213:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6aa228;
L6aa217:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6988297u;goto out_flags;}goto L6aa209;}
L6aa21a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(4294967236u+r5),6988316u);
L6aa21f:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6988319u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6988326u,6988321u);r4=p;pc=t;goto out;}
L6aa226:steps+=2;
{u32 x=LD(u32,4,r4,6988326u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6988327u);r4+=4;goto out;}
L6aa228:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6988328u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa265;
L6aa22d:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6988334u);r4=p;}
{u32 t=6898477u,p=r4-4;ST(u32,4,p,6988340u,6988335u);r4=p;pc=t;goto out;}
L6aa234:steps+=4;
{u32 x=LD(u32,4,r4,6988340u);r4+=4;r1=x;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(4294967268u+r5),6988344u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6988344u);}
goto L6aa242;
L6aa23d:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6aa248;
L6aa241:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aa242:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6988354u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6988349u;goto out_flags;}goto L6aa23d;}
L6aa248:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6988360u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa265;
L6aa24d:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6988366u);r4=p;}
{u32 t=6898477u,p=r4-4;ST(u32,4,p,6988372u,6988367u);r4=p;pc=t;goto out;}
L6aa254:steps+=3;
{u32 x=LD(u32,4,r4,6988372u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967268u+r5),6988373u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6988373u);}
goto L6aa25f;
L6aa25a:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6aa265;
L6aa25e:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aa25f:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6988383u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6988378u;goto out_flags;}goto L6aa25a;}
L6aa265:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),6988389u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa26d;
L6aa26a:steps+=1;
{u32 y=LD(u32,4,(4294967268u+r5),6988394u),z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6988394u);}
L6aa26d:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),6988397u));
ST(u32,4,(4294967260u+r5),r0,6988400u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa29a;
L6aa277:steps+=5;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6988407u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6988409u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6988410u);r4=p;}
{u32 x=LD(u32,4,(4u+r7),6988412u),p=r4-4;ST(u32,4,p,x,6988412u);r4=p;}
{u32 t=6994017u,p=r4-4;ST(u32,4,p,6988420u,6988415u);r4=p;pc=t;goto out;}
L6aa284:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa29f;
L6aa28b:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988427u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988428u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988429u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988430u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988431u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6988437u,6988432u);r4=p;pc=t;goto out;}
L6aa295:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6aa29f;
L6aa29a:steps+=2;
r0=LD(u32,4,(4u+r7),6988442u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6988445u);
L6aa29f:steps+=2;
r6=LD(u32,4,(4294967268u+r5),6988447u);
{u32 t=6989756u,p=r4-4;ST(u32,4,p,6988455u,6988450u);r4=p;pc=t;goto out;}
L6aa2a7:steps+=3;
ST(u32,4,(0u+r0),r6,6988455u);
r6=LD(u32,4,(4294967260u+r5),6988457u);
{u32 t=6989744u,p=r4-4;ST(u32,4,p,6988465u,6988460u);r4=p;pc=t;goto out;}
L6aa2b1:steps+=1;
ST(u32,4,(0u+r0),r6,6988465u);
L6aa2b3:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6988472u,6988467u);r4=p;pc=t;goto out;}
L6aa2b8:steps+=1;
{pc=LD(u32,4,r4,6988472u);r4+=4;goto out;}
L6aa2b9:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6988473u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6988479u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6988479u);}
{u32 x=LD(u32,4,(12u+r5),6988483u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6988487u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6988488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6988489u);r4=p;}
r7=LD(u32,4,(16u+r5),6988490u);
r6=r0;
r0=r7;
if(!zf)goto L6aa3d0;
L6aa2d7:steps+=2;
{u32 x=r0,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L6aa2e3;
L6aa2de:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aa2e3:steps+=2;
ST(u32,4,(4294967284u+r5),r0,6988515u);
if(!zf)goto L6aa2f4;
L6aa2e8:steps+=7;
r0=r7;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6988522u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6988525u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6988526u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988526u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa313;
L6aa2f4:steps+=6;
r0=(1900u+r7);
r2=(u32)((i32)r0>>31);
r3=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6988544u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988544u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa313;
L6aa306:steps+=4;
r0=r6;
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=LD(u32,4,(7723968u+r0),6988555u);
goto L6aa31e;
L6aa313:steps+=3;
r0=r6;
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=LD(u32,4,(7723916u+r0),6988568u);
L6aa31e:steps+=37;
ST(u32,4,(12u+r5),r0,6988574u);
r0=(299u+r7);
r2=(u32)((i32)r0>>31);
r3=(4294967295u+r7);
r7=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6988592u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988592u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6988594u);r4=p;}
{u32 x=LD(u32,4,r4,6988596u);r4+=4;r7=x;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6988598u);r4=p;}
ST(u32,4,(4294967288u+r5),r0,6988600u);
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6988606u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988606u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4294967288u+r5),6988608u);
r7=LD(u32,4,(16u+r5),6988611u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(365u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(4294941733u+r2+(r0<<0));
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6988650u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6988651u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988651u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r5),6988653u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(7u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r5),6988661u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(24u+r5),6988664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6aa383;
L6aa37d:steps+=2;
r6=(4294967289u+r6+(r0<<0));
goto L6aa385;
L6aa383:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aa385:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6988677u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa40f;
L6aa38f:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6988687u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa3a1;
L6aa395:steps+=7;
r0=r7;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6988695u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6988698u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6988699u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988699u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa3be;
L6aa3a1:steps+=6;
r0=(1900u+r7);
r2=(u32)((i32)r0>>31);
r3=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6988717u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988717u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa3be;
L6aa3b3:steps+=3;
r0=LD(u32,4,(12u+r5),6988723u);
r0=LD(u32,4,(7723972u+r0),6988726u);
goto L6aa3c7;
L6aa3be:steps+=2;
r0=LD(u32,4,(12u+r5),6988734u);
r0=LD(u32,4,(7723920u+r0),6988737u);
L6aa3c7:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6aa40f;
L6aa3cb:steps+=2;
{u32 x=r6,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6aa40f;
L6aa3d0:steps+=2;
{u32 x=r0,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L6aa3dc;
L6aa3d7:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aa3dc:steps+=1;
if(!zf)goto L6aa3ea;
L6aa3de:steps+=7;
r0=r7;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6988768u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6988771u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6988772u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988772u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa405;
L6aa3ea:steps+=6;
r0=(1900u+r7);
r2=(u32)((i32)r0>>31);
r3=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6988790u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6988790u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa405;
L6aa3fc:steps+=2;
r6=LD(u32,4,(7723968u+(r6<<2)),6988796u);
goto L6aa40c;
L6aa405:steps+=1;
r6=LD(u32,4,(7723916u+(r6<<2)),6988805u);
L6aa40c:steps+=1;
{u32 x=r6,y=(LD(u32,4,(28u+r5),6988812u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aa40f:steps+=8;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(32u+r5),6988818u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(36u+r5),6988824u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(40u+r5),6988833u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r5),6988836u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa43e;
L6aa42a:steps+=4;
ST(u32,4,(7723748u),r6,6988842u);
ST(u32,4,(7723752u),r1,6988848u);
ST(u32,4,(7723744u),r7,6988854u);
goto L6aa4a9;
L6aa43e:steps+=5;
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6988865u);r4=p;}
ST(u32,4,(7723760u),r6,6988866u);
ST(u32,4,(7723764u),r1,6988872u);
{u32 t=6989640u,p=r4-4;ST(u32,4,p,6988883u,6988878u);r4=p;pc=t;goto out;}
L6aa453:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6988885u);r4+=4;r1=x;}
if(zf)goto L6aa467;
L6aa458:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6988890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6988891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6988892u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6988893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6988894u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6988900u,6988895u);r4=p;pc=t;goto out;}
L6aa464:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aa467:steps+=4;
r0=LD(u32,4,(4294967292u+r5),6988903u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(7723764u),6988912u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7723764u),z,6988912u);}
if(!sf)goto L6aa48a;
L6aa478:steps+=3;
{u32 x=LD(u32,4,(7723764u),6988920u),y=(86400000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7723764u),z,6988920u);}
{u32 x=LD(u32,4,(7723760u),6988930u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7723760u),z,6988930u);}
goto L6aa4a3;
L6aa48a:steps+=3;
r0=86400000u;
{u32 x=LD(u32,4,(7723764u),6988943u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6aa4a3;
L6aa497:steps+=2;
{u32 x=LD(u32,4,(7723764u),6988951u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7723764u),z,6988951u);}
{u32 x=LD(u32,4,(7723760u),6988957u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7723760u),z,6988957u);}
L6aa4a3:steps+=1;
ST(u32,4,(7723756u),r7,6988963u);
L6aa4a9:steps+=5;
{u32 x=LD(u32,4,r4,6988969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6988970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6988971u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6988972u);r4+=4;
{pc=LD(u32,4,r4,6988973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6aa4ae(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6988974u:goto L6aa4ae;
case 6988995u:goto L6aa4c3;
case 6989000u:goto L6aa4c8;
case 6989010u:goto L6aa4d2;
case 6989013u:goto L6aa4d5;
case 6989018u:goto L6aa4da;
case 6989025u:goto L6aa4e1;
case 6989040u:goto L6aa4f0;
case 6989052u:goto L6aa4fc;
case 6989064u:goto L6aa508;
case 6989104u:goto L6aa530;
case 6989125u:goto L6aa545;
case 6989137u:goto L6aa551;
case 6989150u:goto L6aa55e;
case 6989193u:goto L6aa589;
case 6989216u:goto L6aa5a0;
case 6989230u:goto L6aa5ae;
case 6989243u:goto L6aa5bb;
case 6989248u:goto L6aa5c0;
case 6989269u:goto L6aa5d5;
case 6989288u:goto L6aa5e8;
case 6989305u:goto L6aa5f9;
case 6989329u:goto L6aa611;
case 6989332u:goto L6aa614;
case 6989350u:goto L6aa626;
case 6989354u:goto L6aa62a;
case 6989358u:goto L6aa62e;
case 6989362u:goto L6aa632;
case 6989366u:goto L6aa636;
case 6989368u:goto L6aa638;
case 6989369u:goto L6aa639;
case 6989372u:goto L6aa63c;
case 6989376u:goto L6aa640;
case 6989380u:goto L6aa644;
case 6989384u:goto L6aa648;
case 6989388u:goto L6aa64c;
case 6989392u:goto L6aa650;
case 6989416u:goto L6aa668;
case 6989429u:goto L6aa675;
case 6989440u:goto L6aa680;
case 6989444u:goto L6aa684;
case 6989456u:goto L6aa690;
case 6989466u:goto L6aa69a;
case 6989473u:goto L6aa6a1;
case 6989485u:goto L6aa6ad;
case 6989490u:goto L6aa6b2;
case 6989496u:goto L6aa6b8;
case 6989508u:goto L6aa6c4;
case 6989513u:goto L6aa6c9;
case 6989514u:goto L6aa6ca;
case 6989521u:goto L6aa6d1;
case 6989523u:goto L6aa6d3;
case 6989535u:goto L6aa6df;
case 6989542u:goto L6aa6e6;
case 6989555u:goto L6aa6f3;
case 6989570u:goto L6aa702;
case 6989578u:goto L6aa70a;
case 6989579u:goto L6aa70b;
case 6989586u:goto L6aa712;
default:goto out_flags;}
L6aa4ae:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6988974u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6988980u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6988986u);r4=p;}
ST(u32,4,(4294967292u+r5),r6,6988987u);
{u32 t=6989588u,p=r4-4;ST(u32,4,p,6988995u,6988990u);r4=p;pc=t;goto out;}
L6aa4c3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6988997u);r4+=4;r1=x;}
if(zf)goto L6aa4d5;
L6aa4c8:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989004u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6989010u,6989005u);r4=p;pc=t;goto out;}
L6aa4d2:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aa4d5:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6989013u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa4e1;
L6aa4da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6aa639;
L6aa4e1:steps+=6;
r2=LD(u32,4,(20u+r7),6989025u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6989028u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(7723744u),6989032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa4fc;
L6aa4f0:steps+=2;
{u32 x=r2,y=(LD(u32,4,(7723756u),6989040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa614;
L6aa4fc:steps+=2;
{u32 x=LD(u32,4,(7785348u),6989052u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa5c0;
L6aa508:steps+=9;
{u32 x=LD(u16,2,(7785328u),6989064u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(7785342u),6989071u);
r1=LD(u16,2,(7785336u),6989078u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989085u);r4=p;}
r0=LD(u16,2,(7785340u),6989086u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989093u);r4=p;}
r0=LD(u16,2,(7785338u),6989094u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989101u);r4=p;}
if(!zf)goto L6aa545;
L6aa530:steps+=8;
r0=LD(u16,2,(7785332u),6989104u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989112u);r4=p;}
r0=LD(u16,2,(7785334u),6989113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989120u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6989121u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6989122u);r4=p;}
goto L6aa551;
L6aa545:steps+=6;
r0=LD(u16,2,(7785334u),6989125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989133u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989134u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6989135u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989136u);r4=p;}
L6aa551:steps+=3;
r0=LD(u16,2,(7785330u),6989137u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6989144u);r4=p;}
{u32 t=6988473u,p=r4-4;ST(u32,4,p,6989150u,6989145u);r4=p;pc=t;goto out;}
L6aa55e:steps+=10;
r0=LD(u16,2,(7785258u),6989150u);
r1=LD(u16,2,(7785252u),6989157u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(7785244u),6989167u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989174u);r4=p;}
r0=LD(u16,2,(7785256u),6989175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989182u);r4=p;}
r0=LD(u16,2,(7785254u),6989183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989190u);r4=p;}
if(!zf)goto L6aa5a0;
L6aa589:steps+=8;
r0=LD(u16,2,(7785248u),6989193u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989200u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989201u);r4=p;}
r0=LD(u16,2,(7785250u),6989202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989209u);r4=p;}
{u32 x=LD(u32,4,(20u+r7),6989210u),p=r4-4;ST(u32,4,p,x,6989210u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6989213u);r4=p;}
goto L6aa5ae;
L6aa5a0:steps+=6;
r0=LD(u16,2,(7785250u),6989216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6989223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989224u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989225u);r4=p;}
{u32 x=LD(u32,4,(20u+r7),6989226u),p=r4-4;ST(u32,4,p,x,6989226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989229u);r4=p;}
L6aa5ae:steps+=3;
r0=LD(u16,2,(7785246u),6989230u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989237u);r4=p;}
{u32 t=6988473u,p=r4-4;ST(u32,4,p,6989243u,6989238u);r4=p;pc=t;goto out;}
L6aa5bb:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6aa614;
L6aa5c0:steps+=8;
{u32 x=r2,y=(107u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6989251u);r4=p;}
{u32 x=LD(u32,4,r4,6989253u);r4+=4;r0=x;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6989254u);r4=p;}
{u32 x=LD(u32,4,r4,6989256u);r4+=4;r1=x;}
ST(u32,4,(4294967284u+r5),11u,6989257u);
ST(u32,4,(4294967288u+r5),r3,6989264u);
if(!(sf^of))goto L6aa5e8;
L6aa5d5:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6989269u);r4=p;}
{u32 x=LD(u32,4,r4,6989271u);r4+=4;r0=x;}
r1=r3;
ST(u32,4,(4294967284u+r5),10u,6989274u);
ST(u32,4,(4294967288u+r5),5u,6989281u);
L6aa5e8:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989288u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989289u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989290u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989291u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989292u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6989293u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6989294u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6989295u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6989296u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6989297u);r4=p;}
{u32 x=LD(u32,4,r4,6989299u);r4+=4;r1=x;}
{u32 t=6988473u,p=r4-4;ST(u32,4,p,6989305u,6989300u);r4=p;pc=t;goto out;}
L6aa5f9:steps+=13;
r0=LD(u32,4,(4294967284u+r5),6989305u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989309u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989310u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989311u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989312u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6989313u),p=r4-4;ST(u32,4,p,x,6989313u);r4=p;}
{u32 x=LD(u32,4,(20u+r7),6989316u),p=r4-4;ST(u32,4,p,x,6989316u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6989319u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989320u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6989321u);r4=p;}
{u32 x=LD(u32,4,r4,6989323u);r4+=4;r1=x;}
{u32 t=6988473u,p=r4-4;ST(u32,4,p,6989329u,6989324u);r4=p;pc=t;goto out;}
L6aa611:steps+=1;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aa614:steps+=5;
r1=LD(u32,4,(7723748u),6989332u);
r0=LD(u32,4,(7723760u),6989338u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(28u+r7),6989345u);
if(!(sf^of))goto L6aa63c;
L6aa626:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6aa64c;
L6aa62a:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6aa64c;
L6aa62e:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6aa650;
L6aa632:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6aa650;
L6aa636:steps+=1;
r0=r3;
L6aa638:steps+=1;
{u32 x=LD(u32,4,r4,6989368u);r4+=4;r3=x;}
L6aa639:steps+=3;
{u32 x=LD(u32,4,r4,6989369u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6989370u);r4+=4;
{pc=LD(u32,4,r4,6989371u);r4+=4;goto out;}
L6aa63c:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6989366u;goto out_flags;}goto L6aa636;}
L6aa640:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6989366u;goto out_flags;}goto L6aa636;}
L6aa644:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6aa650;
L6aa648:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6aa650;
L6aa64c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6989368u;goto out_flags;}goto L6aa638;}
L6aa650:steps+=8;
r0=LD(u32,4,(8u+r7),6989392u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r7),6989398u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6989404u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa675;
L6aa668:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(7723752u),6989418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
goto L6aa680;
L6aa675:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(7723764u),6989431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
L6aa680:steps+=2;
r0=r1;
{if(steps>=X->end){pc=6989368u;goto out_flags;}goto L6aa638;}
L6aa684:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6989444u);r4=p;}
{u32 x=7555656u,p=r4-4;ST(u32,4,p,x,6989446u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6989456u,6989451u);r4=p;pc=t;goto out;}
L6aa690:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(7785356u),6989458u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa6c4;
L6aa69a:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6989466u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6989473u,6989468u);r4=p;pc=t;goto out;}
L6aa6a1:steps+=4;
{u32 x=LD(u32,4,r4,6989473u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,6989474u);
{u32 x=LD(u32,4,(7785356u),6989477u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa6b8;
L6aa6ad:steps+=1;
{u32 t=6987632u,p=r4-4;ST(u32,4,p,6989490u,6989485u);r4=p;pc=t;goto out;}
L6aa6b2:steps+=1;
{u32 x=LD(u32,4,(7785356u),6989490u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7785356u),z,6989490u);}
L6aa6b8:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6989496u);
{u32 t=6989514u,p=r4-4;ST(u32,4,p,6989508u,6989503u);r4=p;pc=t;goto out;}
L6aa6c4:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6989513u,6989508u);r4=p;pc=t;goto out;}
L6aa6c9:steps+=1;
{pc=LD(u32,4,r4,6989513u);r4+=4;goto out;}
L6aa6ca:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6989514u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6989521u,6989516u);r4=p;pc=t;goto out;}
L6aa6d1:steps+=2;
{u32 x=LD(u32,4,r4,6989521u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6989522u);r4+=4;goto out;}
L6aa6d3:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6989523u);r4=p;}
{u32 x=7555688u,p=r4-4;ST(u32,4,p,x,6989525u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6989535u,6989530u);r4=p;pc=t;goto out;}
L6aa6df:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6989535u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6989542u,6989537u);r4=p;pc=t;goto out;}
L6aa6e6:steps+=4;
{u32 x=LD(u32,4,r4,6989542u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),6989543u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6989543u);}
r7=LD(u32,4,(8u+r5),6989547u);
{u32 t=6988974u,p=r4-4;ST(u32,4,p,6989555u,6989550u);r4=p;pc=t;goto out;}
L6aa6f3:steps+=3;
ST(u32,4,(4294967268u+r5),r0,6989555u);
ST(u32,4,(4294967292u+r5),4294967294u,6989558u);
{u32 t=6989579u,p=r4-4;ST(u32,4,p,6989570u,6989565u);r4=p;pc=t;goto out;}
L6aa702:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6989570u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6989578u,6989573u);r4=p;pc=t;goto out;}
L6aa70a:steps+=1;
{pc=LD(u32,4,r4,6989578u);r4+=4;goto out;}
L6aa70b:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6989579u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6989586u,6989581u);r4=p;pc=t;goto out;}
L6aa712:steps+=2;
{u32 x=LD(u32,4,r4,6989586u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6989587u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6aa714(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6989588u:goto L6aa714;
case 6989599u:goto L6aa71f;
case 6989604u:goto L6aa724;
case 6989620u:goto L6aa734;
case 6989628u:goto L6aa73c;
default:goto out_flags;}
L6aa714:steps+=5;
r0=LD(u32,4,(4u+r4),6989588u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989592u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa73c;
L6aa71f:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6989604u,6989599u);r4=p;pc=t;goto out;}
L6aa724:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989605u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989607u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989608u);r4=p;}
ST(u32,4,(0u+r0),22u,6989609u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6989620u,6989615u);r4=p;pc=t;goto out;}
L6aa734:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6989623u);r4=p;}
{u32 x=LD(u32,4,r4,6989625u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,6989626u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6989627u);r4+=4;goto out;}
L6aa73c:steps+=5;
r1=LD(u32,4,(7723772u),6989628u);
ST(u32,4,(0u+r0),r1,6989634u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6989638u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6989639u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6aa748(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6989640u:goto L6aa748;
case 6989651u:goto L6aa753;
case 6989656u:goto L6aa758;
case 6989672u:goto L6aa768;
case 6989680u:goto L6aa770;
default:goto out_flags;}
L6aa748:steps+=5;
r0=LD(u32,4,(4u+r4),6989640u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989644u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa770;
L6aa753:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6989656u,6989651u);r4=p;pc=t;goto out;}
L6aa758:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989656u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989659u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989660u);r4=p;}
ST(u32,4,(0u+r0),22u,6989661u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6989672u,6989667u);r4=p;pc=t;goto out;}
L6aa768:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6989675u);r4=p;}
{u32 x=LD(u32,4,r4,6989677u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,6989678u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6989679u);r4+=4;goto out;}
L6aa770:steps+=5;
r1=LD(u32,4,(7723776u),6989680u);
ST(u32,4,(0u+r0),r1,6989686u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6989690u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6989691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6aa77c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6989692u:goto L6aa77c;
case 6989703u:goto L6aa787;
case 6989708u:goto L6aa78c;
case 6989724u:goto L6aa79c;
case 6989732u:goto L6aa7a4;
default:goto out_flags;}
L6aa77c:steps+=5;
r0=LD(u32,4,(4u+r4),6989692u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989696u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa7a4;
L6aa787:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6989708u,6989703u);r4=p;pc=t;goto out;}
L6aa78c:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989709u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989712u);r4=p;}
ST(u32,4,(0u+r0),22u,6989713u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6989724u,6989719u);r4=p;pc=t;goto out;}
L6aa79c:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6989727u);r4=p;}
{u32 x=LD(u32,4,r4,6989729u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,6989730u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6989731u);r4+=4;goto out;}
L6aa7a4:steps+=5;
r1=LD(u32,4,(7723768u),6989732u);
ST(u32,4,(0u+r0),r1,6989738u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6989742u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6989743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6aa7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6989744u:goto L6aa7b0;
default:goto out_flags;}
L6aa7b0:steps+=2;
r0=7723772u;
{pc=LD(u32,4,r4,6989749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6aa7b6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6989750u:goto L6aa7b6;
default:goto out_flags;}
L6aa7b6:steps+=2;
r0=7723776u;
{pc=LD(u32,4,r4,6989755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6aa7bc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6989756u:goto L6aa7bc;
default:goto out_flags;}
L6aa7bc:steps+=2;
r0=7723768u;
{pc=LD(u32,4,r4,6989761u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6aa7c2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6989762u:goto L6aa7c2;
case 6989776u:goto L6aa7d0;
case 6989789u:goto L6aa7dd;
case 6989809u:goto L6aa7f1;
case 6989817u:goto L6aa7f9;
case 6989837u:goto L6aa80d;
case 6989841u:goto L6aa811;
case 6989865u:goto L6aa829;
case 6989879u:goto L6aa837;
case 6989891u:goto L6aa843;
case 6989911u:goto L6aa857;
case 6989917u:goto L6aa85d;
case 6989919u:goto L6aa85f;
case 6989925u:goto L6aa865;
case 6989926u:goto L6aa866;
case 6989930u:goto L6aa86a;
case 6989933u:goto L6aa86d;
case 6989940u:goto L6aa874;
case 6989952u:goto L6aa880;
case 6989964u:goto L6aa88c;
case 6989984u:goto L6aa8a0;
case 6989992u:goto L6aa8a8;
case 6990011u:goto L6aa8bb;
case 6990015u:goto L6aa8bf;
case 6990040u:goto L6aa8d8;
case 6990042u:goto L6aa8da;
case 6990056u:goto L6aa8e8;
case 6990068u:goto L6aa8f4;
case 6990085u:goto L6aa905;
case 6990091u:goto L6aa90b;
case 6990093u:goto L6aa90d;
case 6990099u:goto L6aa913;
case 6990107u:goto L6aa91b;
case 6990118u:goto L6aa926;
case 6990125u:goto L6aa92d;
case 6990130u:goto L6aa932;
case 6990137u:goto L6aa939;
case 6990143u:goto L6aa93f;
case 6990148u:goto L6aa944;
case 6990158u:goto L6aa94e;
case 6990164u:goto L6aa954;
case 6990171u:goto L6aa95b;
case 6990179u:goto L6aa963;
case 6990184u:goto L6aa968;
case 6990196u:goto L6aa974;
case 6990199u:goto L6aa977;
case 6990202u:goto L6aa97a;
case 6990235u:goto L6aa99b;
case 6990237u:goto L6aa99d;
case 6990243u:goto L6aa9a3;
case 6990251u:goto L6aa9ab;
case 6990256u:goto L6aa9b0;
case 6990261u:goto L6aa9b5;
case 6990266u:goto L6aa9ba;
case 6990282u:goto L6aa9ca;
case 6990285u:goto L6aa9cd;
case 6990292u:goto L6aa9d4;
case 6990299u:goto L6aa9db;
case 6990306u:goto L6aa9e2;
case 6990311u:goto L6aa9e7;
case 6990314u:goto L6aa9ea;
case 6990331u:goto L6aa9fb;
case 6990336u:goto L6aaa00;
case 6990344u:goto L6aaa08;
case 6990356u:goto L6aaa14;
case 6990362u:goto L6aaa1a;
case 6990371u:goto L6aaa23;
case 6990376u:goto L6aaa28;
case 6990379u:goto L6aaa2b;
case 6990384u:goto L6aaa30;
case 6990389u:goto L6aaa35;
case 6990398u:goto L6aaa3e;
case 6990408u:goto L6aaa48;
case 6990424u:goto L6aaa58;
case 6990435u:goto L6aaa63;
case 6990444u:goto L6aaa6c;
case 6990452u:goto L6aaa74;
case 6990465u:goto L6aaa81;
case 6990474u:goto L6aaa8a;
case 6990491u:goto L6aaa9b;
case 6990497u:goto L6aaaa1;
case 6990510u:goto L6aaaae;
case 6990515u:goto L6aaab3;
case 6990520u:goto L6aaab8;
case 6990523u:goto L6aaabb;
case 6990528u:goto L6aaac0;
case 6990537u:goto L6aaac9;
case 6990544u:goto L6aaad0;
case 6990548u:goto L6aaad4;
case 6990554u:goto L6aaada;
case 6990570u:goto L6aaaea;
case 6990576u:goto L6aaaf0;
case 6990588u:goto L6aaafc;
case 6990595u:goto L6aab03;
case 6990603u:goto L6aab0b;
case 6990612u:goto L6aab14;
case 6990616u:goto L6aab18;
case 6990618u:goto L6aab1a;
case 6990632u:goto L6aab28;
case 6990638u:goto L6aab2e;
case 6990640u:goto L6aab30;
case 6990642u:goto L6aab32;
case 6990648u:goto L6aab38;
case 6990661u:goto L6aab45;
case 6990672u:goto L6aab50;
case 6990686u:goto L6aab5e;
case 6990692u:goto L6aab64;
case 6990703u:goto L6aab6f;
case 6990714u:goto L6aab7a;
case 6990720u:goto L6aab80;
case 6990731u:goto L6aab8b;
case 6990742u:goto L6aab96;
case 6990752u:goto L6aaba0;
case 6990763u:goto L6aabab;
case 6990765u:goto L6aabad;
case 6990771u:goto L6aabb3;
case 6990780u:goto L6aabbc;
case 6990804u:goto L6aabd4;
case 6990815u:goto L6aabdf;
case 6990846u:goto L6aabfe;
case 6990854u:goto L6aac06;
case 6990907u:goto L6aac3b;
case 6990917u:goto L6aac45;
case 6990931u:goto L6aac53;
case 6990939u:goto L6aac5b;
case 6990944u:goto L6aac60;
case 6990954u:goto L6aac6a;
case 6990965u:goto L6aac75;
case 6990971u:goto L6aac7b;
case 6990973u:goto L6aac7d;
case 6990979u:goto L6aac83;
case 6990985u:goto L6aac89;
case 6990994u:goto L6aac92;
case 6991002u:goto L6aac9a;
case 6991007u:goto L6aac9f;
case 6991013u:goto L6aaca5;
case 6991019u:goto L6aacab;
case 6991025u:goto L6aacb1;
case 6991026u:goto L6aacb2;
case 6991044u:goto L6aacc4;
case 6991084u:goto L6aacec;
case 6991102u:goto L6aacfe;
case 6991116u:goto L6aad0c;
case 6991133u:goto L6aad1d;
case 6991152u:goto L6aad30;
case 6991153u:goto L6aad31;
case 6991194u:goto L6aad5a;
case 6991209u:goto L6aad69;
case 6991216u:goto L6aad70;
case 6991222u:goto L6aad76;
case 6991242u:goto L6aad8a;
case 6991256u:goto L6aad98;
case 6991265u:goto L6aada1;
case 6991267u:goto L6aada3;
case 6991320u:goto L6aadd8;
case 6991329u:goto L6aade1;
case 6991340u:goto L6aadec;
case 6991360u:goto L6aae00;
case 6991362u:goto L6aae02;
case 6991363u:goto L6aae03;
case 6991375u:goto L6aae0f;
case 6991393u:goto L6aae21;
case 6991413u:goto L6aae35;
case 6991420u:goto L6aae3c;
case 6991435u:goto L6aae4b;
case 6991440u:goto L6aae50;
case 6991456u:goto L6aae60;
case 6991465u:goto L6aae69;
case 6991492u:goto L6aae84;
case 6991504u:goto L6aae90;
case 6991516u:goto L6aae9c;
case 6991523u:goto L6aaea3;
case 6991534u:goto L6aaeae;
case 6991550u:goto L6aaebe;
case 6991558u:goto L6aaec6;
case 6991564u:goto L6aaecc;
case 6991570u:goto L6aaed2;
case 6991573u:goto L6aaed5;
case 6991578u:goto L6aaeda;
case 6991596u:goto L6aaeec;
case 6991609u:goto L6aaef9;
case 6991618u:goto L6aaf02;
case 6991621u:goto L6aaf05;
case 6991633u:goto L6aaf11;
case 6991641u:goto L6aaf19;
case 6991642u:goto L6aaf1a;
case 6991649u:goto L6aaf21;
case 6991651u:goto L6aaf23;
case 6991669u:goto L6aaf35;
case 6991678u:goto L6aaf3e;
case 6991683u:goto L6aaf43;
case 6991690u:goto L6aaf4a;
case 6991697u:goto L6aaf51;
case 6991702u:goto L6aaf56;
case 6991707u:goto L6aaf5b;
case 6991723u:goto L6aaf6b;
case 6991731u:goto L6aaf73;
case 6991738u:goto L6aaf7a;
case 6991748u:goto L6aaf84;
case 6991753u:goto L6aaf89;
case 6991763u:goto L6aaf93;
case 6991768u:goto L6aaf98;
case 6991784u:goto L6aafa8;
case 6991789u:goto L6aafad;
case 6991797u:goto L6aafb5;
case 6991812u:goto L6aafc4;
case 6991817u:goto L6aafc9;
case 6991845u:goto L6aafe5;
case 6991852u:goto L6aafec;
case 6991857u:goto L6aaff1;
case 6991864u:goto L6aaff8;
case 6991868u:goto L6aaffc;
case 6991871u:goto L6aafff;
case 6991876u:goto L6ab004;
case 6991883u:goto L6ab00b;
case 6991884u:goto L6ab00c;
case 6991887u:goto L6ab00f;
case 6991906u:goto L6ab022;
case 6991910u:goto L6ab026;
case 6991935u:goto L6ab03f;
case 6991941u:goto L6ab045;
case 6991952u:goto L6ab050;
case 6991959u:goto L6ab057;
case 6991967u:goto L6ab05f;
case 6991976u:goto L6ab068;
case 6991990u:goto L6ab076;
case 6991994u:goto L6ab07a;
case 6992004u:goto L6ab084;
case 6992010u:goto L6ab08a;
case 6992015u:goto L6ab08f;
case 6992023u:goto L6ab097;
case 6992027u:goto L6ab09b;
case 6992036u:goto L6ab0a4;
case 6992038u:goto L6ab0a6;
case 6992043u:goto L6ab0ab;
case 6992048u:goto L6ab0b0;
case 6992056u:goto L6ab0b8;
case 6992059u:goto L6ab0bb;
case 6992067u:goto L6ab0c3;
case 6992071u:goto L6ab0c7;
case 6992076u:goto L6ab0cc;
case 6992084u:goto L6ab0d4;
case 6992085u:goto L6ab0d5;
case 6992112u:goto L6ab0f0;
case 6992121u:goto L6ab0f9;
case 6992126u:goto L6ab0fe;
case 6992136u:goto L6ab108;
case 6992142u:goto L6ab10e;
case 6992160u:goto L6ab120;
case 6992164u:goto L6ab124;
case 6992173u:goto L6ab12d;
case 6992179u:goto L6ab133;
case 6992184u:goto L6ab138;
case 6992190u:goto L6ab13e;
case 6992211u:goto L6ab153;
case 6992218u:goto L6ab15a;
case 6992229u:goto L6ab165;
case 6992246u:goto L6ab176;
case 6992250u:goto L6ab17a;
case 6992254u:goto L6ab17e;
case 6992265u:goto L6ab189;
case 6992267u:goto L6ab18b;
case 6992279u:goto L6ab197;
case 6992296u:goto L6ab1a8;
case 6992301u:goto L6ab1ad;
case 6992305u:goto L6ab1b1;
case 6992312u:goto L6ab1b8;
case 6992315u:goto L6ab1bb;
case 6992317u:goto L6ab1bd;
case 6992321u:goto L6ab1c1;
case 6992332u:goto L6ab1cc;
case 6992340u:goto L6ab1d4;
case 6992347u:goto L6ab1db;
case 6992354u:goto L6ab1e2;
case 6992359u:goto L6ab1e7;
case 6992366u:goto L6ab1ee;
case 6992371u:goto L6ab1f3;
case 6992384u:goto L6ab200;
case 6992390u:goto L6ab206;
case 6992404u:goto L6ab214;
case 6992409u:goto L6ab219;
case 6992434u:goto L6ab232;
case 6992441u:goto L6ab239;
case 6992452u:goto L6ab244;
case 6992457u:goto L6ab249;
case 6992472u:goto L6ab258;
case 6992484u:goto L6ab264;
case 6992489u:goto L6ab269;
case 6992500u:goto L6ab274;
case 6992507u:goto L6ab27b;
case 6992515u:goto L6ab283;
case 6992544u:goto L6ab2a0;
case 6992552u:goto L6ab2a8;
case 6992554u:goto L6ab2aa;
case 6992573u:goto L6ab2bd;
case 6992577u:goto L6ab2c1;
case 6992599u:goto L6ab2d7;
case 6992604u:goto L6ab2dc;
case 6992620u:goto L6ab2ec;
case 6992631u:goto L6ab2f7;
case 6992635u:goto L6ab2fb;
case 6992643u:goto L6ab303;
case 6992649u:goto L6ab309;
case 6992653u:goto L6ab30d;
case 6992658u:goto L6ab312;
case 6992674u:goto L6ab322;
case 6992685u:goto L6ab32d;
case 6992690u:goto L6ab332;
case 6992700u:goto L6ab33c;
case 6992717u:goto L6ab34d;
case 6992732u:goto L6ab35c;
case 6992737u:goto L6ab361;
case 6992746u:goto L6ab36a;
case 6992756u:goto L6ab374;
case 6992766u:goto L6ab37e;
case 6992781u:goto L6ab38d;
case 6992788u:goto L6ab394;
case 6992797u:goto L6ab39d;
case 6992807u:goto L6ab3a7;
case 6992815u:goto L6ab3af;
case 6992824u:goto L6ab3b8;
case 6992836u:goto L6ab3c4;
case 6992848u:goto L6ab3d0;
case 6992862u:goto L6ab3de;
case 6992870u:goto L6ab3e6;
case 6992876u:goto L6ab3ec;
case 6992887u:goto L6ab3f7;
case 6992895u:goto L6ab3ff;
case 6992901u:goto L6ab405;
case 6992917u:goto L6ab415;
case 6992922u:goto L6ab41a;
case 6992926u:goto L6ab41e;
case 6992942u:goto L6ab42e;
case 6992949u:goto L6ab435;
case 6992959u:goto L6ab43f;
case 6992962u:goto L6ab442;
case 6992968u:goto L6ab448;
case 6992978u:goto L6ab452;
case 6992995u:goto L6ab463;
case 6993005u:goto L6ab46d;
case 6993012u:goto L6ab474;
case 6993022u:goto L6ab47e;
case 6993025u:goto L6ab481;
case 6993030u:goto L6ab486;
case 6993047u:goto L6ab497;
case 6993058u:goto L6ab4a2;
case 6993063u:goto L6ab4a7;
case 6993068u:goto L6ab4ac;
case 6993076u:goto L6ab4b4;
case 6993082u:goto L6ab4ba;
case 6993090u:goto L6ab4c2;
case 6993096u:goto L6ab4c8;
case 6993107u:goto L6ab4d3;
case 6993113u:goto L6ab4d9;
case 6993121u:goto L6ab4e1;
case 6993127u:goto L6ab4e7;
case 6993136u:goto L6ab4f0;
case 6993141u:goto L6ab4f5;
case 6993155u:goto L6ab503;
case 6993160u:goto L6ab508;
case 6993164u:goto L6ab50c;
case 6993169u:goto L6ab511;
case 6993174u:goto L6ab516;
case 6993178u:goto L6ab51a;
case 6993184u:goto L6ab520;
case 6993185u:goto L6ab521;
case 6993190u:goto L6ab526;
case 6993198u:goto L6ab52e;
case 6993199u:goto L6ab52f;
case 6993202u:goto L6ab532;
case 6993203u:goto L6ab533;
case 6993207u:goto L6ab537;
case 6993220u:goto L6ab544;
case 6993225u:goto L6ab549;
case 6993241u:goto L6ab559;
case 6993244u:goto L6ab55c;
case 6993249u:goto L6ab561;
case 6993254u:goto L6ab566;
case 6993276u:goto L6ab57c;
case 6993284u:goto L6ab584;
case 6993301u:goto L6ab595;
case 6993311u:goto L6ab59f;
case 6993319u:goto L6ab5a7;
case 6993324u:goto L6ab5ac;
case 6993327u:goto L6ab5af;
case 6993347u:goto L6ab5c3;
case 6993352u:goto L6ab5c8;
case 6993368u:goto L6ab5d8;
case 6993379u:goto L6ab5e3;
case 6993383u:goto L6ab5e7;
case 6993390u:goto L6ab5ee;
case 6993396u:goto L6ab5f4;
case 6993400u:goto L6ab5f8;
case 6993409u:goto L6ab601;
case 6993419u:goto L6ab60b;
case 6993430u:goto L6ab616;
case 6993438u:goto L6ab61e;
case 6993446u:goto L6ab626;
case 6993454u:goto L6ab62e;
case 6993460u:goto L6ab634;
case 6993473u:goto L6ab641;
case 6993489u:goto L6ab651;
case 6993501u:goto L6ab65d;
case 6993508u:goto L6ab664;
case 6993518u:goto L6ab66e;
case 6993521u:goto L6ab671;
case 6993531u:goto L6ab67b;
case 6993538u:goto L6ab682;
case 6993548u:goto L6ab68c;
case 6993551u:goto L6ab68f;
case 6993559u:goto L6ab697;
case 6993563u:goto L6ab69b;
case 6993567u:goto L6ab69f;
case 6993569u:goto L6ab6a1;
case 6993581u:goto L6ab6ad;
case 6993587u:goto L6ab6b3;
case 6993596u:goto L6ab6bc;
case 6993606u:goto L6ab6c6;
case 6993623u:goto L6ab6d7;
case 6993634u:goto L6ab6e2;
case 6993642u:goto L6ab6ea;
case 6993655u:goto L6ab6f7;
case 6993665u:goto L6ab701;
case 6993673u:goto L6ab709;
case 6993683u:goto L6ab713;
case 6993690u:goto L6ab71a;
case 6993700u:goto L6ab724;
case 6993703u:goto L6ab727;
case 6993711u:goto L6ab72f;
case 6993722u:goto L6ab73a;
case 6993741u:goto L6ab74d;
case 6993753u:goto L6ab759;
case 6993760u:goto L6ab760;
case 6993770u:goto L6ab76a;
case 6993773u:goto L6ab76d;
case 6993782u:goto L6ab776;
case 6993788u:goto L6ab77c;
case 6993801u:goto L6ab789;
case 6993803u:goto L6ab78b;
case 6993808u:goto L6ab790;
case 6993830u:goto L6ab7a6;
case 6993836u:goto L6ab7ac;
case 6993844u:goto L6ab7b4;
case 6993848u:goto L6ab7b8;
case 6993853u:goto L6ab7bd;
case 6993861u:goto L6ab7c5;
case 6993862u:goto L6ab7c6;
case 6993865u:goto L6ab7c9;
case 6993866u:goto L6ab7ca;
case 6993870u:goto L6ab7ce;
case 6993879u:goto L6ab7d7;
case 6993884u:goto L6ab7dc;
case 6993891u:goto L6ab7e3;
case 6993907u:goto L6ab7f3;
case 6993915u:goto L6ab7fb;
case 6993925u:goto L6ab805;
case 6993935u:goto L6ab80f;
case 6993940u:goto L6ab814;
case 6993946u:goto L6ab81a;
case 6993952u:goto L6ab820;
case 6993953u:goto L6ab821;
case 6993958u:goto L6ab826;
case 6993962u:goto L6ab82a;
case 6993966u:goto L6ab82e;
case 6993970u:goto L6ab832;
case 6993977u:goto L6ab839;
case 6993982u:goto L6ab83e;
case 6993993u:goto L6ab849;
case 6994001u:goto L6ab851;
default:goto out_flags;}
L6aa7c2:steps+=2;
r0=7723912u;
{pc=LD(u32,4,r4,6989767u);r4+=4;goto out;}
L6aa7d0:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6989776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6989777u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6989778u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(20u+r4),6989781u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!(sf^of))goto L6aa7f1;
L6aa7dd:steps+=7;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(16u+r4),6989790u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6989801u);
ST(u32,4,(16u+r4),r2,6989805u);
L6aa7f1:steps+=3;
r0=LD(u32,4,(28u+r4),6989809u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!(sf^of))goto L6aa80d;
L6aa7f9:steps+=7;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(24u+r4),6989818u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6989829u);
ST(u32,4,(24u+r4),r2,6989833u);
L6aa80d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6aa829;
L6aa811:steps+=9;
r1=LD(u32,4,(24u+r4),6989841u);
r0=LD(u32,4,(20u+r4),6989845u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6989851u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6989851u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
r0=LD(u32,4,(16u+r4),6989855u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6989859u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6989859u;}LOAD_REGS;LOAD_FLAGS;
r2=r3;
goto L6aa86a;
L6aa829:steps+=4;
r3=r0;
r1=LD(u32,4,(24u+r4),6989867u);
r2=LD(u32,4,(20u+r4),6989871u);
r0=LD(u32,4,(16u+r4),6989875u);
L6aa837:steps+=6;
{u32 k=(1u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6989881u;if(X->exec(X->cpu,81,347892350976ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 6989881u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6989885u;if(X->exec(X->cpu,81,73014444032ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 6989885u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6989879u;goto out_flags;}goto L6aa837;}
L6aa843:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6989891u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6989891u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6989895u;if(X->exec(X->cpu,0,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6989895u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r0=LD(u32,4,(24u+r4),6989901u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6989905u;if(X->exec(X->cpu,0,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6989905u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(cf)goto L6aa865;
L6aa857:steps+=2;
{u32 x=r2,y=(LD(u32,4,(20u+r4),6989911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aa865;
L6aa85d:steps+=1;
if(cf)goto L6aa866;
L6aa85f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6989919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6aa866;
L6aa865:steps+=1;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aa866:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
L6aa86a:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6aa874;
L6aa86d:steps+=3;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6aa874:steps+=4;
{u32 x=LD(u32,4,r4,6989940u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6989941u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6989942u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6989943u);r4+=20;goto out;}
L6aa880:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6989952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6989953u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(16u+r4),6989956u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!(sf^of))goto L6aa8a0;
L6aa88c:steps+=7;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(12u+r4),6989965u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6989976u);
ST(u32,4,(12u+r4),r2,6989980u);
L6aa8a0:steps+=3;
r0=LD(u32,4,(24u+r4),6989984u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!(sf^of))goto L6aa8bb;
L6aa8a8:steps+=6;
r2=LD(u32,4,(20u+r4),6989992u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6990003u);
ST(u32,4,(20u+r4),r2,6990007u);
L6aa8bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6aa8da;
L6aa8bf:steps+=10;
r1=LD(u32,4,(20u+r4),6990015u);
r0=LD(u32,4,(16u+r4),6990019u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6990025u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6990025u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r4),6990027u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6990031u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6990031u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!sf)goto L6aa926;
L6aa8d8:steps+=1;
goto L6aa92d;
L6aa8da:steps+=4;
r3=r0;
r1=LD(u32,4,(20u+r4),6990044u);
r2=LD(u32,4,(16u+r4),6990048u);
r0=LD(u32,4,(12u+r4),6990052u);
L6aa8e8:steps+=6;
{u32 k=(1u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6990058u;if(X->exec(X->cpu,81,347892350976ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 6990058u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6990062u;if(X->exec(X->cpu,81,73014444032ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 6990062u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6990056u;goto out_flags;}goto L6aa8e8;}
L6aa8f4:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6990068u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6990068u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6990072u;if(X->exec(X->cpu,0,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6990072u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=r0;r0=x;r1=y;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6990077u;if(X->exec(X->cpu,0,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6990077u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(cf)goto L6aa913;
L6aa905:steps+=2;
{u32 x=r2,y=(LD(u32,4,(16u+r4),6990085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aa913;
L6aa90b:steps+=1;
if(cf)goto L6aa91b;
L6aa90d:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6990093u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6aa91b;
L6aa913:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6990099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),6990103u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6aa91b:steps+=4;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6990107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(16u+r4),6990111u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!sf)goto L6aa92d;
L6aa926:steps+=3;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6aa92d:steps+=3;
{u32 x=LD(u32,4,r4,6990125u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6990126u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6990127u);r4+=20;goto out;}
L6aa932:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6990130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6990131u);r4=p;}
{u32 t=6959054u,p=r4-4;ST(u32,4,p,6990137u,6990132u);r4=p;pc=t;goto out;}
L6aa939:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa94e;
L6aa93f:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6990148u,6990143u);r4=p;pc=t;goto out;}
L6aa944:steps+=3;
ST(u32,4,(0u+r0),12u,6990148u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6aa977;
L6aa94e:steps+=2;
{u32 x=LD(u32,4,(68u+r6),6990158u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aa974;
L6aa954:steps+=2;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6990164u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6990171u,6990166u);r4=p;pc=t;goto out;}
L6aa95b:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6990173u);r4+=4;r1=x;}
ST(u32,4,(68u+r6),r0,6990174u);
if(!zf)goto L6aa974;
L6aa963:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6990184u,6990179u);r4=p;pc=t;goto out;}
L6aa968:steps+=3;
ST(u32,4,(0u+r0),12u,6990184u);
r0=LD(u32,4,(4u+r4),6990190u);
goto L6aa977;
L6aa974:steps+=1;
r0=LD(u32,4,(68u+r6),6990196u);
L6aa977:steps+=3;
{u32 x=LD(u32,4,r4,6990199u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6990200u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6990201u);r4+=4;goto out;}
L6aa97a:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6990205u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6990206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6990207u);r4=p;}
r6=LD(u32,4,(32u+r4),6990208u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6990214u);r4=p;}
r7=LD(u32,4,(7785360u),6990215u);
ST(u32,4,(20u+r4),r5,6990221u);
ST(u32,4,(16u+r4),r5,6990225u);
ST(u32,4,(24u+r4),r5,6990229u);
goto L6aa99d;
L6aa99b:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aa99d:steps+=2;
{u32 x=LD(u16,2,(0u+r6),6990237u),y=(32u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6990235u;goto out_flags;}goto L6aa99b;}
L6aa9a3:steps+=3;
r0=LD(u16,2,(0u+r6),6990243u);
{u32 x=r0,y=(97u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa9e2;
L6aa9ab:steps+=2;
{u32 x=r0,y=(114u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa9db;
L6aa9b0:steps+=2;
{u32 x=r0,y=(119u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aa9d4;
L6aa9b5:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6990266u,6990261u);r4=p;pc=t;goto out;}
L6aa9ba:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6990266u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6990267u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6990268u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6990269u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6990270u);r4=p;}
ST(u32,4,(0u+r0),22u,6990271u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6990282u,6990277u);r4=p;pc=t;goto out;}
L6aa9ca:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aa9cd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6aabfe;
L6aa9d4:steps+=2;
r3=769u;
goto L6aa9e7;
L6aa9db:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6aa9ea;
L6aa9e2:steps+=1;
r3=265u;
L6aa9e7:steps+=1;
{u32 x=r7,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6aa9ea:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u16,2,(0u+r6),6990319u);
{u32 x=((r0>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aabad;
L6aa9fb:steps+=1;
r2=16384u;
L6aaa00:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aab28;
L6aaa08:steps+=3;
r0=((r0>>0)&65535u);
{u32 x=r0,y=(83u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6aaaae;
L6aaa14:steps+=1;
if(zf)goto L6aaa9b;
L6aaa1a:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6aab1a;
L6aaa23:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6aaa81;
L6aaa28:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6aaa74;
L6aaa2b:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6aaa63;
L6aaa30:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6aaa58;
L6aaa35:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6990261u;goto out_flags;}goto L6aa9b5;}
L6aaa3e:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6990398u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aab14;
L6aaa48:steps+=3;
ST(u32,4,(16u+r4),1u,6990408u);
{u32 x=r3,y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6aab1a;
L6aaa58:steps+=2;
{u32 x=r3,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6aab1a;
L6aaa63:steps+=2;
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aab14;
L6aaa6c:steps+=2;
{u32 x=r3,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6aab1a;
L6aaa74:steps+=2;
ST(u32,4,(24u+r4),1u,6990452u);
goto L6aab14;
L6aaa81:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aab14;
L6aaa8a:steps+=5;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6aab1a;
L6aaa9b:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6990491u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aab14;
L6aaaa1:steps+=3;
ST(u32,4,(16u+r4),1u,6990497u);
{u32 x=r3,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6aab1a;
L6aaaae:steps+=2;
{u32 x=r0,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6aab0b;
L6aaab3:steps+=2;
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6aaafc;
L6aaab8:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6aaaea;
L6aaabb:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6aaad4;
L6aaac0:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6990261u;goto out_flags;}goto L6aa9b5;}
L6aaac9:steps+=2;
{u32 x=((r3>>0)&65535u),y=(49152u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aab14;
L6aaad0:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6aab1a;
L6aaad4:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6990548u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aab14;
L6aaada:steps+=3;
ST(u32,4,(20u+r4),1u,6990554u);
{u32 x=r7,y=(4294950911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6aab1a;
L6aaaea:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6990570u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aab14;
L6aaaf0:steps+=3;
ST(u32,4,(20u+r4),1u,6990576u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6aab1a;
L6aaafc:steps+=2;
{u32 x=((r3>>0)&65535u),y=(49152u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aab14;
L6aab03:steps+=2;
{u32 x=r3,y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6aab1a;
L6aab0b:steps+=3;
r0=4096u;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aab18;
L6aab14:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6aab1a;
L6aab18:steps+=1;
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6aab1a:steps+=5;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u16,2,(0u+r6),6990620u);
{u32 x=((r0>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6990336u;goto out_flags;}goto L6aaa00;}
L6aab28:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6990632u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aabad;
L6aab2e:steps+=1;
goto L6aab32;
L6aab30:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aab32:steps+=2;
{u32 x=LD(u16,2,(0u+r6),6990642u),y=(32u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6990640u;goto out_flags;}goto L6aab30;}
L6aab38:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6990648u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6990650u);r4=p;}
{u32 x=7238692u,p=r4-4;ST(u32,4,p,x,6990651u);r4=p;}
{u32 t=7021807u,p=r4-4;ST(u32,4,p,6990661u,6990656u);r4=p;pc=t;goto out;}
L6aab45:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6990261u;goto out_flags;}goto L6aa9b5;}
L6aab50:steps+=4;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7238704u,p=r4-4;ST(u32,4,p,x,6990675u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6990680u);r4=p;}
{u32 t=7021662u,p=r4-4;ST(u32,4,p,6990686u,6990681u);r4=p;pc=t;goto out;}
L6aab5e:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6990688u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6990689u);r4+=4;r1=x;}
if(!zf)goto L6aab6f;
L6aab64:steps+=3;
{u32 x=r6,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(262144u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6aabad;
L6aab6f:steps+=3;
{u32 x=7238716u,p=r4-4;ST(u32,4,p,x,6990703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6990708u);r4=p;}
{u32 t=7021662u,p=r4-4;ST(u32,4,p,6990714u,6990709u);r4=p;pc=t;goto out;}
L6aab7a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6990716u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6990717u);r4+=4;r1=x;}
if(!zf)goto L6aab8b;
L6aab80:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(131072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6aabad;
L6aab8b:steps+=3;
{u32 x=7238736u,p=r4-4;ST(u32,4,p,x,6990731u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6990736u);r4=p;}
{u32 t=7021662u,p=r4-4;ST(u32,4,p,6990742u,6990737u);r4=p;pc=t;goto out;}
L6aab96:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6990744u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6990745u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6990261u;goto out_flags;}goto L6aa9b5;}
L6aaba0:steps+=3;
{u32 x=r6,y=(14u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6aabad;
L6aabab:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aabad:steps+=2;
{u32 x=LD(u16,2,(0u+r6),6990765u),y=(32u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6990763u;goto out_flags;}goto L6aabab;}
L6aabb3:steps+=2;
{u32 x=LD(u16,2,(0u+r6),6990771u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6990261u;goto out_flags;}goto L6aa9b5;}
L6aabbc:steps+=7;
{u32 x=384u,p=r4-4;ST(u32,4,p,x,6990780u);r4=p;}
{u32 x=LD(u32,4,(44u+r4),6990785u),p=r4-4;ST(u32,4,p,x,6990785u);r4=p;}
r0=(44u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6990793u);r4=p;}
{u32 x=LD(u32,4,(44u+r4),6990794u),p=r4-4;ST(u32,4,p,x,6990794u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6990798u);r4=p;}
{u32 t=7021361u,p=r4-4;ST(u32,4,p,6990804u,6990799u);r4=p;pc=t;goto out;}
L6aabd4:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6990285u;goto out_flags;}goto L6aa9cd;}
L6aabdf:steps+=9;
r0=LD(u32,4,(44u+r4),6990815u);
{u32 x=LD(u32,4,(7782700u),6990819u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7782700u),z,6990819u);}
r1=LD(u32,4,(36u+r4),6990825u);
ST(u32,4,(12u+r0),r7,6990829u);
ST(u32,4,(4u+r0),r5,6990832u);
ST(u32,4,(0u+r0),r5,6990835u);
ST(u32,4,(8u+r0),r5,6990837u);
ST(u32,4,(28u+r0),r5,6990840u);
ST(u32,4,(16u+r0),r1,6990843u);
L6aabfe:steps+=6;
{u32 x=LD(u32,4,r4,6990846u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6990847u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6990848u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6990849u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6990853u);r4+=4;goto out;}
L6aac06:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6990854u);r4=p;}
r5=(4294967148u+r4);
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6990868u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r5),r0,6990875u);
{u32 x=LD(u32,4,(4294967172u+r5),6990881u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967172u+r5),z,6990881u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6990885u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6990886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6990887u);r4=p;}
r7=LD(u32,4,(7230080u),6990888u);
r3=(4294967176u+r5);
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6990899u);r4=p;}
{u32 x=261u,p=r4-4;ST(u32,4,p,x,6990900u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6990907u,6990905u);r4=p;pc=t;goto out;}
L6aac3b:steps+=3;
r6=r0;
{u32 x=r6,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6aac7d;
L6aac45:steps+=5;
r0=(1u+r6);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6990920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6990922u);r4=p;}
ST(u32,4,(4294967168u+r5),r0,6990923u);
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6990931u,6990926u);r4=p;pc=t;goto out;}
L6aac53:steps+=5;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6990935u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6990936u);r4+=4;r1=x;}
if(!zf)goto L6aac6a;
L6aac5b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6990944u,6990939u);r4=p;pc=t;goto out;}
L6aac60:steps+=3;
ST(u32,4,(0u+r0),12u,6990944u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6aac7d;
L6aac6a:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967172u+r5),1u,6990956u);
if(zf)goto L6aac7d;
L6aac75:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6990965u);r4=p;}
{u32 x=LD(u32,4,(4294967168u+r5),6990966u),p=r4-4;ST(u32,4,p,x,6990966u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6990971u,6990969u);r4=p;pc=t;goto out;}
L6aac7b:steps+=1;
r6=r0;
L6aac7d:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aac9a;
L6aac83:steps+=2;
{u32 x=LD(u8,1,(1u+r3),6990979u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aaca5;
L6aac89:steps+=3;
r0=LD(u8,1,(0u+r3),6990985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6990988u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,6990994u,6990989u);r4=p;pc=t;goto out;}
L6aac92:steps+=4;
r7=r0;
{u32 x=LD(u32,4,r4,6990996u);r4+=4;r1=x;}
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6aaca5;
L6aac9a:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6991007u,6991002u);r4=p;pc=t;goto out;}
L6aac9f:steps+=1;
ST(u32,4,(0u+r0),12u,6991007u);
L6aaca5:steps+=2;
{u32 x=LD(u32,4,(4294967172u+r5),6991013u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aacb2;
L6aacab:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991019u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6991025u,6991020u);r4=p;pc=t;goto out;}
L6aacb1:steps+=1;
{u32 x=LD(u32,4,r4,6991025u);r4+=4;r1=x;}
L6aacb2:steps+=7;
r1=LD(u32,4,(144u+r5),6991026u);
r0=r7;
{u32 x=LD(u32,4,r4,6991034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6991035u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6991038u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6991044u,6991039u);r4=p;pc=t;goto out;}
L6aacc4:steps+=3;
{u32 x=r5,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6991050u);r4+=4;
{pc=LD(u32,4,r4,6991051u);r4+=4;goto out;}
L6aacec:steps+=4;
r1=LD(u32,4,(4u+r4),6991084u);
{u32 x=LD(u32,4,(4u+r1),6991088u),y=(6u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(zf)goto L6aad30;
L6aacfe:steps+=4;
r0=LD(u32,4,(20u+r4),6991102u);
r1=LD(u32,4,(4294967292u+r0),6991106u);
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6991116u,6991111u);r4=p;pc=t;goto out;}
L6aad0c:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6991116u);r4=p;}
r5=LD(u32,4,(16u+r0),6991117u);
r2=LD(u32,4,(40u+r0),6991120u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6991123u);r4=p;}
r2=LD(u32,4,(36u+r0),6991124u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6991127u);r4=p;}
{u32 t=6991153u,p=r4-4;ST(u32,4,p,6991133u,6991128u);r4=p;pc=t;goto out;}
L6aad1d:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6991136u);r4+=4;r5=x;}
r0=LD(u32,4,(8u+r4),6991137u);
r2=LD(u32,4,(16u+r4),6991141u);
ST(u32,4,(0u+r2),r0,6991145u);
r0=3u;
L6aad30:steps+=1;
{pc=LD(u32,4,r4,6991152u);r4+=4;goto out;}
L6aad31:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6991155u);r4=p;}
r0=LD(u32,4,(16u+r4),6991156u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6991160u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991161u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6991162u);r4=p;}
{u32 x=6991084u,p=r4-4;ST(u32,4,p,x,6991164u);r4=p;}
{u32 x=LD(u32,4,(0u+X->fs),6991169u),p=r4-4;ST(u32,4,p,x,6991169u);r4=p;}
r0=LD(u32,4,(7721152u),6991176u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991183u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,6991188u);
L6aad5a:steps+=5;
r0=LD(u32,4,(40u+r4),6991194u);
r3=LD(u32,4,(8u+r0),6991198u);
r6=LD(u32,4,(12u+r0),6991201u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aada3;
L6aad69:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6991209u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aad76;
L6aad70:steps+=2;
{u32 x=r6,y=(LD(u32,4,(44u+r4),6991216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6aada3;
L6aad76:steps+=6;
r6=(0u+r6+(r6<<1));
r1=LD(u32,4,(0u+r3+(r6<<2)),6991225u);
ST(u32,4,(12u+r4),r1,6991228u);
ST(u32,4,(12u+r0),r1,6991232u);
{u32 x=LD(u32,4,(4u+r3+(r6<<2)),6991235u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aada1;
L6aad8a:steps+=3;
{u32 x=257u,p=r4-4;ST(u32,4,p,x,6991242u);r4=p;}
r0=LD(u32,4,(8u+r3+(r6<<2)),6991247u);
{u32 t=6991329u,p=r4-4;ST(u32,4,p,6991256u,6991251u);r4=p;pc=t;goto out;}
L6aad98:steps+=2;
r0=LD(u32,4,(8u+r3+(r6<<2)),6991256u);
{u32 t=6991360u,p=r4-4;ST(u32,4,p,6991265u,6991260u);r4=p;pc=t;goto out;}
L6aada1:steps+=1;
{if(steps>=X->end){pc=6991194u;goto out_flags;}goto L6aad5a;}
L6aada3:steps+=7;
r1=LD(u32,4,(4u+r4),6991267u);
ST(u32,4,(0u+X->fs),r1,6991271u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6991281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6991282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6991283u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6991284u);r4+=4;goto out;}
L6aadd8:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991320u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991321u);r4=p;}
r3=7724024u;
goto L6aadec;
L6aade1:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991329u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991330u);r4=p;}
r3=7724024u;
r1=LD(u32,4,(12u+r4),6991336u);
L6aadec:steps+=12;
ST(u32,4,(8u+r3),r1,6991340u);
ST(u32,4,(4u+r3),r0,6991343u);
ST(u32,4,(12u+r3),r5,6991346u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6991349u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991350u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991351u);r4=p;}
{u32 x=LD(u32,4,r4,6991352u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,6991353u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6991354u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6991355u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6991356u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6991357u);r4+=8;goto out;}
L6aae00:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,6991362u,6991360u);r4=p;pc=t;goto out;}
L6aae02:steps+=1;
{pc=LD(u32,4,r4,6991362u);r4+=4;goto out;}
L6aae03:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6991363u);r4=p;}
{u32 x=7555720u,p=r4-4;ST(u32,4,p,x,6991365u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6991375u,6991370u);r4=p;pc=t;goto out;}
L6aae0f:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6991375u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6991375u);}
r0=LD(u32,4,(8u+r5),6991379u);
r0=LD(u32,4,(0u+r0),6991382u);
ST(u32,4,(4294967268u+r5),1u,6991384u);
goto L6aae3c;
L6aae21:steps+=8;
r0=LD(u32,4,(4294967276u+r5),6991393u);
r0=LD(u32,4,(0u+r0),6991396u);
r0=LD(u32,4,(0u+r0),6991398u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3221225477u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,6991412u);r4+=4;goto out;}
L6aae35:steps+=2;
r4=LD(u32,4,(4294967272u+r5),6991413u);
{u32 x=LD(u32,4,(4294967268u+r5),6991416u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6991416u);}
L6aae3c:steps+=3;
ST(u32,4,(4294967292u+r5),4294967294u,6991420u);
r0=LD(u32,4,(4294967268u+r5),6991427u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6991435u,6991430u);r4=p;pc=t;goto out;}
L6aae4b:steps+=1;
{pc=LD(u32,4,r4,6991435u);r4+=8;goto out;}
L6aae50:steps+=5;
r0=LD(u32,4,(8u+r4),6991440u);
r1=LD(u32,4,(16u+r4),6991444u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(12u+r4),6991450u);
if(!zf)goto L6aae69;
L6aae60:steps+=3;
r0=LD(u32,4,(4u+r4),6991456u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6991460u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6991460u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6991462u);r4+=20;goto out;}
L6aae69:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991465u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6991466u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6991466u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
r0=LD(u32,4,(8u+r4),6991470u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6991474u;if(X->exec(X->cpu,0,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6991474u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(8u+r4),6991480u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6991484u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6991484u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6991488u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6991489u);r4+=20;goto out;}
L6aae84:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6991492u);r4=p;}
{u32 x=7555752u,p=r4-4;ST(u32,4,p,x,6991494u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6991504u,6991499u);r4=p;pc=t;goto out;}
L6aae90:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,6991506u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6991509u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6991516u,6991511u);r4=p;pc=t;goto out;}
L6aae9c:steps+=4;
{u32 x=LD(u32,4,r4,6991516u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6991517u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6991520u);r4=p;}
{u32 x=LD(u32,4,r4,6991522u);r4+=4;r7=x;}
L6aaea3:steps+=3;
ST(u32,4,(4294967264u+r5),r7,6991523u);
{u32 x=r7,y=(LD(u32,4,(8202656u),6991526u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6aaf05;
L6aaeae:steps+=6;
r6=r7;
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=LD(u32,4,(8198532u),6991539u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6991546u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aaf02;
L6aaebe:steps+=3;
r0=LD(u32,4,(0u+r0),6991550u);
{u32 x=LD(u8,1,(12u+r0),6991552u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aaed5;
L6aaec6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991558u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6991564u,6991559u);r4=p;pc=t;goto out;}
L6aaecc:steps+=3;
{u32 x=LD(u32,4,r4,6991564u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aaed5;
L6aaed2:steps+=1;
{u32 x=LD(u32,4,(4294967268u+r5),6991570u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6991570u);}
L6aaed5:steps+=2;
{u32 x=r7,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6aaf02;
L6aaeda:steps+=5;
r0=LD(u32,4,(8198532u),6991578u);
r0=LD(u32,4,(0u+r6+(r0<<0)),6991583u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991589u);r4=p;}
{u32 t=LD(u32,4,(7229608u),6991590u),p=r4-4;ST(u32,4,p,6991596u,6991590u);r4=p;pc=t;goto out;}
L6aaeec:steps+=3;
r0=LD(u32,4,(8198532u),6991596u);
{u32 x=LD(u32,4,(0u+r6+(r0<<0)),6991601u),p=r4-4;ST(u32,4,p,x,6991601u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6991609u,6991604u);r4=p;pc=t;goto out;}
L6aaef9:steps+=3;
{u32 x=LD(u32,4,r4,6991609u);r4+=4;r1=x;}
r0=LD(u32,4,(8198532u),6991610u);
ST(u32,4,(0u+r6+(r0<<0)),r3,6991615u);
L6aaf02:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6991523u;goto out_flags;}goto L6aaea3;}
L6aaf05:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6991621u);
{u32 t=6991642u,p=r4-4;ST(u32,4,p,6991633u,6991628u);r4=p;pc=t;goto out;}
L6aaf11:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6991633u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6991641u,6991636u);r4=p;pc=t;goto out;}
L6aaf19:steps+=1;
{pc=LD(u32,4,r4,6991641u);r4+=4;goto out;}
L6aaf1a:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6991642u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6991649u,6991644u);r4=p;pc=t;goto out;}
L6aaf21:steps+=2;
{u32 x=LD(u32,4,r4,6991649u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6991650u);r4+=4;goto out;}
L6aaf23:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6991651u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991657u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6991658u),p=r4-4;ST(u32,4,p,x,6991658u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6991669u,6991664u);r4=p;pc=t;goto out;}
L6aaf35:steps+=4;
r1=LD(u32,4,(16u+r5),6991669u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aaf51;
L6aaf3e:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6991678u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aaf4a;
L6aaf43:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6991683u);
{u32 x=LD(u32,4,(112u+r0),6991686u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6991686u);}
L6aaf4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ab00c;
L6aaf51:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6991697u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aaf84;
L6aaf56:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6991707u,6991702u);r4=p;pc=t;goto out;}
L6aaf5b:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991707u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991708u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991709u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991710u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991711u);r4=p;}
ST(u32,4,(0u+r0),22u,6991712u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6991723u,6991718u);r4=p;pc=t;goto out;}
L6aaf6b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),6991726u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aaf7a;
L6aaf73:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6991731u);
{u32 x=LD(u32,4,(112u+r0),6991734u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6991734u);}
L6aaf7a:steps+=2;
r0=2147483647u;
goto L6ab00c;
L6aaf84:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6991748u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6991702u;goto out_flags;}goto L6aaf56;}
L6aaf89:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991753u);r4=p;}
r6=2147483647u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6aafad;
L6aaf93:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6991768u,6991763u);r4=p;pc=t;goto out;}
L6aaf98:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991768u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991769u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991770u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991771u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991772u);r4=p;}
ST(u32,4,(0u+r0),22u,6991773u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6991784u,6991779u);r4=p;pc=t;goto out;}
L6aafa8:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6aafec;
L6aafad:steps+=3;
r0=LD(u32,4,(4294967284u+r5),6991789u);
{u32 x=LD(u32,4,(8u+r0),6991792u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aafc9;
L6aafb5:steps+=5;
{u32 x=LD(u32,4,(20u+r5),6991797u),p=r4-4;ST(u32,4,p,x,6991797u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991800u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6991801u),p=r4-4;ST(u32,4,p,x,6991801u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6991804u),p=r4-4;ST(u32,4,p,x,6991804u);r4=p;}
{u32 t=7021860u,p=r4-4;ST(u32,4,p,6991812u,6991807u);r4=p;pc=t;goto out;}
L6aafc4:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6aafff;
L6aafc9:steps+=10;
{u32 x=LD(u32,4,(4u+r0),6991817u),p=r4-4;ST(u32,4,p,x,6991817u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991820u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6991821u),p=r4-4;ST(u32,4,p,x,6991821u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991824u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6991825u),p=r4-4;ST(u32,4,p,x,6991825u);r4=p;}
{u32 x=4097u,p=r4-4;ST(u32,4,p,x,6991828u);r4=p;}
{u32 x=LD(u32,4,(12u+r0),6991833u),p=r4-4;ST(u32,4,p,x,6991833u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991839u);r4=p;}
{u32 t=6955196u,p=r4-4;ST(u32,4,p,6991845u,6991840u);r4=p;pc=t;goto out;}
L6aafe5:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aaffc;
L6aafec:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6991852u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aaff8;
L6aaff1:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6991857u);
{u32 x=LD(u32,4,(112u+r0),6991860u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6991860u);}
L6aaff8:steps+=2;
r0=r6;
goto L6ab00b;
L6aaffc:steps+=1;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aafff:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6991871u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab00b;
L6ab004:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6991876u);
{u32 x=LD(u32,4,(112u+r1),6991879u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6991879u);}
L6ab00b:steps+=1;
{u32 x=LD(u32,4,r4,6991883u);r4+=4;r6=x;}
L6ab00c:steps+=3;
{u32 x=LD(u32,4,r4,6991884u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6991885u);r4+=4;
{pc=LD(u32,4,r4,6991886u);r4+=4;goto out;}
L6ab00f:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6991887u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6991889u),p=r4-4;ST(u32,4,p,x,6991889u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6991893u),p=r4-4;ST(u32,4,p,x,6991893u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6991897u),p=r4-4;ST(u32,4,p,x,6991897u);r4=p;}
{u32 t=6991651u,p=r4-4;ST(u32,4,p,6991906u,6991901u);r4=p;pc=t;goto out;}
L6ab022:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6991909u);r4+=4;goto out;}
L6ab026:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6991910u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991914u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991915u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991916u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6991919u);r4=p;}
r7=LD(u32,4,(7782624u),6991920u);
ST(u32,4,(4294967292u+r5),r6,6991926u);
r0=LD(u32,4,(0u+r7),6991929u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab0a4;
L6ab03f:steps+=1;
r3=LD(u32,4,(7229764u),6991935u);
L6ab045:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991942u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991943u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991944u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6991945u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991947u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991948u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991949u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6991952u,6991950u);r4=p;pc=t;goto out;}
L6ab050:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6991954u);
if(zf)goto L6ab0ab;
L6ab057:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6991959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991961u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6991967u,6991962u);r4=p;pc=t;goto out;}
L6ab05f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6991969u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6991970u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r0,6991971u);
if(zf)goto L6ab0ab;
L6ab068:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991976u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991977u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6991978u),p=r4-4;ST(u32,4,p,x,6991978u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991981u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6991982u);r4=p;}
{u32 x=LD(u32,4,(0u+r7),6991984u),p=r4-4;ST(u32,4,p,x,6991984u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991987u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6991990u,6991988u);r4=p;pc=t;goto out;}
L6ab076:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab0b0;
L6ab07a:steps+=4;
r0=(4294967292u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991997u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991998u);r4=p;}
{u32 t=7022278u,p=r4-4;ST(u32,4,p,6992004u,6991999u);r4=p;pc=t;goto out;}
L6ab084:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6992006u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6992007u);r4+=4;r1=x;}
if(!(sf^of))goto L6ab09b;
L6ab08a:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6992010u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab09b;
L6ab08f:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6992015u),p=r4-4;ST(u32,4,p,x,6992015u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6992023u,6992018u);r4=p;pc=t;goto out;}
L6ab097:steps+=2;
{u32 x=LD(u32,4,r4,6992023u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,6992024u);
L6ab09b:steps+=4;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(0u+r7),6992030u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6991941u;goto out_flags;}goto L6ab045;}
L6ab0a4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ab0a6:steps+=5;
{u32 x=LD(u32,4,r4,6992038u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6992039u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6992040u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6992041u);r4+=4;
{pc=LD(u32,4,r4,6992042u);r4+=4;goto out;}
L6ab0ab:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6992038u;goto out_flags;}goto L6ab0a6;}
L6ab0b0:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6992048u),p=r4-4;ST(u32,4,p,x,6992048u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6992056u,6992051u);r4=p;pc=t;goto out;}
L6ab0b8:steps+=2;
{u32 x=LD(u32,4,r4,6992056u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6992043u;goto out_flags;}goto L6ab0ab;}
L6ab0bb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r4),6992061u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ab0d4;
L6ab0c3:steps+=1;
r1=LD(u32,4,(4u+r4),6992067u);
L6ab0c7:steps+=2;
{u32 x=LD(u8,1,(0u+r1),6992071u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab0d4;
L6ab0cc:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r4),6992078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6992071u;goto out_flags;}goto L6ab0c7;}
L6ab0d4:steps+=1;
{pc=LD(u32,4,r4,6992084u);r4+=4;goto out;}
L6ab0d5:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6992085u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6992091u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6992098u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992101u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(7724048u),6992104u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab13e;
L6ab0f0:steps+=2;
{u32 x=LD(u32,4,(7720900u),6992112u),y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab0fe;
L6ab0f9:steps+=1;
{u32 t=6919927u,p=r4-4;ST(u32,4,p,6992126u,6992121u);r4=p;pc=t;goto out;}
L6ab0fe:steps+=3;
r0=LD(u32,4,(7720900u),6992126u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab10e;
L6ab108:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
goto L6ab17e;
L6ab10e:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992142u);r4=p;}
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6992146u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6992147u);r4=p;}
r1=(8u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6992152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992153u);r4=p;}
{u32 t=LD(u32,4,(7229712u),6992154u),p=r4-4;ST(u32,4,p,6992160u,6992154u);r4=p;pc=t;goto out;}
L6ab120:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab18b;
L6ab124:steps+=2;
{u32 x=LD(u32,4,(7724048u),6992164u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6992136u;goto out_flags;}goto L6ab108;}
L6ab12d:steps+=1;
{u32 t=LD(u32,4,(7229648u),6992173u),p=r4-4;ST(u32,4,p,6992179u,6992173u);r4=p;pc=t;goto out;}
L6ab133:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6992136u;goto out_flags;}goto L6ab108;}
L6ab138:steps+=1;
ST(u32,4,(7724048u),r6,6992184u);
L6ab13e:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992191u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6992192u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992197u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6992198u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992203u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992204u);r4=p;}
{u32 t=LD(u32,4,(7229716u),6992205u),p=r4-4;ST(u32,4,p,6992211u,6992205u);r4=p;pc=t;goto out;}
L6ab153:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992211u);r4=p;}
{u32 t=LD(u32,4,(7229764u),6992212u),p=r4-4;ST(u32,4,p,6992218u,6992212u);r4=p;pc=t;goto out;}
L6ab15a:steps+=3;
r1=LD(u32,4,(7720900u),6992218u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6992136u;goto out_flags;}goto L6ab108;}
L6ab165:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992229u);r4=p;}
r2=(4294967280u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6992233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992234u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992238u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6992239u);r4=p;}
{u32 t=LD(u32,4,(7229720u),6992240u),p=r4-4;ST(u32,4,p,6992246u,6992240u);r4=p;pc=t;goto out;}
L6ab176:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6992136u;goto out_flags;}goto L6ab108;}
L6ab17a:steps+=1;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(8u+r5),6992250u)))<<0)&65535u);
L6ab17e:steps+=4;
r1=LD(u32,4,(4294967292u+r5),6992254u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6992259u);r4+=4;r6=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6992265u,6992260u);r4=p;pc=t;goto out;}
L6ab189:steps+=2;
r4=r5;r5=LD(u32,4,r4,6992265u);r4+=4;
{pc=LD(u32,4,r4,6992266u);r4+=4;goto out;}
L6ab18b:steps+=2;
ST(u32,4,(7724048u),1u,6992267u);
{if(steps>=X->end){pc=6992250u;goto out_flags;}goto L6ab17a;}
L6ab197:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6992279u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992285u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992286u);r4=p;}
r6=LD(u32,4,(12u+r5),6992287u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab1bb;
L6ab1a8:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6992296u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab1bb;
L6ab1ad:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6992301u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab1c1;
L6ab1b1:steps+=3;
r0=LD(u32,4,(8u+r5),6992305u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab1bb;
L6ab1b8:steps+=1;
ST(u16,2,(0u+r0),((r3>>0)&65535u),6992312u);
L6ab1bb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ab1bd:steps+=4;
{u32 x=LD(u32,4,r4,6992317u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6992318u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6992319u);r4+=4;
{pc=LD(u32,4,r4,6992320u);r4+=4;goto out;}
L6ab1c1:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6992321u),p=r4-4;ST(u32,4,p,x,6992321u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6992332u,6992327u);r4=p;pc=t;goto out;}
L6ab1cc:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6992332u);
{u32 x=LD(u32,4,(20u+r0),6992335u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab1f3;
L6ab1d4:steps+=3;
r0=LD(u32,4,(8u+r5),6992340u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab1e2;
L6ab1db:steps+=2;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r6),6992347u)))<<0)&65535u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6992351u);
L6ab1e2:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6992354u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab1ee;
L6ab1e7:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6992359u);
{u32 x=LD(u32,4,(112u+r0),6992362u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6992362u);}
L6ab1ee:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6992317u;goto out_flags;}goto L6ab1bd;}
L6ab1f3:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992374u);r4=p;}
r0=LD(u8,1,(0u+r6),6992375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992378u);r4=p;}
{u32 t=6913459u,p=r4-4;ST(u32,4,p,6992384u,6992379u);r4=p;pc=t;goto out;}
L6ab200:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6992386u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6992387u);r4+=4;r1=x;}
if(zf)goto L6ab283;
L6ab206:steps+=4;
r0=LD(u32,4,(4294967280u+r5),6992390u);
r1=LD(u32,4,(172u+r0),6992393u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ab239;
L6ab214:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6992404u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6ab239;
L6ab219:steps+=10;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r5),6992411u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6992417u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6992418u),p=r4-4;ST(u32,4,p,x,6992418u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6992421u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992422u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6992423u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6992425u),p=r4-4;ST(u32,4,p,x,6992425u);r4=p;}
{u32 t=LD(u32,4,(7229884u),6992428u),p=r4-4;ST(u32,4,p,6992434u,6992428u);r4=p;pc=t;goto out;}
L6ab232:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967280u+r5),6992436u);
if(!zf)goto L6ab249;
L6ab239:steps+=3;
r1=LD(u32,4,(16u+r5),6992441u);
{u32 x=r1,y=(LD(u32,4,(172u+r0),6992444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ab264;
L6ab244:steps+=2;
{u32 x=LD(u8,1,(1u+r6),6992452u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab264;
L6ab249:steps+=3;
{u32 x=LD(u8,1,(4294967292u+r5),6992457u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(172u+r0),6992460u);
if(zf){if(steps>=X->end){pc=6992317u;goto out_flags;}goto L6ab1bd;}
L6ab258:steps+=3;
r1=LD(u32,4,(4294967288u+r5),6992472u);
{u32 x=LD(u32,4,(112u+r1),6992475u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6992475u);}
{if(steps>=X->end){pc=6992317u;goto out_flags;}goto L6ab1bd;}
L6ab264:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6992489u,6992484u);r4=p;pc=t;goto out;}
L6ab269:steps+=3;
ST(u32,4,(0u+r0),42u,6992489u);
{u32 x=LD(u8,1,(4294967292u+r5),6992495u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab27b;
L6ab274:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6992500u);
{u32 x=LD(u32,4,(112u+r0),6992503u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6992503u);}
L6ab27b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6992317u;goto out_flags;}goto L6ab1bd;}
L6ab283:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),6992517u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992523u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6992524u),p=r4-4;ST(u32,4,p,x,6992524u);r4=p;}
r0=LD(u32,4,(4294967280u+r5),6992527u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6992530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992532u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6992533u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6992535u),p=r4-4;ST(u32,4,p,x,6992535u);r4=p;}
{u32 t=LD(u32,4,(7229884u),6992538u),p=r4-4;ST(u32,4,p,6992544u,6992538u);r4=p;pc=t;goto out;}
L6ab2a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6992354u;goto out_flags;}goto L6ab1e2;}
L6ab2a8:steps+=1;
{if(steps>=X->end){pc=6992484u;goto out_flags;}goto L6ab264;}
L6ab2aa:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6992554u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6992556u),p=r4-4;ST(u32,4,p,x,6992556u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6992560u),p=r4-4;ST(u32,4,p,x,6992560u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6992564u),p=r4-4;ST(u32,4,p,x,6992564u);r4=p;}
{u32 t=6992279u,p=r4-4;ST(u32,4,p,6992573u,6992568u);r4=p;pc=t;goto out;}
L6ab2bd:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6992576u);r4+=4;goto out;}
L6ab2c1:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6992577u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),6992583u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992586u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992589u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,6992594u);
if(!zf)goto L6ab2f7;
L6ab2d7:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6992604u,6992599u);r4=p;pc=t;goto out;}
L6ab2dc:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992604u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992605u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992606u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992607u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992608u);r4=p;}
ST(u32,4,(0u+r0),22u,6992609u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6992620u,6992615u);r4=p;pc=t;goto out;}
L6ab2ec:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ab533;
L6ab2f7:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6992631u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6992599u;goto out_flags;}goto L6ab2d7;}
L6ab2fb:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6992635u);r4=p;}
r7=LD(u32,4,(16u+r5),6992636u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab30d;
L6ab303:steps+=3;
r0=LD(u32,4,(0u+r7),6992643u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab30d;
L6ab309:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6992649u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab32d;
L6ab30d:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6992658u,6992653u);r4=p;pc=t;goto out;}
L6ab312:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992658u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992659u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992660u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992661u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992662u);r4=p;}
ST(u32,4,(0u+r0),22u,6992663u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6992674u,6992669u);r4=p;pc=t;goto out;}
L6ab322:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ab532;
L6ab32d:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6992690u,6992685u);r4=p;pc=t;goto out;}
L6ab332:steps+=3;
r0=LD(u32,4,(0u+r0),6992690u);
ST(u32,4,(4294967280u+r5),r0,6992692u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6992700u,6992695u);r4=p;pc=t;goto out;}
L6ab33c:steps+=6;
{u32 x=LD(u32,4,(20u+r5),6992700u),p=r4-4;ST(u32,4,p,x,6992700u);r4=p;}
ST(u32,4,(0u+r0),r3,6992703u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6992705u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6992706u),p=r4-4;ST(u32,4,p,x,6992706u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6992709u),p=r4-4;ST(u32,4,p,x,6992709u);r4=p;}
{u32 t=6993327u,p=r4-4;ST(u32,4,p,6992717u,6992712u);r4=p;pc=t;goto out;}
L6ab34d:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,6992723u);
if(!zf)goto L6ab503;
L6ab35c:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6992737u,6992732u);r4=p;pc=t;goto out;}
L6ab361:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6992737u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab503;
L6ab36a:steps+=3;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,6992746u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6992748u),p=r4-4;ST(u32,4,p,x,6992748u);r4=p;}
{u32 t=7023052u,p=r4-4;ST(u32,4,p,6992756u,6992751u);r4=p;pc=t;goto out;}
L6ab374:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6992758u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6992759u);r4+=4;r1=x;}
if(!zf)goto L6ab503;
L6ab37e:steps+=5;
{u32 x=7233976u,p=r4-4;ST(u32,4,p,x,6992766u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992775u);r4=p;}
{u32 t=6919666u,p=r4-4;ST(u32,4,p,6992781u,6992776u);r4=p;pc=t;goto out;}
L6ab38d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab3af;
L6ab394:steps+=2;
{u32 x=r0,y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab503;
L6ab39d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992799u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992800u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992801u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6992807u,6992802u);r4=p;pc=t;goto out;}
L6ab3a7:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6ab503;
L6ab3af:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6992815u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab503;
L6ab3b8:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6992824u);r4=p;}
{u32 x=260u,p=r4-4;ST(u32,4,p,x,6992826u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6992836u,6992831u);r4=p;pc=t;goto out;}
L6ab3c4:steps+=5;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6992840u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6992841u);r4+=4;r1=x;}
if(zf)goto L6ab503;
L6ab3d0:steps+=4;
{u32 x=259u,p=r4-4;ST(u32,4,p,x,6992848u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992853u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6992854u),p=r4-4;ST(u32,4,p,x,6992854u);r4=p;}
goto L6ab4f0;
L6ab3de:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6992862u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab503;
L6ab3e6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992870u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6992876u,6992871u);r4=p;pc=t;goto out;}
L6ab3ec:steps+=5;
r7=(4294967295u+r0+(r6<<0));
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6992880u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6992884u);r4+=4;r1=x;}
if(!zf)goto L6ab41a;
L6ab3f7:steps+=3;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,6992887u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992889u);r4=p;}
{u32 t=6994400u,p=r4-4;ST(u32,4,p,6992895u,6992890u);r4=p;pc=t;goto out;}
L6ab3ff:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6992897u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6992898u);r4+=4;r1=x;}
if(zf)goto L6ab442;
L6ab405:steps+=4;
{u32 x=7357052u,p=r4-4;ST(u32,4,p,x,6992901u);r4=p;}
{u32 x=260u,p=r4-4;ST(u32,4,p,x,6992906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992911u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6992917u,6992912u);r4=p;pc=t;goto out;}
L6ab415:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6ab442;
L6ab41a:steps+=2;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab442;
L6ab41e:steps+=4;
{u32 x=7357052u,p=r4-4;ST(u32,4,p,x,6992926u);r4=p;}
{u32 x=260u,p=r4-4;ST(u32,4,p,x,6992931u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992936u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6992942u,6992937u);r4=p;pc=t;goto out;}
L6ab42e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab442;
L6ab435:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992949u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992951u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992952u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992953u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6992959u,6992954u);r4=p;pc=t;goto out;}
L6ab43f:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ab442:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992962u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6992968u,6992963u);r4=p;pc=t;goto out;}
L6ab448:steps+=3;
{u32 x=LD(u32,4,(12u+r5),6992968u),p=r4-4;ST(u32,4,p,x,6992968u);r4=p;}
r7=r0;
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6992978u,6992973u);r4=p;pc=t;goto out;}
L6ab452:steps+=6;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=260u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6992987u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6992988u);r4+=4;r1=x;}
if(!cf)goto L6ab503;
L6ab463:steps+=4;
{u32 x=LD(u32,4,(12u+r5),6992995u),p=r4-4;ST(u32,4,p,x,6992995u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992998u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992999u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6993005u,6993000u);r4=p;pc=t;goto out;}
L6ab46d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab481;
L6ab474:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993012u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993013u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993014u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993015u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993016u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6993022u,6993017u);r4=p;pc=t;goto out;}
L6ab47e:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ab481:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6993030u,6993025u);r4=p;pc=t;goto out;}
L6ab486:steps+=6;
{u32 x=LD(u32,4,(20u+r5),6993030u),p=r4-4;ST(u32,4,p,x,6993030u);r4=p;}
ST(u32,4,(0u+r0),r3,6993033u);
{u32 x=LD(u32,4,(16u+r5),6993035u),p=r4-4;ST(u32,4,p,x,6993035u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993038u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6993039u),p=r4-4;ST(u32,4,p,x,6993039u);r4=p;}
{u32 t=6993327u,p=r4-4;ST(u32,4,p,6993047u,6993042u);r4=p;pc=t;goto out;}
L6ab497:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,6993053u);
if(!zf)goto L6ab503;
L6ab4a2:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6993063u,6993058u);r4=p;pc=t;goto out;}
L6ab4a7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6993063u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab4e7;
L6ab4ac:steps+=3;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,6993068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993070u);r4=p;}
{u32 t=7023052u,p=r4-4;ST(u32,4,p,6993076u,6993071u);r4=p;pc=t;goto out;}
L6ab4b4:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6993078u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6993079u);r4+=4;r1=x;}
if(zf)goto L6ab4c8;
L6ab4ba:steps+=3;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,6993082u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993084u);r4=p;}
{u32 t=7023052u,p=r4-4;ST(u32,4,p,6993090u,6993085u);r4=p;pc=t;goto out;}
L6ab4c2:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6993092u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6993093u);r4+=4;r1=x;}
if(!zf)goto L6ab503;
L6ab4c8:steps+=4;
r7=(1u+r6);
{u32 x=92u,p=r4-4;ST(u32,4,p,x,6993099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993101u);r4=p;}
{u32 t=7023052u,p=r4-4;ST(u32,4,p,6993107u,6993102u);r4=p;pc=t;goto out;}
L6ab4d3:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6993109u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6993110u);r4+=4;r1=x;}
if(zf)goto L6ab4e7;
L6ab4d9:steps+=3;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,6993113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993115u);r4=p;}
{u32 t=7023052u,p=r4-4;ST(u32,4,p,6993121u,6993116u);r4=p;pc=t;goto out;}
L6ab4e1:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6993123u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6993124u);r4+=4;r1=x;}
if(!zf)goto L6ab503;
L6ab4e7:steps+=3;
{u32 x=259u,p=r4-4;ST(u32,4,p,x,6993127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993132u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6993133u),p=r4-4;ST(u32,4,p,x,6993133u);r4=p;}
L6ab4f0:steps+=1;
{u32 t=6994419u,p=r4-4;ST(u32,4,p,6993141u,6993136u);r4=p;pc=t;goto out;}
L6ab4f5:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6993146u);
if(!zf){if(steps>=X->end){pc=6992862u;goto out_flags;}goto L6ab3de;}
L6ab503:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6993160u,6993155u);r4=p;pc=t;goto out;}
L6ab508:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6993160u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab516;
L6ab50c:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6993169u,6993164u);r4=p;pc=t;goto out;}
L6ab511:steps+=2;
r1=LD(u32,4,(4294967280u+r5),6993169u);
ST(u32,4,(0u+r0),r1,6993172u);
L6ab516:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab521;
L6ab51a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993178u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6993184u,6993179u);r4=p;pc=t;goto out;}
L6ab520:steps+=1;
{u32 x=LD(u32,4,r4,6993184u);r4+=4;r1=x;}
L6ab521:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6993185u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab52f;
L6ab526:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6993190u),p=r4-4;ST(u32,4,p,x,6993190u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6993198u,6993193u);r4=p;pc=t;goto out;}
L6ab52e:steps+=1;
{u32 x=LD(u32,4,r4,6993198u);r4+=4;r1=x;}
L6ab52f:steps+=1;
r0=LD(u32,4,(4294967284u+r5),6993199u);
L6ab532:steps+=1;
{u32 x=LD(u32,4,r4,6993202u);r4+=4;r7=x;}
L6ab533:steps+=4;
{u32 x=LD(u32,4,r4,6993203u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6993204u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6993205u);r4+=4;
{pc=LD(u32,4,r4,6993206u);r4+=4;goto out;}
L6ab537:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6993207u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6993210u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6993211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993212u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),6993215u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab561;
L6ab544:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6993225u,6993220u);r4=p;pc=t;goto out;}
L6ab549:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993227u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993228u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993229u);r4=p;}
ST(u32,4,(0u+r0),22u,6993230u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6993241u,6993236u);r4=p;pc=t;goto out;}
L6ab559:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ab55c:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ab5ac;
L6ab561:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6993249u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6993220u;goto out_flags;}goto L6ab544;}
L6ab566:steps+=8;
{u32 x=LD(u32,4,(12u+r5),6993254u),p=r4-4;ST(u32,4,p,x,6993254u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6993260u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6993264u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6993265u),p=r4-4;ST(u32,4,p,x,6993265u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6993268u),p=r4-4;ST(u32,4,p,x,6993268u);r4=p;}
{u32 t=7023596u,p=r4-4;ST(u32,4,p,6993276u,6993271u);r4=p;pc=t;goto out;}
L6ab57c:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6993244u;goto out_flags;}goto L6ab55c;}
L6ab584:steps+=5;
{u32 x=LD(u32,4,(4294967288u+r5),6993284u),p=r4-4;ST(u32,4,p,x,6993284u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6993287u),p=r4-4;ST(u32,4,p,x,6993287u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6993290u),p=r4-4;ST(u32,4,p,x,6993290u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6993293u),p=r4-4;ST(u32,4,p,x,6993293u);r4=p;}
{u32 t=7023071u,p=r4-4;ST(u32,4,p,6993301u,6993296u);r4=p;pc=t;goto out;}
L6ab595:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6993301u),p=r4-4;ST(u32,4,p,x,6993301u);r4=p;}
r6=r0;
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6993311u,6993306u);r4=p;pc=t;goto out;}
L6ab59f:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6993311u),p=r4-4;ST(u32,4,p,x,6993311u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6993319u,6993314u);r4=p;pc=t;goto out;}
L6ab5a7:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
L6ab5ac:steps+=3;
{u32 x=LD(u32,4,r4,6993324u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6993325u);r4+=4;
{pc=LD(u32,4,r4,6993326u);r4+=4;goto out;}
L6ab5af:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6993327u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993333u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993334u);r4=p;}
r7=LD(u32,4,(12u+r5),6993335u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,6993342u);
if(!zf)goto L6ab5e3;
L6ab5c3:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6993352u,6993347u);r4=p;pc=t;goto out;}
L6ab5c8:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993352u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993353u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993354u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993355u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993356u);r4=p;}
ST(u32,4,(0u+r0),22u,6993357u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6993368u,6993363u);r4=p;pc=t;goto out;}
L6ab5d8:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ab7ca;
L6ab5e3:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6993379u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6993347u;goto out_flags;}goto L6ab5c3;}
L6ab5e7:steps+=3;
r0=LD(u32,4,(16u+r5),6993383u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6993347u;goto out_flags;}goto L6ab5c3;}
L6ab5ee:steps+=3;
r0=LD(u32,4,(0u+r0),6993390u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6993347u;goto out_flags;}goto L6ab5c3;}
L6ab5f4:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6993396u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6993347u;goto out_flags;}goto L6ab5c3;}
L6ab5f8:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993400u);r4=p;}
{u32 x=92u,p=r4-4;ST(u32,4,p,x,6993401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993403u);r4=p;}
{u32 t=6994400u,p=r4-4;ST(u32,4,p,6993409u,6993404u);r4=p;pc=t;goto out;}
L6ab601:steps+=4;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,6993409u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993411u);r4=p;}
r6=r0;
{u32 t=6994400u,p=r4-4;ST(u32,4,p,6993419u,6993414u);r4=p;pc=t;goto out;}
L6ab60b:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab697;
L6ab616:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab6a1;
L6ab61e:steps+=3;
{u32 x=58u,p=r4-4;ST(u32,4,p,x,6993438u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993440u);r4=p;}
{u32 t=7023052u,p=r4-4;ST(u32,4,p,6993446u,6993441u);r4=p;pc=t;goto out;}
L6ab626:steps+=5;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6993450u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6993451u);r4+=4;r1=x;}
if(!zf)goto L6ab6a1;
L6ab62e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993454u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6993460u,6993455u);r4=p;pc=t;goto out;}
L6ab634:steps+=5;
r6=r0;
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6993465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993467u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6993473u,6993468u);r4=p;pc=t;goto out;}
L6ab641:steps+=5;
r7=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,6993480u);
if(zf)goto L6ab701;
L6ab651:steps+=4;
{u32 x=7238784u,p=r4-4;ST(u32,4,p,x,6993489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993494u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993495u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6993501u,6993496u);r4=p;pc=t;goto out;}
L6ab65d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab671;
L6ab664:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993508u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993509u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993510u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993511u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993512u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6993518u,6993513u);r4=p;pc=t;goto out;}
L6ab66e:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ab671:steps+=4;
{u32 x=LD(u32,4,(12u+r5),6993521u),p=r4-4;ST(u32,4,p,x,6993521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993525u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6993531u,6993526u);r4=p;pc=t;goto out;}
L6ab67b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab68f;
L6ab682:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993538u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993539u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993540u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993541u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993542u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6993548u,6993543u);r4=p;pc=t;goto out;}
L6ab68c:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ab68f:steps+=3;
r6=(2u+r7);
r7=LD(u32,4,(12u+r5),6993554u);
goto L6ab6a1;
L6ab697:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab69f;
L6ab69b:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ab6a1;
L6ab69f:steps+=1;
r6=r0;
L6ab6a1:steps+=4;
{u32 x=LD(u32,4,(4294967280u+r5),6993569u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6993569u);}
{u32 x=46u,p=r4-4;ST(u32,4,p,x,6993573u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993575u);r4=p;}
{u32 t=6994400u,p=r4-4;ST(u32,4,p,6993581u,6993576u);r4=p;pc=t;goto out;}
L6ab6ad:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6993583u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6993584u);r4+=4;r1=x;}
if(zf)goto L6ab6e2;
L6ab6b3:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993587u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6993588u),p=r4-4;ST(u32,4,p,x,6993588u);r4=p;}
{u32 t=6993870u,p=r4-4;ST(u32,4,p,6993596u,6993591u);r4=p;pc=t;goto out;}
L6ab6bc:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6993598u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6993599u);r4+=4;r1=x;}
if(!zf)goto L6ab7b8;
L6ab6c6:steps+=5;
{u32 x=LD(u32,4,(20u+r5),6993606u),p=r4-4;ST(u32,4,p,x,6993606u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6993609u),p=r4-4;ST(u32,4,p,x,6993609u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6993612u),p=r4-4;ST(u32,4,p,x,6993612u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6993615u),p=r4-4;ST(u32,4,p,x,6993615u);r4=p;}
{u32 t=6993207u,p=r4-4;ST(u32,4,p,6993623u,6993618u);r4=p;pc=t;goto out;}
L6ab6d7:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967280u+r5),r0,6993626u);
goto L6ab7b8;
L6ab6e2:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6993634u),p=r4-4;ST(u32,4,p,x,6993634u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6993642u,6993637u);r4=p;pc=t;goto out;}
L6ab6ea:steps+=5;
r6=r0;
{u32 x=r6,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6993647u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993649u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6993655u,6993650u);r4=p;pc=t;goto out;}
L6ab6f7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6993660u);
if(!zf)goto L6ab709;
L6ab701:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ab7c9;
L6ab709:steps+=4;
{u32 x=LD(u32,4,(4294967292u+r5),6993673u),p=r4-4;ST(u32,4,p,x,6993673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6993677u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6993683u,6993678u);r4=p;pc=t;goto out;}
L6ab713:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab727;
L6ab71a:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993690u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993691u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993692u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993693u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993694u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6993700u,6993695u);r4=p;pc=t;goto out;}
L6ab724:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ab727:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6993703u),p=r4-4;ST(u32,4,p,x,6993703u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6993711u,6993706u);r4=p;pc=t;goto out;}
L6ab72f:steps+=4;
r7=r0;
{u32 x=r7,y=(LD(u32,4,(4294967288u+r5),6993713u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,r4,6993716u);r4+=4;r1=x;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6993722u,6993717u);r4=p;pc=t;goto out;}
L6ab73a:steps+=6;
r0=LD(u32,4,(0u+r0),6993722u);
ST(u32,4,(4294967276u+r5),r0,6993724u);
r0=LD(u32,4,(4294967288u+r5),6993727u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967284u+r5),7724064u,6993734u);
L6ab74d:steps+=5;
r0=LD(u32,4,(4294967284u+r5),6993741u);
{u32 x=LD(u32,4,(0u+r0),6993744u),p=r4-4;ST(u32,4,p,x,6993744u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993747u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6993753u,6993748u);r4=p;pc=t;goto out;}
L6ab759:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab76d;
L6ab760:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993760u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993761u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993762u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993763u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993764u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6993770u,6993765u);r4=p;pc=t;goto out;}
L6ab76a:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ab76d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993773u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6993774u),p=r4-4;ST(u32,4,p,x,6993774u);r4=p;}
{u32 t=6993870u,p=r4-4;ST(u32,4,p,6993782u,6993777u);r4=p;pc=t;goto out;}
L6ab776:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6993784u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6993785u);r4+=4;r1=x;}
if(zf)goto L6ab78b;
L6ab77c:steps+=3;
{u32 x=LD(u32,4,(4294967284u+r5),6993788u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6993788u);}
{u32 x=LD(u32,4,(4294967284u+r5),6993792u),y=(7724052u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6993741u;goto out_flags;}goto L6ab74d;}
L6ab789:steps+=1;
goto L6ab7ac;
L6ab78b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6993808u,6993803u);r4=p;pc=t;goto out;}
L6ab790:steps+=7;
{u32 x=LD(u32,4,(20u+r5),6993808u),p=r4-4;ST(u32,4,p,x,6993808u);r4=p;}
r1=LD(u32,4,(4294967276u+r5),6993811u);
{u32 x=LD(u32,4,(16u+r5),6993814u),p=r4-4;ST(u32,4,p,x,6993814u);r4=p;}
ST(u32,4,(0u+r0),r1,6993817u);
{u32 x=LD(u32,4,(4294967288u+r5),6993819u),p=r4-4;ST(u32,4,p,x,6993819u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6993822u),p=r4-4;ST(u32,4,p,x,6993822u);r4=p;}
{u32 t=6993207u,p=r4-4;ST(u32,4,p,6993830u,6993825u);r4=p;pc=t;goto out;}
L6ab7a6:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967280u+r5),r0,6993833u);
L6ab7ac:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6993836u),p=r4-4;ST(u32,4,p,x,6993836u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6993844u,6993839u);r4=p;pc=t;goto out;}
L6ab7b4:steps+=2;
r7=LD(u32,4,(12u+r5),6993844u);
{u32 x=LD(u32,4,r4,6993847u);r4+=4;r1=x;}
L6ab7b8:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6993848u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab7c6;
L6ab7bd:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6993853u),p=r4-4;ST(u32,4,p,x,6993853u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6993861u,6993856u);r4=p;pc=t;goto out;}
L6ab7c5:steps+=1;
{u32 x=LD(u32,4,r4,6993861u);r4+=4;r1=x;}
L6ab7c6:steps+=1;
r0=LD(u32,4,(4294967280u+r5),6993862u);
L6ab7c9:steps+=1;
{u32 x=LD(u32,4,r4,6993865u);r4+=4;r6=x;}
L6ab7ca:steps+=4;
{u32 x=LD(u32,4,r4,6993866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6993867u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6993868u);r4+=4;
{pc=LD(u32,4,r4,6993869u);r4+=4;goto out;}
L6ab7ce:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993870u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r4),6993873u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab7fb;
L6ab7d7:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6993884u,6993879u);r4=p;pc=t;goto out;}
L6ab7dc:steps+=2;
ST(u32,4,(0u+r0),r6,6993884u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6993891u,6993886u);r4=p;pc=t;goto out;}
L6ab7e3:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993891u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993892u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993895u);r4=p;}
ST(u32,4,(0u+r0),22u,6993896u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6993907u,6993902u);r4=p;pc=t;goto out;}
L6ab7f3:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6993910u);r4=p;}
{u32 x=LD(u32,4,r4,6993912u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,6993913u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6993914u);r4+=4;goto out;}
L6ab7fb:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6993915u),y=(4294967289u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6993879u;goto out_flags;}goto L6ab7d7;}
L6ab805:steps+=2;
{u32 x=LD(u32,4,(8u+r4),6993925u),p=r4-4;ST(u32,4,p,x,6993925u);r4=p;}
{u32 t=LD(u32,4,(7229708u),6993929u),p=r4-4;ST(u32,4,p,6993935u,6993929u);r4=p;pc=t;goto out;}
L6ab80f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab82a;
L6ab814:steps+=1;
{u32 t=LD(u32,4,(7229648u),6993940u),p=r4-4;ST(u32,4,p,6993946u,6993940u);r4=p;pc=t;goto out;}
L6ab81a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6993946u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6993952u,6993947u);r4=p;pc=t;goto out;}
L6ab820:steps+=1;
{u32 x=LD(u32,4,r4,6993952u);r4+=4;r1=x;}
L6ab821:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6993958u,6993953u);r4=p;pc=t;goto out;}
L6ab826:steps+=3;
r0=LD(u32,4,(0u+r0),6993958u);
{u32 x=LD(u32,4,r4,6993960u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6993961u);r4+=4;goto out;}
L6ab82a:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab851;
L6ab82e:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab851;
L6ab832:steps+=2;
{u32 x=LD(u8,1,(12u+r4),6993970u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab851;
L6ab839:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6993982u,6993977u);r4=p;pc=t;goto out;}
L6ab83e:steps+=2;
ST(u32,4,(0u+r0),5u,6993982u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6993993u,6993988u);r4=p;pc=t;goto out;}
L6ab849:steps+=2;
ST(u32,4,(0u+r0),13u,6993993u);
{if(steps>=X->end){pc=6993953u;goto out_flags;}goto L6ab821;}
L6ab851:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6994003u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6994004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
