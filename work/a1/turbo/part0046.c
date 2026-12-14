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
u32 a1_f4cd980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5036416u:goto L4cd980;
default:goto out_flags;}
L4cd980:steps+=2;
r0=LD(u32,4,(3304u+r0),5036416u);
{pc=LD(u32,4,r4,5036422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5036432u:goto L4cd990;
case 5036500u:goto L4cd9d4;
case 5036517u:goto L4cd9e5;
case 5036536u:goto L4cd9f8;
case 5036542u:goto L4cd9fe;
case 5036566u:goto L4cda16;
case 5036580u:goto L4cda24;
case 5036588u:goto L4cda2c;
case 5036589u:goto L4cda2d;
case 5036595u:goto L4cda33;
case 5036597u:goto L4cda35;
case 5036625u:goto L4cda51;
case 5036639u:goto L4cda5f;
case 5036763u:goto L4cdadb;
case 5036769u:goto L4cdae1;
case 5036779u:goto L4cdaeb;
case 5036790u:goto L4cdaf6;
case 5036807u:goto L4cdb07;
case 5036851u:goto L4cdb33;
case 5036867u:goto L4cdb43;
case 5036883u:goto L4cdb53;
case 5036890u:goto L4cdb5a;
case 5036906u:goto L4cdb6a;
case 5036915u:goto L4cdb73;
case 5036926u:goto L4cdb7e;
case 5036940u:goto L4cdb8c;
default:goto out_flags;}
L4cd990:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5036432u);r4=p;}
{u32 x=7788219u,p=r4-4;ST(u32,4,p,x,5036434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5036439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036445u);r4=p;}
{u32 x=r4,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5036452u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5036453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5036454u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5036455u);r4=p;}
r0=LD(u32,4,(8474856u),5036456u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036463u);r4=p;}
r0=(244u+r4);
ST(u32,4,(0u+X->fs),r0,5036471u);
r5=LD(u32,4,(260u+r4),5036477u);
r3=r1;
r7=(60u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5036489u);r4=p;}
ST(u32,4,(24u+r4),r7,5036490u);
{u32 t=LD(u32,4,(7962788u),5036494u),p=r4-4;ST(u32,4,p,5036500u,5036494u);r4=p;pc=t;goto out;}
L4cd9d4:steps+=3;
ST(u32,4,(252u+r4),0u,5036500u);
{u32 x=LD(u32,4,(92u+r3),5036511u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cda51;
L4cd9e5:steps+=9;
r0=LD(u32,4,(92u+r3),5036517u);
r1=LD(u32,4,(0u+r0),5036520u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5036522u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5036528u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5036529u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036530u);r4=p;}
r0=LD(u32,4,(24u+r1),5036531u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5036536u,5036534u);r4=p;pc=t;goto out;}
L4cd9f8:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4cda2c;
L4cd9fe:steps+=8;
r0=LD(u32,4,(24u+r4),5036542u);
r5=LD(u32,4,(264u+r4),5036546u);
r1=LD(u32,4,(0u+r0),5036553u);
r2=LD(u32,4,(0u+r1),5036555u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5036557u);r4=p;}
{u32 x=8089008u,p=r4-4;ST(u32,4,p,x,5036558u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036563u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5036566u,5036564u);r4=p;pc=t;goto out;}
L4cda16:steps+=6;
r6=r0;
r0=LD(u32,4,(24u+r4),5036568u);
r1=LD(u32,4,(0u+r0),5036572u);
r2=LD(u32,4,(8u+r1),5036574u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036577u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5036580u,5036578u);r4=p;pc=t;goto out;}
L4cda24:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4cdaf6;
L4cda2c:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5036588u);r4=p;}
L4cda2d:steps+=1;
{u32 t=LD(u32,4,(7962792u),5036589u),p=r4-4;ST(u32,4,p,5036595u,5036589u);r4=p;pc=t;goto out;}
L4cda33:steps+=1;
r0=r6;
L4cda35:steps+=9;
r1=LD(u32,4,(244u+r4),5036597u);
ST(u32,4,(0u+X->fs),r1,5036604u);
{u32 x=LD(u32,4,r4,5036611u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5036612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5036613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5036614u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5036615u);r4+=4;r3=x;}
{u32 x=r4,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5036622u);r4+=12;goto out;}
L4cda51:steps+=5;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5036625u);r4=p;}
r0=(32u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5036631u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036633u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5036639u,5036634u);r4=p;pc=t;goto out;}
L4cda5f:steps+=36;
r1=LD(u32,4,(4u+r5),5036639u);
r2=LD(u32,4,(8u+r5),5036642u);
r0=LD(u32,4,(12u+r5),5036645u);
ST(u32,4,(44u+r4),r1,5036648u);
r1=LD(u32,4,(16u+r5),5036652u);
ST(u32,4,(56u+r4),r1,5036655u);
r1=LD(u32,4,(28u+r5),5036659u);
ST(u32,4,(48u+r4),r2,5036662u);
r2=LD(u32,4,(20u+r5),5036666u);
ST(u32,4,(52u+r4),r0,5036669u);
r0=LD(u32,4,(24u+r5),5036673u);
ST(u32,4,(68u+r4),r1,5036676u);
ST(u32,4,(60u+r4),r2,5036680u);
r2=LD(u32,4,(32u+r5),5036684u);
ST(u32,4,(64u+r4),r0,5036687u);
r0=LD(u32,4,(36u+r5),5036691u);
ST(u32,4,(72u+r4),r2,5036694u);
ST(u32,4,(76u+r4),r0,5036698u);
r0=LD(u32,4,(88u+r3),5036702u);
ST(u32,4,(40u+r4),108u,5036705u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(72u+r5);
r1=8u;
r7=(100u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5036728u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5036728u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(104u+r5),5036730u);
ST(u32,4,(132u+r4),r1,5036733u);
r1=LD(u32,4,(264u+r4),5036740u);
r2=LD(u32,4,(0u+r0),5036747u);
r2=LD(u32,4,(24u+r2),5036749u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5036752u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5036754u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5036759u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036760u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5036763u,5036761u);r4=p;pc=t;goto out;}
L4cdadb:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4cdaeb;
L4cdae1:steps+=3;
r0=LD(u32,4,(20u+r4),5036769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036773u);r4=p;}
{if(steps>=X->end){pc=5036589u;goto out_flags;}goto L4cda2d;}
L4cdaeb:steps+=2;
r7=LD(u32,4,(20u+r4),5036779u);
r5=LD(u32,4,(264u+r4),5036783u);
L4cdaf6:steps+=5;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5036790u);r4=p;}
r1=(140u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5036799u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5036801u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5036807u,5036802u);r4=p;pc=t;goto out;}
L4cdb07:steps+=10;
r3=LD(u32,4,(96u+r3),5036807u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(136u+r4);
ST(u32,4,(136u+r4),108u,5036820u);
ST(u32,4,(140u+r4),4096u,5036831u);
r2=LD(u32,4,(0u+r3),5036842u);
r1=LD(u32,4,(88u+r2),5036844u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036847u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5036848u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5036851u,5036849u);r4=p;pc=t;goto out;}
L4cdb33:steps+=3;
r0=LD(u32,4,(228u+r4),5036851u);
{u32 x=LD(u32,4,(232u+r4),5036858u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4cdb53;
L4cdb43:steps+=3;
{u32 x=r0,y=(LD(u32,4,(224u+r4),5036867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8546699u),1u,5036874u);
if(cf)goto L4cdb5a;
L4cdb53:steps+=1;
ST(u8,1,(8546699u),0u,5036883u);
L4cdb5a:steps+=3;
r0=LD(u32,4,(220u+r4),5036890u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5036588u;goto out_flags;}goto L4cda2c;}
L4cdb6a:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5036588u;goto out_flags;}goto L4cda2c;}
L4cdb73:steps+=5;
r0=LD(u32,4,(0u+r5),5036915u);
r2=LD(u32,4,(0u+r0),5036918u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036920u);r4=p;}
r0=LD(u32,4,(8u+r2),5036921u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5036926u,5036924u);r4=p;pc=t;goto out;}
L4cdb7e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5036926u);r4=p;}
ST(u32,4,(0u+r5),0u,5036927u);
{u32 t=LD(u32,4,(7962792u),5036934u),p=r4-4;ST(u32,4,p,5036940u,5036934u);r4=p;pc=t;goto out;}
L4cdb8c:steps+=2;
r0=2289434769u;
{if(steps>=X->end){pc=5036597u;goto out_flags;}goto L4cda35;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cdba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5036960u:goto L4cdba0;
case 5036972u:goto L4cdbac;
case 5036986u:goto L4cdbba;
case 5037017u:goto L4cdbd9;
case 5037021u:goto L4cdbdd;
case 5037043u:goto L4cdbf3;
case 5037059u:goto L4cdc03;
case 5037075u:goto L4cdc13;
case 5037089u:goto L4cdc21;
case 5037092u:goto L4cdc24;
default:goto out_flags;}
L4cdba0:steps+=5;
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5036963u);r4=p;}
r5=LD(u32,4,(116u+r4),5036964u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cdc24;
L4cdbac:steps+=5;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5036972u);r4=p;}
r0=(8u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5036978u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036980u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5036986u,5036981u);r4=p;pc=t;goto out;}
L4cdbba:steps+=11;
r1=LD(u32,4,(0u+r5),5036986u);
r0=LD(u32,4,(100u+r1),5036989u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5036995u);r4=p;}
{u32 x=33u,p=r4-4;ST(u32,4,p,x,5036997u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5037003u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5037004u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5037006u);r4=p;}
ST(u32,4,(24u+r4),108u,5037007u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5037017u,5037015u);r4=p;pc=t;goto out;}
L4cdbd9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cdc24;
L4cdbdd:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5037021u);r4=p;}
r3=LD(u32,4,(92u+r4),5037022u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5037026u);r4=p;}
r6=LD(u32,4,(48u+r4),5037027u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5037031u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(24u+r4),5037037u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4cdc13;
L4cdbf3:steps+=6;
r1=LD(u32,4,(28u+r4),5037043u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5037050u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5037051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5037053u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5037059u,5037054u);r4=p;pc=t;goto out;}
L4cdc03:steps+=5;
{u32 x=r6,y=(LD(u32,4,(44u+r4),5037059u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(24u+r4),5037069u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5037043u;goto out_flags;}goto L4cdbf3;}
L4cdc13:steps+=5;
r2=LD(u32,4,(0u+r5),5037075u);
r0=LD(u32,4,(128u+r2),5037078u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5037084u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5037086u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5037089u,5037087u);r4=p;pc=t;goto out;}
L4cdc21:steps+=3;
{u32 x=LD(u32,4,r4,5037089u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5037090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5037091u);r4+=4;r3=x;}
L4cdc24:steps+=3;
{u32 x=LD(u32,4,r4,5037092u);r4+=4;r5=x;}
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5037096u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cdc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5037104u:goto L4cdc30;
case 5037114u:goto L4cdc3a;
case 5037126u:goto L4cdc46;
case 5037139u:goto L4cdc53;
case 5037149u:goto L4cdc5d;
case 5037156u:goto L4cdc64;
case 5037163u:goto L4cdc6b;
case 5037165u:goto L4cdc6d;
case 5037167u:goto L4cdc6f;
case 5037190u:goto L4cdc86;
case 5037205u:goto L4cdc95;
case 5037217u:goto L4cdca1;
case 5037229u:goto L4cdcad;
case 5037238u:goto L4cdcb6;
case 5037242u:goto L4cdcba;
case 5037254u:goto L4cdcc6;
case 5037258u:goto L4cdcca;
case 5037267u:goto L4cdcd3;
case 5037276u:goto L4cdcdc;
case 5037285u:goto L4cdce5;
case 5037289u:goto L4cdce9;
case 5037294u:goto L4cdcee;
default:goto out_flags;}
L4cdc30:steps+=2;
{u32 x=LD(u32,4,(52u+r6),5037104u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cdcee;
L4cdc3a:steps+=3;
r0=LD(u32,4,(44u+r6),5037114u);
{u32 x=LD(u8,1,(1484u+r0),5037117u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cdc53;
L4cdc46:steps+=2;
{u32 x=LD(u8,1,(1483u+r0),5037126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cdcee;
L4cdc53:steps+=2;
{u32 x=192u,p=r4-4;ST(u32,4,p,x,5037139u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5037149u,5037144u);r4=p;pc=t;goto out;}
L4cdc5d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cdc6d;
L4cdc64:steps+=2;
r2=r0;
{u32 t=5071776u,p=r4-4;ST(u32,4,p,5037163u,5037158u);r4=p;pc=t;goto out;}
L4cdc6b:steps+=1;
goto L4cdc6f;
L4cdc6d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cdc6f:steps+=5;
r1=LD(u32,4,(44u+r6),5037167u);
ST(u32,4,(52u+r6),r0,5037170u);
r2=LD(u32,4,(1492u+r1),5037173u);
r1=LD(u32,4,(1488u+r1),5037179u);
{u32 t=5080176u,p=r4-4;ST(u32,4,p,5037190u,5037185u);r4=p;pc=t;goto out;}
L4cdc86:steps+=4;
r2=LD(u32,4,(92u+r6),5037190u);
r1=LD(u32,4,(4u+r4),5037193u);
r0=LD(u32,4,(52u+r6),5037197u);
{u32 t=5080192u,p=r4-4;ST(u32,4,p,5037205u,5037200u);r4=p;pc=t;goto out;}
L4cdc95:steps+=3;
r0=LD(u32,4,(44u+r6),5037205u);
{u32 x=LD(u8,1,(1483u+r0),5037208u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cdcba;
L4cdca1:steps+=3;
r0=LD(u32,4,(52u+r6),5037217u);
{u32 x=LD(u32,4,(140u+r0),5037220u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cdcba;
L4cdcad:steps+=2;
{u32 x=LD(u32,4,(168u+r0),5037229u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cdcba;
L4cdcb6:steps+=1;
ST(u8,1,(56u+r6),1u,5037238u);
L4cdcba:steps+=3;
r0=LD(u32,4,(52u+r6),5037242u);
{u32 x=LD(u32,4,(140u+r0),5037245u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cdcca;
L4cdcc6:steps+=1;
ST(u8,1,(56u+r6),0u,5037254u);
L4cdcca:steps+=2;
{u32 x=LD(u8,1,(186u+r0),5037258u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cdce9;
L4cdcd3:steps+=2;
{u32 x=LD(u32,4,(140u+r0),5037267u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cdce5;
L4cdcdc:steps+=2;
{u32 x=LD(u32,4,(168u+r0),5037276u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cdce9;
L4cdce5:steps+=1;
ST(u8,1,(56u+r6),0u,5037285u);
L4cdce9:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5037291u);r4+=8;goto out;}
L4cdcee:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5037296u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cdd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5037312u:goto L4cdd00;
case 5037378u:goto L4cdd42;
case 5037403u:goto L4cdd5b;
case 5037418u:goto L4cdd6a;
case 5037431u:goto L4cdd77;
case 5037442u:goto L4cdd82;
case 5037446u:goto L4cdd86;
case 5037457u:goto L4cdd91;
case 5037486u:goto L4cddae;
case 5037508u:goto L4cddc4;
case 5037523u:goto L4cddd3;
case 5037527u:goto L4cddd7;
case 5037538u:goto L4cdde2;
case 5037567u:goto L4cddff;
case 5037583u:goto L4cde0f;
case 5037587u:goto L4cde13;
case 5037598u:goto L4cde1e;
case 5037602u:goto L4cde22;
case 5037614u:goto L4cde2e;
case 5037627u:goto L4cde3b;
case 5037642u:goto L4cde4a;
case 5037690u:goto L4cde7a;
case 5037700u:goto L4cde84;
case 5037710u:goto L4cde8e;
case 5037737u:goto L4cdea9;
case 5037902u:goto L4cdf4e;
case 5037920u:goto L4cdf60;
case 5037928u:goto L4cdf68;
case 5037937u:goto L4cdf71;
case 5037964u:goto L4cdf8c;
case 5037983u:goto L4cdf9f;
case 5038002u:goto L4cdfb2;
case 5038010u:goto L4cdfba;
case 5038076u:goto L4cdffc;
case 5038088u:goto L4ce008;
case 5038116u:goto L4ce024;
case 5038222u:goto L4ce08e;
case 5038279u:goto L4ce0c7;
case 5038291u:goto L4ce0d3;
case 5038357u:goto L4ce115;
case 5038409u:goto L4ce149;
case 5038412u:goto L4ce14c;
case 5038446u:goto L4ce16e;
case 5038466u:goto L4ce182;
case 5038480u:goto L4ce190;
case 5038516u:goto L4ce1b4;
case 5038527u:goto L4ce1bf;
case 5038551u:goto L4ce1d7;
case 5038558u:goto L4ce1de;
case 5038569u:goto L4ce1e9;
case 5038598u:goto L4ce206;
case 5038609u:goto L4ce211;
case 5038613u:goto L4ce215;
case 5038624u:goto L4ce220;
case 5038653u:goto L4ce23d;
case 5038667u:goto L4ce24b;
case 5038703u:goto L4ce26f;
case 5038714u:goto L4ce27a;
case 5038747u:goto L4ce29b;
case 5038758u:goto L4ce2a6;
case 5038766u:goto L4ce2ae;
case 5038789u:goto L4ce2c5;
case 5038800u:goto L4ce2d0;
case 5038804u:goto L4ce2d4;
case 5038815u:goto L4ce2df;
case 5038844u:goto L4ce2fc;
case 5038862u:goto L4ce30e;
case 5038866u:goto L4ce312;
case 5038881u:goto L4ce321;
case 5038893u:goto L4ce32d;
case 5038914u:goto L4ce342;
case 5038933u:goto L4ce355;
case 5038945u:goto L4ce361;
case 5038954u:goto L4ce36a;
case 5038959u:goto L4ce36f;
case 5038997u:goto L4ce395;
case 5039010u:goto L4ce3a2;
case 5039029u:goto L4ce3b5;
case 5039033u:goto L4ce3b9;
case 5039047u:goto L4ce3c7;
case 5039065u:goto L4ce3d9;
case 5039125u:goto L4ce415;
case 5039134u:goto L4ce41e;
case 5039140u:goto L4ce424;
case 5039142u:goto L4ce426;
case 5039202u:goto L4ce462;
case 5039221u:goto L4ce475;
case 5039223u:goto L4ce477;
case 5039260u:goto L4ce49c;
case 5039266u:goto L4ce4a2;
case 5039300u:goto L4ce4c4;
case 5039323u:goto L4ce4db;
case 5039334u:goto L4ce4e6;
case 5039338u:goto L4ce4ea;
case 5039349u:goto L4ce4f5;
case 5039378u:goto L4ce512;
case 5039413u:goto L4ce535;
case 5039424u:goto L4ce540;
case 5039428u:goto L4ce544;
case 5039439u:goto L4ce54f;
case 5039468u:goto L4ce56c;
case 5039482u:goto L4ce57a;
case 5039526u:goto L4ce5a6;
case 5039537u:goto L4ce5b1;
case 5039553u:goto L4ce5c1;
case 5039564u:goto L4ce5cc;
case 5039572u:goto L4ce5d4;
case 5039600u:goto L4ce5f0;
case 5039611u:goto L4ce5fb;
case 5039615u:goto L4ce5ff;
case 5039626u:goto L4ce60a;
case 5039655u:goto L4ce627;
case 5039665u:goto L4ce631;
case 5039684u:goto L4ce644;
case 5039690u:goto L4ce64a;
case 5039692u:goto L4ce64c;
case 5039694u:goto L4ce64e;
case 5039723u:goto L4ce66b;
case 5039732u:goto L4ce674;
case 5039741u:goto L4ce67d;
case 5039749u:goto L4ce685;
case 5039763u:goto L4ce693;
case 5039799u:goto L4ce6b7;
case 5039810u:goto L4ce6c2;
case 5039843u:goto L4ce6e3;
case 5039854u:goto L4ce6ee;
case 5039862u:goto L4ce6f6;
case 5039885u:goto L4ce70d;
case 5039896u:goto L4ce718;
case 5039900u:goto L4ce71c;
case 5039911u:goto L4ce727;
case 5039940u:goto L4ce744;
case 5039958u:goto L4ce756;
case 5039962u:goto L4ce75a;
case 5039978u:goto L4ce76a;
case 5039990u:goto L4ce776;
case 5040002u:goto L4ce782;
case 5040016u:goto L4ce790;
case 5040051u:goto L4ce7b3;
case 5040075u:goto L4ce7cb;
case 5040079u:goto L4ce7cf;
case 5040084u:goto L4ce7d4;
case 5040103u:goto L4ce7e7;
case 5040105u:goto L4ce7e9;
case 5040112u:goto L4ce7f0;
case 5040129u:goto L4ce801;
case 5040134u:goto L4ce806;
case 5040149u:goto L4ce815;
case 5040178u:goto L4ce832;
case 5040247u:goto L4ce877;
case 5040258u:goto L4ce882;
case 5040262u:goto L4ce886;
case 5040273u:goto L4ce891;
case 5040302u:goto L4ce8ae;
case 5040321u:goto L4ce8c1;
case 5040332u:goto L4ce8cc;
case 5040340u:goto L4ce8d4;
case 5040350u:goto L4ce8de;
case 5040369u:goto L4ce8f1;
case 5040375u:goto L4ce8f7;
case 5040377u:goto L4ce8f9;
case 5040379u:goto L4ce8fb;
case 5040408u:goto L4ce918;
case 5040428u:goto L4ce92c;
case 5040438u:goto L4ce936;
case 5040457u:goto L4ce949;
case 5040463u:goto L4ce94f;
case 5040465u:goto L4ce951;
case 5040467u:goto L4ce953;
case 5040500u:goto L4ce974;
case 5040520u:goto L4ce988;
case 5040531u:goto L4ce993;
case 5040548u:goto L4ce9a4;
case 5040589u:goto L4ce9cd;
case 5040601u:goto L4ce9d9;
case 5040606u:goto L4ce9de;
case 5040617u:goto L4ce9e9;
case 5040646u:goto L4cea06;
case 5040688u:goto L4cea30;
case 5040697u:goto L4cea39;
case 5040700u:goto L4cea3c;
case 5040709u:goto L4cea45;
case 5040712u:goto L4cea48;
case 5040721u:goto L4cea51;
case 5040724u:goto L4cea54;
case 5040729u:goto L4cea59;
case 5040768u:goto L4cea80;
case 5040775u:goto L4cea87;
case 5040783u:goto L4cea8f;
case 5040792u:goto L4cea98;
case 5040798u:goto L4cea9e;
case 5040806u:goto L4ceaa6;
case 5040822u:goto L4ceab6;
case 5040828u:goto L4ceabc;
case 5040840u:goto L4ceac8;
case 5040856u:goto L4cead8;
case 5040862u:goto L4ceade;
case 5040870u:goto L4ceae6;
case 5040886u:goto L4ceaf6;
case 5040889u:goto L4ceaf9;
case 5040897u:goto L4ceb01;
case 5040913u:goto L4ceb11;
case 5040916u:goto L4ceb14;
case 5040928u:goto L4ceb20;
case 5040944u:goto L4ceb30;
case 5040947u:goto L4ceb33;
case 5040952u:goto L4ceb38;
case 5040967u:goto L4ceb47;
case 5040973u:goto L4ceb4d;
case 5040978u:goto L4ceb52;
case 5040993u:goto L4ceb61;
case 5040999u:goto L4ceb67;
case 5041008u:goto L4ceb70;
case 5041021u:goto L4ceb7d;
case 5041027u:goto L4ceb83;
case 5041035u:goto L4ceb8b;
case 5041048u:goto L4ceb98;
case 5041054u:goto L4ceb9e;
case 5041062u:goto L4ceba6;
case 5041075u:goto L4cebb3;
case 5041081u:goto L4cebb9;
case 5041093u:goto L4cebc5;
case 5041106u:goto L4cebd2;
case 5041112u:goto L4cebd8;
case 5041137u:goto L4cebf1;
case 5041149u:goto L4cebfd;
case 5041164u:goto L4cec0c;
case 5041179u:goto L4cec1b;
case 5041255u:goto L4cec67;
case 5041290u:goto L4cec8a;
case 5041329u:goto L4cecb1;
case 5041346u:goto L4cecc2;
case 5041352u:goto L4cecc8;
case 5041354u:goto L4cecca;
case 5041372u:goto L4cecdc;
case 5041382u:goto L4cece6;
case 5041388u:goto L4cecec;
case 5041390u:goto L4cecee;
case 5041406u:goto L4cecfe;
case 5041420u:goto L4ced0c;
case 5041424u:goto L4ced10;
case 5041430u:goto L4ced16;
case 5041432u:goto L4ced18;
case 5041448u:goto L4ced28;
case 5041472u:goto L4ced40;
case 5041679u:goto L4cee0f;
case 5041794u:goto L4cee82;
case 5041809u:goto L4cee91;
case 5041815u:goto L4cee97;
case 5041825u:goto L4ceea1;
case 5041829u:goto L4ceea5;
case 5041849u:goto L4ceeb9;
case 5041865u:goto L4ceec9;
case 5041876u:goto L4ceed4;
case 5041905u:goto L4ceef1;
case 5041930u:goto L4cef0a;
default:goto out_flags;}
L4cdd00:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5037312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5037318u);r4=p;}
{u32 x=7897429u,p=r4-4;ST(u32,4,p,x,5037320u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5037325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5037331u);r4=p;}
{u32 x=r4,y=(320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5037338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5037339u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5037340u);r4=p;}
r0=LD(u32,4,(8474856u),5037341u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5037348u);r4=p;}
r0=(336u+r4);
ST(u32,4,(0u+X->fs),r0,5037356u);
r7=r1;
r0=(60u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5037367u);r4=p;}
ST(u32,4,(32u+r4),r0,5037368u);
{u32 t=LD(u32,4,(7962788u),5037372u),p=r4-4;ST(u32,4,p,5037378u,5037372u);r4=p;pc=t;goto out;}
L4cdd42:steps+=4;
ST(u32,4,(344u+r4),0u,5037378u);
r6=r7;
ST(u8,1,(3292u+r7),0u,5037391u);
{u32 t=5043280u,p=r4-4;ST(u32,4,p,5037403u,5037398u);r4=p;pc=t;goto out;}
L4cdd5b:steps+=4;
r0=LD(u32,4,(8546692u),5037403u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5037410u);r4=p;}
if(zf)goto L4cddff;
L4cdd6a:steps+=5;
{u32 x=8088992u,p=r4-4;ST(u32,4,p,x,5037418u);r4=p;}
r6=(92u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5037426u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5037427u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5037431u,5037429u);r4=p;pc=t;goto out;}
L4cdd77:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5037431u);r4=p;}
r3=8089604u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5037442u,5037437u);r4=p;pc=t;goto out;}
L4cdd82:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cddae;
L4cdd86:steps+=3;
r0=LD(u32,4,(28u+r4),5037446u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5037450u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5037451u),p=r4-4;ST(u32,4,p,5037457u,5037451u);r4=p;pc=t;goto out;}
L4cdd91:steps+=10;
r0=2u;
r1=LD(u32,4,(336u+r4),5037462u);
ST(u32,4,(0u+X->fs),r1,5037469u);
{u32 x=LD(u32,4,r4,5037476u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5037477u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5037478u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5037479u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5037482u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5037483u);r4+=12;goto out;}
L4cddae:steps+=9;
r0=LD(u32,4,(0u+r6),5037486u);
r2=LD(u32,4,(0u+r0),5037488u);
r1=(88u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5037493u);r4=p;}
{u32 x=8088944u,p=r4-4;ST(u32,4,p,x,5037494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5037499u);r4=p;}
r0=LD(u32,4,(0u+r2),5037500u);
ST(u32,4,(36u+r4),r1,5037502u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5037508u,5037506u);r4=p;pc=t;goto out;}
L4cddc4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5037508u);r4=p;}
r3=8089792u;
ST(u32,4,(24u+r4),r0,5037514u);
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5037523u,5037518u);r4=p;pc=t;goto out;}
L4cddd3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cde13;
L4cddd7:steps+=3;
r1=LD(u32,4,(28u+r4),5037527u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5037531u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5037532u),p=r4-4;ST(u32,4,p,5037538u,5037532u);r4=p;pc=t;goto out;}
L4cdde2:steps+=10;
r0=2u;
r1=LD(u32,4,(336u+r4),5037543u);
ST(u32,4,(0u+X->fs),r1,5037550u);
{u32 x=LD(u32,4,r4,5037557u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5037558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5037559u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5037560u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5037563u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5037564u);r4+=12;goto out;}
L4cddff:steps+=5;
r0=(88u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5037570u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5037571u);r4=p;}
ST(u32,4,(36u+r4),r0,5037573u);
{u32 t=LD(u32,4,(8546688u),5037577u),p=r4-4;ST(u32,4,p,5037583u,5037577u);r4=p;pc=t;goto out;}
L4cde0f:steps+=1;
ST(u32,4,(20u+r4),r0,5037583u);
L4cde13:steps+=4;
r3=LD(u32,4,(8u+r5),5037587u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5037590u);r4=p;}
r6=r7;
{u32 t=5037104u,p=r4-4;ST(u32,4,p,5037598u,5037593u);r4=p;pc=t;goto out;}
L4cde1e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cde3b;
L4cde22:steps+=3;
r2=LD(u32,4,(52u+r7),5037602u);
{u32 x=LD(u8,1,(186u+r2),5037605u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cde3b;
L4cde2e:steps+=4;
r1=LD(u32,4,(44u+r7),5037614u);
r0=LD(u32,4,(0u+r1),5037617u);
r2=LD(u32,4,(352u+r0),5037619u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5037627u,5037625u);r4=p;pc=t;goto out;}
L4cde3b:steps+=4;
r0=(316u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5037634u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5037635u);r4=p;}
{u32 t=LD(u32,4,(7963480u),5037636u),p=r4-4;ST(u32,4,p,5037642u,5037636u);r4=p;pc=t;goto out;}
L4cde4a:steps+=12;
r0=LD(u32,4,(44u+r7),5037642u);
ST(u32,4,(3296u+r7),r3,5037645u);
r1=LD(u32,4,(192u+r0),5037651u);
ST(u32,4,(124u+r7),r1,5037657u);
r2=LD(u32,4,(124u+r7),5037660u);
r0=LD(u32,4,(196u+r0),5037663u);
r1=(132u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5037675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5037676u);r4=p;}
r3=r0;
ST(u32,4,(128u+r7),r0,5037679u);
{u32 t=5758320u,p=r4-4;ST(u32,4,p,5037690u,5037685u);r4=p;pc=t;goto out;}
L4cde7a:steps+=3;
r6=LD(u32,4,(7963456u),5037690u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5037696u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5037700u,5037698u);r4=p;pc=t;goto out;}
L4cde84:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5037700u);r4=p;}
ST(u32,4,(140u+r7),r0,5037702u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5037710u,5037708u);r4=p;pc=t;goto out;}
L4cde8e:steps+=7;
r2=LD(u32,4,(140u+r7),5037710u);
r1=(148u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5037722u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5037723u);r4=p;}
r3=r0;
ST(u32,4,(144u+r7),r0,5037726u);
{u32 t=5758320u,p=r4-4;ST(u32,4,p,5037737u,5037732u);r4=p;pc=t;goto out;}
L4cdea9:steps+=38;
r0=LD(u32,4,(128u+r7),5037737u);
r2=LD(u32,4,(132u+r7),5037743u);
r1=LD(u32,4,(124u+r7),5037749u);
ST(u32,4,(164u+r7),r0,5037752u);
r0=LD(u32,4,(136u+r7),5037758u);
ST(u32,4,(172u+r7),r0,5037764u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(168u+r7);
ST(u32,4,(0u+r6),r2,5037778u);
r2=LD(u32,4,(128u+r7),5037780u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(176u+r7),r3,5037788u);
ST(u32,4,(180u+r7),r0,5037794u);
r0=LD(u32,4,(44u+r7),5037800u);
ST(u32,4,(184u+r7),r1,5037803u);
ST(u32,4,(160u+r7),r1,5037809u);
{u32 x=r0,y=(1500u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(188u+r7),r2,5037820u);
ST(u32,4,(0u+r0),r3,5037826u);
ST(u32,4,(4u+r0),r3,5037828u);
ST(u32,4,(8u+r0),r1,5037831u);
ST(u32,4,(12u+r0),r2,5037834u);
r1=LD(u32,4,(44u+r7),5037837u);
r2=LD(u32,4,(200u+r1),5037840u);
r1=LD(u32,4,(136u+r7),5037846u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),5037852u)))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5037855u);r4=p;}
r1=LD(u32,4,(124u+r7),5037856u);
ST(u32,4,(192u+r7),r2,5037859u);
r2=LD(u32,4,(132u+r7),5037865u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5037871u);r4=p;}
ST(u8,1,(3300u+r7),((r0>>0)&255u),5037872u);
r0=LD(u32,4,(128u+r7),5037878u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5037884u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5037885u);r4=p;}
{u32 x=8089824u,p=r4-4;ST(u32,4,p,x,5037886u);r4=p;}
ST(u8,1,(3360u+r7),((r3>>0)&255u),5037891u);
{u32 t=5686992u,p=r4-4;ST(u32,4,p,5037902u,5037897u);r4=p;pc=t;goto out;}
L4cdf4e:steps+=5;
r2=LD(u32,4,(40u+r4),5037902u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5037909u);r4=p;}
r3=8089584u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5037920u,5037915u);r4=p;pc=t;goto out;}
L4cdf60:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5037446u;goto out_flags;}goto L4cdd86;}
L4cdf68:steps+=2;
{u32 x=LD(u8,1,(12u+r5),5037928u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce36f;
L4cdf71:steps+=7;
r0=LD(u32,4,(44u+r7),5037937u);
r1=LD(u32,4,(1524u+r0),5037940u);
r2=LD(u32,4,(1520u+r0),5037946u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5037952u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5037953u);r4=p;}
{u32 x=8089868u,p=r4-4;ST(u32,4,p,x,5037954u);r4=p;}
{u32 t=5686992u,p=r4-4;ST(u32,4,p,5037964u,5037959u);r4=p;pc=t;goto out;}
L4cdf8c:steps+=4;
r3=LD(u32,4,(44u+r7),5037964u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(1516u+r3),5037970u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce149;
L4cdf9f:steps+=4;
{u32 x=r3,y=(1520u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r1=(132u+r7);
{u32 t=5034368u,p=r4-4;ST(u32,4,p,5038002u,5037997u);r4=p;pc=t;goto out;}
L4cdfb2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce149;
L4cdfba:steps+=17;
ST(u8,1,(156u+r7),1u,5038010u);
r0=LD(u32,4,(0u+r3),5038017u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(128u+r7),5038019u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5038027u;if(X->exec(X->cpu,31,66872640798724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5038027u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(160u+r7),r0,5038030u);
r0=LD(u32,4,(128u+r7),5038036u);
ST(u32,4,(164u+r7),r0,5038042u);
r1=LD(u32,4,(0u+r3),5038048u);
ST(u32,4,(0u+r6),r1,5038050u);
r2=LD(u32,4,(4u+r3),5038052u);
r3=LD(u32,4,(8u+r5),5038055u);
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038065u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5038066u);r4=p;}
ST(u32,4,(4u+r6),r2,5038067u);
{u32 t=LD(u32,4,(7963484u),5038070u),p=r4-4;ST(u32,4,p,5038076u,5038070u);r4=p;pc=t;goto out;}
L4cdffc:steps+=4;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5038080u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5038081u);r4=p;}
{u32 t=LD(u32,4,(7963480u),5038082u),p=r4-4;ST(u32,4,p,5038088u,5038082u);r4=p;pc=t;goto out;}
L4ce008:steps+=8;
r2=LD(u32,4,(40u+r4),5038088u);
r0=LD(u32,4,(44u+r4),5038092u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5038100u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5038101u);r4=p;}
ST(u32,4,(40u+r4),r2,5038102u);
ST(u32,4,(44u+r4),r0,5038106u);
{u32 t=LD(u32,4,(7963492u),5038110u),p=r4-4;ST(u32,4,p,5038116u,5038110u);r4=p;pc=t;goto out;}
L4ce024:steps+=31;
r0=LD(u32,4,(160u+r7),5038116u);
{u32 x=r0,y=(LD(u32,4,(124u+r7),5038122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5038125u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(164u+r7),5038136u);
{u32 x=r0,y=(LD(u32,4,(128u+r7),5038142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r1,5038148u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=LD(u32,4,(36u+r4),5038157u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r7),5038165u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(164u+r7),5038173u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r0,5038181u);
r0=LD(u32,4,(228u+r4),5038185u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038192u);r4=p;}
ST(u32,4,(56u+r4),r1,5038193u);
r1=LD(u32,4,(228u+r4),5038197u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5038204u);r4=p;}
ST(u32,4,(56u+r4),r2,5038206u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5038210u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5038215u);r4=p;}
{u32 t=LD(u32,4,(7963460u),5038216u),p=r4-4;ST(u32,4,p,5038222u,5038216u);r4=p;pc=t;goto out;}
L4ce08e:steps+=23;
r0=LD(u32,4,(44u+r4),5038222u);
r1=LD(u32,4,(52u+r4),5038226u);
r2=LD(u32,4,(48u+r4),5038230u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5038236u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5038238u);r4=p;}
r1=LD(u32,4,(48u+r4),5038239u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5038245u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5038265u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038271u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5038272u);r4=p;}
{u32 t=LD(u32,4,(7963452u),5038273u),p=r4-4;ST(u32,4,p,5038279u,5038273u);r4=p;pc=t;goto out;}
L4ce0c7:steps+=3;
r1=LD(u32,4,(44u+r7),5038279u);
{u32 x=LD(u8,1,(1496u+r1),5038282u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce115;
L4ce0d3:steps+=14;
r0=LD(u32,4,(160u+r7),5038291u);
r2=LD(u32,4,(0u+r6),5038297u);
r1=LD(u32,4,(164u+r7),5038299u);
ST(u32,4,(124u+r7),r0,5038305u);
ST(u32,4,(132u+r7),r2,5038308u);
r2=LD(u32,4,(4u+r6),5038314u);
ST(u32,4,(184u+r7),r0,5038317u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r7),r1,5038325u);
ST(u32,4,(136u+r7),r2,5038331u);
ST(u32,4,(188u+r7),r1,5038337u);
ST(u32,4,(176u+r7),r0,5038343u);
ST(u32,4,(180u+r7),r0,5038349u);
goto L4ce14c;
L4ce115:steps+=12;
r0=LD(u32,4,(128u+r7),5038357u);
r1=LD(u32,4,(124u+r7),5038363u);
ST(u32,4,(188u+r7),r0,5038366u);
r0=LD(u32,4,(160u+r7),5038372u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(184u+r7),r1,5038385u);
ST(u32,4,(176u+r7),r0,5038391u);
ST(u32,4,(180u+r7),0u,5038397u);
goto L4ce14c;
L4ce149:steps+=1;
r3=LD(u32,4,(8u+r5),5038409u);
L4ce14c:steps+=10;
r1=LD(u32,4,(172u+r7),5038412u);
r2=LD(u32,4,(0u+r6),5038418u);
r0=LD(u32,4,(164u+r7),5038420u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5038426u);r4=p;}
r1=LD(u32,4,(160u+r7),5038427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5038433u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038434u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5038435u);r4=p;}
{u32 x=8089912u,p=r4-4;ST(u32,4,p,x,5038436u);r4=p;}
{u32 t=5686992u,p=r4-4;ST(u32,4,p,5038446u,5038441u);r4=p;pc=t;goto out;}
L4ce16e:steps+=9;
r2=LD(u32,4,(44u+r4),5038446u);
r0=LD(u32,4,(0u+r2),5038450u);
r1=LD(u32,4,(0u+r0),5038452u);
r2=LD(u32,4,(80u+r1),5038454u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5038460u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5038462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038463u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5038466u,5038464u);r4=p;pc=t;goto out;}
L4ce182:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5038466u);r4=p;}
r0=(64u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5038472u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038474u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5038480u,5038475u);r4=p;pc=t;goto out;}
L4ce190:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),5038483u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),124u,5038487u);
ST(u32,4,(64u+r4),1u,5038495u);
ST(u32,4,(164u+r4),512u,5038503u);
if(zf)goto L4ce1bf;
L4ce1b4:steps+=1;
ST(u32,4,(164u+r4),8704u,5038516u);
L4ce1bf:steps+=7;
r6=(96u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5038530u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5038535u);r4=p;}
r1=r7;
ST(u32,4,(88u+r4),1u,5038538u);
{u32 t=5036432u,p=r4-4;ST(u32,4,p,5038551u,5038546u);r4=p;pc=t;goto out;}
L4ce1d7:steps+=2;
{u32 x=r0,y=(2289434769u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ce206;
L4ce1de:steps+=3;
r2=LD(u32,4,(28u+r4),5038558u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5038562u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5038563u),p=r4-4;ST(u32,4,p,5038569u,5038563u);r4=p;pc=t;goto out;}
L4ce1e9:steps+=10;
r0=6u;
r1=LD(u32,4,(336u+r4),5038574u);
ST(u32,4,(0u+X->fs),r1,5038581u);
{u32 x=LD(u32,4,r4,5038588u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5038589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5038590u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5038591u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5038594u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5038595u);r4+=12;goto out;}
L4ce206:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038598u);r4=p;}
r3=8089956u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5038609u,5038604u);r4=p;pc=t;goto out;}
L4ce211:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce23d;
L4ce215:steps+=3;
r0=LD(u32,4,(28u+r4),5038613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038617u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5038618u),p=r4-4;ST(u32,4,p,5038624u,5038618u);r4=p;pc=t;goto out;}
L4ce220:steps+=10;
r0=3u;
r1=LD(u32,4,(336u+r4),5038629u);
ST(u32,4,(0u+X->fs),r1,5038636u);
{u32 x=LD(u32,4,r4,5038643u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5038644u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5038645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5038646u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5038649u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5038650u);r4+=12;goto out;}
L4ce23d:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5038653u);r4=p;}
r1=(64u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5038659u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5038661u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5038667u,5038662u);r4=p;pc=t;goto out;}
L4ce24b:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),5038670u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),124u,5038674u);
ST(u32,4,(64u+r4),7u,5038682u);
ST(u32,4,(164u+r4),2112u,5038690u);
if(zf)goto L4ce27a;
L4ce26f:steps+=1;
ST(u32,4,(164u+r4),24640u,5038703u);
L4ce27a:steps+=10;
r2=LD(u32,4,(124u+r7),5038714u);
r0=LD(u32,4,(128u+r7),5038717u);
r1=(104u+r7);
ST(u32,4,(72u+r4),r2,5038726u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5038730u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5038735u);r4=p;}
r1=r7;
ST(u32,4,(76u+r4),r0,5038738u);
{u32 t=5036432u,p=r4-4;ST(u32,4,p,5038747u,5038742u);r4=p;pc=t;goto out;}
L4ce29b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038747u);r4=p;}
r3=8089988u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5038758u,5038753u);r4=p;pc=t;goto out;}
L4ce2a6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5038613u;goto out_flags;}goto L4ce215;}
L4ce2ae:steps+=10;
r1=LD(u32,4,(24u+r4),5038766u);
r0=LD(u32,4,(0u+r1),5038770u);
r2=LD(u32,4,(0u+r0),5038772u);
r2=LD(u32,4,(16u+r2),5038774u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5038777u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5038783u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5038784u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038786u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5038789u,5038787u);r4=p;pc=t;goto out;}
L4ce2c5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038789u);r4=p;}
r3=8090024u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5038800u,5038795u);r4=p;pc=t;goto out;}
L4ce2d0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce2fc;
L4ce2d4:steps+=3;
r0=LD(u32,4,(28u+r4),5038804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038808u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5038809u),p=r4-4;ST(u32,4,p,5038815u,5038809u);r4=p;pc=t;goto out;}
L4ce2df:steps+=10;
r0=1u;
r1=LD(u32,4,(336u+r4),5038820u);
ST(u32,4,(0u+X->fs),r1,5038827u);
{u32 x=LD(u32,4,r4,5038834u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5038835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5038836u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5038837u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5038840u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5038841u);r4+=12;goto out;}
L4ce2fc:steps+=8;
r2=LD(u32,4,(8u+r5),5038844u);
r0=LD(u32,4,(20u+r4),5038847u);
r1=LD(u32,4,(0u+r0),5038851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5038853u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5038854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038856u);r4=p;}
r0=LD(u32,4,(32u+r1),5038857u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5038862u,5038860u);r4=p;pc=t;goto out;}
L4ce30e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4ce321;
L4ce312:steps+=7;
r0=LD(u32,4,(0u+r6),5038866u);
r2=LD(u32,4,(20u+r4),5038868u);
r1=LD(u32,4,(0u+r0),5038872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5038874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038875u);r4=p;}
r0=LD(u32,4,(112u+r1),5038876u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5038881u,5038879u);r4=p;pc=t;goto out;}
L4ce321:steps+=5;
r0=LD(u32,4,(20u+r4),5038881u);
r1=LD(u32,4,(0u+r0),5038885u);
r2=LD(u32,4,(8u+r1),5038887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038890u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5038893u,5038891u);r4=p;pc=t;goto out;}
L4ce32d:steps+=5;
r1=LD(u32,4,(3296u+r7),5038893u);
r0=(300u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038906u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5038907u);r4=p;}
{u32 t=LD(u32,4,(7963480u),5038908u),p=r4-4;ST(u32,4,p,5038914u,5038908u);r4=p;pc=t;goto out;}
L4ce342:steps+=4;
r0=LD(u32,4,(308u+r4),5038914u);
{u32 x=r0,y=(LD(u32,4,(124u+r7),5038921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(312u+r4),5038924u);
if(!zf)goto L4ce361;
L4ce355:steps+=2;
{u32 x=r1,y=(LD(u32,4,(128u+r7),5038933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce790;
L4ce361:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5038945u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038946u);r4=p;}
r0=r7;
{u32 t=5041968u,p=r4-4;ST(u32,4,p,5038954u,5038949u);r4=p;pc=t;goto out;}
L4ce36a:steps+=1;
goto L4ce790;
L4ce36f:steps+=10;
r2=LD(u32,4,(152u+r7),5038959u);
r0=LD(u32,4,(148u+r7),5038965u);
r1=LD(u32,4,(144u+r7),5038971u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5038977u);r4=p;}
r2=LD(u32,4,(140u+r7),5038978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5038984u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5038985u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5038986u);r4=p;}
{u32 x=8090048u,p=r4-4;ST(u32,4,p,x,5038987u);r4=p;}
{u32 t=5686992u,p=r4-4;ST(u32,4,p,5038997u,5038992u);r4=p;pc=t;goto out;}
L4ce395:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),5039000u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce4a2;
L4ce3a2:steps+=4;
r3=(132u+r7);
r0=(148u+r7);
r1=r3;
{u32 t=5034368u,p=r4-4;ST(u32,4,p,5039029u,5039024u);r4=p;pc=t;goto out;}
L4ce3b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ce3d9;
L4ce3b9:steps+=3;
r0=LD(u32,4,(160u+r7),5039033u);
{u32 x=r0,y=(LD(u32,4,(140u+r7),5039039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4ce3d9;
L4ce3c7:steps+=3;
r1=LD(u32,4,(164u+r7),5039047u);
{u32 x=r1,y=(LD(u32,4,(144u+r7),5039053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ce4a2;
L4ce3d9:steps+=12;
r0=LD(u32,4,(148u+r7),5039065u);
r1=LD(u32,4,(140u+r7),5039071u);
r2=LD(u32,4,(144u+r7),5039077u);
ST(u32,4,(0u+r6),r0,5039083u);
r0=LD(u32,4,(152u+r7),5039085u);
ST(u32,4,(4u+r6),r0,5039091u);
r0=LD(u32,4,(44u+r7),5039094u);
ST(u8,1,(156u+r7),1u,5039097u);
ST(u32,4,(160u+r7),r1,5039104u);
ST(u32,4,(164u+r7),r2,5039110u);
{u32 x=LD(u8,1,(1496u+r0),5039116u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce462;
L4ce415:steps+=3;
r0=r3;
r2=r6;
{u32 t=5034416u,p=r4-4;ST(u32,4,p,5039134u,5039129u);r4=p;pc=t;goto out;}
L4ce41e:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf)goto L4ce426;
L4ce424:steps+=1;
r0=r3;
L4ce426:steps+=16;
r1=LD(u32,4,(0u+r0),5039142u);
ST(u32,4,(0u+r3),r1,5039144u);
r2=LD(u32,4,(4u+r0),5039146u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(128u+r7),5039151u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(4u+r3),r2,5039158u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5039162u;if(X->exec(X->cpu,31,66872640798724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5039162u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r7),r0,5039165u);
r0=LD(u32,4,(140u+r7),5039168u);
ST(u32,4,(184u+r7),r0,5039174u);
r0=LD(u32,4,(144u+r7),5039180u);
ST(u32,4,(188u+r7),r0,5039186u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(180u+r7),r0,5039194u);
goto L4ce49c;
L4ce462:steps+=7;
r0=LD(u32,4,(124u+r7),5039202u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5039209u;if(X->exec(X->cpu,31,67972152426624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5039209u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if((sf^of))goto L4ce477;
L4ce475:steps+=1;
r2=r1;
L4ce477:steps+=9;
r0=LD(u32,4,(144u+r7),5039223u);
ST(u32,4,(188u+r7),r0,5039229u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(184u+r7),r2,5039239u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(180u+r7),0u,5039250u);
L4ce49c:steps+=1;
ST(u32,4,(176u+r7),r0,5039260u);
L4ce4a2:steps+=10;
r0=LD(u32,4,(172u+r7),5039266u);
r1=LD(u32,4,(0u+r6),5039272u);
r2=LD(u32,4,(164u+r7),5039274u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039280u);r4=p;}
r0=LD(u32,4,(160u+r7),5039281u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5039287u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5039288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039289u);r4=p;}
{u32 x=8090092u,p=r4-4;ST(u32,4,p,x,5039290u);r4=p;}
{u32 t=5686992u,p=r4-4;ST(u32,4,p,5039300u,5039295u);r4=p;pc=t;goto out;}
L4ce4c4:steps+=10;
r1=LD(u32,4,(44u+r4),5039300u);
r0=LD(u32,4,(0u+r1),5039304u);
r1=LD(u32,4,(8u+r5),5039306u);
r2=LD(u32,4,(0u+r0),5039309u);
r2=LD(u32,4,(80u+r2),5039311u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5039317u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5039319u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039320u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5039323u,5039321u);r4=p;pc=t;goto out;}
L4ce4db:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039323u);r4=p;}
r3=8090136u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5039334u,5039329u);r4=p;pc=t;goto out;}
L4ce4e6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce512;
L4ce4ea:steps+=3;
r0=LD(u32,4,(28u+r4),5039338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039342u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5039343u),p=r4-4;ST(u32,4,p,5039349u,5039343u);r4=p;pc=t;goto out;}
L4ce4f5:steps+=10;
r0=4u;
r1=LD(u32,4,(336u+r4),5039354u);
ST(u32,4,(0u+X->fs),r1,5039361u);
{u32 x=LD(u32,4,r4,5039368u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5039369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5039370u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5039371u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5039374u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5039375u);r4+=12;goto out;}
L4ce512:steps+=12;
r1=LD(u32,4,(24u+r4),5039378u);
r0=LD(u32,4,(0u+r1),5039382u);
r1=LD(u32,4,(192u+r7),5039384u);
r2=LD(u32,4,(0u+r0),5039390u);
r2=LD(u32,4,(84u+r2),5039392u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5039395u);r4=p;}
r1=LD(u32,4,(164u+r7),5039396u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5039402u);r4=p;}
r1=LD(u32,4,(160u+r7),5039403u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5039409u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039410u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5039413u,5039411u);r4=p;pc=t;goto out;}
L4ce535:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039413u);r4=p;}
r3=8090168u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5039424u,5039419u);r4=p;pc=t;goto out;}
L4ce540:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce56c;
L4ce544:steps+=3;
r0=LD(u32,4,(28u+r4),5039428u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039432u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5039433u),p=r4-4;ST(u32,4,p,5039439u,5039433u);r4=p;pc=t;goto out;}
L4ce54f:steps+=10;
r0=5u;
r1=LD(u32,4,(336u+r4),5039444u);
ST(u32,4,(0u+X->fs),r1,5039451u);
{u32 x=LD(u32,4,r4,5039458u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5039459u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5039460u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5039461u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5039464u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5039465u);r4+=12;goto out;}
L4ce56c:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5039468u);r4=p;}
r1=(64u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5039474u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5039476u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5039482u,5039477u);r4=p;pc=t;goto out;}
L4ce57a:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),5039485u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),124u,5039489u);
ST(u32,4,(64u+r4),33u,5039497u);
ST(u32,4,(164u+r4),536u,5039505u);
ST(u32,4,(80u+r4),1u,5039516u);
if(zf)goto L4ce5b1;
L4ce5a6:steps+=1;
ST(u32,4,(164u+r4),8728u,5039526u);
L4ce5b1:steps+=6;
r0=(96u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039540u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5039545u);r4=p;}
r1=r7;
{u32 t=5036432u,p=r4-4;ST(u32,4,p,5039553u,5039548u);r4=p;pc=t;goto out;}
L4ce5c1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039553u);r4=p;}
r3=8090196u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5039564u,5039559u);r4=p;pc=t;goto out;}
L4ce5cc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5038613u;goto out_flags;}goto L4ce215;}
L4ce5d4:steps+=10;
r0=LD(u32,4,(96u+r7),5039572u);
r6=(100u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5039578u);r4=p;}
r2=(60u+r4);
ST(u32,4,(60u+r4),4u,5039583u);
r1=LD(u32,4,(0u+r0),5039591u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5039593u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039594u);r4=p;}
r0=LD(u32,4,(48u+r1),5039595u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5039600u,5039598u);r4=p;pc=t;goto out;}
L4ce5f0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039600u);r4=p;}
r3=8090232u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5039611u,5039606u);r4=p;pc=t;goto out;}
L4ce5fb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce627;
L4ce5ff:steps+=3;
r1=LD(u32,4,(28u+r4),5039615u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5039619u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5039620u),p=r4-4;ST(u32,4,p,5039626u,5039620u);r4=p;pc=t;goto out;}
L4ce60a:steps+=10;
r0=3u;
r1=LD(u32,4,(336u+r4),5039631u);
ST(u32,4,(0u+X->fs),r1,5039638u);
{u32 x=LD(u32,4,r4,5039645u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5039646u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5039647u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5039648u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5039651u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5039652u);r4+=12;goto out;}
L4ce627:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5039655u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5039665u,5039660u);r4=p;pc=t;goto out;}
L4ce631:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),r0,5039668u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(344u+r4),1u,5039674u);
if(zf)goto L4ce64c;
L4ce644:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039684u);r4=p;}
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5039690u,5039685u);r4=p;pc=t;goto out;}
L4ce64a:steps+=1;
goto L4ce64e;
L4ce64c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ce64e:steps+=8;
ST(u8,1,(344u+r4),0u,5039694u);
r1=LD(u32,4,(0u+r6),5039702u);
ST(u32,4,(3308u+r7),r0,5039704u);
r2=LD(u32,4,(0u+r0),5039710u);
r2=LD(u32,4,(196u+r2),5039712u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5039718u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,5039723u,5039721u);r4=p;pc=t;goto out;}
L4ce66b:steps+=2;
{u32 x=LD(u8,1,(156u+r7),5039723u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce685;
L4ce674:steps+=3;
r0=LD(u32,4,(96u+r7),5039732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039735u);r4=p;}
{u32 t=5036960u,p=r4-4;ST(u32,4,p,5039741u,5039736u);r4=p;pc=t;goto out;}
L4ce67d:steps+=3;
r1=LD(u32,4,(0u+r6),5039741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5039743u);r4=p;}
{u32 t=5036960u,p=r4-4;ST(u32,4,p,5039749u,5039744u);r4=p;pc=t;goto out;}
L4ce685:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5039749u);r4=p;}
r2=(64u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5039755u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5039757u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5039763u,5039758u);r4=p;pc=t;goto out;}
L4ce693:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),5039766u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),124u,5039770u);
ST(u32,4,(64u+r4),7u,5039778u);
ST(u32,4,(164u+r4),2112u,5039786u);
if(zf)goto L4ce6c2;
L4ce6b7:steps+=1;
ST(u32,4,(164u+r4),24640u,5039799u);
L4ce6c2:steps+=10;
r0=LD(u32,4,(124u+r7),5039810u);
r1=LD(u32,4,(128u+r7),5039813u);
r2=(104u+r7);
ST(u32,4,(72u+r4),r0,5039822u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5039826u);r4=p;}
r0=(64u+r4);
ST(u32,4,(72u+r4),r1,5039831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039835u);r4=p;}
r1=r7;
{u32 t=5036432u,p=r4-4;ST(u32,4,p,5039843u,5039838u);r4=p;pc=t;goto out;}
L4ce6e3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039843u);r4=p;}
r3=8090252u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5039854u,5039849u);r4=p;pc=t;goto out;}
L4ce6ee:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5039615u;goto out_flags;}goto L4ce5ff;}
L4ce6f6:steps+=10;
r2=LD(u32,4,(24u+r4),5039862u);
r0=LD(u32,4,(0u+r2),5039866u);
r1=LD(u32,4,(0u+r0),5039868u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5039870u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5039876u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5039877u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039879u);r4=p;}
r0=LD(u32,4,(16u+r1),5039880u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5039885u,5039883u);r4=p;pc=t;goto out;}
L4ce70d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039885u);r4=p;}
r3=8090292u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5039896u,5039891u);r4=p;pc=t;goto out;}
L4ce718:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce744;
L4ce71c:steps+=3;
r1=LD(u32,4,(28u+r4),5039900u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5039904u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5039905u),p=r4-4;ST(u32,4,p,5039911u,5039905u);r4=p;pc=t;goto out;}
L4ce727:steps+=10;
r0=1u;
r1=LD(u32,4,(336u+r4),5039916u);
ST(u32,4,(0u+X->fs),r1,5039923u);
{u32 x=LD(u32,4,r4,5039930u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5039931u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5039932u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5039933u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5039936u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5039937u);r4+=12;goto out;}
L4ce744:steps+=8;
r1=LD(u32,4,(8u+r5),5039940u);
r0=LD(u32,4,(20u+r4),5039943u);
r2=LD(u32,4,(0u+r0),5039947u);
r2=LD(u32,4,(32u+r2),5039949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5039952u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5039953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039955u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5039958u,5039956u);r4=p;pc=t;goto out;}
L4ce756:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4ce76a;
L4ce75a:steps+=7;
r0=LD(u32,4,(96u+r7),5039962u);
r2=LD(u32,4,(20u+r4),5039965u);
r1=LD(u32,4,(0u+r0),5039969u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5039971u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039972u);r4=p;}
r0=LD(u32,4,(112u+r1),5039973u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5039978u,5039976u);r4=p;pc=t;goto out;}
L4ce76a:steps+=5;
r0=LD(u32,4,(20u+r4),5039978u);
r1=LD(u32,4,(0u+r0),5039982u);
r2=LD(u32,4,(8u+r1),5039984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5039987u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5039990u,5039988u);r4=p;pc=t;goto out;}
L4ce776:steps+=3;
r0=LD(u32,4,(44u+r7),5039990u);
{u32 x=LD(u8,1,(873u+r0),5039993u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ce790;
L4ce782:steps+=6;
r1=LD(u32,4,(24u+r4),5040002u);
r0=LD(u32,4,(0u+r1),5040006u);
r2=LD(u32,4,(0u+r0),5040008u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5040010u);r4=p;}
r0=LD(u32,4,(40u+r2),5040011u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5040016u,5040014u);r4=p;pc=t;goto out;}
L4ce790:steps+=10;
r1=LD(u32,4,(136u+r7),5040016u);
r2=LD(u32,4,(132u+r7),5040022u);
r0=LD(u32,4,(128u+r7),5040028u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5040034u);r4=p;}
r1=LD(u32,4,(124u+r7),5040035u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5040038u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5040039u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5040040u);r4=p;}
{u32 x=8090320u,p=r4-4;ST(u32,4,p,x,5040041u);r4=p;}
{u32 t=5686992u,p=r4-4;ST(u32,4,p,5040051u,5040046u);r4=p;pc=t;goto out;}
L4ce7b3:steps+=9;
r2=LD(u32,4,(44u+r4),5040051u);
r0=LD(u32,4,(0u+r2),5040055u);
r1=LD(u32,4,(0u+r0),5040057u);
r2=LD(u32,4,(60u+r1),5040059u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(196u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5040071u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5040072u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5040075u,5040073u);r4=p;pc=t;goto out;}
L4ce7cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4ce7d4;
L4ce7cf:steps+=2;
{u32 x=LD(u32,4,(0u+r3),5040079u),y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ce7e7;
L4ce7d4:steps+=5;
r0=LD(u32,4,(44u+r7),5040084u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(1465u+r0),((r1>>0)&255u),5040089u);
ST(u32,4,(0u+r3),60u,5040095u);
goto L4ce7e9;
L4ce7e7:steps+=1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
L4ce7e9:steps+=3;
r0=LD(u32,4,(0u+r3),5040105u);
{u32 x=r0,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ce801;
L4ce7f0:steps+=4;
r2=LD(u32,4,(44u+r7),5040112u);
ST(u8,1,(1465u+r2),((r1>>0)&255u),5040115u);
ST(u32,4,(0u+r3),60u,5040121u);
goto L4ce815;
L4ce801:steps+=2;
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ce815;
L4ce806:steps+=3;
r0=LD(u32,4,(44u+r7),5040134u);
ST(u8,1,(1465u+r0),((r1>>0)&255u),5040137u);
ST(u32,4,(0u+r3),100u,5040143u);
L4ce815:steps+=9;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1000u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5040156u;if(X->exec(X->cpu,1,66872640798720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5040156u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5040158u);r4=p;}
r1=(64u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5040164u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5040166u);r4=p;}
ST(u32,4,(200u+r7),r0,5040167u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5040178u,5040173u);r4=p;pc=t;goto out;}
L4ce832:steps+=14;
r2=LD(u32,4,(3332u+r7),5040178u);
r0=LD(u32,4,(3336u+r7),5040184u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(3364u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5040199u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5040204u);r4=p;}
r1=r7;
ST(u32,4,(68u+r4),124u,5040207u);
ST(u32,4,(72u+r4),7u,5040215u);
ST(u32,4,(172u+r4),2112u,5040223u);
ST(u32,4,(80u+r4),r2,5040234u);
ST(u32,4,(76u+r4),r0,5040238u);
{u32 t=5036432u,p=r4-4;ST(u32,4,p,5040247u,5040242u);r4=p;pc=t;goto out;}
L4ce877:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5040247u);r4=p;}
r3=8090364u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5040258u,5040253u);r4=p;pc=t;goto out;}
L4ce882:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ce8ae;
L4ce886:steps+=3;
r2=LD(u32,4,(28u+r4),5040262u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5040266u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5040267u),p=r4-4;ST(u32,4,p,5040273u,5040267u);r4=p;pc=t;goto out;}
L4ce891:steps+=10;
r0=3u;
r1=LD(u32,4,(336u+r4),5040278u);
ST(u32,4,(0u+X->fs),r1,5040285u);
{u32 x=LD(u32,4,r4,5040292u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5040293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5040294u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5040295u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5040298u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5040299u);r4+=12;goto out;}
L4ce8ae:steps+=6;
r0=(3368u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5040308u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5040313u);r4=p;}
r1=r7;
{u32 t=5036432u,p=r4-4;ST(u32,4,p,5040321u,5040316u);r4=p;pc=t;goto out;}
L4ce8c1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5040321u);r4=p;}
r3=8090392u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5040332u,5040327u);r4=p;pc=t;goto out;}
L4ce8cc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5039615u;goto out_flags;}goto L4ce5ff;}
L4ce8d4:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5040340u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5040350u,5040345u);r4=p;pc=t;goto out;}
L4ce8de:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),r0,5040353u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(344u+r4),2u,5040359u);
if(zf)goto L4ce8f9;
L4ce8f1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5040369u);r4=p;}
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5040375u,5040370u);r4=p;pc=t;goto out;}
L4ce8f7:steps+=1;
goto L4ce8fb;
L4ce8f9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ce8fb:steps+=8;
ST(u8,1,(344u+r4),0u,5040379u);
r1=LD(u32,4,(0u+r6),5040387u);
ST(u32,4,(3372u+r7),r0,5040389u);
r2=LD(u32,4,(0u+r0),5040395u);
r2=LD(u32,4,(196u+r2),5040397u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5040403u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,5040408u,5040406u);r4=p;pc=t;goto out;}
L4ce918:steps+=6;
r1=LD(u32,4,(3372u+r7),5040408u);
r0=LD(u32,4,(0u+r1),5040414u);
r2=LD(u32,4,(128u+r0),5040416u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5040422u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5040424u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5040428u,5040426u);r4=p;pc=t;goto out;}
L4ce92c:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5040428u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5040438u,5040433u);r4=p;pc=t;goto out;}
L4ce936:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),r0,5040441u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(344u+r4),3u,5040447u);
if(zf)goto L4ce951;
L4ce949:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5040457u);r4=p;}
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5040463u,5040458u);r4=p;pc=t;goto out;}
L4ce94f:steps+=1;
goto L4ce953;
L4ce951:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ce953:steps+=8;
ST(u8,1,(344u+r4),0u,5040467u);
r1=LD(u32,4,(3368u+r7),5040475u);
ST(u32,4,(3376u+r7),r0,5040481u);
r2=LD(u32,4,(0u+r0),5040487u);
r2=LD(u32,4,(196u+r2),5040489u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5040495u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,5040500u,5040498u);r4=p;pc=t;goto out;}
L4ce974:steps+=6;
r1=LD(u32,4,(3376u+r7),5040500u);
r0=LD(u32,4,(0u+r1),5040506u);
r2=LD(u32,4,(128u+r0),5040508u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5040514u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5040516u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5040520u,5040518u);r4=p;pc=t;goto out;}
L4ce988:steps+=3;
r6=LD(u32,4,(96u+r7),5040520u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cee82;
L4ce993:steps+=5;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5040531u);r4=p;}
r0=(192u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5040540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5040542u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5040548u,5040543u);r4=p;pc=t;goto out;}
L4ce9a4:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(188u+r4);
ST(u32,4,(188u+r4),108u,5040558u);
ST(u32,4,(192u+r4),4102u,5040569u);
r1=LD(u32,4,(0u+r6),5040580u);
r0=LD(u32,4,(88u+r1),5040582u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5040585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5040586u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5040589u,5040587u);r4=p;pc=t;goto out;}
L4ce9cd:steps+=3;
r0=LD(u32,4,(272u+r4),5040589u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cea06;
L4ce9d9:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cea06;
L4ce9de:steps+=3;
r1=LD(u32,4,(28u+r4),5040606u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5040610u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5040611u),p=r4-4;ST(u32,4,p,5040617u,5040611u);r4=p;pc=t;goto out;}
L4ce9e9:steps+=10;
r0=6u;
r1=LD(u32,4,(336u+r4),5040622u);
ST(u32,4,(0u+X->fs),r1,5040629u);
{u32 x=LD(u32,4,r4,5040636u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5040637u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5040638u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5040639u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5040642u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5040643u);r4+=12;goto out;}
L4cea06:steps+=9;
r3=LD(u32,4,(276u+r4),5040646u);
r6=LD(u32,4,(280u+r4),5040653u);
ST(u32,4,(4u+r7),r0,5040660u);
r0=LD(u32,4,(284u+r4),5040663u);
ST(u32,4,(8u+r7),r3,5040670u);
ST(u32,4,(12u+r7),r6,5040673u);
ST(u32,4,(16u+r7),r0,5040676u);
r1=32u;
r4=(0u+r4);
L4cea30:steps+=4;
r2=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cea3c;
L4cea39:steps+=1;
ST(u32,4,(32u+r7),r1,5040697u);
L4cea3c:steps+=4;
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cea48;
L4cea45:steps+=1;
ST(u32,4,(36u+r7),r1,5040709u);
L4cea48:steps+=4;
r2=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cea54;
L4cea51:steps+=1;
ST(u32,4,(40u+r7),r1,5040721u);
L4cea54:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf){if(steps>=X->end){pc=5040688u;goto out_flags;}goto L4cea30;}
L4cea59:steps+=10;
r1=LD(u32,4,(40u+r7),5040729u);
r6=LD(u32,4,(36u+r7),5040732u);
r2=LD(u32,4,(32u+r7),5040735u);
r0=2u;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r1,5040747u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),8u,5040753u);
goto L4cea87;
L4cea80:steps+=1;
r3=LD(u32,4,(276u+r4),5040768u);
L4cea87:steps+=3;
r1=(4294967294u+r2);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4cea9e;
L4cea8f:steps+=4;
r1=(4294967294u+r2);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cea9e;
L4cea98:steps+=2;
r1=(4294967295u+r0);
ST(u32,4,(20u+r7),r1,5040795u);
L4cea9e:steps+=3;
r1=(4294967294u+r6);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ceabc;
L4ceaa6:steps+=5;
r3=LD(u32,4,(280u+r4),5040806u);
r1=(4294967294u+r6);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ceabc;
L4ceab6:steps+=2;
r1=(4294967295u+r0);
ST(u32,4,(24u+r7),r1,5040825u);
L4ceabc:steps+=4;
r1=LD(u32,4,(24u+r4),5040828u);
r3=(4294967294u+r1);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ceade;
L4ceac8:steps+=5;
r3=LD(u32,4,(284u+r4),5040840u);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ceade;
L4cead8:steps+=2;
r1=(4294967295u+r0);
ST(u32,4,(28u+r7),r1,5040859u);
L4ceade:steps+=3;
r1=(4294967295u+r2);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ceaf9;
L4ceae6:steps+=5;
r3=LD(u32,4,(276u+r4),5040870u);
r1=(4294967295u+r2);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ceaf9;
L4ceaf6:steps+=1;
ST(u32,4,(20u+r7),r0,5040886u);
L4ceaf9:steps+=3;
r1=(4294967295u+r6);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ceb14;
L4ceb01:steps+=5;
r3=LD(u32,4,(280u+r4),5040897u);
r1=(4294967295u+r6);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ceb14;
L4ceb11:steps+=1;
ST(u32,4,(24u+r7),r0,5040913u);
L4ceb14:steps+=4;
r1=LD(u32,4,(24u+r4),5040916u);
r3=(4294967295u+r1);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ceb33;
L4ceb20:steps+=5;
r3=LD(u32,4,(284u+r4),5040928u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ceb33;
L4ceb30:steps+=1;
ST(u32,4,(28u+r7),r0,5040944u);
L4ceb33:steps+=2;
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ceb4d;
L4ceb38:steps+=5;
r3=LD(u32,4,(276u+r4),5040952u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ceb4d;
L4ceb47:steps+=2;
r1=(1u+r0);
ST(u32,4,(20u+r7),r1,5040970u);
L4ceb4d:steps+=2;
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ceb67;
L4ceb52:steps+=5;
r3=LD(u32,4,(280u+r4),5040978u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ceb67;
L4ceb61:steps+=2;
r1=(1u+r0);
ST(u32,4,(24u+r7),r1,5040996u);
L4ceb67:steps+=3;
r1=LD(u32,4,(24u+r4),5040999u);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ceb83;
L4ceb70:steps+=4;
r3=LD(u32,4,(284u+r4),5041008u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ceb83;
L4ceb7d:steps+=2;
r1=(1u+r0);
ST(u32,4,(28u+r7),r1,5041024u);
L4ceb83:steps+=3;
r1=(1u+r2);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ceb9e;
L4ceb8b:steps+=4;
r3=LD(u32,4,(276u+r4),5041035u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ceb9e;
L4ceb98:steps+=2;
r1=(2u+r0);
ST(u32,4,(20u+r7),r1,5041051u);
L4ceb9e:steps+=3;
r1=(1u+r6);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4cebb9;
L4ceba6:steps+=4;
r3=LD(u32,4,(280u+r4),5041062u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cebb9;
L4cebb3:steps+=2;
r1=(2u+r0);
ST(u32,4,(24u+r7),r1,5041078u);
L4cebb9:steps+=4;
r1=LD(u32,4,(24u+r4),5041081u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4cebd8;
L4cebc5:steps+=4;
r3=LD(u32,4,(284u+r4),5041093u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cebd8;
L4cebd2:steps+=2;
r1=(2u+r0);
ST(u32,4,(28u+r7),r1,5041109u);
L4cebd8:steps+=6;
{u32 x=LD(u32,4,(24u+r4),5041112u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5041112u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),5041126u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5041126u);}
if(!zf){if(steps>=X->end){pc=5040768u;goto out_flags;}goto L4cea80;}
L4cebf1:steps+=3;
r2=LD(u32,4,(208u+r7),5041137u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5041143u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5041149u,5041144u);r4=p;pc=t;goto out;}
L4cebfd:steps+=4;
r0=LD(u32,4,(212u+r7),5041149u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5041158u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5041164u,5041159u);r4=p;pc=t;goto out;}
L4cec0c:steps+=4;
r1=LD(u32,4,(216u+r7),5041164u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5041173u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5041179u,5041174u);r4=p;pc=t;goto out;}
L4cec1b:steps+=24;
r1=LD(u32,4,(20u+r7),5041179u);
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(24u+r7),5041189u);
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(28u+r7),5041199u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5041220u);
r0=(1u+r6+(r6<<0));
ST(u32,4,(20u+r4),r0,5041228u);
r2=4u;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5041240u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041240u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5041249u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5041255u,5041250u);r4=p;pc=t;goto out;}
L4cec67:steps+=11;
ST(u32,4,(208u+r7),r0,5041255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1u+r3+(r3<<0));
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5041275u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041275u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5041284u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5041290u,5041285u);r4=p;pc=t;goto out;}
L4cec8a:steps+=12;
ST(u32,4,(212u+r7),r0,5041290u);
r0=LD(u32,4,(28u+r4),5041296u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(1u+r0+(r0<<0));
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5041314u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041314u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5041323u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5041329u,5041324u);r4=p;pc=t;goto out;}
L4cecb1:steps+=5;
ST(u32,4,(216u+r7),r0,5041329u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),5041340u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cecdc;
L4cecc2:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((sf^of))goto L4cecca;
L4cecc8:steps+=1;
r1=r6;
L4cecca:steps+=5;
r2=LD(u32,4,(208u+r7),5041354u);
ST(u32,4,(0u+r2+(r0<<2)),r1,5041360u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5041366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5041346u;goto out_flags;}goto L4cecc2;}
L4cecdc:steps+=4;
r2=(1u+r3+(r3<<0));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cecfe;
L4cece6:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((sf^of))goto L4cecee;
L4cecec:steps+=1;
r1=r3;
L4cecee:steps+=5;
r6=LD(u32,4,(212u+r7),5041390u);
ST(u32,4,(0u+r6+(r0<<2)),r1,5041396u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5041382u;goto out_flags;}goto L4cece6;}
L4cecfe:steps+=5;
r6=LD(u32,4,(24u+r4),5041406u);
r2=(1u+r6+(r6<<0));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ced28;
L4ced0c:steps+=1;
r4=(0u+r4);
L4ced10:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((sf^of))goto L4ced18;
L4ced16:steps+=1;
r1=r6;
L4ced18:steps+=5;
r3=LD(u32,4,(216u+r7),5041432u);
ST(u32,4,(0u+r3+(r0<<2)),r1,5041438u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5041424u;goto out_flags;}goto L4ced10;}
L4ced28:steps+=4;
r6=2u;
r1=(1244u+r7);
ST(u32,4,(20u+r4),64u,5041459u);
goto L4ced40;
L4ced40:steps+=64;
r0=LD(u32,4,(8u+r7),5041472u);
r3=(4294967294u+r6);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5041488u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041488u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(8u+r7),5041493u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294966272u+r1),r2,5041496u);
r0=LD(u32,4,(12u+r7),5041502u);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5041515u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041515u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(12u+r7),5041520u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2155905153u;
ST(u32,4,(0u+r1),r2,5041528u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r7),5041530u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5041534u;if(X->exec(X->cpu,0,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041534u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r7),5041539u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(4294967295u+r6);
ST(u32,4,(1024u+r1),r2,5041545u);
r0=LD(u32,4,(8u+r7),5041551u);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5041564u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041564u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(8u+r7),5041569u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294966276u+r1),r2,5041572u);
r0=LD(u32,4,(12u+r7),5041578u);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5041591u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041591u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(12u+r7),5041596u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2155905153u;
ST(u32,4,(4u+r1),r2,5041604u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r7),5041607u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5041611u;if(X->exec(X->cpu,0,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041611u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r7),5041616u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2155905153u;
ST(u32,4,(1028u+r1),r2,5041624u);
r3=LD(u32,4,(8u+r7),5041630u);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5041638u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041638u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294966280u+r1),r2,5041645u);
r3=LD(u32,4,(12u+r7),5041651u);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5041664u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041664u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r1),r2,5041671u);
r3=LD(u32,4,(16u+r7),5041674u);
r2=r3;
L4cee0f:steps+=33;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5041687u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041687u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(1032u+r1),r2,5041694u);
r0=LD(u32,4,(8u+r7),5041700u);
r3=(1u+r6);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5041716u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041716u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(8u+r7),5041721u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294966284u+r1),r2,5041724u);
r0=LD(u32,4,(12u+r7),5041730u);
r2=r3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5041743u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041743u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(12u+r7),5041748u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2155905153u;
ST(u32,4,(12u+r1),r2,5041756u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r7),5041759u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5041763u;if(X->exec(X->cpu,0,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5041763u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r7),5041768u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(1020u+r1),r2,5041774u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),5041783u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5041783u);}
if(!zf){if(steps>=X->end){pc=5041472u;goto out_flags;}goto L4ced40;}
L4cee82:steps+=4;
r0=LD(u8,1,(3324u+r7),5041794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5041801u);r4=p;}
r1=r7;
{u32 t=5042352u,p=r4-4;ST(u32,4,p,5041809u,5041804u);r4=p;pc=t;goto out;}
L4cee91:steps+=2;
{u32 x=LD(u8,1,(56u+r7),5041809u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ceef1;
L4cee97:steps+=3;
r0=LD(u32,4,(48u+r7),5041815u);
r3=r7;
{u32 t=5051776u,p=r4-4;ST(u32,4,p,5041825u,5041820u);r4=p;pc=t;goto out;}
L4ceea1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ceef1;
L4ceea5:steps+=5;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5041829u);r4=p;}
{u32 x=r7,y=(3380u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=8090420u,p=r4-4;ST(u32,4,p,x,5041837u);r4=p;}
r1=r7;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5041849u,5041844u);r4=p;pc=t;goto out;}
L4ceeb9:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5041849u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5041851u);r4=p;}
{u32 x=8494760u,p=r4-4;ST(u32,4,p,x,5041853u);r4=p;}
r1=r7;
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5041865u,5041860u);r4=p;pc=t;goto out;}
L4ceec9:steps+=3;
r1=LD(u32,4,(28u+r4),5041865u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5041869u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5041870u),p=r4-4;ST(u32,4,p,5041876u,5041870u);r4=p;pc=t;goto out;}
L4ceed4:steps+=10;
r0=7u;
r1=LD(u32,4,(336u+r4),5041881u);
ST(u32,4,(0u+X->fs),r1,5041888u);
{u32 x=LD(u32,4,r4,5041895u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5041896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5041897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5041898u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5041901u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5041902u);r4+=12;goto out;}
L4ceef1:steps+=5;
r2=LD(u32,4,(28u+r4),5041905u);
{u32 x=LD(u32,4,(3328u+r7),5041909u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3328u+r7),z,5041909u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5041916u);r4=p;}
ST(u8,1,(3292u+r7),1u,5041917u);
{u32 t=LD(u32,4,(7962792u),5041924u),p=r4-4;ST(u32,4,p,5041930u,5041924u);r4=p;pc=t;goto out;}
L4cef0a:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(336u+r4),5041932u);
ST(u32,4,(0u+X->fs),r1,5041939u);
{u32 x=LD(u32,4,r4,5041946u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5041947u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5041948u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5041949u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5041952u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5041953u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cef30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5041968u:goto L4cef30;
case 5041988u:goto L4cef44;
case 5041994u:goto L4cef4a;
case 5042002u:goto L4cef52;
case 5042008u:goto L4cef58;
case 5042016u:goto L4cef60;
case 5042029u:goto L4cef6d;
case 5042041u:goto L4cef79;
case 5042060u:goto L4cef8c;
case 5042074u:goto L4cef9a;
case 5042110u:goto L4cefbe;
case 5042121u:goto L4cefc9;
case 5042142u:goto L4cefde;
case 5042149u:goto L4cefe5;
case 5042154u:goto L4cefea;
case 5042197u:goto L4cf015;
case 5042220u:goto L4cf02c;
case 5042224u:goto L4cf030;
case 5042241u:goto L4cf041;
case 5042280u:goto L4cf068;
case 5042291u:goto L4cf073;
case 5042295u:goto L4cf077;
case 5042337u:goto L4cf0a1;
default:goto out_flags;}
L4cef30:steps+=8;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5041974u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5041975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5041976u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5041977u);r4=p;}
r7=r0;
r6=(108u+r7);
r3=4u;
L4cef44:steps+=3;
r0=LD(u32,4,(0u+r6),5041988u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cef58;
L4cef4a:steps+=4;
r1=LD(u32,4,(0u+r0),5041994u);
r2=LD(u32,4,(8u+r1),5041996u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5041999u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5042002u,5042000u);r4=p;pc=t;goto out;}
L4cef52:steps+=1;
ST(u32,4,(0u+r6),0u,5042002u);
L4cef58:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=5041988u;goto out_flags;}goto L4cef44;}
L4cef60:steps+=2;
{u32 x=LD(u8,1,(3300u+r7),5042016u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf077;
L4cef6d:steps+=3;
r5=LD(u32,4,(124u+r7),5042029u);
{u32 x=r5,y=(LD(u32,4,(156u+r4),5042032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cef8c;
L4cef79:steps+=3;
r0=LD(u32,4,(128u+r7),5042041u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),5042047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf077;
L4cef8c:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5042060u);r4=p;}
r1=(28u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5042066u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5042068u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5042074u,5042069u);r4=p;pc=t;goto out;}
L4cef9a:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),5042077u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),124u,5042081u);
ST(u32,4,(28u+r4),7u,5042089u);
ST(u32,4,(128u+r4),2112u,5042097u);
if(zf)goto L4cefc9;
L4cefbe:steps+=1;
ST(u32,4,(128u+r4),24640u,5042110u);
L4cefc9:steps+=6;
r0=LD(u32,4,(160u+r4),5042121u);
r6=LD(u32,4,(128u+r7),5042128u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cf041;
L4cefde:steps+=2;
r0=(108u+r7);
ST(u32,4,(16u+r4),r0,5042145u);
L4cefe5:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4cf041;
L4cefea:steps+=18;
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=r0;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5042168u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5042176u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042181u);r4=p;}
r1=r7;
ST(u32,4,(44u+r4),r5,5042184u);
ST(u32,4,(40u+r4),r6,5042188u);
{u32 t=5036432u,p=r4-4;ST(u32,4,p,5042197u,5042192u);r4=p;pc=t;goto out;}
L4cf015:steps+=6;
{u32 x=LD(u32,4,(16u+r4),5042197u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5042197u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5042205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042209u);r4=p;}
r3=8089988u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5042220u,5042215u);r4=p;pc=t;goto out;}
L4cf02c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cf0a1;
L4cf030:steps+=5;
r0=LD(u32,4,(160u+r4),5042224u);
r3=LD(u32,4,(20u+r4),5042231u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5042149u;goto out_flags;}goto L4cefe5;}
L4cf041:steps+=10;
r1=LD(u32,4,(156u+r4),5042241u);
r2=LD(u32,4,(160u+r4),5042248u);
r3=(108u+r7+(r3<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5042259u);r4=p;}
r0=(28u+r4);
ST(u32,4,(40u+r4),r1,5042264u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042268u);r4=p;}
r1=r7;
ST(u32,4,(40u+r4),r2,5042271u);
{u32 t=5036432u,p=r4-4;ST(u32,4,p,5042280u,5042275u);r4=p;pc=t;goto out;}
L4cf068:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042280u);r4=p;}
r3=8089988u;
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5042291u,5042286u);r4=p;pc=t;goto out;}
L4cf073:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cf0a1;
L4cf077:steps+=8;
r2=LD(u32,4,(160u+r4),5042295u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(176u+r7),r0,5042306u);
ST(u32,4,(180u+r7),r1,5042312u);
r1=LD(u32,4,(156u+r4),5042318u);
ST(u32,4,(184u+r7),r1,5042325u);
ST(u32,4,(188u+r7),r2,5042331u);
L4cf0a1:steps+=6;
{u32 x=LD(u32,4,r4,5042337u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5042338u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5042339u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5042340u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5042347u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cf0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5042352u:goto L4cf0b0;
case 5042413u:goto L4cf0ed;
case 5042446u:goto L4cf10e;
case 5042460u:goto L4cf11c;
case 5042520u:goto L4cf158;
case 5042524u:goto L4cf15c;
case 5042531u:goto L4cf163;
case 5042547u:goto L4cf173;
case 5042555u:goto L4cf17b;
case 5042565u:goto L4cf185;
case 5042584u:goto L4cf198;
case 5042590u:goto L4cf19e;
case 5042592u:goto L4cf1a0;
case 5042594u:goto L4cf1a2;
case 5042612u:goto L4cf1b4;
case 5042616u:goto L4cf1b8;
case 5042619u:goto L4cf1bb;
case 5042632u:goto L4cf1c8;
case 5042682u:goto L4cf1fa;
case 5042689u:goto L4cf201;
case 5042774u:goto L4cf256;
default:goto out_flags;}
L4cf0b0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5042352u);r4=p;}
{u32 x=7850217u,p=r4-4;ST(u32,4,p,x,5042354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5042359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042365u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5042372u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5042373u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5042374u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5042375u);r4=p;}
r0=LD(u32,4,(8474856u),5042376u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042383u);r4=p;}
r0=(164u+r4);
ST(u32,4,(0u+X->fs),r0,5042391u);
r7=r1;
r5=(60u+r7);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5042402u);r4=p;}
ST(u32,4,(32u+r4),r5,5042403u);
{u32 t=LD(u32,4,(7962788u),5042407u),p=r4-4;ST(u32,4,p,5042413u,5042407u);r4=p;pc=t;goto out;}
L4cf0ed:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(180u+r4),5042413u)))<<0)&255u);
ST(u32,4,(172u+r4),0u,5042420u);
{u32 x=LD(u32,4,(100u+r7),5042431u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(100u+r7);
ST(u8,1,(3324u+r7),((r0>>0)&255u),5042438u);
if(!zf)goto L4cf163;
L4cf10e:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5042446u);r4=p;}
r1=(36u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5042452u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5042454u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5042460u,5042455u);r4=p;pc=t;goto out;}
L4cf11c:steps+=13;
r2=LD(u32,4,(124u+r7),5042460u);
r0=LD(u32,4,(128u+r7),5042463u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5042472u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5042477u);r4=p;}
r1=r7;
ST(u32,4,(40u+r4),124u,5042480u);
ST(u32,4,(44u+r4),7u,5042488u);
ST(u32,4,(144u+r4),16384u,5042496u);
ST(u32,4,(52u+r4),r2,5042507u);
ST(u32,4,(48u+r4),r0,5042511u);
{u32 t=5036432u,p=r4-4;ST(u32,4,p,5042520u,5042515u);r4=p;pc=t;goto out;}
L4cf158:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4cf163;
L4cf15c:steps+=1;
ST(u8,1,(3324u+r7),0u,5042524u);
L4cf163:steps+=4;
r1=LD(u32,4,(3304u+r7),5042531u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(3324u+r7),5042539u)))<<0)&255u);
if(zf)goto L4cf17b;
L4cf173:steps+=4;
r2=LD(u32,4,(0u+r1),5042547u);
r0=LD(u32,4,(0u+r2),5042549u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5042551u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5042555u,5042553u);r4=p;pc=t;goto out;}
L4cf17b:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5042555u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5042565u,5042560u);r4=p;pc=t;goto out;}
L4cf185:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5042568u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(172u+r4),1u,5042574u);
if(zf)goto L4cf1a0;
L4cf198:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042584u);r4=p;}
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5042590u,5042585u);r4=p;pc=t;goto out;}
L4cf19e:steps+=1;
goto L4cf1a2;
L4cf1a0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cf1a2:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(172u+r4),0u,5042596u);
ST(u32,4,(3304u+r7),r0,5042604u);
if(zf)goto L4cf1b8;
L4cf1b4:steps+=2;
r1=LD(u32,4,(0u+r6),5042612u);
goto L4cf1bb;
L4cf1b8:steps+=1;
r1=LD(u32,4,(104u+r7),5042616u);
L4cf1bb:steps+=5;
r2=LD(u32,4,(0u+r0),5042619u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5042621u);r4=p;}
r1=r0;
r0=LD(u32,4,(196u+r2),5042624u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5042632u,5042630u);r4=p;pc=t;goto out;}
L4cf1c8:steps+=12;
r1=LD(u32,4,(3304u+r7),5042632u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(3324u+r7),5042638u)))<<0)&255u);
ST(u8,1,(117u+r1),((r2>>0)&255u),5042644u);
r0=LD(u32,4,(3304u+r7),5042647u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(3324u+r7),5042653u)))<<0)&255u);
ST(u8,1,(118u+r0),((r1>>0)&255u),5042659u);
r1=LD(u32,4,(3304u+r7),5042662u);
r2=LD(u32,4,(0u+r1),5042668u);
r0=LD(u32,4,(128u+r2),5042670u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5042676u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5042678u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5042682u,5042680u);r4=p;pc=t;goto out;}
L4cf1fa:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5042682u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5042683u),p=r4-4;ST(u32,4,p,5042689u,5042683u);r4=p;pc=t;goto out;}
L4cf201:steps+=9;
r1=LD(u32,4,(164u+r4),5042689u);
ST(u32,4,(0u+X->fs),r1,5042696u);
{u32 x=LD(u32,4,r4,5042703u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5042704u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5042705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5042706u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5042707u);r4+=4;r3=x;}
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5042714u);r4+=8;goto out;}
L4cf256:steps+=1;
{pc=LD(u32,4,r4,5042774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cf260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5042784u:goto L4cf260;
case 5042803u:goto L4cf273;
case 5042845u:goto L4cf29d;
case 5042868u:goto L4cf2b4;
case 5042882u:goto L4cf2c2;
case 5042909u:goto L4cf2dd;
case 5042923u:goto L4cf2eb;
case 5042945u:goto L4cf301;
case 5042959u:goto L4cf30f;
default:goto out_flags;}
L4cf260:steps+=8;
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5042787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5042788u);r4=p;}
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5042789u);r4=p;}
r0=(12u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5042795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042797u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5042803u,5042798u);r4=p;pc=t;goto out;}
L4cf273:steps+=11;
r1=LD(u32,4,(132u+r4),5042803u);
r0=LD(u32,4,(96u+r1),5042810u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(8u+r4);
ST(u32,4,(8u+r4),108u,5042820u);
ST(u32,4,(12u+r4),4102u,5042828u);
r2=LD(u32,4,(0u+r0),5042836u);
r2=LD(u32,4,(88u+r2),5042838u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5042841u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042842u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5042845u,5042843u);r4=p;pc=t;goto out;}
L4cf29d:steps+=10;
r6=LD(u32,4,(100u+r4),5042845u);
r0=r3;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=((r0>>0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5042857u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5042860u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5042861u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042862u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5042868u,5042863u);r4=p;pc=t;goto out;}
L4cf2b4:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5042868u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5042870u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5042875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042876u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5042882u,5042877u);r4=p;pc=t;goto out;}
L4cf2c2:steps+=12;
r7=r0;
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=((r1>>0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5042892u);r4=p;}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(100u+r4),5042896u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5042901u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5042902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042903u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5042909u,5042904u);r4=p;pc=t;goto out;}
L4cf2dd:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5042909u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5042911u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5042916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042917u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5042923u,5042918u);r4=p;pc=t;goto out;}
L4cf2eb:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(104u+r4),5042925u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r3>>0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5042934u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5042937u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5042938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042939u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5042945u,5042940u);r4=p;pc=t;goto out;}
L4cf301:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5042945u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5042947u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5042952u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042953u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5042959u,5042954u);r4=p;pc=t;goto out;}
L4cf30f:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5042963u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5042964u);r4+=4;r6=x;}
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5042968u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cf320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5042976u:goto L4cf320;
case 5043030u:goto L4cf356;
case 5043059u:goto L4cf373;
case 5043066u:goto L4cf37a;
default:goto out_flags;}
L4cf320:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5042976u);r4=p;}
{u32 x=7830024u,p=r4-4;ST(u32,4,p,x,5042978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5042983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5042989u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5042993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5042994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5042995u);r4=p;}
r0=LD(u32,4,(8474856u),5042996u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043003u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,5043008u);
r7=r1;
r6=(60u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5043019u);r4=p;}
ST(u32,4,(20u+r4),r6,5043020u);
{u32 t=LD(u32,4,(7962788u),5043024u),p=r4-4;ST(u32,4,p,5043030u,5043024u);r4=p;pc=t;goto out;}
L4cf356:steps+=7;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043034u);r4=p;}
{u32 x=r7,y=(3312u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5043041u);r4=p;}
r3=(28u+r4);
ST(u32,4,(48u+r4),0u,5043046u);
{u32 t=5277744u,p=r4-4;ST(u32,4,p,5043059u,5043054u);r4=p;pc=t;goto out;}
L4cf373:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5043059u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5043060u),p=r4-4;ST(u32,4,p,5043066u,5043060u);r4=p;pc=t;goto out;}
L4cf37a:steps+=8;
r1=LD(u32,4,(32u+r4),5043066u);
ST(u32,4,(0u+X->fs),r1,5043070u);
{u32 x=LD(u32,4,r4,5043077u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5043078u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5043079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5043080u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5043084u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cf390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5043088u:goto L4cf390;
case 5043148u:goto L4cf3cc;
case 5043174u:goto L4cf3e6;
case 5043189u:goto L4cf3f5;
case 5043193u:goto L4cf3f9;
case 5043198u:goto L4cf3fe;
case 5043208u:goto L4cf408;
case 5043221u:goto L4cf415;
case 5043228u:goto L4cf41c;
default:goto out_flags;}
L4cf390:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5043088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5043094u);r4=p;}
{u32 x=7829976u,p=r4-4;ST(u32,4,p,x,5043096u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5043101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043107u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5043111u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5043112u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5043113u);r4=p;}
r0=LD(u32,4,(8474856u),5043114u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043121u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5043126u);
r6=r1;
r7=(60u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5043137u);r4=p;}
ST(u32,4,(20u+r4),r7,5043138u);
{u32 t=LD(u32,4,(7962788u),5043142u),p=r4-4;ST(u32,4,p,5043148u,5043142u);r4=p;pc=t;goto out;}
L4cf3cc:steps+=5;
{u32 x=r6,y=(3312u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8u+r5);
r0=(20u+r4);
ST(u32,4,(48u+r4),0u,5043161u);
{u32 t=5278672u,p=r4-4;ST(u32,4,p,5043174u,5043169u);r4=p;pc=t;goto out;}
L4cf3e6:steps+=5;
r3=LD(u32,4,(20u+r4),5043174u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5043180u);
ST(u32,4,(32u+r4),r0,5043183u);
if(zf)goto L4cf3f9;
L4cf3f5:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf3fe;
L4cf3f9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5043198u,5043193u);r4=p;pc=t;goto out;}
L4cf3fe:steps+=3;
r0=LD(u32,4,(24u+r4),5043198u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5043202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf415;
L4cf408:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5043209u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5043214u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5043215u);r4=p;}
{u32 t=5277968u,p=r4-4;ST(u32,4,p,5043221u,5043216u);r4=p;pc=t;goto out;}
L4cf415:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5043221u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5043222u),p=r4-4;ST(u32,4,p,5043228u,5043222u);r4=p;pc=t;goto out;}
L4cf41c:steps+=9;
r1=LD(u32,4,(40u+r4),5043228u);
ST(u32,4,(0u+X->fs),r1,5043232u);
{u32 x=LD(u32,4,r4,5043239u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5043240u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5043241u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5043242u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5043245u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5043246u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cf440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5043264u:goto L4cf440;
case 5043275u:goto L4cf44b;
default:goto out_flags;}
L4cf440:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5043264u);r4=p;}
r2=LD(u32,4,(48u+r1),5043265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043268u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5043269u);r4=p;}
{u32 t=5064944u,p=r4-4;ST(u32,4,p,5043275u,5043270u);r4=p;pc=t;goto out;}
L4cf44b:steps+=2;
{u32 x=LD(u32,4,r4,5043275u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5043276u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cf450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5043280u:goto L4cf450;
case 5043330u:goto L4cf482;
case 5043351u:goto L4cf497;
case 5043361u:goto L4cf4a1;
case 5043369u:goto L4cf4a9;
case 5043375u:goto L4cf4af;
case 5043385u:goto L4cf4b9;
case 5043393u:goto L4cf4c1;
case 5043399u:goto L4cf4c7;
case 5043409u:goto L4cf4d1;
case 5043417u:goto L4cf4d9;
case 5043423u:goto L4cf4df;
case 5043433u:goto L4cf4e9;
case 5043441u:goto L4cf4f1;
case 5043447u:goto L4cf4f7;
case 5043456u:goto L4cf500;
case 5043462u:goto L4cf506;
case 5043470u:goto L4cf50e;
case 5043472u:goto L4cf510;
case 5043480u:goto L4cf518;
case 5043490u:goto L4cf522;
case 5043498u:goto L4cf52a;
case 5043504u:goto L4cf530;
case 5043514u:goto L4cf53a;
case 5043522u:goto L4cf542;
case 5043535u:goto L4cf54f;
case 5043543u:goto L4cf557;
case 5043546u:goto L4cf55a;
case 5043553u:goto L4cf561;
case 5043561u:goto L4cf569;
case 5043564u:goto L4cf56c;
case 5043571u:goto L4cf573;
case 5043579u:goto L4cf57b;
case 5043582u:goto L4cf57e;
case 5043589u:goto L4cf585;
case 5043606u:goto L4cf596;
case 5043617u:goto L4cf5a1;
case 5043620u:goto L4cf5a4;
case 5043627u:goto L4cf5ab;
case 5043635u:goto L4cf5b3;
case 5043638u:goto L4cf5b6;
case 5043649u:goto L4cf5c1;
default:goto out_flags;}
L4cf450:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5043280u);r4=p;}
{u32 x=7790856u,p=r4-4;ST(u32,4,p,x,5043282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5043287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043293u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5043294u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5043295u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5043296u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5043297u);r4=p;}
r0=LD(u32,4,(8474856u),5043298u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043305u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5043310u);
r0=(60u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043319u);r4=p;}
ST(u32,4,(20u+r4),r0,5043320u);
{u32 t=LD(u32,4,(7962788u),5043324u),p=r4-4;ST(u32,4,p,5043330u,5043324u);r4=p;pc=t;goto out;}
L4cf482:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5043332u);
r0=LD(u32,4,(48u+r6),5043336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043339u);r4=p;}
ST(u8,1,(3292u+r6),((r3>>0)&255u),5043340u);
{u32 t=5065136u,p=r4-4;ST(u32,4,p,5043351u,5043346u);r4=p;pc=t;goto out;}
L4cf497:steps+=3;
r1=LD(u32,4,(3372u+r6),5043351u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf4af;
L4cf4a1:steps+=4;
r2=LD(u32,4,(0u+r1),5043361u);
r0=LD(u32,4,(0u+r2),5043363u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5043365u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5043369u,5043367u);r4=p;pc=t;goto out;}
L4cf4a9:steps+=1;
ST(u32,4,(3372u+r6),r3,5043369u);
L4cf4af:steps+=3;
r1=LD(u32,4,(3376u+r6),5043375u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf4c7;
L4cf4b9:steps+=4;
r2=LD(u32,4,(0u+r1),5043385u);
r0=LD(u32,4,(0u+r2),5043387u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5043389u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5043393u,5043391u);r4=p;pc=t;goto out;}
L4cf4c1:steps+=1;
ST(u32,4,(3376u+r6),r3,5043393u);
L4cf4c7:steps+=3;
r0=LD(u32,4,(3364u+r6),5043399u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf4df;
L4cf4d1:steps+=4;
r1=LD(u32,4,(0u+r0),5043409u);
r2=LD(u32,4,(8u+r1),5043411u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043414u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5043417u,5043415u);r4=p;pc=t;goto out;}
L4cf4d9:steps+=1;
ST(u32,4,(3364u+r6),r3,5043417u);
L4cf4df:steps+=3;
r0=LD(u32,4,(3368u+r6),5043423u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf4f7;
L4cf4e9:steps+=4;
r1=LD(u32,4,(0u+r0),5043433u);
r2=LD(u32,4,(8u+r1),5043435u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043438u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5043441u,5043439u);r4=p;pc=t;goto out;}
L4cf4f1:steps+=1;
ST(u32,4,(3368u+r6),r3,5043441u);
L4cf4f7:steps+=3;
r7=(108u+r6);
r5=4u;

L4cf500:steps+=3;
r0=LD(u32,4,(0u+r7),5043456u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf510;
L4cf506:steps+=4;
r1=LD(u32,4,(0u+r0),5043462u);
r2=LD(u32,4,(8u+r1),5043464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043467u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5043470u,5043468u);r4=p;pc=t;goto out;}
L4cf50e:steps+=1;
ST(u32,4,(0u+r7),r3,5043470u);
L4cf510:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=5043456u;goto out_flags;}goto L4cf500;}
L4cf518:steps+=3;
r1=LD(u32,4,(3304u+r6),5043480u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf530;
L4cf522:steps+=4;
r0=LD(u32,4,(0u+r1),5043490u);
r2=LD(u32,4,(0u+r0),5043492u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5043494u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5043498u,5043496u);r4=p;pc=t;goto out;}
L4cf52a:steps+=1;
ST(u32,4,(3304u+r6),r3,5043498u);
L4cf530:steps+=3;
r1=LD(u32,4,(3308u+r6),5043504u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf542;
L4cf53a:steps+=4;
r0=LD(u32,4,(0u+r1),5043514u);
r2=LD(u32,4,(0u+r0),5043516u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5043518u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5043522u,5043520u);r4=p;pc=t;goto out;}
L4cf542:steps+=4;
r0=LD(u32,4,(104u+r6),5043522u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(3308u+r6),r3,5043527u);
if(zf)goto L4cf55a;
L4cf54f:steps+=4;
r1=LD(u32,4,(0u+r0),5043535u);
r2=LD(u32,4,(8u+r1),5043537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043540u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5043543u,5043541u);r4=p;pc=t;goto out;}
L4cf557:steps+=1;
ST(u32,4,(104u+r6),r3,5043543u);
L4cf55a:steps+=3;
r0=LD(u32,4,(100u+r6),5043546u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf56c;
L4cf561:steps+=4;
r1=LD(u32,4,(0u+r0),5043553u);
r2=LD(u32,4,(8u+r1),5043555u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043558u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5043561u,5043559u);r4=p;pc=t;goto out;}
L4cf569:steps+=1;
ST(u32,4,(100u+r6),r3,5043561u);
L4cf56c:steps+=3;
r0=LD(u32,4,(96u+r6),5043564u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf57e;
L4cf573:steps+=4;
r1=LD(u32,4,(0u+r0),5043571u);
r2=LD(u32,4,(8u+r1),5043573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043576u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5043579u,5043577u);r4=p;pc=t;goto out;}
L4cf57b:steps+=1;
ST(u32,4,(96u+r6),r3,5043579u);
L4cf57e:steps+=3;
r0=LD(u32,4,(88u+r6),5043582u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf5a4;
L4cf585:steps+=7;
r2=LD(u32,4,(3296u+r6),5043589u);
r1=LD(u32,4,(0u+r0),5043595u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5043597u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5043599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043600u);r4=p;}
r0=LD(u32,4,(80u+r1),5043601u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5043606u,5043604u);r4=p;pc=t;goto out;}
L4cf596:steps+=5;
r0=LD(u32,4,(88u+r6),5043606u);
r1=LD(u32,4,(0u+r0),5043609u);
r2=LD(u32,4,(8u+r1),5043611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043614u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5043617u,5043615u);r4=p;pc=t;goto out;}
L4cf5a1:steps+=1;
ST(u32,4,(88u+r6),r3,5043617u);
L4cf5a4:steps+=3;
r0=LD(u32,4,(92u+r6),5043620u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf5b6;
L4cf5ab:steps+=4;
r1=LD(u32,4,(0u+r0),5043627u);
r2=LD(u32,4,(8u+r1),5043629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043632u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5043635u,5043633u);r4=p;pc=t;goto out;}
L4cf5b3:steps+=1;
ST(u32,4,(92u+r6),r3,5043635u);
L4cf5b6:steps+=3;
r0=LD(u32,4,(16u+r4),5043638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043642u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5043643u),p=r4-4;ST(u32,4,p,5043649u,5043643u);r4=p;pc=t;goto out;}
L4cf5c1:steps+=8;
r1=LD(u32,4,(20u+r4),5043649u);
ST(u32,4,(0u+X->fs),r1,5043653u);
{u32 x=LD(u32,4,r4,5043660u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5043661u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5043662u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5043663u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5043667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cf5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5043680u:goto L4cf5e0;
case 5043749u:goto L4cf625;
case 5043768u:goto L4cf638;
case 5043776u:goto L4cf640;
case 5043784u:goto L4cf648;
case 5043798u:goto L4cf656;
case 5043802u:goto L4cf65a;
case 5043806u:goto L4cf65e;
case 5043816u:goto L4cf668;
case 5043827u:goto L4cf673;
case 5043841u:goto L4cf681;
case 5043873u:goto L4cf6a1;
case 5043881u:goto L4cf6a9;
case 5043889u:goto L4cf6b1;
case 5043899u:goto L4cf6bb;
case 5043909u:goto L4cf6c5;
case 5043926u:goto L4cf6d6;
case 5043930u:goto L4cf6da;
case 5043949u:goto L4cf6ed;
case 5043953u:goto L4cf6f1;
case 5043992u:goto L4cf718;
case 5043994u:goto L4cf71a;
case 5044035u:goto L4cf743;
case 5044048u:goto L4cf750;
case 5044056u:goto L4cf758;
case 5044063u:goto L4cf75f;
case 5044074u:goto L4cf76a;
case 5044078u:goto L4cf76e;
case 5044085u:goto L4cf775;
case 5044086u:goto L4cf776;
case 5044092u:goto L4cf77c;
case 5044094u:goto L4cf77e;
default:goto out_flags;}
L4cf5e0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5043680u);r4=p;}
{u32 x=7788171u,p=r4-4;ST(u32,4,p,x,5043682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5043687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043693u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5043700u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5043701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5043702u);r4=p;}
r0=LD(u32,4,(8474856u),5043703u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043710u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5043718u);
r3=r1;
r5=LD(u32,4,(176u+r4),5043726u);
r6=r2;
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5043738u);r4=p;}
ST(u32,4,(24u+r4),r6,5043739u);
{u32 t=LD(u32,4,(7962788u),5043743u),p=r4-4;ST(u32,4,p,5043749u,5043743u);r4=p;pc=t;goto out;}
L4cf625:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),0u,5043751u);
if(zf)goto L4cf775;
L4cf638:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf775;
L4cf640:steps+=4;
r0=LD(u32,4,(0u+r7),5043776u);
r1=LD(u32,4,(108u+r0),5043778u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5043781u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5043784u,5043782u);r4=p;pc=t;goto out;}
L4cf648:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5043788u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5043789u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5043791u);r4=p;}
{u32 t=LD(u32,4,(7962740u),5043792u),p=r4-4;ST(u32,4,p,5043798u,5043792u);r4=p;pc=t;goto out;}
L4cf656:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cf65e;
L4cf65a:steps+=1;
r3=LD(u32,4,(32u+r4),5043802u);
L4cf65e:steps+=2;
{u32 x=LD(u32,4,(188u+r4),5043806u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cf673;
L4cf668:steps+=2;
r0=LD(u32,4,(36u+r4),5043816u);
ST(u32,4,(188u+r4),r0,5043820u);
L4cf673:steps+=5;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5043827u);r4=p;}
r1=(56u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5043833u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5043835u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5043841u,5043836u);r4=p;pc=t;goto out;}
L4cf681:steps+=9;
r2=LD(u32,4,(0u+r7),5043841u);
r1=LD(u32,4,(88u+r2),5043843u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5043854u);r4=p;}
ST(u32,4,(60u+r4),108u,5043855u);
ST(u32,4,(64u+r4),6u,5043863u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5043873u,5043871u);r4=p;pc=t;goto out;}
L4cf6a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4cf775;
L4cf6a9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5043881u);r4=p;}
{u32 t=LD(u32,4,(7962724u),5043883u),p=r4-4;ST(u32,4,p,5043889u,5043883u);r4=p;pc=t;goto out;}
L4cf6b1:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf76e;
L4cf6bb:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5043899u);r4=p;}
r5=LD(u32,4,(7962720u),5043900u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5043906u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5043909u,5043907u);r4=p;pc=t;goto out;}
L4cf6c5:steps+=7;
r2=LD(u32,4,(0u+r7),5043909u);
r1=LD(u32,4,(68u+r2),5043911u);
ST(u32,4,(24u+r4),r0,5043914u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5043923u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5043926u,5043924u);r4=p;pc=t;goto out;}
L4cf6d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4cf750;
L4cf6da:steps+=5;
r1=LD(u32,4,(64u+r4),5043930u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(60u+r4),5043936u);
r0=LD(u32,4,(188u+r4),5043940u);
if(!zf)goto L4cf71a;
L4cf6ed:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cf71a;
L4cf6f1:steps+=13;
r2=LD(u32,4,(184u+r4),5043953u);
r1=LD(u32,4,(180u+r4),5043960u);
{u32 x=13369376u,p=r4-4;ST(u32,4,p,x,5043967u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5043972u);r4=p;}
r2=LD(u32,4,(24u+r4),5043973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5043977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5043978u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043979u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5043980u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5043981u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5043983u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5043985u);r4=p;}
{u32 t=LD(u32,4,(7962700u),5043986u),p=r4-4;ST(u32,4,p,5043992u,5043986u);r4=p;pc=t;goto out;}
L4cf718:steps+=1;
goto L4cf743;
L4cf71a:steps+=15;
{u32 x=13369376u,p=r4-4;ST(u32,4,p,x,5043994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5043999u);r4=p;}
r0=LD(u32,4,(192u+r4),5044000u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5044007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5044008u);r4=p;}
r0=LD(u32,4,(196u+r4),5044009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5044016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5044017u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5044018u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5044019u);r4=p;}
r1=LD(u32,4,(48u+r4),5044020u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5044024u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5044026u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5044028u);r4=p;}
{u32 t=LD(u32,4,(7962676u),5044029u),p=r4-4;ST(u32,4,p,5044035u,5044029u);r4=p;pc=t;goto out;}
L4cf743:steps+=6;
r0=LD(u32,4,(16u+r4),5044035u);
r2=LD(u32,4,(0u+r7),5044039u);
r1=LD(u32,4,(104u+r2),5044041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5044044u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5044045u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5044048u,5044046u);r4=p;pc=t;goto out;}
L4cf750:steps+=4;
r2=LD(u32,4,(24u+r4),5044048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5044052u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5044053u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5044056u,5044054u);r4=p;pc=t;goto out;}
L4cf758:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5044056u);r4=p;}
{u32 t=LD(u32,4,(7962752u),5044057u),p=r4-4;ST(u32,4,p,5044063u,5044057u);r4=p;pc=t;goto out;}
L4cf75f:steps+=3;
r0=LD(u32,4,(20u+r4),5044063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5044067u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5044068u),p=r4-4;ST(u32,4,p,5044074u,5044068u);r4=p;pc=t;goto out;}
L4cf76a:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4cf77e;
L4cf76e:steps+=3;
r1=LD(u32,4,(20u+r4),5044078u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5044082u);r4=p;}
goto L4cf776;
L4cf775:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5044085u);r4=p;}
L4cf776:steps+=1;
{u32 t=LD(u32,4,(7962792u),5044086u),p=r4-4;ST(u32,4,p,5044092u,5044086u);r4=p;pc=t;goto out;}
L4cf77c:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4cf77e:steps+=8;
r1=LD(u32,4,(160u+r4),5044094u);
ST(u32,4,(0u+X->fs),r1,5044101u);
{u32 x=LD(u32,4,r4,5044108u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5044109u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5044110u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5044111u);r4+=4;r3=x;}
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5044118u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cf7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5044128u:goto L4cf7a0;
case 5044196u:goto L4cf7e4;
case 5044216u:goto L4cf7f8;
case 5044233u:goto L4cf809;
case 5044257u:goto L4cf821;
case 5044266u:goto L4cf82a;
case 5044274u:goto L4cf832;
case 5044281u:goto L4cf839;
case 5044305u:goto L4cf851;
case 5044313u:goto L4cf859;
case 5044317u:goto L4cf85d;
case 5044326u:goto L4cf866;
case 5044383u:goto L4cf89f;
case 5044452u:goto L4cf8e4;
case 5044465u:goto L4cf8f1;
case 5044476u:goto L4cf8fc;
case 5044504u:goto L4cf918;
case 5044525u:goto L4cf92d;
case 5044566u:goto L4cf956;
case 5044581u:goto L4cf965;
case 5044593u:goto L4cf971;
case 5044601u:goto L4cf979;
case 5044617u:goto L4cf989;
case 5044636u:goto L4cf99c;
case 5044674u:goto L4cf9c2;
case 5044683u:goto L4cf9cb;
case 5044688u:goto L4cf9d0;
case 5044694u:goto L4cf9d6;
case 5044726u:goto L4cf9f6;
case 5044778u:goto L4cfa2a;
case 5044820u:goto L4cfa54;
case 5044873u:goto L4cfa89;
case 5044907u:goto L4cfaab;
case 5044944u:goto L4cfad0;
case 5044960u:goto L4cfae0;
case 5044973u:goto L4cfaed;
case 5044986u:goto L4cfafa;
case 5045038u:goto L4cfb2e;
case 5045042u:goto L4cfb32;
case 5045058u:goto L4cfb42;
case 5045062u:goto L4cfb46;
case 5045076u:goto L4cfb54;
case 5045082u:goto L4cfb5a;
case 5045086u:goto L4cfb5e;
case 5045093u:goto L4cfb65;
case 5045097u:goto L4cfb69;
case 5045103u:goto L4cfb6f;
case 5045114u:goto L4cfb7a;
case 5045121u:goto L4cfb81;
case 5045136u:goto L4cfb90;
case 5045163u:goto L4cfbab;
case 5045175u:goto L4cfbb7;
case 5045190u:goto L4cfbc6;
case 5045202u:goto L4cfbd2;
case 5045220u:goto L4cfbe4;
case 5045344u:goto L4cfc60;
case 5045352u:goto L4cfc68;
case 5045368u:goto L4cfc78;
case 5045372u:goto L4cfc7c;
case 5045382u:goto L4cfc86;
case 5045392u:goto L4cfc90;
case 5045492u:goto L4cfcf4;
case 5045504u:goto L4cfd00;
case 5045513u:goto L4cfd09;
case 5045527u:goto L4cfd17;
case 5045564u:goto L4cfd3c;
case 5045602u:goto L4cfd62;
case 5045604u:goto L4cfd64;
case 5045615u:goto L4cfd6f;
case 5045631u:goto L4cfd7f;
case 5045644u:goto L4cfd8c;
case 5045653u:goto L4cfd95;
case 5045691u:goto L4cfdbb;
case 5045695u:goto L4cfdbf;
case 5045710u:goto L4cfdce;
case 5045722u:goto L4cfdda;
case 5045732u:goto L4cfde4;
case 5045741u:goto L4cfded;
case 5045803u:goto L4cfe2b;
case 5045829u:goto L4cfe45;
case 5045833u:goto L4cfe49;
case 5045837u:goto L4cfe4d;
case 5045863u:goto L4cfe67;
case 5045900u:goto L4cfe8c;
case 5045915u:goto L4cfe9b;
case 5045930u:goto L4cfeaa;
case 5045939u:goto L4cfeb3;
case 5045977u:goto L4cfed9;
case 5045983u:goto L4cfedf;
case 5045992u:goto L4cfee8;
case 5045999u:goto L4cfeef;
case 5046008u:goto L4cfef8;
default:goto out_flags;}
L4cf7a0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5044128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5044134u);r4=p;}
{u32 x=7850155u,p=r4-4;ST(u32,4,p,x,5044136u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5044141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5044147u);r4=p;}
{u32 x=r4,y=(352u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5044154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5044155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5044156u);r4=p;}
r0=LD(u32,4,(8474856u),5044157u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5044164u);r4=p;}
r0=(368u+r4);
ST(u32,4,(0u+X->fs),r0,5044172u);
r3=r1;
r7=r2;
r6=(60u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5044185u);r4=p;}
ST(u32,4,(64u+r4),r6,5044186u);
{u32 t=LD(u32,4,(7962788u),5044190u),p=r4-4;ST(u32,4,p,5044196u,5044190u);r4=p;pc=t;goto out;}
L4cf7e4:steps+=3;
ST(u32,4,(376u+r4),0u,5044196u);
{u32 x=LD(u8,1,(3292u+r7),5044207u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf832;
L4cf7f8:steps+=5;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5044216u);r4=p;}
r0=(152u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5044225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5044227u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5044233u,5044228u);r4=p;pc=t;goto out;}
L4cf809:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(56u+r7),5044236u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),100u,5044240u);
ST(u8,1,(84u+r7),1u,5044251u);
if(zf)goto L4cf859;
L4cf821:steps+=2;
{u32 x=LD(u32,4,(8494780u),5044257u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf851;
L4cf82a:steps+=2;
ST(u8,1,(84u+r7),0u,5044266u);
ST(u8,1,(56u+r7),0u,5044270u);
L4cf832:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5044274u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5044275u),p=r4-4;ST(u32,4,p,5044281u,5044275u);r4=p;pc=t;goto out;}
L4cf839:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(368u+r4),5044283u);
ST(u32,4,(0u+X->fs),r1,5044290u);
{u32 x=LD(u32,4,r4,5044297u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5044298u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5044299u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5044300u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5044303u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5044304u);r4+=4;goto out;}
L4cf851:steps+=2;
r6=LD(u32,4,(48u+r7),5044305u);
{u32 t=5069520u,p=r4-4;ST(u32,4,p,5044313u,5044308u);r4=p;pc=t;goto out;}
L4cf859:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf89f;
L4cf85d:steps+=2;
{u32 x=LD(u8,1,(156u+r7),5044317u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cf89f;
L4cf866:steps+=18;
r1=LD(u32,4,(4u+r3),5044326u);
r6=LD(u32,4,(12u+r3),5044329u);
r0=LD(u32,4,(0u+r3),5044332u);
r2=LD(u32,4,(8u+r3),5044334u);
ST(u32,4,(52u+r4),r6,5044337u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r1,5044347u);
r1=LD(u32,4,(52u+r4),5044351u);
ST(u32,4,(16u+r4),r0,5044355u);
ST(u32,4,(24u+r4),r2,5044359u);
ST(u32,4,(28u+r4),r6,5044363u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r0,5044369u);
ST(u32,4,(40u+r4),r3,5044373u);
ST(u32,4,(44u+r4),r2,5044377u);
goto L4cf8e4;
L4cf89f:steps+=17;
r2=LD(u32,4,(176u+r7),5044383u);
r0=LD(u32,4,(184u+r7),5044389u);
r3=LD(u32,4,(180u+r7),5044395u);
r1=LD(u32,4,(188u+r7),5044401u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r2,5044411u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r0,5044417u);
r0=LD(u32,4,(124u+r7),5044421u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r1,5044426u);
r1=LD(u32,4,(128u+r7),5044430u);
ST(u32,4,(20u+r4),r3,5044436u);
ST(u32,4,(36u+r4),r2,5044440u);
ST(u32,4,(40u+r4),r6,5044444u);
ST(u32,4,(44u+r4),r0,5044448u);
L4cf8e4:steps+=3;
{u32 x=LD(u8,1,(156u+r7),5044452u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,5044459u);
if(zf)goto L4cf8fc;
L4cf8f1:steps+=1;
ST(u32,4,(152u+r4),1u,5044465u);
L4cf8fc:steps+=8;
r0=LD(u32,4,(3296u+r7),5044476u);
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5044486u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5044489u);r4=p;}
ST(u32,4,(92u+r4),r3,5044490u);
ST(u32,4,(96u+r4),r3,5044494u);
{u32 t=LD(u32,4,(7963492u),5044498u),p=r4-4;ST(u32,4,p,5044504u,5044498u);r4=p;pc=t;goto out;}
L4cf918:steps+=7;
r1=LD(u32,4,(88u+r4),5044504u);
r2=LD(u32,4,(84u+r4),5044508u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5044512u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5044513u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5044518u);r4=p;}
{u32 t=LD(u32,4,(7963468u),5044519u),p=r4-4;ST(u32,4,p,5044525u,5044519u);r4=p;pc=t;goto out;}
L4cf92d:steps+=12;
r0=LD(u32,4,(104u+r7),5044525u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5044528u);r4=p;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5044529u);r4=p;}
r2=(260u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5044538u);r4=p;}
ST(u32,4,(264u+r4),r3,5044539u);
ST(u32,4,(264u+r4),108u,5044546u);
r1=LD(u32,4,(0u+r0),5044557u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5044559u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5044560u);r4=p;}
r0=LD(u32,4,(100u+r1),5044561u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5044566u,5044564u);r4=p;pc=t;goto out;}
L4cf956:steps+=6;
r0=LD(u32,4,(104u+r7),5044566u);
r1=LD(u32,4,(0u+r0),5044569u);
r2=LD(u32,4,(128u+r1),5044571u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5044577u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5044578u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5044581u,5044579u);r4=p;pc=t;goto out;}
L4cf965:steps+=2;
{u32 x=LD(u8,1,(3300u+r7),5044581u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cfd6f;
L4cf971:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5044593u);r4=p;}
{u32 t=LD(u32,4,(7963456u),5044595u),p=r4-4;ST(u32,4,p,5044601u,5044595u);r4=p;pc=t;goto out;}
L4cf979:steps+=3;
{u32 x=LD(u8,1,(3324u+r7),5044601u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r0,5044607u);
if(!zf)goto L4cfcf4;
L4cf989:steps+=5;
{u32 x=LD(u32,4,(108u+r7),5044617u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(104u+r7),5044620u);
ST(u32,4,(32u+r4),r0,5044623u);
r0=(108u+r7);
if(zf)goto L4cfaab;
L4cf99c:steps+=10;
r1=LD(u32,4,(16u+r4),5044636u);
r2=LD(u32,4,(20u+r4),5044640u);
ST(u32,4,(64u+r4),r1,5044644u);
r1=LD(u32,4,(24u+r4),5044648u);
ST(u32,4,(68u+r4),r2,5044652u);
r2=LD(u32,4,(28u+r4),5044656u);
r6=r0;
r0=LD(u32,4,(44u+r4),5044662u);
ST(u32,4,(72u+r4),r1,5044666u);
ST(u32,4,(76u+r4),r2,5044670u);
L4cf9c2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5044674u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cfa89;
L4cf9cb:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf9f6;
L4cf9d0:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5044688u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cf9f6;
L4cf9d6:steps+=13;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),5044699u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,5044712u);
ST(u32,4,(24u+r4),r1,5044716u);
ST(u32,4,(28u+r4),r0,5044720u);
goto L4cfa2a;
L4cf9f6:steps+=11;
r1=LD(u32,4,(176u+r7),5044726u);
r0=LD(u32,4,(184u+r7),5044732u);
r2=LD(u32,4,(180u+r7),5044738u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(188u+r7),5044746u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(176u+r7),5044754u);
ST(u32,4,(16u+r4),r2,5044760u);
r2=LD(u32,4,(180u+r7),5044764u);
ST(u32,4,(24u+r4),r0,5044770u);
ST(u32,4,(28u+r4),r1,5044774u);
L4cfa2a:steps+=15;
r0=LD(u32,4,(0u+r6),5044778u);
ST(u32,4,(20u+r4),r2,5044780u);
r1=LD(u32,4,(0u+r0),5044784u);
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5044793u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5044794u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5044803u);r4=p;}
r2=LD(u32,4,(44u+r4),5044804u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5044808u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5044813u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5044814u);r4=p;}
r0=LD(u32,4,(20u+r1),5044815u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5044820u,5044818u);r4=p;pc=t;goto out;}
L4cfa54:steps+=14;
r1=LD(u32,4,(0u+r6),5044820u);
r0=LD(u32,4,(20u+r4),5044822u);
r2=LD(u32,4,(16u+r4),5044826u);
ST(u32,4,(32u+r4),r1,5044830u);
r1=LD(u32,4,(28u+r4),5044834u);
ST(u32,4,(40u+r4),r0,5044838u);
r0=LD(u32,4,(24u+r4),5044842u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,5044855u);
ST(u32,4,(44u+r4),r0,5044859u);
ST(u32,4,(48u+r4),r1,5044863u);
if((sf^of)){if(steps>=X->end){pc=5044674u;goto out_flags;}goto L4cf9c2;}
L4cfa89:steps+=9;
r2=LD(u32,4,(64u+r4),5044873u);
r0=LD(u32,4,(68u+r4),5044877u);
r1=LD(u32,4,(72u+r4),5044881u);
ST(u32,4,(16u+r4),r2,5044885u);
r2=LD(u32,4,(76u+r4),5044889u);
ST(u32,4,(20u+r4),r0,5044893u);
ST(u32,4,(24u+r4),r1,5044897u);
ST(u32,4,(28u+r4),r2,5044901u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4cfaab:steps+=9;
r2=LD(u32,4,(32u+r4),5044907u);
r0=LD(u32,4,(3340u+r7),5044911u);
r1=LD(u32,4,(3344u+r7),5044917u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5044923u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5044924u);r4=p;}
r6=r7;
ST(u32,4,(3348u+r7),r0,5044927u);
ST(u32,4,(3352u+r7),r1,5044933u);
{u32 t=5046320u,p=r4-4;ST(u32,4,p,5044944u,5044939u);r4=p;pc=t;goto out;}
L4cfad0:steps+=3;
r0=LD(u32,4,(44u+r7),5044944u);
{u32 x=LD(u8,1,(1480u+r0),5044947u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cfb90;
L4cfae0:steps+=2;
{u32 x=LD(u8,1,(1481u+r0),5044960u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cfb90;
L4cfaed:steps+=2;
{u32 x=LD(u32,4,(204u+r7),5044973u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4cfb81;
L4cfafa:steps+=14;
r0=LD(u32,4,(196u+r0),5044986u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(20u+r4),5044997u);
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(0u+r0+(r6<<0));
ST(u32,4,(52u+r4),r1,5045006u);
r1=LD(u32,4,(128u+r7),5045010u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r4),r1,5045018u);
ST(u32,4,(56u+r4),2147483647u,5045022u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=LD(u32,4,(7962824u),5045032u),p=r4-4;ST(u32,4,p,5045038u,5045032u);r4=p;pc=t;goto out;}
L4cfb2e:steps+=1;
ST(u32,4,(80u+r4),r0,5045038u);
L4cfb32:steps+=7;
r0=LD(u32,4,(88u+r7),5045042u);
r2=LD(u32,4,(0u+r0),5045045u);
r2=LD(u32,4,(64u+r2),5045047u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5045054u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045055u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5045058u,5045056u);r4=p;pc=t;goto out;}
L4cfb42:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cfb5e;
L4cfb46:steps+=5;
r1=LD(u32,4,(52u+r4),5045062u);
r0=LD(u32,4,(56u+r4),5045066u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cfb65;
L4cfb54:steps+=2;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5045076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4cfb65;
L4cfb5a:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4cfb69;
L4cfb5e:steps+=2;
{u32 x=r0,y=(2289435161u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cfb7a;
L4cfb65:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cfbe4;
L4cfb69:steps+=1;
{u32 t=LD(u32,4,(7962824u),5045097u),p=r4-4;ST(u32,4,p,5045103u,5045097u);r4=p;pc=t;goto out;}
L4cfb6f:steps+=3;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5045103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5045042u;goto out_flags;}goto L4cfb32;}
L4cfb7a:steps+=1;
{u32 x=LD(u32,4,(204u+r7),5045114u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r7),z,5045114u);}
L4cfb81:steps+=7;
r0=LD(u32,4,(88u+r7),5045121u);
r1=LD(u32,4,(0u+r0),5045124u);
r2=LD(u32,4,(88u+r1),5045126u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5045129u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5045131u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045133u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5045136u,5045134u);r4=p;pc=t;goto out;}
L4cfb90:steps+=8;
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045143u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5045144u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045153u);r4=p;}
r2=LD(u32,4,(44u+r4),5045154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045158u);r4=p;}
r2=(32u+r4);
L4cfbab:steps+=6;
r0=LD(u32,4,(96u+r7),5045163u);
r1=LD(u32,4,(0u+r0),5045166u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045168u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045169u);r4=p;}
r0=LD(u32,4,(20u+r1),5045170u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5045175u,5045173u);r4=p;pc=t;goto out;}
L4cfbb7:steps+=3;
{u32 x=LD(u8,1,(3360u+r7),5045175u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L4cfd64;
L4cfbc6:steps+=4;
r1=LD(u32,4,(32u+r4),5045190u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5045194u);r4=p;}
r6=r7;
{u32 t=5046032u,p=r4-4;ST(u32,4,p,5045202u,5045197u);r4=p;pc=t;goto out;}
L4cfbd2:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5045202u);r4=p;}
ST(u8,1,(3360u+r7),1u,5045203u);
r3=8090436u;
goto L4cfedf;
L4cfbe4:steps+=30;
r2=LD(u32,4,(16u+r4),5045220u);
r0=LD(u32,4,(20u+r4),5045224u);
r1=LD(u32,4,(24u+r4),5045228u);
r3=LD(u32,4,(32u+r4),5045232u);
ST(u32,4,(132u+r4),r2,5045236u);
r2=LD(u32,4,(52u+r4),5045243u);
ST(u32,4,(144u+r4),r2,5045247u);
r2=LD(u32,4,(44u+r4),5045254u);
ST(u32,4,(72u+r4),r2,5045258u);
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045269u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5045270u);r4=p;}
ST(u32,4,(144u+r4),r0,5045275u);
r0=LD(u32,4,(44u+r4),5045282u);
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045290u);r4=p;}
ST(u32,4,(152u+r4),r1,5045291u);
r1=LD(u32,4,(52u+r4),5045298u);
ST(u32,4,(76u+r4),r0,5045302u);
r0=LD(u32,4,(96u+r7),5045306u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5045309u);r4=p;}
r2=(148u+r4);
ST(u32,4,(204u+r7),0u,5045317u);
ST(u32,4,(84u+r4),r1,5045327u);
ST(u32,4,(92u+r4),r6,5045331u);
r1=LD(u32,4,(0u+r0),5045335u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045338u);r4=p;}
r0=LD(u32,4,(20u+r1),5045339u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5045344u,5045342u);r4=p;pc=t;goto out;}
L4cfc60:steps+=2;
r1=LD(u32,4,(56u+r4),5045344u);
ST(u32,4,(80u+r4),r1,5045348u);
L4cfc68:steps+=7;
r0=LD(u32,4,(88u+r7),5045352u);
r2=LD(u32,4,(0u+r0),5045355u);
r2=LD(u32,4,(64u+r2),5045357u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5045364u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045365u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5045368u,5045366u);r4=p;pc=t;goto out;}
L4cfc78:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5045352u;goto out_flags;}goto L4cfc68;}
L4cfc7c:steps+=3;
r0=LD(u32,4,(56u+r4),5045372u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5045376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cfc90;
L4cfc86:steps+=4;
r1=LD(u32,4,(108u+r4),5045382u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5045352u;goto out_flags;}goto L4cfc68;}
L4cfc90:steps+=23;
r2=LD(u32,4,(16u+r4),5045392u);
r0=LD(u32,4,(52u+r4),5045396u);
r1=LD(u32,4,(24u+r4),5045400u);
ST(u32,4,(92u+r4),r2,5045404u);
r2=LD(u32,4,(28u+r4),5045408u);
ST(u32,4,(104u+r4),r2,5045412u);
r2=LD(u32,4,(48u+r4),5045416u);
ST(u32,4,(128u+r4),r2,5045420u);
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045434u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5045435u);r4=p;}
r2=(124u+r4);
ST(u32,4,(104u+r4),r0,5045444u);
r0=LD(u32,4,(44u+r4),5045448u);
ST(u32,4,(108u+r4),r1,5045452u);
r1=LD(u32,4,(52u+r4),5045456u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045460u);r4=p;}
ST(u32,4,(128u+r4),r0,5045461u);
ST(u32,4,(132u+r4),r6,5045468u);
ST(u32,4,(136u+r4),r1,5045475u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5045482u);r4=p;}
r2=(108u+r4);
{if(steps>=X->end){pc=5045163u;goto out_flags;}goto L4cfbab;}
L4cfcf4:steps+=3;
r0=LD(u32,4,(44u+r7),5045492u);
{u32 x=LD(u8,1,(1480u+r0),5045495u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cfd17;
L4cfd00:steps+=2;
{u32 x=LD(u8,1,(1481u+r0),5045504u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cfd17;
L4cfd09:steps+=7;
r0=LD(u32,4,(88u+r7),5045513u);
r2=LD(u32,4,(0u+r0),5045516u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5045518u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5045519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045521u);r4=p;}
r0=LD(u32,4,(88u+r2),5045522u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5045527u,5045525u);r4=p;pc=t;goto out;}
L4cfd17:steps+=9;
r0=LD(u32,4,(100u+r7),5045527u);
r1=LD(u32,4,(3340u+r7),5045530u);
r2=LD(u32,4,(3344u+r7),5045536u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5045542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045544u);r4=p;}
r6=r7;
ST(u32,4,(3348u+r7),r1,5045547u);
ST(u32,4,(3352u+r7),r2,5045553u);
{u32 t=5046320u,p=r4-4;ST(u32,4,p,5045564u,5045559u);r4=p;pc=t;goto out;}
L4cfd3c:steps+=14;
r0=LD(u32,4,(96u+r7),5045564u);
r1=LD(u32,4,(0u+r0),5045567u);
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045576u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5045577u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045586u);r4=p;}
r2=LD(u32,4,(100u+r7),5045587u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045590u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045596u);r4=p;}
r0=LD(u32,4,(20u+r1),5045597u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5045602u,5045600u);r4=p;pc=t;goto out;}
L4cfd62:steps+=1;
r3=r0;
L4cfd64:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5045604u);r4=p;}
r3=8090436u;
goto L4cfedf;
L4cfd6f:steps+=3;
r0=LD(u32,4,(44u+r7),5045615u);
{u32 x=LD(u8,1,(872u+r0),5045618u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cfeb3;
L4cfd7f:steps+=2;
{u32 x=LD(u8,1,(873u+r0),5045631u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cfeb3;
L4cfd8c:steps+=2;
{u32 x=LD(u8,1,(3324u+r7),5045644u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cfdda;
L4cfd95:steps+=14;
r0=LD(u32,4,(100u+r7),5045653u);
r2=LD(u32,4,(0u+r0),5045656u);
r2=LD(u32,4,(20u+r2),5045658u);
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5045668u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5045669u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5045678u);r4=p;}
r1=LD(u32,4,(104u+r7),5045679u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5045682u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5045687u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045688u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5045691u,5045689u);r4=p;pc=t;goto out;}
L4cfdbb:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4cfdda;
L4cfdbf:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045695u);r4=p;}
r3=8090452u;
ST(u8,1,(84u+r7),0u,5045701u);
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5045710u,5045705u);r4=p;pc=t;goto out;}
L4cfdce:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),5045712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045716u);r4=p;}
goto L4cfeef;
L4cfdda:steps+=2;
{u32 x=LD(u8,1,(56u+r7),5045722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cfe67;
L4cfde4:steps+=2;
{u32 x=LD(u8,1,(156u+r7),5045732u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cfe67;
L4cfded:steps+=15;
r2=LD(u32,4,(16u+r4),5045741u);
r0=LD(u32,4,(160u+r7),5045745u);
r1=LD(u32,4,(164u+r7),5045751u);
ST(u32,4,(92u+r4),r3,5045757u);
ST(u32,4,(96u+r4),r3,5045761u);
r3=LD(u32,4,(24u+r4),5045765u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r2,5045773u);
ST(u32,4,(104u+r4),r1,5045777u);
ST(u32,4,(64u+r4),r3,5045781u);
ST(u32,4,(68u+r4),0u,5045785u);
ST(u32,4,(72u+r4),r0,5045793u);
ST(u32,4,(76u+r4),r1,5045797u);
if(((sf^of)|zf))goto L4cfe49;
L4cfe2b:steps+=7;
r1=LD(u32,4,(3308u+r7),5045803u);
r2=LD(u32,4,(0u+r1),5045809u);
r2=LD(u32,4,(148u+r2),5045811u);
{u32 x=8548032u,p=r4-4;ST(u32,4,p,x,5045817u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045826u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5045829u,5045827u);r4=p;pc=t;goto out;}
L4cfe45:steps+=1;
r0=LD(u32,4,(72u+r4),5045829u);
L4cfe49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cfe67;
L4cfe4d:steps+=7;
r1=LD(u32,4,(3308u+r7),5045837u);
r0=LD(u32,4,(0u+r1),5045843u);
r0=LD(u32,4,(148u+r0),5045845u);
{u32 x=8548032u,p=r4-4;ST(u32,4,p,x,5045851u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045860u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5045863u,5045861u);r4=p;pc=t;goto out;}
L4cfe67:steps+=9;
r0=LD(u32,4,(100u+r7),5045863u);
r1=LD(u32,4,(3340u+r7),5045866u);
r2=LD(u32,4,(3344u+r7),5045872u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5045878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045880u);r4=p;}
r6=r7;
ST(u32,4,(3348u+r7),r1,5045883u);
ST(u32,4,(3352u+r7),r2,5045889u);
{u32 t=5046320u,p=r4-4;ST(u32,4,p,5045900u,5045895u);r4=p;pc=t;goto out;}
L4cfe8c:steps+=7;
r0=LD(u32,4,(96u+r7),5045900u);
r1=LD(u32,4,(0u+r0),5045903u);
r2=LD(u32,4,(44u+r1),5045905u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5045908u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5045910u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045912u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5045915u,5045913u);r4=p;pc=t;goto out;}
L4cfe9b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045915u);r4=p;}
r3=8090480u;
ST(u8,1,(84u+r7),0u,5045921u);
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5045930u,5045925u);r4=p;pc=t;goto out;}
L4cfeaa:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),5045932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045936u);r4=p;}
goto L4cfeef;
L4cfeb3:steps+=14;
r0=LD(u32,4,(96u+r7),5045939u);
r1=LD(u32,4,(0u+r0),5045942u);
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045951u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5045952u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045961u);r4=p;}
r2=LD(u32,4,(104u+r7),5045962u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045965u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5045970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045971u);r4=p;}
r0=LD(u32,4,(20u+r1),5045972u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5045977u,5045975u);r4=p;pc=t;goto out;}
L4cfed9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5045977u);r4=p;}
r3=8090508u;
L4cfedf:steps+=2;
ST(u8,1,(84u+r7),0u,5045983u);
{u32 t=5036208u,p=r4-4;ST(u32,4,p,5045992u,5045987u);r4=p;pc=t;goto out;}
L4cfee8:steps+=3;
r1=LD(u32,4,(60u+r4),5045992u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5045998u);r4=p;}
L4cfeef:steps+=2;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=LD(u32,4,(7962792u),5046002u),p=r4-4;ST(u32,4,p,5046008u,5046002u);r4=p;pc=t;goto out;}
L4cfef8:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(368u+r4),5046010u);
ST(u32,4,(0u+X->fs),r1,5046017u);
{u32 x=LD(u32,4,r4,5046024u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5046025u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5046026u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5046027u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5046030u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5046031u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cff10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5046032u:goto L4cff10;
case 5046054u:goto L4cff26;
case 5046064u:goto L4cff30;
case 5046166u:goto L4cff96;
case 5046244u:goto L4cffe4;
case 5046297u:goto L4d0019;
case 5046304u:goto L4d0020;
default:goto out_flags;}
L4cff10:steps+=6;
{u32 x=r4,y=(156u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(3360u+r6),5046038u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5046045u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5046046u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5046047u);r4=p;}
if(zf)goto L4d0020;
L4cff26:steps+=2;
{u32 x=LD(u32,4,(96u+r6),5046054u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d0020;
L4cff30:steps+=29;
r1=LD(u32,4,(3332u+r6),5046064u);
r7=LD(u32,4,(3336u+r6),5046070u);
r5=LD(u32,4,(3348u+r6),5046076u);
r3=LD(u32,4,(3352u+r6),5046082u);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,5046108u);
r1=LD(u32,4,(128u+r6),5046112u);
ST(u32,4,(48u+r4),r0,5046118u);
ST(u32,4,(52u+r4),r0,5046122u);
r0=LD(u32,4,(124u+r6),5046126u);
ST(u32,4,(28u+r4),r7,5046129u);
ST(u32,4,(56u+r4),r0,5046133u);
ST(u32,4,(60u+r4),r1,5046137u);
r1=(48u+r4);
r0=(32u+r4);
r7=(16u+r4);
ST(u32,4,(16u+r4),r5,5046153u);
ST(u32,4,(20u+r4),r3,5046157u);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5046166u,5046161u);r4=p;pc=t;goto out;}
L4cff96:steps+=25;
r2=LD(u32,4,(32u+r4),5046166u);
r7=LD(u32,4,(36u+r4),5046170u);
r0=r2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(40u+r4),5046182u);
ST(u32,4,(16u+r4),r0,5046186u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r2,5046192u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r0,5046198u);
r0=LD(u32,4,(44u+r4),5046202u);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5046206u);r4=p;}
ST(u32,4,(44u+r4),r2,5046208u);
ST(u32,4,(24u+r4),r1,5046212u);
r2=(68u+r4);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r7,5046222u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5046228u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5046230u);r4=p;}
ST(u32,4,(40u+r4),r1,5046231u);
ST(u32,4,(56u+r4),r7,5046235u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5046244u,5046239u);r4=p;pc=t;goto out;}
L4cffe4:steps+=16;
r0=LD(u32,4,(184u+r4),5046244u);
r1=LD(u32,4,(0u+r0),5046251u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5046260u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5046261u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5046270u);r4=p;}
r2=LD(u32,4,(3364u+r6),5046271u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5046277u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5046282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5046283u);r4=p;}
r0=LD(u32,4,(20u+r1),5046284u);
ST(u32,4,(88u+r4),100u,5046287u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5046297u,5046295u);r4=p;pc=t;goto out;}
L4d0019:steps+=1;
ST(u8,1,(3360u+r6),0u,5046297u);
L4d0020:steps+=5;
{u32 x=LD(u32,4,r4,5046304u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5046305u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5046306u);r4+=4;r3=x;}
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5046313u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5046320u:goto L4d0030;
case 5046378u:goto L4d006a;
case 5046389u:goto L4d0075;
case 5046401u:goto L4d0081;
case 5046413u:goto L4d008d;
case 5046421u:goto L4d0095;
case 5046429u:goto L4d009d;
case 5046461u:goto L4d00bd;
case 5046504u:goto L4d00e8;
case 5046545u:goto L4d0111;
case 5046652u:goto L4d017c;
case 5046680u:goto L4d0198;
case 5046708u:goto L4d01b4;
case 5046728u:goto L4d01c8;
case 5046795u:goto L4d020b;
case 5046851u:goto L4d0243;
case 5046859u:goto L4d024b;
case 5046888u:goto L4d0268;
case 5047023u:goto L4d02ef;
case 5047025u:goto L4d02f1;
case 5047050u:goto L4d030a;
case 5047060u:goto L4d0314;
case 5047079u:goto L4d0327;
case 5047176u:goto L4d0388;
case 5047188u:goto L4d0394;
case 5047193u:goto L4d0399;
case 5047234u:goto L4d03c2;
case 5047253u:goto L4d03d5;
case 5047312u:goto L4d0410;
case 5047347u:goto L4d0433;
case 5047359u:goto L4d043f;
case 5047361u:goto L4d0441;
case 5047367u:goto L4d0447;
default:goto out_flags;}
L4d0030:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5046320u);r4=p;}
{u32 x=7788883u,p=r4-4;ST(u32,4,p,x,5046322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5046327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5046333u);r4=p;}
{u32 x=r4,y=(528u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5046340u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5046341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5046342u);r4=p;}
r0=LD(u32,4,(8474856u),5046343u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5046350u);r4=p;}
r0=(544u+r4);
ST(u32,4,(0u+X->fs),r0,5046358u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(3356u+r6),5046366u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d0441;
L4d006a:steps+=3;
r7=LD(u32,4,(96u+r6),5046378u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d0441;
L4d0075:steps+=2;
{u32 x=LD(u32,4,(3364u+r6),5046389u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d0441;
L4d0081:steps+=2;
{u32 x=LD(u32,4,(3368u+r6),5046401u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d0441;
L4d008d:steps+=2;
{u32 x=LD(u8,1,(3300u+r6),5046413u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d009d;
L4d0095:steps+=2;
r0=(176u+r6);
goto L4d00bd;
L4d009d:steps+=7;
r0=LD(u32,4,(164u+r6),5046429u);
r1=LD(u32,4,(160u+r6),5046435u);
ST(u32,4,(32u+r4),r0,5046441u);
ST(u32,4,(20u+r4),r3,5046445u);
ST(u32,4,(24u+r4),r3,5046449u);
ST(u32,4,(28u+r4),r1,5046453u);
r0=(20u+r4);
L4d00bd:steps+=13;
r1=LD(u32,4,(0u+r0),5046461u);
r2=LD(u32,4,(4u+r0),5046463u);
ST(u32,4,(84u+r4),r1,5046466u);
r1=LD(u32,4,(8u+r0),5046470u);
ST(u32,4,(88u+r4),r2,5046473u);
r2=LD(u32,4,(12u+r0),5046477u);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5046480u);r4=p;}
r0=(224u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5046489u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5046490u);r4=p;}
ST(u32,4,(104u+r4),r1,5046491u);
ST(u32,4,(108u+r4),r2,5046495u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5046504u,5046499u);r4=p;pc=t;goto out;}
L4d00e8:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(220u+r4);
ST(u32,4,(220u+r4),108u,5046514u);
ST(u32,4,(224u+r4),4102u,5046525u);
r1=LD(u32,4,(0u+r7),5046536u);
r0=LD(u32,4,(88u+r1),5046538u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5046541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5046542u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5046545u,5046543u);r4=p;pc=t;goto out;}
L4d0111:steps+=29;
r1=LD(u32,4,(232u+r4),5046545u);
r2=LD(u32,4,(228u+r4),5046552u);
r7=LD(u32,4,(3332u+r6),5046559u);
r5=LD(u32,4,(3352u+r6),5046565u);
ST(u32,4,(108u+r4),r1,5046571u);
r1=LD(u32,4,(3336u+r6),5046575u);
ST(u32,4,(112u+r4),r2,5046581u);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=LD(u32,4,(3348u+r6),5046601u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5046611u);
ST(u32,4,(76u+r4),r7,5046615u);
ST(u32,4,(80u+r4),r1,5046619u);
r1=(84u+r4);
r0=(36u+r4);
r7=(68u+r4);
ST(u32,4,(100u+r4),r3,5046635u);
ST(u32,4,(104u+r4),r3,5046639u);
ST(u32,4,(72u+r4),r5,5046643u);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5046652u,5046647u);r4=p;pc=t;goto out;}
L4d017c:steps+=8;
r0=LD(u32,4,(40u+r4),5046652u);
r7=LD(u32,4,(36u+r4),5046656u);
r3=r0;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r7;
{u32 x=r5,y=(LD(u32,4,(68u+r4),5046666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(564u+r4),5046670u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d01c8;
L4d0198:steps+=8;
r1=LD(u32,4,(3296u+r6),5046680u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5046688u);
ST(u32,4,(72u+r4),r0,5046692u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5046700u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5046701u);r4=p;}
{u32 t=LD(u32,4,(7963492u),5046702u),p=r4-4;ST(u32,4,p,5046708u,5046702u);r4=p;pc=t;goto out;}
L4d01b4:steps+=5;
{u32 x=r7,y=(LD(u32,4,(68u+r4),5046708u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(72u+r4),5046712u);
{u32 x=LD(u32,4,(40u+r4),5046716u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5046716u);}
r0=LD(u32,4,(40u+r4),5046720u);
ST(u32,4,(36u+r4),r7,5046724u);
L4d01c8:steps+=20;
r1=LD(u32,4,(44u+r4),5046728u);
r2=(0u+r1+(r5<<0));
ST(u32,4,(60u+r4),r2,5046735u);
r2=LD(u32,4,(48u+r4),5046739u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(64u+r4),r2,5046745u);
r2=LD(u32,4,(48u+r4),5046749u);
ST(u32,4,(24u+r4),r0,5046753u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5046759u);r4=p;}
ST(u32,4,(36u+r4),r0,5046761u);
r0=(120u+r4);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5046771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5046773u);r4=p;}
ST(u32,4,(64u+r4),r5,5046774u);
ST(u32,4,(68u+r4),r3,5046778u);
ST(u32,4,(32u+r4),r7,5046782u);
ST(u32,4,(40u+r4),r1,5046786u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5046795u,5046790u);r4=p;pc=t;goto out;}
L4d020b:steps+=16;
r0=LD(u32,4,(3364u+r6),5046795u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5046808u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5046809u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5046818u);r4=p;}
r2=LD(u32,4,(572u+r4),5046819u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5046826u);r4=p;}
r2=(68u+r4);
ST(u32,4,(132u+r4),100u,5046831u);
r1=LD(u32,4,(0u+r0),5046842u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5046844u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5046845u);r4=p;}
r0=LD(u32,4,(20u+r1),5046846u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5046851u,5046849u);r4=p;pc=t;goto out;}
L4d0243:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d02f1;
L4d024b:steps+=7;
r1=LD(u32,4,(40u+r4),5046859u);
ST(u32,4,(88u+r4),r1,5046863u);
ST(u32,4,(84u+r4),r7,5046867u);
r1=(100u+r4);
r0=(68u+r4);
r7=(36u+r4);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5046888u,5046883u);r4=p;pc=t;goto out;}
L4d0268:steps+=42;
r1=LD(u32,4,(0u+r0),5046888u);
r2=LD(u32,4,(4u+r0),5046890u);
r7=LD(u32,4,(8u+r0),5046893u);
r0=LD(u32,4,(12u+r0),5046896u);
{u32 x=r3,y=(LD(u32,4,(88u+r4),5046899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(48u+r4),r0,5046903u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5046911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r2,5046915u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=r3;
r3=(0u+r7+(r5<<0));
ST(u32,4,(104u+r4),r0,5046926u);
ST(u32,4,(92u+r4),r3,5046930u);
r3=LD(u32,4,(48u+r4),5046934u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5046940u);
r0=(0u+r2+(r3<<0));
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5046951u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5046952u);r4=p;}
ST(u32,4,(60u+r4),r5,5046957u);
r5=LD(u32,4,(112u+r4),5046961u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5046969u);r4=p;}
r2=LD(u32,4,(572u+r4),5046970u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5046977u);r4=p;}
ST(u32,4,(72u+r4),r5,5046978u);
r5=LD(u32,4,(108u+r4),5046982u);
ST(u32,4,(48u+r4),r0,5046986u);
r0=LD(u32,4,(3364u+r6),5046990u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(68u+r4);
ST(u32,4,(76u+r4),r5,5047002u);
ST(u32,4,(36u+r4),r1,5047006u);
ST(u32,4,(44u+r4),r7,5047010u);
r1=LD(u32,4,(0u+r0),5047014u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5047016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5047017u);r4=p;}
r0=LD(u32,4,(20u+r1),5047018u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5047023u,5047021u);r4=p;pc=t;goto out;}
L4d02ef:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4d02f1:steps+=5;
r7=LD(u32,4,(560u+r4),5047025u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r7,y=(LD(u32,4,(104u+r6),5047035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(3360u+r6),((r1>>0)&255u),5047038u);
if(!zf)goto L4d0399;
L4d030a:steps+=2;
{u32 x=LD(u8,1,(56u+r6),5047050u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d0399;
L4d0314:steps+=4;
r1=LD(u32,4,(3304u+r6),5047060u);
r2=(332u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5047073u);r4=p;}
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5047079u,5047074u);r4=p;pc=t;goto out;}
L4d0327:steps+=32;
ST(u32,4,(552u+r4),0u,5047079u);
r1=LD(u32,4,(3336u+r6),5047090u);
r3=LD(u32,4,(3356u+r6),5047096u);
r7=LD(u32,4,(3332u+r6),5047102u);
r0=r1;
{u32 x=r0,y=(LD(u32,4,(40u+r3),5047110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(3352u+r6),5047129u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(36u+r3),5047137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5047140u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(3348u+r6),5047157u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(336u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5047170u);r4=p;}
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5047176u,5047171u);r4=p;pc=t;goto out;}
L4d0388:steps+=2;
r1=(332u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5047188u,5047183u);r4=p;pc=t;goto out;}
L4d0394:steps+=1;
goto L4d0447;
L4d0399:steps+=14;
r0=LD(u32,4,(3368u+r6),5047193u);
r2=LD(u32,4,(0u+r0),5047199u);
r2=LD(u32,4,(20u+r2),5047201u);
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5047208u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5047209u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5047218u);r4=p;}
r1=LD(u32,4,(3364u+r6),5047219u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5047225u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5047230u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5047231u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5047234u,5047232u);r4=p;pc=t;goto out;}
L4d03c2:steps+=4;
r1=LD(u32,4,(3376u+r6),5047234u);
r0=(436u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5047247u);r4=p;}
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5047253u,5047248u);r4=p;pc=t;goto out;}
L4d03d5:steps+=16;
ST(u32,4,(552u+r4),1u,5047253u);
r3=LD(u32,4,(3356u+r6),5047264u);
r0=LD(u32,4,(3336u+r6),5047270u);
{u32 x=r0,y=(LD(u32,4,(40u+r3),5047276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5047284u);r4=p;}
r0=LD(u32,4,(3332u+r6),5047285u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),5047291u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5047299u);r4=p;}
r0=(444u+r4);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5047312u,5047307u);r4=p;pc=t;goto out;}
L4d0410:steps+=13;
r1=LD(u32,4,(0u+r7),5047312u);
r1=LD(u32,4,(20u+r1),5047314u);
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5047321u);r4=p;}
r2=LD(u32,4,(3368u+r6),5047322u);
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5047328u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5047337u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5047338u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5047343u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5047344u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5047347u,5047345u);r4=p;pc=t;goto out;}
L4d0433:steps+=2;
r1=(436u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5047359u,5047354u);r4=p;pc=t;goto out;}
L4d043f:steps+=1;
goto L4d0447;
L4d0441:steps+=1;
ST(u8,1,(3360u+r6),((r3>>0)&255u),5047361u);
L4d0447:steps+=8;
r1=LD(u32,4,(544u+r4),5047367u);
ST(u32,4,(0u+X->fs),r1,5047374u);
{u32 x=LD(u32,4,r4,5047381u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5047382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5047383u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5047384u);r4+=4;r3=x;}
{u32 x=r4,y=(540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5047391u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5047408u:goto L4d0470;
case 5047466u:goto L4d04aa;
case 5047477u:goto L4d04b5;
case 5047489u:goto L4d04c1;
case 5047501u:goto L4d04cd;
case 5047509u:goto L4d04d5;
case 5047517u:goto L4d04dd;
case 5047552u:goto L4d0500;
case 5047595u:goto L4d052b;
case 5047636u:goto L4d0554;
case 5047743u:goto L4d05bf;
case 5047793u:goto L4d05f1;
case 5047956u:goto L4d0694;
case 5048000u:goto L4d06c0;
case 5048103u:goto L4d0727;
case 5048165u:goto L4d0765;
case 5048173u:goto L4d076d;
case 5048202u:goto L4d078a;
case 5048358u:goto L4d0826;
case 5048447u:goto L4d087f;
case 5048455u:goto L4d0887;
case 5048466u:goto L4d0892;
case 5048600u:goto L4d0918;
case 5048619u:goto L4d092b;
case 5048704u:goto L4d0980;
case 5048727u:goto L4d0997;
case 5048778u:goto L4d09ca;
case 5048864u:goto L4d0a20;
case 5048883u:goto L4d0a33;
case 5048942u:goto L4d0a6e;
case 5048983u:goto L4d0a97;
case 5049021u:goto L4d0abd;
case 5049023u:goto L4d0abf;
case 5049029u:goto L4d0ac5;
default:goto out_flags;}
L4d0470:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5047408u);r4=p;}
{u32 x=7788819u,p=r4-4;ST(u32,4,p,x,5047410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5047415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5047421u);r4=p;}
{u32 x=r4,y=(628u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5047428u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5047429u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5047430u);r4=p;}
r0=LD(u32,4,(8474856u),5047431u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5047438u);r4=p;}
r0=(644u+r4);
ST(u32,4,(0u+X->fs),r0,5047446u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(3356u+r6),5047454u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d0abf;
L4d04aa:steps+=3;
r7=LD(u32,4,(96u+r6),5047466u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d0abf;
L4d04b5:steps+=2;
{u32 x=LD(u32,4,(3364u+r6),5047477u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d0abf;
L4d04c1:steps+=2;
{u32 x=LD(u32,4,(3368u+r6),5047489u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d0abf;
L4d04cd:steps+=2;
{u32 x=LD(u8,1,(3300u+r6),5047501u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d04dd;
L4d04d5:steps+=2;
r0=(176u+r6);
goto L4d0500;
L4d04dd:steps+=7;
r0=LD(u32,4,(164u+r6),5047517u);
r1=LD(u32,4,(160u+r6),5047523u);
ST(u32,4,(128u+r4),r0,5047529u);
ST(u32,4,(116u+r4),r3,5047536u);
ST(u32,4,(120u+r4),r3,5047540u);
ST(u32,4,(124u+r4),r1,5047544u);
r0=(116u+r4);
L4d0500:steps+=13;
r1=LD(u32,4,(0u+r0),5047552u);
r2=LD(u32,4,(4u+r0),5047554u);
ST(u32,4,(68u+r4),r1,5047557u);
r1=LD(u32,4,(8u+r0),5047561u);
ST(u32,4,(72u+r4),r2,5047564u);
r2=LD(u32,4,(12u+r0),5047568u);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5047571u);r4=p;}
r0=(320u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5047580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5047581u);r4=p;}
ST(u32,4,(88u+r4),r1,5047582u);
ST(u32,4,(92u+r4),r2,5047586u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5047595u,5047590u);r4=p;pc=t;goto out;}
L4d052b:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(316u+r4);
ST(u32,4,(316u+r4),108u,5047605u);
ST(u32,4,(320u+r4),4102u,5047616u);
r1=LD(u32,4,(0u+r7),5047627u);
r0=LD(u32,4,(88u+r1),5047629u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5047632u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5047633u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5047636u,5047634u);r4=p;pc=t;goto out;}
L4d0554:steps+=29;
r1=LD(u32,4,(328u+r4),5047636u);
r2=LD(u32,4,(324u+r4),5047643u);
r7=LD(u32,4,(3332u+r6),5047650u);
ST(u32,4,(92u+r4),r1,5047656u);
r1=LD(u32,4,(3336u+r6),5047660u);
ST(u32,4,(96u+r4),r2,5047666u);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r3,5047677u);
ST(u32,4,(88u+r4),r3,5047681u);
r3=LD(u32,4,(3352u+r6),5047685u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=LD(u32,4,(3348u+r6),5047700u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5047710u);
ST(u32,4,(28u+r4),r7,5047714u);
ST(u32,4,(32u+r4),r1,5047718u);
r1=(68u+r4);
r0=(36u+r4);
r7=(20u+r4);
ST(u32,4,(24u+r4),r3,5047734u);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5047743u,5047738u);r4=p;pc=t;goto out;}
L4d05bf:steps+=15;
r7=LD(u32,4,(40u+r4),5047743u);
r1=LD(u32,4,(3296u+r6),5047747u);
r5=r7;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(36u+r4),5047757u);
r0=r3;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5047763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5047767u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5047773u);
ST(u32,4,(56u+r4),r0,5047777u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5047785u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5047786u);r4=p;}
{u32 t=LD(u32,4,(7963492u),5047787u),p=r4-4;ST(u32,4,p,5047793u,5047787u);r4=p;pc=t;goto out;}
L4d05f1:steps+=40;
r1=LD(u32,4,(20u+r4),5047793u);
r0=LD(u32,4,(44u+r4),5047797u);
{u32 x=r3,y=(LD(u32,4,(52u+r4),5047801u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(56u+r4),5047805u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(148u+r4),r1,5047809u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(156u+r4),r1,5047818u);
r1=LD(u32,4,(48u+r4),5047825u);
ST(u32,4,(152u+r4),r5,5047829u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(196u+r4),r3,5047838u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(160u+r4),r5,5047847u);
ST(u32,4,(200u+r4),r7,5047854u);
ST(u32,4,(204u+r4),r3,5047861u);
r5=LD(u32,4,(668u+r4),5047868u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(3336u+r6),5047877u);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(208u+r4),r7,5047892u);
r7=LD(u32,4,(3332u+r6),5047899u);
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=LD(u32,4,(664u+r4),5047912u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5047923u);
ST(u32,4,(60u+r4),r7,5047927u);
ST(u32,4,(64u+r4),r1,5047931u);
r1=(68u+r4);
r0=(20u+r4);
r7=(52u+r4);
ST(u32,4,(56u+r4),r5,5047947u);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5047956u,5047951u);r4=p;pc=t;goto out;}
L4d0694:steps+=13;
r7=LD(u32,4,(24u+r4),5047956u);
r1=LD(u32,4,(3296u+r6),5047960u);
r3=r7;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u32,4,(20u+r4),5047970u);
{u32 x=r5,y=(LD(u32,4,(52u+r4),5047974u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5047980u);
ST(u32,4,(56u+r4),r0,5047984u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5047992u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5047993u);r4=p;}
{u32 t=LD(u32,4,(7963492u),5047994u),p=r4-4;ST(u32,4,p,5048000u,5047994u);r4=p;pc=t;goto out;}
L4d06c0:steps+=25;
r1=LD(u32,4,(28u+r4),5048000u);
r0=LD(u32,4,(20u+r4),5048004u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),5048008u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(56u+r4),5048012u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r1+(r5<<0));
ST(u32,4,(140u+r4),r2,5048019u);
r2=LD(u32,4,(32u+r4),5048026u);
ST(u32,4,(20u+r4),r0,5048030u);
ST(u32,4,(100u+r4),r0,5048034u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r0,5048042u);
r0=LD(u32,4,(32u+r4),5048046u);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5048050u);r4=p;}
ST(u32,4,(148u+r4),r2,5048052u);
r2=(216u+r4);
r1=(0u+r7+(r0<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5048069u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048071u);r4=p;}
ST(u32,4,(36u+r4),r7,5048072u);
ST(u32,4,(144u+r4),r5,5048076u);
ST(u32,4,(148u+r4),r3,5048083u);
ST(u32,4,(116u+r4),r7,5048090u);
ST(u32,4,(124u+r4),r1,5048094u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5048103u,5048098u);r4=p;pc=t;goto out;}
L4d0727:steps+=16;
r0=LD(u32,4,(3368u+r6),5048103u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(212u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048119u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5048120u);r4=p;}
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048129u);r4=p;}
r2=LD(u32,4,(672u+r4),5048130u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048137u);r4=p;}
r2=(148u+r4);
ST(u32,4,(228u+r4),100u,5048145u);
r1=LD(u32,4,(0u+r0),5048156u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048158u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5048159u);r4=p;}
r0=LD(u32,4,(20u+r1),5048160u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5048165u,5048163u);r4=p;pc=t;goto out;}
L4d0765:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d0826;
L4d076d:steps+=7;
r1=LD(u32,4,(20u+r4),5048173u);
ST(u32,4,(36u+r4),r1,5048177u);
ST(u32,4,(40u+r4),r7,5048181u);
r1=(84u+r4);
r0=(68u+r4);
r7=(20u+r4);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5048202u,5048197u);r4=p;pc=t;goto out;}
L4d078a:steps+=42;
r1=LD(u32,4,(0u+r0),5048202u);
r2=LD(u32,4,(4u+r0),5048204u);
r7=LD(u32,4,(8u+r0),5048207u);
r0=LD(u32,4,(12u+r0),5048210u);
{u32 x=r3,y=(LD(u32,4,(40u+r4),5048213u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r0,5048217u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5048225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,5048229u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=r3;
r3=(0u+r7+(r5<<0));
ST(u32,4,(88u+r4),r0,5048240u);
ST(u32,4,(44u+r4),r3,5048244u);
r3=LD(u32,4,(32u+r4),5048248u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,5048254u);
r0=(0u+r2+(r3<<0));
r2=(212u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048271u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5048272u);r4=p;}
ST(u32,4,(140u+r4),r5,5048277u);
r5=LD(u32,4,(96u+r4),5048284u);
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048292u);r4=p;}
r2=LD(u32,4,(672u+r4),5048293u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048300u);r4=p;}
ST(u32,4,(152u+r4),r5,5048301u);
r5=LD(u32,4,(60u+r4),5048308u);
ST(u32,4,(128u+r4),r0,5048312u);
r0=LD(u32,4,(3368u+r6),5048319u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(148u+r4);
ST(u32,4,(156u+r4),r5,5048334u);
ST(u32,4,(116u+r4),r1,5048341u);
ST(u32,4,(124u+r4),r7,5048345u);
r1=LD(u32,4,(0u+r0),5048349u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5048352u);r4=p;}
r0=LD(u32,4,(20u+r1),5048353u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5048358u,5048356u);r4=p;pc=t;goto out;}
L4d0826:steps+=19;
r0=LD(u32,4,(3336u+r6),5048358u);
r1=LD(u32,4,(3332u+r6),5048364u);
r3=LD(u32,4,(668u+r4),5048370u);
r5=LD(u32,4,(664u+r4),5048377u);
{u32 x=r3,y=(LD(u32,4,(3352u+r6),5048384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(3348u+r6),5048390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(92u+r4),r1,5048398u);
ST(u32,4,(96u+r4),r0,5048402u);
ST(u32,4,(44u+r4),r1,5048406u);
ST(u32,4,(48u+r4),r0,5048410u);
r1=(84u+r4);
r0=(68u+r4);
r7=(36u+r4);
ST(u32,4,(84u+r4),r2,5048426u);
ST(u32,4,(88u+r4),r2,5048430u);
ST(u32,4,(36u+r4),r5,5048434u);
ST(u32,4,(40u+r4),r3,5048438u);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5048447u,5048442u);r4=p;pc=t;goto out;}
L4d087f:steps+=3;
r7=LD(u32,4,(76u+r4),5048447u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4d0892;
L4d0887:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5048455u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d0997;
L4d0892:steps+=33;
r2=LD(u32,4,(72u+r4),5048466u);
r0=r2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(68u+r4),5048474u);
ST(u32,4,(164u+r4),r3,5048478u);
r1=r3;
ST(u32,4,(168u+r4),r2,5048487u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(172u+r4),r3,5048496u);
r3=LD(u32,4,(80u+r4),5048503u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(176u+r4),r2,5048509u);
r2=(212u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048523u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5048524u);r4=p;}
ST(u32,4,(192u+r4),r0,5048529u);
r2=(172u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048543u);r4=p;}
r2=LD(u32,4,(3364u+r6),5048544u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048554u);r4=p;}
ST(u32,4,(196u+r4),r1,5048555u);
ST(u32,4,(208u+r4),r0,5048562u);
r0=LD(u32,4,(3368u+r6),5048569u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(196u+r4);
ST(u32,4,(204u+r4),r1,5048584u);
r1=LD(u32,4,(0u+r0),5048591u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048593u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5048594u);r4=p;}
r0=LD(u32,4,(20u+r1),5048595u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5048600u,5048598u);r4=p;pc=t;goto out;}
L4d0918:steps+=4;
r1=(532u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5048607u);r4=p;}
r1=LD(u32,4,(3372u+r6),5048608u);
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5048619u,5048614u);r4=p;pc=t;goto out;}
L4d092b:steps+=20;
ST(u32,4,(652u+r4),0u,5048619u);
r3=LD(u32,4,(3356u+r6),5048630u);
r0=LD(u32,4,(3336u+r6),5048636u);
{u32 x=r0,y=(LD(u32,4,(40u+r3),5048642u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(3352u+r6),5048650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(668u+r4),5048656u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5048663u);r4=p;}
r0=LD(u32,4,(3332u+r6),5048664u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),5048670u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(3348u+r6),5048678u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(668u+r4),5048684u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5048691u);r4=p;}
r0=(540u+r4);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5048704u,5048699u);r4=p;pc=t;goto out;}
L4d0980:steps+=3;
r1=(532u+r4);
ST(u32,4,(652u+r4),4294967295u,5048711u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5048727u,5048722u);r4=p;pc=t;goto out;}
L4d0997:steps+=14;
r7=LD(u32,4,(660u+r4),5048727u);
r2=LD(u32,4,(0u+r7),5048734u);
r2=LD(u32,4,(20u+r2),5048736u);
r0=(212u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5048746u);r4=p;}
r0=LD(u32,4,(3364u+r6),5048747u);
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5048753u);r4=p;}
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5048765u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5048766u);r4=p;}
r1=(212u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5048774u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5048775u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5048778u,5048776u);r4=p;pc=t;goto out;}
L4d09ca:steps+=21;
r1=LD(u32,4,(3336u+r6),5048778u);
ST(u32,4,(128u+r4),r1,5048784u);
r1=(212u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5048798u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5048801u);r4=p;}
ST(u32,4,(124u+r4),r0,5048806u);
ST(u32,4,(128u+r4),r0,5048810u);
r0=LD(u32,4,(3332u+r6),5048817u);
r1=(124u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5048827u);r4=p;}
r1=LD(u32,4,(3368u+r6),5048828u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5048834u);r4=p;}
ST(u32,4,(140u+r4),r0,5048835u);
r0=LD(u32,4,(3364u+r6),5048842u);
r2=LD(u32,4,(0u+r0),5048848u);
r2=LD(u32,4,(20u+r2),5048850u);
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5048860u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5048861u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5048864u,5048862u);r4=p;pc=t;goto out;}
L4d0a20:steps+=4;
r1=LD(u32,4,(3376u+r6),5048864u);
r0=(428u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5048877u);r4=p;}
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5048883u,5048878u);r4=p;pc=t;goto out;}
L4d0a33:steps+=16;
ST(u32,4,(652u+r4),1u,5048883u);
r3=LD(u32,4,(3356u+r6),5048894u);
r0=LD(u32,4,(3336u+r6),5048900u);
{u32 x=r0,y=(LD(u32,4,(40u+r3),5048906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5048914u);r4=p;}
r0=LD(u32,4,(3332u+r6),5048915u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),5048921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5048929u);r4=p;}
r0=(436u+r4);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5048942u,5048937u);r4=p;pc=t;goto out;}
L4d0a6e:steps+=13;
r1=LD(u32,4,(0u+r7),5048942u);
r1=LD(u32,4,(20u+r1),5048944u);
r2=(212u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048954u);r4=p;}
r2=LD(u32,4,(3368u+r6),5048955u);
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,5048961u);r4=p;}
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5048973u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5048974u);r4=p;}
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5048979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5048980u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5048983u,5048981u);r4=p;pc=t;goto out;}
L4d0a97:steps+=6;
r2=LD(u32,4,(664u+r4),5048983u);
r0=LD(u32,4,(668u+r4),5048990u);
r1=(428u+r4);
ST(u32,4,(3348u+r6),r2,5049004u);
ST(u32,4,(3352u+r6),r0,5049010u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5049021u,5049016u);r4=p;pc=t;goto out;}
L4d0abd:steps+=1;
goto L4d0ac5;
L4d0abf:steps+=1;
ST(u8,1,(3360u+r6),((r3>>0)&255u),5049023u);
L4d0ac5:steps+=8;
r1=LD(u32,4,(644u+r4),5049029u);
ST(u32,4,(0u+X->fs),r1,5049036u);
{u32 x=LD(u32,4,r4,5049043u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5049044u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5049045u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5049046u);r4+=4;r3=x;}
{u32 x=r4,y=(640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5049053u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049056u:goto L4d0ae0;
case 5049067u:goto L4d0aeb;
case 5049076u:goto L4d0af4;
case 5049088u:goto L4d0b00;
case 5049092u:goto L4d0b04;
case 5049098u:goto L4d0b0a;
default:goto out_flags;}
L4d0ae0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5049056u);r4=p;}
r6=(60u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5049060u);r4=p;}
{u32 t=LD(u32,4,(7962788u),5049061u),p=r4-4;ST(u32,4,p,5049067u,5049061u);r4=p;pc=t;goto out;}
L4d0aeb:steps+=3;
{u32 x=LD(u32,4,(3356u+r7),5049067u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5049073u);r4=p;}
if(zf)goto L4d0b04;
L4d0af4:steps+=2;
ST(u32,4,(3356u+r7),r3,5049076u);
{u32 t=LD(u32,4,(7962792u),5049082u),p=r4-4;ST(u32,4,p,5049088u,5049082u);r4=p;pc=t;goto out;}
L4d0b00:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5049090u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5049091u);r4+=4;goto out;}
L4d0b04:steps+=1;
{u32 t=LD(u32,4,(7962792u),5049092u),p=r4-4;ST(u32,4,p,5049098u,5049092u);r4=p;pc=t;goto out;}
L4d0b0a:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5049100u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5049101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049104u:goto L4d0b10;
case 5049159u:goto L4d0b47;
case 5049173u:goto L4d0b55;
case 5049190u:goto L4d0b66;
case 5049201u:goto L4d0b71;
case 5049203u:goto L4d0b73;
case 5049226u:goto L4d0b8a;
case 5049233u:goto L4d0b91;
default:goto out_flags;}
L4d0b10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5049104u);r4=p;}
{u32 x=7790808u,p=r4-4;ST(u32,4,p,x,5049106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5049111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5049117u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5049118u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5049119u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5049120u);r4=p;}
r0=LD(u32,4,(8474856u),5049121u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5049128u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5049133u);
r6=r1;
{u32 x=LD(u8,1,(84u+r6),5049141u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(3340u+r6),r3,5049145u);
ST(u32,4,(3344u+r6),r7,5049151u);
if(!zf)goto L4d0b91;
L4d0b47:steps+=4;
r5=(60u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5049162u);r4=p;}
ST(u32,4,(16u+r4),r5,5049163u);
{u32 t=LD(u32,4,(7962788u),5049167u),p=r4-4;ST(u32,4,p,5049173u,5049167u);r4=p;pc=t;goto out;}
L4d0b55:steps+=3;
ST(u32,4,(24u+r4),0u,5049173u);
{u32 x=LD(u8,1,(3360u+r6),5049181u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d0b73;
L4d0b66:steps+=5;
r0=LD(u32,4,(96u+r6),5049190u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5049193u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5049194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5049195u);r4=p;}
{u32 t=5047408u,p=r4-4;ST(u32,4,p,5049201u,5049196u);r4=p;pc=t;goto out;}
L4d0b71:steps+=1;
goto L4d0b8a;
L4d0b73:steps+=6;
r1=LD(u32,4,(96u+r6),5049203u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5049206u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5049208u);r4=p;}
ST(u32,4,(3348u+r6),r3,5049209u);
ST(u32,4,(3352u+r6),r7,5049215u);
{u32 t=5046320u,p=r4-4;ST(u32,4,p,5049226u,5049221u);r4=p;pc=t;goto out;}
L4d0b8a:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5049226u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5049227u),p=r4-4;ST(u32,4,p,5049233u,5049227u);r4=p;pc=t;goto out;}
L4d0b91:steps+=7;
r1=LD(u32,4,(16u+r4),5049233u);
ST(u32,4,(0u+X->fs),r1,5049237u);
{u32 x=LD(u32,4,r4,5049244u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5049245u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5049246u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5049250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049264u:goto L4d0bb0;
default:goto out_flags;}
L4d0bb0:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5049266u);
ST(u32,4,(4u+r0),r1,5049268u);
ST(u32,4,(8u+r0),r1,5049271u);
ST(u32,4,(12u+r0),255u,5049274u);
{pc=LD(u32,4,r4,5049281u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049296u:goto L4d0bd0;
case 5049340u:goto L4d0bfc;
case 5049347u:goto L4d0c03;
default:goto out_flags;}
L4d0bd0:steps+=13;
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5049307u);
r2=((r1>>8)&255u);
ST(u32,4,(4u+r0),r2,5049312u);
r2=r1;
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r2,5049332u);
ST(u32,4,(12u+r0),r1,5049335u);
if(!zf)goto L4d0c03;
L4d0bfc:steps+=1;
ST(u32,4,(12u+r0),255u,5049340u);
L4d0c03:steps+=1;
{pc=LD(u32,4,r4,5049347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049408u:goto L4d0c40;
default:goto out_flags;}
L4d0c40:steps+=6;
ST(u32,4,(0u+r0),r1,5049408u);
r1=LD(u32,4,(4u+r4),5049410u);
ST(u32,4,(4u+r0),r2,5049414u);
ST(u32,4,(8u+r0),r1,5049417u);
ST(u32,4,(12u+r0),255u,5049420u);
{pc=LD(u32,4,r4,5049427u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049440u:goto L4d0c60;
default:goto out_flags;}
L4d0c60:steps+=7;
ST(u32,4,(0u+r0),r1,5049440u);
r1=LD(u32,4,(4u+r4),5049442u);
ST(u32,4,(4u+r0),r2,5049446u);
r2=LD(u32,4,(8u+r4),5049449u);
ST(u32,4,(8u+r0),r1,5049453u);
ST(u32,4,(12u+r0),r2,5049456u);
{pc=LD(u32,4,r4,5049459u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049536u:goto L4d0cc0;
default:goto out_flags;}
L4d0cc0:steps+=8;
r2=LD(u32,4,(0u+r1),5049536u);
ST(u32,4,(0u+r0),r2,5049538u);
r2=LD(u32,4,(4u+r1),5049540u);
ST(u32,4,(4u+r0),r2,5049543u);
r1=LD(u32,4,(8u+r1),5049546u);
ST(u32,4,(8u+r0),r1,5049549u);
ST(u32,4,(12u+r0),255u,5049552u);
{pc=LD(u32,4,r4,5049559u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049568u:goto L4d0ce0;
default:goto out_flags;}
L4d0ce0:steps+=2;
r0=LD(u32,4,(0u+r0),5049568u);
{pc=LD(u32,4,r4,5049570u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049584u:goto L4d0cf0;
default:goto out_flags;}
L4d0cf0:steps+=2;
r0=LD(u32,4,(4u+r0),5049584u);
{pc=LD(u32,4,r4,5049587u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049600u:goto L4d0d00;
default:goto out_flags;}
L4d0d00:steps+=2;
r0=LD(u32,4,(8u+r0),5049600u);
{pc=LD(u32,4,r4,5049603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049616u:goto L4d0d10;
case 5049644u:goto L4d0d2c;
case 5049648u:goto L4d0d30;
case 5049652u:goto L4d0d34;
case 5049661u:goto L4d0d3d;
case 5049692u:goto L4d0d5c;
case 5049695u:goto L4d0d5f;
case 5049699u:goto L4d0d63;
case 5049703u:goto L4d0d67;
default:goto out_flags;}
L4d0d10:steps+=2;
r0=LD(u32,4,(12u+r0),5049616u);
{pc=LD(u32,4,r4,5049619u);r4+=4;goto out;}
L4d0d2c:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5049647u);r4+=4;goto out;}
L4d0d30:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5049651u);r4+=4;goto out;}
L4d0d34:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5049655u);r4+=4;goto out;}
L4d0d3d:steps+=1;
{pc=LD(u32,4,r4,5049661u);r4+=4;goto out;}
L4d0d5c:steps+=2;
r0=LD(u32,4,(0u+r0),5049692u);
{pc=LD(u32,4,r4,5049694u);r4+=4;goto out;}
L4d0d5f:steps+=2;
r0=LD(u32,4,(4u+r0),5049695u);
{pc=LD(u32,4,r4,5049698u);r4+=4;goto out;}
L4d0d63:steps+=2;
r0=LD(u32,4,(8u+r0),5049699u);
{pc=LD(u32,4,r4,5049702u);r4+=4;goto out;}
L4d0d67:steps+=2;
r0=LD(u32,4,(12u+r0),5049703u);
{pc=LD(u32,4,r4,5049706u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049728u:goto L4d0d80;
default:goto out_flags;}
L4d0d80:steps+=8;
r0=LD(u32,4,(12u+r1),5049728u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5049734u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r1),5049739u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5049745u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5049748u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049792u:goto L4d0dc0;
case 5049798u:goto L4d0dc6;
case 5049806u:goto L4d0dce;
case 5049814u:goto L4d0dd6;
case 5049822u:goto L4d0dde;
case 5049828u:goto L4d0de4;
default:goto out_flags;}
L4d0dc0:steps+=3;
r2=LD(u32,4,(0u+r1),5049792u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),5049794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d0de4;
L4d0dc6:steps+=3;
r2=LD(u32,4,(4u+r1),5049798u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),5049801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d0de4;
L4d0dce:steps+=3;
r2=LD(u32,4,(8u+r1),5049806u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),5049809u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d0de4;
L4d0dd6:steps+=3;
r1=LD(u32,4,(12u+r1),5049814u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),5049817u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d0de4;
L4d0dde:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5049827u);r4+=4;goto out;}
L4d0de4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5049830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049840u:goto L4d0df0;
case 5049846u:goto L4d0df6;
case 5049854u:goto L4d0dfe;
case 5049862u:goto L4d0e06;
case 5049870u:goto L4d0e0e;
case 5049873u:goto L4d0e11;
default:goto out_flags;}
L4d0df0:steps+=3;
r2=LD(u32,4,(0u+r1),5049840u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),5049842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d0e11;
L4d0df6:steps+=3;
r2=LD(u32,4,(4u+r1),5049846u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),5049849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d0e11;
L4d0dfe:steps+=3;
r2=LD(u32,4,(8u+r1),5049854u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),5049857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d0e11;
L4d0e06:steps+=3;
r1=LD(u32,4,(12u+r1),5049862u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),5049865u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d0e11;
L4d0e0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5049872u);r4+=4;goto out;}
L4d0e11:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5049878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5049888u:goto L4d0e20;
case 5049950u:goto L4d0e5e;
case 5049980u:goto L4d0e7c;
case 5050000u:goto L4d0e90;
case 5050009u:goto L4d0e99;
case 5050022u:goto L4d0ea6;
case 5050038u:goto L4d0eb6;
case 5050055u:goto L4d0ec7;
case 5050073u:goto L4d0ed9;
case 5050105u:goto L4d0ef9;
case 5050130u:goto L4d0f12;
case 5050141u:goto L4d0f1d;
case 5050151u:goto L4d0f27;
case 5050154u:goto L4d0f2a;
case 5050160u:goto L4d0f30;
case 5050170u:goto L4d0f3a;
case 5050173u:goto L4d0f3d;
case 5050197u:goto L4d0f55;
case 5050207u:goto L4d0f5f;
case 5050210u:goto L4d0f62;
case 5050214u:goto L4d0f66;
case 5050216u:goto L4d0f68;
case 5050241u:goto L4d0f81;
default:goto out_flags;}
L4d0e20:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5049888u);r4=p;}
{u32 x=7850104u,p=r4-4;ST(u32,4,p,x,5049890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5049895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5049901u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5049905u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5049912u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5049916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5049917u);r4=p;}
r0=LD(u32,4,(8474856u),5049918u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5049925u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,5049930u);
r0=LD(u32,4,(116u+r4),5049936u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d0f66;
L4d0e5e:steps+=7;
ST(u32,4,(64u+r4),15u,5049950u);
ST(u32,4,(60u+r4),r3,5049958u);
ST(u8,1,(44u+r4),((r3>>0)&255u),5049962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5049966u);r4=p;}
r6=(72u+r4);
ST(u32,4,(112u+r4),r3,5049971u);
{u32 t=5681488u,p=r4-4;ST(u32,4,p,5049980u,5049975u);r4=p;pc=t;goto out;}
L4d0e7c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
ST(u8,1,(108u+r4),1u,5049985u);
r6=(1u+r0);
r4=(0u+r4);
L4d0e90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5050000u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5050000u;goto out_flags;}goto L4d0e90;}
L4d0e99:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5050011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5050012u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5050022u,5050017u);r4=p;pc=t;goto out;}
L4d0ea6:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5050022u);r4=p;}
{u32 x=8090532u,p=r4-4;ST(u32,4,p,x,5050024u);r4=p;}
r1=(48u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5050038u,5050033u);r4=p;pc=t;goto out;}
L4d0eb6:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5050038u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5050040u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5050045u);r4=p;}
r1=(52u+r4);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5050055u,5050050u);r4=p;pc=t;goto out;}
L4d0ec7:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5050055u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5050057u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5050062u);r4=p;}
r1=8494760u;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5050073u,5050068u);r4=p;pc=t;goto out;}
L4d0ed9:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5050073u);r4=p;}
{u32 x=8090536u,p=r4-4;ST(u32,4,p,x,5050075u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,5050084u);
ST(u32,4,(40u+r4),r3,5050092u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5050096u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5050105u,5050100u);r4=p;pc=t;goto out;}
L4d0ef9:steps+=6;
ST(u8,1,(108u+r4),2u,5050105u);
r2=LD(u32,4,(8546724u),5050110u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5050116u);r4=p;}
r0=(44u+r4);
r3=(16u+r4);
{u32 t=5509536u,p=r4-4;ST(u32,4,p,5050130u,5050125u);r4=p;pc=t;goto out;}
L4d0f12:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(36u+r4),5050135u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d0f2a;
L4d0f1d:steps+=3;
r0=LD(u32,4,(16u+r4),5050141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5050145u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5050151u,5050146u);r4=p;pc=t;goto out;}
L4d0f27:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d0f2a:steps+=2;
{u32 x=LD(u32,4,(92u+r4),5050154u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d0f3d;
L4d0f30:steps+=3;
r1=LD(u32,4,(72u+r4),5050160u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5050164u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5050170u,5050165u);r4=p;pc=t;goto out;}
L4d0f3a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d0f3d:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5050175u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,5050179u);
ST(u32,4,(88u+r4),r0,5050187u);
ST(u8,1,(72u+r4),((r0>>0)&255u),5050191u);
if(cf)goto L4d0f62;
L4d0f55:steps+=3;
r2=LD(u32,4,(44u+r4),5050197u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5050201u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5050207u,5050202u);r4=p;pc=t;goto out;}
L4d0f5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d0f62:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4d0f68;
L4d0f66:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4d0f68:steps+=8;
r1=LD(u32,4,(100u+r4),5050216u);
ST(u32,4,(0u+X->fs),r1,5050220u);
{u32 x=LD(u32,4,r4,5050227u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5050228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5050229u);r4+=4;r3=x;}
r1=LD(u32,4,(84u+r4),5050230u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5050241u,5050236u);r4=p;pc=t;goto out;}
L4d0f81:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5050244u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d0f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5050256u:goto L4d0f90;
case 5050305u:goto L4d0fc1;
case 5050343u:goto L4d0fe7;
default:goto out_flags;}
L4d0f90:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5050256u);r4=p;}
{u32 x=7850043u,p=r4-4;ST(u32,4,p,x,5050258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5050263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5050269u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5050270u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5050271u);r4=p;}
r0=LD(u32,4,(8474856u),5050272u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5050279u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5050284u);
r6=LD(u32,4,(28u+r4),5050290u);
ST(u32,4,(0u+r6),8093540u,5050294u);
{u32 t=5299664u,p=r4-4;ST(u32,4,p,5050305u,5050300u);r4=p;pc=t;goto out;}
L4d0fc1:steps+=12;
ST(u32,4,(68u+r6),r0,5050305u);
ST(u8,1,(17u+r0),1u,5050308u);
r0=LD(u32,4,(68u+r6),5050312u);
ST(u32,4,(4u+r0),r0,5050315u);
r0=LD(u32,4,(68u+r6),5050318u);
ST(u32,4,(0u+r0),r0,5050321u);
r0=LD(u32,4,(68u+r6),5050323u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r0,5050328u);
ST(u32,4,(72u+r6),r3,5050331u);
ST(u32,4,(20u+r4),r3,5050334u);
{u32 t=5286928u,p=r4-4;ST(u32,4,p,5050343u,5050338u);r4=p;pc=t;goto out;}
L4d0fe7:steps+=26;
ST(u32,4,(80u+r6),r0,5050343u);
ST(u32,4,(84u+r6),r3,5050346u);
r0=64u;
ST(u32,4,(8542852u),r0,5050354u);
ST(u32,4,(8542848u),r0,5050359u);
ST(u32,4,(8541808u),r0,5050364u);
ST(u32,4,(8542840u),r0,5050369u);
ST(u32,4,(4u+r6),r3,5050374u);
ST(u32,4,(8u+r6),640u,5050377u);
ST(u32,4,(12u+r6),480u,5050384u);
ST(u32,4,(16u+r6),r3,5050391u);
ST(u32,4,(20u+r6),r3,5050394u);
ST(u32,4,(24u+r6),r3,5050397u);
ST(u32,4,(28u+r6),r3,5050400u);
ST(u32,4,(32u+r6),r3,5050403u);
ST(u8,1,(60u+r6),((r3>>0)&255u),5050406u);
ST(u8,1,(61u+r6),1u,5050409u);
ST(u32,4,(8541812u),1u,5050413u);
r0=r6;
r1=LD(u32,4,(12u+r4),5050425u);
ST(u32,4,(0u+X->fs),r1,5050429u);
{u32 x=LD(u32,4,r4,5050436u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5050437u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5050438u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5050442u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5050448u:goto L4d1050;
case 5050456u:goto L4d1058;
case 5050463u:goto L4d105f;
case 5050469u:goto L4d1065;
case 5050472u:goto L4d1068;
default:goto out_flags;}
L4d1050:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5050448u);r4=p;}
r6=r1;
{u32 t=5050496u,p=r4-4;ST(u32,4,p,5050456u,5050451u);r4=p;pc=t;goto out;}
L4d1058:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5050456u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d1068;
L4d105f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5050463u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5050469u,5050464u);r4=p;pc=t;goto out;}
L4d1065:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d1068:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5050474u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5050475u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5050480u:goto L4d1070;
default:goto out_flags;}
L4d1070:steps+=1;
{pc=5286656u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5050496u:goto L4d1080;
case 5050557u:goto L4d10bd;
case 5050565u:goto L4d10c5;
case 5050574u:goto L4d10ce;
case 5050600u:goto L4d10e8;
default:goto out_flags;}
L4d1080:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5050496u);r4=p;}
{u32 x=7861558u,p=r4-4;ST(u32,4,p,x,5050498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5050503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5050509u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5050510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5050511u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5050512u);r4=p;}
r0=LD(u32,4,(8474856u),5050513u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5050520u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5050525u);
r7=r1;
ST(u32,4,(12u+r4),r7,5050533u);
ST(u32,4,(0u+r7),8093540u,5050537u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5050543u);r4=p;}
ST(u32,4,(28u+r4),1u,5050544u);
{u32 t=5065136u,p=r4-4;ST(u32,4,p,5050557u,5050552u);r4=p;pc=t;goto out;}
L4d10bd:steps+=2;
r6=(76u+r7);
{u32 t=5293744u,p=r4-4;ST(u32,4,p,5050565u,5050560u);r4=p;pc=t;goto out;}
L4d10c5:steps+=3;
r0=LD(u32,4,(4u+r6),5050565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5050568u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5050574u,5050569u);r4=p;pc=t;goto out;}
L4d10ce:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(64u+r7);
ST(u32,4,(4u+r6),0u,5050580u);
ST(u32,4,(24u+r4),4294967295u,5050587u);
{u32 t=5286656u,p=r4-4;ST(u32,4,p,5050600u,5050595u);r4=p;pc=t;goto out;}
L4d10e8:steps+=7;
r1=LD(u32,4,(16u+r4),5050600u);
ST(u32,4,(0u+X->fs),r1,5050604u);
{u32 x=LD(u32,4,r4,5050611u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5050612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5050613u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5050617u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5050624u:goto L4d1100;
case 5050669u:goto L4d112d;
case 5050676u:goto L4d1134;
case 5050719u:goto L4d115f;
case 5050762u:goto L4d118a;
case 5050798u:goto L4d11ae;
case 5050812u:goto L4d11bc;
default:goto out_flags;}
L4d1100:steps+=13;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5050626u);
ST(u32,4,(8u+r0),r1,5050629u);
ST(u32,4,(12u+r0),r1,5050632u);
ST(u32,4,(16u+r0),r1,5050635u);
ST(u32,4,(20u+r0),r1,5050638u);
ST(u32,4,(24u+r0),r1,5050641u);
ST(u32,4,(28u+r0),r1,5050644u);
r1=LD(u32,4,(4u+r4),5050647u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),32u,5050657u);
if(!(cf|zf))goto L4d11bc;
L4d112d:steps+=1;
{pc=LD(u32,4,(5050816u+(r1<<2)),5050669u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4d1134:steps+=7;
ST(u32,4,(4u+r0),65u,5050676u);
ST(u32,4,(12u+r0),32u,5050683u);
ST(u32,4,(28u+r0),4278190080u,5050690u);
ST(u32,4,(16u+r0),16711680u,5050697u);
ST(u32,4,(20u+r0),65280u,5050704u);
ST(u32,4,(24u+r0),255u,5050711u);
{pc=LD(u32,4,r4,5050718u);r4+=4;goto out;}
L4d115f:steps+=7;
ST(u32,4,(4u+r0),65u,5050719u);
ST(u32,4,(12u+r0),16u,5050726u);
ST(u32,4,(28u+r0),61440u,5050733u);
ST(u32,4,(16u+r0),3840u,5050740u);
ST(u32,4,(20u+r0),240u,5050747u);
ST(u32,4,(24u+r0),15u,5050754u);
{pc=LD(u32,4,r4,5050761u);r4+=4;goto out;}
L4d118a:steps+=6;
ST(u32,4,(4u+r0),64u,5050762u);
ST(u32,4,(12u+r0),16u,5050769u);
ST(u32,4,(16u+r0),63488u,5050776u);
ST(u32,4,(20u+r0),2016u,5050783u);
ST(u32,4,(24u+r0),31u,5050790u);
{pc=LD(u32,4,r4,5050797u);r4+=4;goto out;}
L4d11ae:steps+=2;
ST(u32,4,(4u+r0),96u,5050798u);
ST(u32,4,(12u+r0),8u,5050805u);
L4d11bc:steps+=1;
{pc=LD(u32,4,r4,5050812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d11e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5050848u:goto L4d11e0;
case 5050856u:goto L4d11e8;
case 5050862u:goto L4d11ee;
case 5050871u:goto L4d11f7;
case 5050880u:goto L4d1200;
case 5050889u:goto L4d1209;
case 5050898u:goto L4d1212;
case 5050904u:goto L4d1218;
case 5050914u:goto L4d1222;
case 5050919u:goto L4d1227;
case 5050928u:goto L4d1230;
case 5050937u:goto L4d1239;
case 5050946u:goto L4d1242;
case 5050952u:goto L4d1248;
case 5050958u:goto L4d124e;
case 5050963u:goto L4d1253;
case 5050968u:goto L4d1258;
case 5050974u:goto L4d125e;
case 5050983u:goto L4d1267;
case 5050992u:goto L4d1270;
case 5050998u:goto L4d1276;
case 5051004u:goto L4d127c;
case 5051009u:goto L4d1281;
case 5051015u:goto L4d1287;
case 5051021u:goto L4d128d;
default:goto out_flags;}
L4d11e0:steps+=3;
r1=LD(u32,4,(4u+r0),5050848u);
{u32 x=r1,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d1218;
L4d11e8:steps+=2;
{u32 x=LD(u32,4,(12u+r0),5050856u),y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d1218;
L4d11ee:steps+=2;
{u32 x=LD(u32,4,(28u+r0),5050862u),y=(4278190080u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d1218;
L4d11f7:steps+=2;
{u32 x=LD(u32,4,(16u+r0),5050871u),y=(16711680u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d1218;
L4d1200:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5050880u),y=(65280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d1218;
L4d1209:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5050889u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d1218;
L4d1212:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5050903u);r4+=4;goto out;}
L4d1218:steps+=3;
{u32 x=r1,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=16u;
if(!zf)goto L4d124e;
L4d1222:steps+=2;
{u32 x=LD(u32,4,(12u+r0),5050914u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d124e;
L4d1227:steps+=2;
{u32 x=LD(u32,4,(28u+r0),5050919u),y=(61440u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d124e;
L4d1230:steps+=2;
{u32 x=LD(u32,4,(16u+r0),5050928u),y=(3840u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d124e;
L4d1239:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5050937u),y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d124e;
L4d1242:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5050946u),y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d124e;
L4d1248:steps+=2;
r0=2u;
{pc=LD(u32,4,r4,5050957u);r4+=4;goto out;}
L4d124e:steps+=2;
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d127c;
L4d1253:steps+=2;
{u32 x=LD(u32,4,(12u+r0),5050963u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d127c;
L4d1258:steps+=2;
{u32 x=LD(u32,4,(28u+r0),5050968u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d127c;
L4d125e:steps+=2;
{u32 x=LD(u32,4,(16u+r0),5050974u),y=(63488u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d127c;
L4d1267:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5050983u),y=(2016u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d127c;
L4d1270:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5050992u),y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d127c;
L4d1276:steps+=2;
r0=4u;
{pc=LD(u32,4,r4,5051003u);r4+=4;goto out;}
L4d127c:steps+=2;
{u32 x=r1,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d128d;
L4d1281:steps+=2;
{u32 x=LD(u32,4,(12u+r0),5051009u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d128d;
L4d1287:steps+=2;
r0=8u;
{pc=LD(u32,4,r4,5051020u);r4+=4;goto out;}
L4d128d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5051023u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5051024u:goto L4d1290;
case 5051033u:goto L4d1299;
default:goto out_flags;}
L4d1290:steps+=2;
r0=LD(u32,4,(4u+r4),5051024u);
{u32 t=5050848u,p=r4-4;ST(u32,4,p,5051033u,5051028u);r4=p;pc=t;goto out;}
L4d1299:steps+=3;
{u32 x=LD(u32,4,(8542856u),5051033u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8542856u),z,5051033u);}
r0=1u;
{pc=LD(u32,4,r4,5051044u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d12b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5051056u:goto L4d12b0;
case 5051078u:goto L4d12c6;
case 5051127u:goto L4d12f7;
case 5051138u:goto L4d1302;
case 5051188u:goto L4d1334;
default:goto out_flags;}
L4d12b0:steps+=9;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5051059u);r4=p;}
r6=r0;
r1=LD(u32,4,(4u+r6),5051062u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5051065u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051070u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5051071u);r4=p;}
{u32 t=LD(u32,4,(7963480u),5051072u),p=r4-4;ST(u32,4,p,5051078u,5051072u);r4=p;pc=t;goto out;}
L4d12c6:steps+=14;
r0=LD(u32,4,(28u+r4),5051078u);
r1=LD(u32,4,(32u+r4),5051082u);
r2=LD(u32,4,(24u+r4),5051086u);
r7=LD(u32,4,(7963492u),5051090u);
ST(u32,4,(12u+r4),r0,5051096u);
r0=(8u+r4);
ST(u32,4,(16u+r4),r1,5051104u);
r1=LD(u32,4,(4u+r6),5051108u);
ST(u32,4,(8u+r4),r2,5051111u);
r2=LD(u32,4,(36u+r4),5051115u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051119u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5051120u);r4=p;}
ST(u32,4,(28u+r4),r2,5051121u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5051127u,5051125u);r4=p;pc=t;goto out;}
L4d12f7:steps+=5;
r0=LD(u32,4,(4u+r6),5051127u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5051134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051135u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5051138u,5051136u);r4=p;pc=t;goto out;}
L4d1302:steps+=17;
SAVE_REGS;SAVE_FLAGS;*X->eip=5051138u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5051138u;}LOAD_REGS;LOAD_FLAGS;
r0=(36u+r6);
ST(u32,4,(0u+r0),0u,5051143u);
ST(u32,4,(4u+r0),0u,5051149u);
r1=LD(u32,4,(8u+r6),5051156u);
ST(u32,4,(8u+r0),r1,5051159u);
r2=LD(u32,4,(12u+r6),5051162u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5051165u;if(X->exec(X->cpu,5,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5051165u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5051168u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5051168u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r0),r2,5051170u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5051173u;if(X->exec(X->cpu,5,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5051173u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051176u);r4=p;}
r6=LD(u32,4,(32u+r6),5051177u);
r1=LD(u32,4,(0u+r6),5051180u);
r2=LD(u32,4,(52u+r1),5051182u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5051185u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5051188u,5051186u);r4=p;pc=t;goto out;}
L4d1334:steps+=4;
{u32 x=LD(u32,4,r4,5051188u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5051189u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5051193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5051200u:goto L4d1340;
case 5051214u:goto L4d134e;
case 5051233u:goto L4d1361;
default:goto out_flags;}
L4d1340:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5051200u);r4=p;}
r6=LD(u32,4,(8u+r4),5051201u);
{u32 x=LD(u32,4,(4u+r6),5051205u),y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d1361;
L4d134e:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5051214u);r4=p;}
r7=LD(u32,4,(16u+r4),5051215u);
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5051224u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5051224u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5051226u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5051229u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5051230u);r4+=12;goto out;}
L4d1361:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,5051238u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5051239u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5051248u:goto L4d1370;
case 5051290u:goto L4d139a;
case 5051301u:goto L4d13a5;
case 5051308u:goto L4d13ac;
case 5051327u:goto L4d13bf;
case 5051334u:goto L4d13c6;
case 5051357u:goto L4d13dd;
case 5051368u:goto L4d13e8;
case 5051375u:goto L4d13ef;
case 5051392u:goto L4d1400;
case 5051411u:goto L4d1413;
case 5051422u:goto L4d141e;
case 5051429u:goto L4d1425;
case 5051523u:goto L4d1483;
case 5051560u:goto L4d14a8;
case 5051567u:goto L4d14af;
case 5051577u:goto L4d14b9;
case 5051585u:goto L4d14c1;
case 5051595u:goto L4d14cb;
case 5051604u:goto L4d14d4;
case 5051609u:goto L4d14d9;
case 5051618u:goto L4d14e2;
case 5051623u:goto L4d14e7;
case 5051627u:goto L4d14eb;
case 5051637u:goto L4d14f5;
case 5051665u:goto L4d1511;
case 5051675u:goto L4d151b;
case 5051682u:goto L4d1522;
case 5051689u:goto L4d1529;
case 5051714u:goto L4d1542;
case 5051744u:goto L4d1560;
case 5051763u:goto L4d1573;
default:goto out_flags;}
L4d1370:steps+=15;
{u32 x=r4,y=(288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5051254u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(280u+r4),r0,5051261u);
r0=LD(u32,4,(16u+r6),5051268u);
r1=LD(u32,4,(0u+r0),5051271u);
r2=LD(u32,4,(0u+r1),5051273u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5051275u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5051276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5051277u);r4=p;}
r3=(28u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5051281u);r4=p;}
{u32 x=8089200u,p=r4-4;ST(u32,4,p,x,5051282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051287u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5051290u,5051288u);r4=p;pc=t;goto out;}
L4d139a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051290u);r4=p;}
r7=8090556u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5051301u,5051296u);r4=p;pc=t;goto out;}
L4d13a5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d13c6;
L4d13ac:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5051310u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5051311u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5051312u);r4+=4;r3=x;}
r1=LD(u32,4,(280u+r4),5051313u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5051327u,5051322u);r4=p;pc=t;goto out;}
L4d13bf:steps+=2;
{u32 x=r4,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5051333u);r4+=4;goto out;}
L4d13c6:steps+=10;
r2=LD(u32,4,(20u+r6),5051334u);
r0=LD(u32,4,(0u+r3),5051337u);
r1=LD(u32,4,(0u+r0),5051339u);
r5=(32u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5051344u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5051345u);r4=p;}
{u32 x=8089248u,p=r4-4;ST(u32,4,p,x,5051346u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051351u);r4=p;}
r0=LD(u32,4,(16u+r1),5051352u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5051357u,5051355u);r4=p;pc=t;goto out;}
L4d13dd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051357u);r4=p;}
r7=8090588u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5051368u,5051363u);r4=p;pc=t;goto out;}
L4d13e8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5051308u;goto out_flags;}goto L4d13ac;}
L4d13ef:steps+=5;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5051375u);r4=p;}
r1=(52u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5051384u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5051386u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5051392u,5051387u);r4=p;pc=t;goto out;}
L4d1400:steps+=8;
r0=LD(u32,4,(0u+r5),5051392u);
r2=LD(u32,4,(0u+r0),5051395u);
r2=LD(u32,4,(12u+r2),5051397u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5051407u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051408u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5051411u,5051409u);r4=p;pc=t;goto out;}
L4d1413:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051411u);r4=p;}
r7=8037897u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5051422u,5051417u);r4=p;pc=t;goto out;}
L4d141e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5051308u;goto out_flags;}goto L4d13ac;}
L4d1425:steps+=18;
r0=LD(u32,4,(140u+r4),5051429u);
r1=LD(u32,4,(176u+r4),5051436u);
r2=LD(u32,4,(172u+r4),5051443u);
r7=LD(u32,4,(192u+r4),5051450u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8542844u),((r0>>0)&255u),5051464u);
r0=LD(u32,4,(180u+r4),5051469u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8542848u),r1,5051478u);
r1=LD(u32,4,(184u+r4),5051484u);
ST(u32,4,(8542852u),r2,5051491u);
ST(u32,4,(8541808u),r0,5051497u);
ST(u32,4,(8542840u),r1,5051502u);
ST(u32,4,(8541812u),r7,5051508u);
ST(u8,1,(8546696u),0u,5051514u);
if(!zf)goto L4d14a8;
L4d1483:steps+=7;
r0=64u;
ST(u32,4,(8541808u),r0,5051528u);
ST(u32,4,(8542840u),r0,5051533u);
ST(u32,4,(8542852u),r0,5051538u);
ST(u32,4,(8542848u),r0,5051543u);
ST(u32,4,(8541812u),1u,5051548u);
goto L4d14f5;
L4d14a8:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d14b9;
L4d14af:steps+=1;
ST(u32,4,(8541808u),1024u,5051567u);
L4d14b9:steps+=2;
{u32 x=r1,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d14cb;
L4d14c1:steps+=1;
ST(u32,4,(8542840u),1024u,5051585u);
L4d14cb:steps+=3;
r0=1u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d14d9;
L4d14d4:steps+=1;
ST(u32,4,(8542852u),r0,5051604u);
L4d14d9:steps+=2;
{u32 x=LD(u32,4,(176u+r4),5051609u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d14e7;
L4d14e2:steps+=1;
ST(u32,4,(8542852u),r0,5051618u);
L4d14e7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d14f5;
L4d14eb:steps+=1;
ST(u32,4,(8541812u),65536u,5051627u);
L4d14f5:steps+=8;
r0=LD(u32,4,(0u+r5),5051637u);
r2=LD(u32,4,(0u+r0),5051640u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5051642u);r4=p;}
{u32 x=5051024u,p=r4-4;ST(u32,4,p,x,5051644u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051649u);r4=p;}
r0=LD(u32,4,(16u+r2),5051650u);
ST(u32,4,(8542856u),0u,5051653u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5051665u,5051663u);r4=p;pc=t;goto out;}
L4d1511:steps+=2;
{u32 x=LD(u8,1,(140u+r4),5051665u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d1522;
L4d151b:steps+=1;
{u32 x=LD(u32,4,(8542856u),5051675u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8542856u),z,5051675u);}
L4d1522:steps+=2;
r0=r6;
{u32 t=5051056u,p=r4-4;ST(u32,4,p,5051689u,5051684u);r4=p;pc=t;goto out;}
L4d1529:steps+=9;
r0=LD(u32,4,(0u+r3),5051689u);
r1=LD(u32,4,(0u+r0),5051691u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5051697u);r4=p;}
{u32 x=5051200u,p=r4-4;ST(u32,4,p,x,5051698u);r4=p;}
{u32 x=8089248u,p=r4-4;ST(u32,4,p,x,5051703u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051708u);r4=p;}
r0=LD(u32,4,(24u+r1),5051709u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5051714u,5051712u);r4=p;pc=t;goto out;}
L4d1542:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5051714u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5051714u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r5),5051716u);
r1=LD(u32,4,(0u+r0),5051719u);
r2=LD(u32,4,(40u+r1),5051721u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5051724u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5051726u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5051727u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5051727u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4278190080u,p=r4-4;ST(u32,4,p,x,5051730u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5051735u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5051737u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5051739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051741u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5051744u,5051742u);r4=p;pc=t;goto out;}
L4d1560:steps+=7;
r1=LD(u32,4,(292u+r4),5051744u);
{u32 x=LD(u32,4,r4,5051751u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5051752u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5051753u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5051763u,5051758u);r4=p;pc=t;goto out;}
L4d1573:steps+=2;
{u32 x=r4,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5051769u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5051776u:goto L4d1580;
case 5051795u:goto L4d1593;
case 5051844u:goto L4d15c4;
case 5051855u:goto L4d15cf;
case 5051862u:goto L4d15d6;
case 5051868u:goto L4d15dc;
case 5051882u:goto L4d15ea;
default:goto out_flags;}
L4d1580:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5051776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5051777u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5051778u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5051779u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5051781u);r4=p;}
r1=8494760u;
r6=r0;
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5051795u,5051790u);r4=p;pc=t;goto out;}
L4d1593:steps+=16;
r0=LD(u32,4,(92u+r3),5051795u);
ST(u32,4,(16u+r6),r0,5051798u);
r1=LD(u32,4,(3296u+r3),5051801u);
ST(u32,4,(4u+r6),r1,5051807u);
r2=LD(u32,4,(124u+r3),5051810u);
ST(u32,4,(8u+r6),r2,5051813u);
r0=LD(u32,4,(128u+r3),5051816u);
ST(u32,4,(12u+r6),r0,5051822u);
r0=LD(u32,4,(104u+r3),5051825u);
r1=LD(u32,4,(0u+r0),5051828u);
r2=(20u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5051833u);r4=p;}
{u32 x=8089072u,p=r4-4;ST(u32,4,p,x,5051834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051839u);r4=p;}
r0=LD(u32,4,(0u+r1),5051840u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5051844u,5051842u);r4=p;pc=t;goto out;}
L4d15c4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051844u);r4=p;}
r7=8090624u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5051855u,5051850u);r4=p;pc=t;goto out;}
L4d15cf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d15dc;
L4d15d6:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5051864u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5051865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5051866u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5051867u);r4+=4;goto out;}
L4d15dc:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(3300u+r3),5051868u)))<<0)&255u);
ST(u8,1,(61u+r6),((r1>>0)&255u),5051874u);
{u32 t=5051248u,p=r4-4;ST(u32,4,p,5051882u,5051877u);r4=p;pc=t;goto out;}
L4d15ea:steps+=4;
{u32 x=LD(u32,4,r4,5051882u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5051883u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5051884u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5051885u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d15f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5051888u:goto L4d15f0;
case 5051902u:goto L4d15fe;
case 5051912u:goto L4d1608;
case 5051929u:goto L4d1619;
case 5051933u:goto L4d161d;
case 5051940u:goto L4d1624;
case 5051943u:goto L4d1627;
case 5051961u:goto L4d1639;
case 5051976u:goto L4d1648;
case 5051991u:goto L4d1657;
case 5052006u:goto L4d1666;
case 5052024u:goto L4d1678;
case 5052044u:goto L4d168c;
case 5052064u:goto L4d16a0;
case 5052084u:goto L4d16b4;
case 5052104u:goto L4d16c8;
case 5052124u:goto L4d16dc;
case 5052144u:goto L4d16f0;
case 5052159u:goto L4d16ff;
case 5052174u:goto L4d170e;
case 5052189u:goto L4d171d;
case 5052204u:goto L4d172c;
case 5052219u:goto L4d173b;
case 5052230u:goto L4d1746;
default:goto out_flags;}
L4d15f0:steps+=3;
r0=LD(u32,4,(8546724u),5051888u);
{u32 x=LD(u8,1,(1232u+r0),5051893u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d1624;
L4d15fe:steps+=2;
{u32 x=LD(u8,1,(60u+r6),5051902u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d1746;
L4d1608:steps+=8;
r0=LD(u32,4,(32u+r6),5051912u);
r2=LD(u32,4,(20u+r6),5051915u);
r1=LD(u32,4,(0u+r0),5051918u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5051920u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5051922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051923u);r4=p;}
r0=LD(u32,4,(32u+r1),5051924u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5051929u,5051927u);r4=p;pc=t;goto out;}
L4d1619:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d1627;
L4d161d:steps+=1;
ST(u8,1,(8546697u),1u,5051933u);
L4d1624:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5051942u);r4+=4;goto out;}
L4d1627:steps+=6;
r0=LD(u32,4,(32u+r6),5051943u);
r1=LD(u32,4,(0u+r0),5051946u);
r2=LD(u32,4,(20u+r1),5051948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051951u);r4=p;}
ST(u8,1,(8546697u),0u,5051952u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5051961u,5051959u);r4=p;pc=t;goto out;}
L4d1639:steps+=7;
r0=LD(u32,4,(32u+r6),5051961u);
r1=LD(u32,4,(0u+r0),5051964u);
r2=LD(u32,4,(80u+r1),5051966u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5051969u);r4=p;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5051971u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051973u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5051976u,5051974u);r4=p;pc=t;goto out;}
L4d1648:steps+=7;
r0=LD(u32,4,(32u+r6),5051976u);
r1=LD(u32,4,(0u+r0),5051979u);
r2=LD(u32,4,(80u+r1),5051981u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5051984u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5051986u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5051988u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5051991u,5051989u);r4=p;pc=t;goto out;}
L4d1657:steps+=7;
r0=LD(u32,4,(32u+r6),5051991u);
r1=LD(u32,4,(0u+r0),5051994u);
r2=LD(u32,4,(80u+r1),5051996u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5051999u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5052001u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052003u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052006u,5052004u);r4=p;pc=t;goto out;}
L4d1666:steps+=7;
r0=LD(u32,4,(32u+r6),5052006u);
r1=LD(u32,4,(0u+r0),5052009u);
r2=LD(u32,4,(80u+r1),5052011u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052014u);r4=p;}
{u32 x=137u,p=r4-4;ST(u32,4,p,x,5052016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052021u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052024u,5052022u);r4=p;pc=t;goto out;}
L4d1678:steps+=8;
r0=LD(u32,4,(32u+r6),5052024u);
r1=LD(u32,4,(0u+r0),5052027u);
r2=LD(u32,4,(148u+r1),5052029u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5052035u);r4=p;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5052037u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052041u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052044u,5052042u);r4=p;pc=t;goto out;}
L4d168c:steps+=8;
r0=LD(u32,4,(32u+r6),5052044u);
r1=LD(u32,4,(0u+r0),5052047u);
r2=LD(u32,4,(148u+r1),5052049u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5052055u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5052057u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052061u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052064u,5052062u);r4=p;pc=t;goto out;}
L4d16a0:steps+=8;
r0=LD(u32,4,(32u+r6),5052064u);
r1=LD(u32,4,(0u+r0),5052067u);
r2=LD(u32,4,(148u+r1),5052069u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5052075u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5052077u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052079u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052081u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052084u,5052082u);r4=p;pc=t;goto out;}
L4d16b4:steps+=8;
r0=LD(u32,4,(32u+r6),5052084u);
r1=LD(u32,4,(0u+r0),5052087u);
r2=LD(u32,4,(148u+r1),5052089u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5052095u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5052097u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052101u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052104u,5052102u);r4=p;pc=t;goto out;}
L4d16c8:steps+=8;
r0=LD(u32,4,(32u+r6),5052104u);
r1=LD(u32,4,(0u+r0),5052107u);
r2=LD(u32,4,(148u+r1),5052109u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5052115u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5052117u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052121u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052124u,5052122u);r4=p;pc=t;goto out;}
L4d16dc:steps+=8;
r0=LD(u32,4,(32u+r6),5052124u);
r1=LD(u32,4,(0u+r0),5052127u);
r2=LD(u32,4,(148u+r1),5052129u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5052135u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5052137u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052139u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052141u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052144u,5052142u);r4=p;pc=t;goto out;}
L4d16f0:steps+=7;
r0=LD(u32,4,(32u+r6),5052144u);
r1=LD(u32,4,(0u+r0),5052147u);
r2=LD(u32,4,(80u+r1),5052149u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052152u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,5052154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052156u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052159u,5052157u);r4=p;pc=t;goto out;}
L4d16ff:steps+=7;
r0=LD(u32,4,(32u+r6),5052159u);
r1=LD(u32,4,(0u+r0),5052162u);
r2=LD(u32,4,(80u+r1),5052164u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052167u);r4=p;}
{u32 x=29u,p=r4-4;ST(u32,4,p,x,5052169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052171u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052174u,5052172u);r4=p;pc=t;goto out;}
L4d170e:steps+=7;
r0=LD(u32,4,(32u+r6),5052174u);
r1=LD(u32,4,(0u+r0),5052177u);
r2=LD(u32,4,(80u+r1),5052179u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052182u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5052184u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052186u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052189u,5052187u);r4=p;pc=t;goto out;}
L4d171d:steps+=7;
r0=LD(u32,4,(32u+r6),5052189u);
r1=LD(u32,4,(0u+r0),5052192u);
r2=LD(u32,4,(80u+r1),5052194u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052197u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5052199u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052201u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052204u,5052202u);r4=p;pc=t;goto out;}
L4d172c:steps+=7;
r0=LD(u32,4,(32u+r6),5052204u);
r1=LD(u32,4,(0u+r0),5052207u);
r2=LD(u32,4,(80u+r1),5052209u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5052212u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5052214u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052216u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052219u,5052217u);r4=p;pc=t;goto out;}
L4d173b:steps+=2;
ST(u8,1,(60u+r6),1u,5052219u);
ST(u8,1,(8546696u),0u,5052223u);
L4d1746:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5052232u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5052240u:goto L4d1750;
case 5052286u:goto L4d177e;
case 5052297u:goto L4d1789;
case 5052308u:goto L4d1794;
case 5052322u:goto L4d17a2;
case 5052404u:goto L4d17f4;
case 5052427u:goto L4d180b;
case 5052431u:goto L4d180f;
case 5052444u:goto L4d181c;
case 5052457u:goto L4d1829;
case 5052470u:goto L4d1836;
case 5052473u:goto L4d1839;
case 5052491u:goto L4d184b;
case 5052498u:goto L4d1852;
case 5052518u:goto L4d1866;
default:goto out_flags;}
L4d1750:steps+=14;
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5052246u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,5052253u);
r0=LD(u32,4,(168u+r4),5052260u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5052267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5052268u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052269u);r4=p;}
r6=r1;
r1=LD(u32,4,(0u+r0),5052273u);
r2=LD(u32,4,(140u+r1),5052275u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052281u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052283u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052286u,5052284u);r4=p;pc=t;goto out;}
L4d177e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052286u);r4=p;}
r7=8090644u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5052297u,5052292u);r4=p;pc=t;goto out;}
L4d1789:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d1839;
L4d1794:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5052308u);r4=p;}
r0=(16u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052314u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052316u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5052322u,5052317u);r4=p;pc=t;goto out;}
L4d17a2:steps+=14;
r0=LD(u32,4,(200u+r4),5052322u);
r1=LD(u32,4,(192u+r4),5052329u);
r2=LD(u32,4,(196u+r4),5052336u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052346u);r4=p;}
r0=(88u+r4);
ST(u32,4,(16u+r4),124u,5052351u);
ST(u32,4,(20u+r4),4103u,5052359u);
ST(u32,4,(120u+r4),4096u,5052367u);
ST(u32,4,(124u+r4),131072u,5052375u);
ST(u32,4,(28u+r4),r1,5052383u);
ST(u32,4,(24u+r4),r2,5052387u);
ST(u32,4,(88u+r4),32u,5052391u);
{u32 t=5050624u,p=r4-4;ST(u32,4,p,5052404u,5052399u);r4=p;pc=t;goto out;}
L4d17f4:steps+=10;
r1=LD(u32,4,(0u+r6),5052404u);
r1=LD(u32,4,(24u+r1),5052406u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5052412u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5052418u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052423u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5052424u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5052427u,5052425u);r4=p;pc=t;goto out;}
L4d180b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d1852;
L4d180f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5052431u);r4=p;}
r6=(144u+r4);
{u32 t=5681488u,p=r4-4;ST(u32,4,p,5052444u,5052439u);r4=p;pc=t;goto out;}
L4d181c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(164u+r4),5052447u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d1839;
L4d1829:steps+=3;
r2=LD(u32,4,(144u+r4),5052457u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5052464u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5052470u,5052465u);r4=p;pc=t;goto out;}
L4d1836:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d1839:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5052475u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5052476u);r4+=4;r6=x;}
r1=LD(u32,4,(160u+r4),5052477u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5052491u,5052486u);r4=p;pc=t;goto out;}
L4d184b:steps+=2;
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5052497u);r4+=4;goto out;}
L4d1852:steps+=6;
r1=LD(u32,4,(168u+r4),5052498u);
r0=LD(u32,4,(8u+r4),5052505u);
{u32 x=LD(u32,4,r4,5052509u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5052510u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5052518u,5052513u);r4=p;pc=t;goto out;}
L4d1866:steps+=2;
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5052524u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5052528u:goto L4d1870;
case 5052546u:goto L4d1882;
case 5052550u:goto L4d1886;
case 5052572u:goto L4d189c;
case 5052588u:goto L4d18ac;
case 5052592u:goto L4d18b0;
case 5052602u:goto L4d18ba;
case 5052608u:goto L4d18c0;
case 5052621u:goto L4d18cd;
case 5052628u:goto L4d18d4;
case 5052633u:goto L4d18d9;
case 5052640u:goto L4d18e0;
case 5052654u:goto L4d18ee;
case 5052661u:goto L4d18f5;
case 5052685u:goto L4d190d;
case 5052689u:goto L4d1911;
case 5052703u:goto L4d191f;
case 5052704u:goto L4d1920;
case 5052724u:goto L4d1934;
case 5052731u:goto L4d193b;
case 5052736u:goto L4d1940;
case 5052743u:goto L4d1947;
case 5052760u:goto L4d1958;
default:goto out_flags;}
L4d1870:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5052531u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5052532u);r4=p;}
r5=LD(u32,4,(72u+r7),5052533u);
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5052538u);r4=p;}
r0=r7;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5052546u,5052541u);r4=p;pc=t;goto out;}
L4d1882:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d18f5;
L4d1886:steps+=9;
r6=r0;
r0=LD(u32,4,(0u+r7),5052552u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(32u+r4),5052557u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(124u+r0),5052561u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052572u,5052570u);r4=p;pc=t;goto out;}
L4d189c:steps+=5;
r5=LD(u32,4,(24u+r4),5052572u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d1958;
L4d18ac:steps+=1;
ST(u32,4,(12u+r4),r3,5052588u);
L4d18b0:steps+=4;
r6=LD(u32,4,(36u+r4),5052592u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(((sf^of)|zf))goto L4d18cd;
L4d18ba:steps+=3;
r2=r1;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r7;
L4d18c0:steps+=5;
r3=LD(u32,4,(0u+r2+(r0<<0)),5052608u);
ST(u32,4,(0u+r0),r3,5052611u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5052608u;goto out_flags;}goto L4d18c0;}
L4d18cd:steps+=2;
{u32 x=LD(u8,1,(40u+r4),5052621u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d18d9;
L4d18d4:steps+=2;
r2=LD(u32,4,(4294967292u+r0),5052628u);
ST(u32,4,(0u+r0),r2,5052631u);
L4d18d9:steps+=2;
r0=r7;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5052640u,5052635u);r4=p;pc=t;goto out;}
L4d18e0:steps+=4;
{u32 x=r5,y=(LD(u32,4,(28u+r4),5052640u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(12u+r4),5052644u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5052644u);}
r1=(0u+r1+(r0<<2));
if(!zf){if(steps>=X->end){pc=5052592u;goto out_flags;}goto L4d18b0;}
L4d18ee:steps+=5;
{u32 x=LD(u32,4,r4,5052654u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5052655u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5052656u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5052660u);r4+=4;goto out;}
L4d18f5:steps+=8;
r1=r0;
r0=LD(u32,4,(24u+r4),5052663u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(76u+r7),5052670u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r0,5052673u);
{u32 x=r1,y=(LD(u32,4,(32u+r4),5052677u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d1958;
L4d190d:steps+=1;
ST(u32,4,(16u+r4),r3,5052685u);
L4d1911:steps+=5;
r6=LD(u32,4,(36u+r4),5052689u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),5052695u);
r2=r1;
if(((sf^of)|zf))goto L4d1934;
L4d191f:steps+=1;

L4d1920:steps+=7;
r3=LD(u8,1,(0u+r2),5052704u);
r3=LD(u32,4,(0u+r5+(r3<<2)),5052707u);
ST(u32,4,(0u+r0),r3,5052711u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5052704u;goto out_flags;}goto L4d1920;}
L4d1934:steps+=2;
{u32 x=LD(u8,1,(40u+r4),5052724u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d1940;
L4d193b:steps+=2;
r2=LD(u32,4,(4294967292u+r0),5052731u);
ST(u32,4,(0u+r0),r2,5052734u);
L4d1940:steps+=2;
r0=r7;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5052743u,5052738u);r4=p;pc=t;goto out;}
L4d1947:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5052745u);
{u32 x=LD(u32,4,(12u+r4),5052749u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5052749u);}
{u32 x=LD(u32,4,(16u+r4),5052753u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5052753u);}
if(!zf){if(steps>=X->end){pc=5052689u;goto out_flags;}goto L4d1911;}
L4d1958:steps+=5;
{u32 x=LD(u32,4,r4,5052760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5052761u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5052762u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5052766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5052768u:goto L4d1960;
case 5052784u:goto L4d1970;
case 5052808u:goto L4d1988;
case 5052816u:goto L4d1990;
case 5052820u:goto L4d1994;
case 5052830u:goto L4d199e;
case 5052834u:goto L4d19a2;
case 5052847u:goto L4d19af;
case 5052854u:goto L4d19b6;
case 5052868u:goto L4d19c4;
default:goto out_flags;}
L4d1960:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5052768u);r4=p;}
r5=LD(u32,4,(24u+r4),5052769u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5052773u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5052774u);r4=p;}
r7=r0;
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5052784u,5052779u);r4=p;pc=t;goto out;}
L4d1970:steps+=9;
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),5052786u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),5052791u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r3),5052795u);
r2=LD(u32,4,(124u+r0),5052797u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052808u,5052806u);r4=p;pc=t;goto out;}
L4d1988:steps+=4;
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d19c4;
L4d1990:steps+=1;
ST(u32,4,(32u+r4),r5,5052816u);
L4d1994:steps+=4;
r6=LD(u32,4,(28u+r4),5052820u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(((sf^of)|zf))goto L4d19af;
L4d199e:steps+=2;
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4d19a2:steps+=5;
r5=LD(u32,4,(0u+r0),5052834u);
ST(u32,4,(0u+r2+(r0<<0)),r5,5052836u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5052834u;goto out_flags;}goto L4d19a2;}
L4d19af:steps+=2;
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5052854u,5052849u);r4=p;pc=t;goto out;}
L4d19b6:steps+=4;
{u32 x=r7,y=(LD(u32,4,(16u+r4),5052854u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r4),5052858u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5052858u);}
r1=(0u+r1+(r0<<2));
if(!zf){if(steps>=X->end){pc=5052820u;goto out_flags;}goto L4d1994;}
L4d19c4:steps+=4;
{u32 x=LD(u32,4,r4,5052868u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5052869u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5052870u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5052871u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d19d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5052880u:goto L4d19d0;
case 5052910u:goto L4d19ee;
case 5052915u:goto L4d19f3;
case 5052935u:goto L4d1a07;
case 5052955u:goto L4d1a1b;
case 5052960u:goto L4d1a20;
case 5052974u:goto L4d1a2e;
case 5052976u:goto L4d1a30;
case 5053037u:goto L4d1a6d;
case 5053041u:goto L4d1a71;
case 5053048u:goto L4d1a78;
case 5053055u:goto L4d1a7f;
case 5053062u:goto L4d1a86;
case 5053081u:goto L4d1a99;
case 5053089u:goto L4d1aa1;
case 5053094u:goto L4d1aa6;
case 5053120u:goto L4d1ac0;
case 5053124u:goto L4d1ac4;
case 5053134u:goto L4d1ace;
case 5053136u:goto L4d1ad0;
case 5053205u:goto L4d1b15;
case 5053209u:goto L4d1b19;
case 5053216u:goto L4d1b20;
case 5053223u:goto L4d1b27;
case 5053230u:goto L4d1b2e;
case 5053251u:goto L4d1b43;
default:goto out_flags;}
L4d19d0:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5052883u);r4=p;}
r3=LD(u32,4,(28u+r4),5052884u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5052888u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5052889u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5052890u);r4=p;}
r7=r0;
r0=LD(u32,4,(72u+r3),5052893u);
ST(u32,4,(24u+r4),r0,5052896u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!zf)goto L4d1aa1;
L4d19ee:steps+=1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5052915u,5052910u);r4=p;pc=t;goto out;}
L4d19f3:steps+=9;
r6=r0;
r0=LD(u32,4,(0u+r3),5052917u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(124u+r0),5052924u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5052935u,5052933u);r4=p;pc=t;goto out;}
L4d1a07:steps+=6;
r5=r0;
r0=LD(u32,4,(32u+r4),5052937u);
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5052945u);
if(((sf^of)|zf))goto L4d1b43;
L4d1a1b:steps+=2;
ST(u32,4,(20u+r4),r7,5052955u);

L4d1a20:steps+=5;
r6=LD(u32,4,(44u+r4),5052960u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r4),5052966u);
r2=r5;
if(((sf^of)|zf))goto L4d1a71;
L4d1a2e:steps+=1;
r7=r7;
L4d1a30:steps+=20;
r0=LD(u32,4,(0u+r2),5052976u);
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=r0;
{u32 k=(12u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(3840u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(61440u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r0;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5053023u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5052976u;goto out_flags;}goto L4d1a30;}
L4d1a6d:steps+=1;
r3=LD(u32,4,(40u+r4),5053037u);
L4d1a71:steps+=2;
{u32 x=LD(u8,1,(48u+r4),5053041u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d1a7f;
L4d1a78:steps+=2;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(4294967294u+r1),5053048u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5053052u);
L4d1a7f:steps+=2;
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5053062u,5053057u);r4=p;pc=t;goto out;}
L4d1a86:steps+=5;
r5=(0u+r5+(r0<<2));
r0=LD(u32,4,(36u+r4),5053066u);
{u32 x=LD(u32,4,(16u+r4),5053070u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5053070u);}
{u32 x=LD(u32,4,(20u+r4),5053074u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5053074u);}
if(!zf){if(steps>=X->end){pc=5052960u;goto out_flags;}goto L4d1a20;}
L4d1a99:steps+=6;
{u32 x=LD(u32,4,r4,5053081u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5053082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5053083u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5053084u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5053088u);r4+=4;goto out;}
L4d1aa1:steps+=1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5053094u,5053089u);r4=p;pc=t;goto out;}
L4d1aa6:steps+=8;
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(76u+r3),5053099u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(32u+r4),5053102u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5053110u);
if(((sf^of)|zf))goto L4d1b43;
L4d1ac0:steps+=1;
ST(u32,4,(16u+r4),r7,5053120u);
L4d1ac4:steps+=4;
r7=LD(u32,4,(44u+r4),5053124u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(((sf^of)|zf))goto L4d1b19;
L4d1ace:steps+=1;
r7=r7;
L4d1ad0:steps+=22;
r0=LD(u8,1,(0u+r2),5053136u);
r3=LD(u32,4,(24u+r4),5053139u);
r0=LD(u32,4,(0u+r3+(r0<<2)),5053143u);
r3=r0;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r0;
{u32 k=(12u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(3840u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(61440u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r0;
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r1),((r3>>0)&65535u),5053191u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5053136u;goto out_flags;}goto L4d1ad0;}
L4d1b15:steps+=1;
r3=LD(u32,4,(40u+r4),5053205u);
L4d1b19:steps+=2;
{u32 x=LD(u8,1,(48u+r4),5053209u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d1b27;
L4d1b20:steps+=2;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(4294967294u+r1),5053216u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5053220u);
L4d1b27:steps+=2;
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5053230u,5053225u);r4=p;pc=t;goto out;}
L4d1b2e:steps+=6;
r1=LD(u32,4,(20u+r4),5053230u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),5053234u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),5053240u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5053240u);}
ST(u32,4,(20u+r4),r1,5053245u);
if(!zf){if(steps>=X->end){pc=5053124u;goto out_flags;}goto L4d1ac4;}
L4d1b43:steps+=6;
{u32 x=LD(u32,4,r4,5053251u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5053252u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5053253u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5053254u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5053258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5053264u:goto L4d1b50;
case 5053287u:goto L4d1b67;
case 5053311u:goto L4d1b7f;
case 5053319u:goto L4d1b87;
case 5053328u:goto L4d1b90;
case 5053342u:goto L4d1b9e;
case 5053344u:goto L4d1ba0;
case 5053401u:goto L4d1bd9;
case 5053405u:goto L4d1bdd;
case 5053412u:goto L4d1be4;
case 5053430u:goto L4d1bf6;
default:goto out_flags;}
L4d1b50:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5053264u);r4=p;}
r3=LD(u32,4,(12u+r4),5053265u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5053269u);r4=p;}
r5=LD(u32,4,(32u+r4),5053270u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5053274u);r4=p;}
ST(u32,4,(36u+r4),r0,5053275u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5053279u);r4=p;}
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5053287u,5053282u);r4=p;pc=t;goto out;}
L4d1b67:steps+=9;
r2=LD(u32,4,(0u+r3),5053287u);
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(32u+r4),5053291u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),5053296u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(124u+r2),5053300u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5053311u,5053309u);r4=p;pc=t;goto out;}
L4d1b7f:steps+=4;
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d1bf6;
L4d1b87:steps+=2;
ST(u32,4,(32u+r4),r5,5053319u);
goto L4d1b90;
L4d1b90:steps+=5;
r6=LD(u32,4,(36u+r4),5053328u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r4),5053334u);
r2=r7;
if(((sf^of)|zf))goto L4d1bdd;
L4d1b9e:steps+=1;
r7=r7;
L4d1ba0:steps+=18;
r0=LD(u16,2,(0u+r1),5053344u);
r0=((r0>>0)&65535u);
r3=r0;
{u32 x=r3,y=(4294967040u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294963200u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r0;
{u32 x=r5,y=(240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r2),r3,5053388u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5053344u;goto out_flags;}goto L4d1ba0;}
L4d1bd9:steps+=1;
r3=LD(u32,4,(24u+r4),5053401u);
L4d1bdd:steps+=2;
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5053412u,5053407u);r4=p;pc=t;goto out;}
L4d1be4:steps+=5;
r1=LD(u32,4,(20u+r4),5053412u);
{u32 x=LD(u32,4,(40u+r4),5053416u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5053416u);}
{u32 x=LD(u32,4,(32u+r4),5053420u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5053420u);}
r7=(0u+r7+(r0<<2));
if(!zf){if(steps>=X->end){pc=5053328u;goto out_flags;}goto L4d1b90;}
L4d1bf6:steps+=5;
{u32 x=LD(u32,4,r4,5053430u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5053431u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5053432u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5053433u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5053434u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5053440u:goto L4d1c00;
case 5053470u:goto L4d1c1e;
case 5053475u:goto L4d1c23;
case 5053495u:goto L4d1c37;
case 5053515u:goto L4d1c4b;
case 5053520u:goto L4d1c50;
case 5053534u:goto L4d1c5e;
case 5053536u:goto L4d1c60;
case 5053584u:goto L4d1c90;
case 5053588u:goto L4d1c94;
case 5053595u:goto L4d1c9b;
case 5053602u:goto L4d1ca2;
case 5053609u:goto L4d1ca9;
case 5053628u:goto L4d1cbc;
case 5053636u:goto L4d1cc4;
case 5053641u:goto L4d1cc9;
case 5053663u:goto L4d1cdf;
case 5053667u:goto L4d1ce3;
case 5053677u:goto L4d1ced;
case 5053680u:goto L4d1cf0;
case 5053736u:goto L4d1d28;
case 5053740u:goto L4d1d2c;
case 5053747u:goto L4d1d33;
case 5053754u:goto L4d1d3a;
case 5053761u:goto L4d1d41;
case 5053782u:goto L4d1d56;
default:goto out_flags;}
L4d1c00:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5053443u);r4=p;}
r3=LD(u32,4,(28u+r4),5053444u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5053448u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5053449u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5053450u);r4=p;}
r7=r0;
r0=LD(u32,4,(72u+r3),5053453u);
ST(u32,4,(24u+r4),r0,5053456u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!zf)goto L4d1cc4;
L4d1c1e:steps+=1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5053475u,5053470u);r4=p;pc=t;goto out;}
L4d1c23:steps+=9;
r6=r0;
r0=LD(u32,4,(0u+r3),5053477u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(124u+r0),5053484u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5053495u,5053493u);r4=p;pc=t;goto out;}
L4d1c37:steps+=6;
r5=r0;
r0=LD(u32,4,(32u+r4),5053497u);
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5053505u);
if(((sf^of)|zf))goto L4d1d56;
L4d1c4b:steps+=2;
ST(u32,4,(20u+r4),r7,5053515u);

L4d1c50:steps+=5;
r6=LD(u32,4,(44u+r4),5053520u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r4),5053526u);
r2=r5;
if(((sf^of)|zf))goto L4d1c94;
L4d1c5e:steps+=1;
r7=r7;
L4d1c60:steps+=16;
r0=LD(u32,4,(0u+r2),5053536u);
r7=r0;
r3=r0;
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5053570u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5053536u;goto out_flags;}goto L4d1c60;}
L4d1c90:steps+=1;
r3=LD(u32,4,(40u+r4),5053584u);
L4d1c94:steps+=2;
{u32 x=LD(u8,1,(48u+r4),5053588u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d1ca2;
L4d1c9b:steps+=2;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(4294967294u+r1),5053595u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5053599u);
L4d1ca2:steps+=2;
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5053609u,5053604u);r4=p;pc=t;goto out;}
L4d1ca9:steps+=5;
r5=(0u+r5+(r0<<2));
r0=LD(u32,4,(36u+r4),5053613u);
{u32 x=LD(u32,4,(16u+r4),5053617u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5053617u);}
{u32 x=LD(u32,4,(20u+r4),5053621u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5053621u);}
if(!zf){if(steps>=X->end){pc=5053520u;goto out_flags;}goto L4d1c50;}
L4d1cbc:steps+=6;
{u32 x=LD(u32,4,r4,5053628u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5053629u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5053630u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5053631u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5053635u);r4+=4;goto out;}
L4d1cc4:steps+=1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5053641u,5053636u);r4=p;pc=t;goto out;}
L4d1cc9:steps+=8;
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(76u+r3),5053646u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(32u+r4),5053649u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5053657u);
if(((sf^of)|zf))goto L4d1d56;
L4d1cdf:steps+=1;
ST(u32,4,(16u+r4),r7,5053663u);
L4d1ce3:steps+=4;
r7=LD(u32,4,(44u+r4),5053667u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(((sf^of)|zf))goto L4d1d2c;
L4d1ced:steps+=1;
r1=(0u+r1);
L4d1cf0:steps+=18;
r0=LD(u8,1,(0u+r2),5053680u);
r3=LD(u32,4,(24u+r4),5053683u);
r0=LD(u32,4,(0u+r3+(r0<<2)),5053687u);
r3=r0;
r5=r0;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(5u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r3,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r1),((r3>>0)&65535u),5053722u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5053680u;goto out_flags;}goto L4d1cf0;}
L4d1d28:steps+=1;
r3=LD(u32,4,(40u+r4),5053736u);
L4d1d2c:steps+=2;
{u32 x=LD(u8,1,(48u+r4),5053740u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d1d3a;
L4d1d33:steps+=2;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(4294967294u+r1),5053747u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5053751u);
L4d1d3a:steps+=2;
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5053761u,5053756u);r4=p;pc=t;goto out;}
L4d1d41:steps+=6;
r1=LD(u32,4,(20u+r4),5053761u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),5053765u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),5053771u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5053771u);}
ST(u32,4,(20u+r4),r1,5053776u);
if(!zf){if(steps>=X->end){pc=5053667u;goto out_flags;}goto L4d1ce3;}
L4d1d56:steps+=6;
{u32 x=LD(u32,4,r4,5053782u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5053783u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5053784u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5053785u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5053789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
