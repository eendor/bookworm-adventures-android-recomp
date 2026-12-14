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
u32 a1_f401020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198432u:goto L401020;
default:goto out_flags;}
L401020:steps+=2;
ST(u32,4,(0u+r1),7964336u,4198432u);
{pc=7555018u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198448u:goto L401030;
case 4198462u:goto L40103e;
case 4198469u:goto L401045;
case 4198475u:goto L40104b;
case 4198478u:goto L40104e;
default:goto out_flags;}
L401030:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4198448u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964336u,4198451u);
{u32 t=7555018u,p=r4-4;ST(u32,4,p,4198462u,4198457u);r4=p;pc=t;goto out;}
L40103e:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4198462u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40104e;
L401045:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4198469u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4198475u,4198470u);r4=p;pc=t;goto out;}
L40104b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40104e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4198480u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4198481u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198496u:goto L401060;
case 4198519u:goto L401077;
case 4198528u:goto L401080;
default:goto out_flags;}
L401060:steps+=5;
r0=LD(u32,4,(8u+r4),4198496u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4198500u)))<<0)&255u);
r2=LD(u32,4,(4u+r4),4198502u);
ST(u8,1,(0u+r2),((r1>>0)&255u),4198506u);
{pc=LD(u32,4,r4,4198508u);r4+=4;goto out;}
L401077:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4198519u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4198519u;goto out_flags;}goto L401077;}
L401080:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4198530u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198656u:goto L401100;
case 4198668u:goto L40110c;
case 4198672u:goto L401110;
case 4198688u:goto L401120;
case 4198704u:goto L401130;
default:goto out_flags;}
L401100:steps+=5;
r0=LD(u32,4,(0u+r1),4198656u);
r2=LD(u32,4,(4u+r4),4198658u);
r0=LD(u32,4,(4u+r0),4198662u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4198665u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4198668u,4198666u);r4=p;pc=t;goto out;}
L40110c:steps+=1;
{pc=LD(u32,4,r4,4198668u);r4+=12;goto out;}
L401110:steps+=1;
{pc=LD(u32,4,r4,4198672u);r4+=8;goto out;}
L401120:steps+=1;
{pc=LD(u32,4,r4,4198688u);r4+=8;goto out;}
L401130:steps+=1;
{pc=LD(u32,4,r4,4198704u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198720u:goto L401140;
case 4198736u:goto L401150;
default:goto out_flags;}
L401140:steps+=1;
{pc=5357456u;goto out_flags;}
L401150:steps+=1;
{pc=LD(u32,4,r4,4198736u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198752u:goto L401160;
default:goto out_flags;}
L401160:steps+=1;
{pc=5357584u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198768u:goto L401170;
default:goto out_flags;}
L401170:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4198768u)))<<0)&255u);
ST(u8,1,(356u+r1),((r0>>0)&255u),4198772u);
{pc=LD(u32,4,r4,4198778u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198784u:goto L401180;
case 4198861u:goto L4011cd;
case 4198892u:goto L4011ec;
case 4198924u:goto L40120c;
case 4198957u:goto L40122d;
case 4198964u:goto L401234;
case 4198974u:goto L40123e;
case 4198977u:goto L401241;
case 4198996u:goto L401254;
case 4199006u:goto L40125e;
case 4199009u:goto L401261;
case 4199028u:goto L401274;
case 4199038u:goto L40127e;
case 4199041u:goto L401281;
case 4199180u:goto L40130c;
case 4199254u:goto L401356;
case 4199280u:goto L401370;
case 4199288u:goto L401378;
case 4199295u:goto L40137f;
case 4199301u:goto L401385;
case 4199304u:goto L401388;
default:goto out_flags;}
L401180:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4198784u);r4=p;}
{u32 x=7948020u,p=r4-4;ST(u32,4,p,x,4198786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4198791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4198797u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4198801u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4198802u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4198803u);r4=p;}
r0=LD(u32,4,(8474856u),4198804u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4198811u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,4198816u);
r6=LD(u32,4,(116u+r4),4198822u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4198826u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
{u32 x=8037888u,p=r4-4;ST(u32,4,p,x,4198835u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),r7,4198844u);
ST(u32,4,(100u+r4),r3,4198848u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4198852u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4198861u,4198856u);r4=p;pc=t;goto out;}
L4011cd:steps+=8;
ST(u32,4,(108u+r4),r3,4198861u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4198865u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4198866u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),r7,4198875u);
ST(u32,4,(72u+r4),r3,4198879u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4198883u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4198892u,4198887u);r4=p;pc=t;goto out;}
L4011ec:steps+=8;
ST(u8,1,(108u+r4),1u,4198892u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4198897u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4198898u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r7,4198907u);
ST(u32,4,(44u+r4),r3,4198911u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4198915u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4198924u,4198919u);r4=p;pc=t;goto out;}
L40120c:steps+=11;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4198924u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4198930u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4198935u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4198940u);r4=p;}
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4198941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4198943u);r4=p;}
ST(u8,1,(132u+r4),2u,4198944u);
{u32 t=4975984u,p=r4-4;ST(u32,4,p,4198957u,4198952u);r4=p;pc=t;goto out;}
L40122d:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4198957u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401241;
L401234:steps+=3;
r0=LD(u32,4,(20u+r4),4198964u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4198968u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4198974u,4198969u);r4=p;pc=t;goto out;}
L40123e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401241:steps+=5;
ST(u32,4,(40u+r4),r7,4198977u);
ST(u32,4,(36u+r4),r3,4198981u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4198985u);
{u32 x=LD(u32,4,(68u+r4),4198989u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401261;
L401254:steps+=3;
r1=LD(u32,4,(48u+r4),4198996u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199000u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4199006u,4199001u);r4=p;pc=t;goto out;}
L40125e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401261:steps+=5;
ST(u32,4,(68u+r4),r7,4199009u);
ST(u32,4,(64u+r4),r3,4199013u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4199017u);
{u32 x=LD(u32,4,(96u+r4),4199021u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401281;
L401274:steps+=3;
r2=LD(u32,4,(76u+r4),4199028u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4199032u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4199038u,4199033u);r4=p;pc=t;goto out;}
L40127e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401281:steps+=27;
ST(u32,4,(0u+r6),8038276u,4199041u);
ST(u32,4,(136u+r6),8038616u,4199047u);
ST(u32,4,(388u+r6),r7,4199057u);
ST(u32,4,(384u+r6),r3,4199063u);
ST(u8,1,(368u+r6),((r3>>0)&255u),4199069u);
ST(u32,4,(416u+r6),r7,4199075u);
ST(u32,4,(412u+r6),r3,4199081u);
ST(u8,1,(396u+r6),((r3>>0)&255u),4199087u);
ST(u32,4,(444u+r6),r7,4199093u);
ST(u32,4,(440u+r6),r3,4199099u);
ST(u8,1,(424u+r6),((r3>>0)&255u),4199105u);
ST(u32,4,(472u+r6),r7,4199111u);
ST(u32,4,(468u+r6),r3,4199117u);
ST(u8,1,(452u+r6),((r3>>0)&255u),4199123u);
ST(u32,4,(500u+r6),r7,4199129u);
ST(u32,4,(496u+r6),r3,4199135u);
ST(u8,1,(480u+r6),((r3>>0)&255u),4199141u);
r1=(504u+r6);
ST(u32,4,(24u+r1),r7,4199153u);
ST(u32,4,(20u+r1),r3,4199156u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4199159u);
r0=LD(u32,4,(124u+r4),4199162u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4199166u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4199168u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199169u);r4=p;}
ST(u8,1,(120u+r4),12u,4199170u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4199180u,4199175u);r4=p;pc=t;goto out;}
L40130c:steps+=24;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(120u+r4),4199180u)))<<0)&255u);
r7=LD(u32,4,(8546708u),4199184u);
ST(u8,1,(360u+r6),((r0>>0)&255u),4199190u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(340u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(196u+r7),4199210u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199221u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,4199224u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199229u);r4=p;}
r0=LD(u32,4,(192u+r7),4199230u);
{u32 x=r0,y=(452u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199246u);r4=p;}
r1=r6;
{u32 t=4977552u,p=r4-4;ST(u32,4,p,4199254u,4199249u);r4=p;pc=t;goto out;}
L401356:steps+=9;
r0=r6;
r1=LD(u32,4,(100u+r4),4199256u);
ST(u32,4,(0u+X->fs),r1,4199260u);
{u32 x=LD(u32,4,r4,4199267u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4199268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4199269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4199270u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4199274u);r4+=16;goto out;}
L401370:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4199280u);r4=p;}
r6=r1;
{u32 t=4199312u,p=r4-4;ST(u32,4,p,4199288u,4199283u);r4=p;pc=t;goto out;}
L401378:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4199288u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L401388;
L40137f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4199295u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4199301u,4199296u);r4=p;pc=t;goto out;}
L401385:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401388:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4199306u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4199307u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4199312u:goto L401390;
case 4199347u:goto L4013b3;
case 4199359u:goto L4013bf;
case 4199362u:goto L4013c2;
case 4199395u:goto L4013e3;
case 4199407u:goto L4013ef;
case 4199410u:goto L4013f2;
case 4199436u:goto L40140c;
case 4199448u:goto L401418;
case 4199451u:goto L40141b;
case 4199477u:goto L401435;
case 4199489u:goto L401441;
case 4199492u:goto L401444;
case 4199518u:goto L40145e;
case 4199530u:goto L40146a;
case 4199533u:goto L40146d;
case 4199559u:goto L401487;
case 4199571u:goto L401493;
case 4199574u:goto L401496;
default:goto out_flags;}
L401390:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4199312u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4199313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4199314u);r4=p;}
r6=r1;
r5=16u;
ST(u32,4,(0u+r6),8038276u,4199322u);
ST(u32,4,(136u+r6),8038616u,4199328u);
{u32 x=LD(u32,4,(528u+r6),4199338u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4199344u);r4=p;}
if(cf)goto L4013c2;
L4013b3:steps+=3;
r0=LD(u32,4,(508u+r6),4199347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199353u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4199359u,4199354u);r4=p;pc=t;goto out;}
L4013bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4013c2:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(528u+r6),r7,4199369u);
ST(u32,4,(524u+r6),r3,4199375u);
ST(u8,1,(508u+r6),((r3>>0)&255u),4199381u);
{u32 x=LD(u32,4,(500u+r6),4199387u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4013f2;
L4013e3:steps+=3;
r1=LD(u32,4,(480u+r6),4199395u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199401u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4199407u,4199402u);r4=p;pc=t;goto out;}
L4013ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4013f2:steps+=5;
ST(u32,4,(500u+r6),r7,4199410u);
ST(u32,4,(496u+r6),r3,4199416u);
ST(u8,1,(480u+r6),((r3>>0)&255u),4199422u);
{u32 x=LD(u32,4,(472u+r6),4199428u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40141b;
L40140c:steps+=3;
r2=LD(u32,4,(452u+r6),4199436u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4199442u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4199448u,4199443u);r4=p;pc=t;goto out;}
L401418:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40141b:steps+=5;
ST(u32,4,(472u+r6),r7,4199451u);
ST(u32,4,(468u+r6),r3,4199457u);
ST(u8,1,(452u+r6),((r3>>0)&255u),4199463u);
{u32 x=LD(u32,4,(444u+r6),4199469u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401444;
L401435:steps+=3;
r0=LD(u32,4,(424u+r6),4199477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199483u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4199489u,4199484u);r4=p;pc=t;goto out;}
L401441:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401444:steps+=5;
ST(u32,4,(444u+r6),r7,4199492u);
ST(u32,4,(440u+r6),r3,4199498u);
ST(u8,1,(424u+r6),((r3>>0)&255u),4199504u);
{u32 x=LD(u32,4,(416u+r6),4199510u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40146d;
L40145e:steps+=3;
r1=LD(u32,4,(396u+r6),4199518u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199524u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4199530u,4199525u);r4=p;pc=t;goto out;}
L40146a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40146d:steps+=5;
ST(u32,4,(416u+r6),r7,4199533u);
ST(u32,4,(412u+r6),r3,4199539u);
ST(u8,1,(396u+r6),((r3>>0)&255u),4199545u);
{u32 x=LD(u32,4,(388u+r6),4199551u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401496;
L401487:steps+=3;
r2=LD(u32,4,(368u+r6),4199559u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4199565u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4199571u,4199566u);r4=p;pc=t;goto out;}
L401493:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401496:steps+=9;
ST(u32,4,(388u+r6),r7,4199574u);
ST(u32,4,(384u+r6),r3,4199580u);
{u32 x=LD(u32,4,r4,4199586u);r4+=4;r7=x;}
ST(u8,1,(368u+r6),((r3>>0)&255u),4199587u);
r1=r6;
{u32 x=LD(u32,4,r4,4199595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4199596u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4199597u);r4+=4;r3=x;}
{pc=4976992u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4014c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4199616u:goto L4014c0;
case 4199677u:goto L4014fd;
case 4199690u:goto L40150a;
case 4199711u:goto L40151f;
case 4199718u:goto L401526;
case 4199745u:goto L401541;
case 4199853u:goto L4015ad;
case 4199886u:goto L4015ce;
case 4199904u:goto L4015e0;
case 4199914u:goto L4015ea;
case 4199917u:goto L4015ed;
case 4199929u:goto L4015f9;
case 4199956u:goto L401614;
case 4200001u:goto L401641;
case 4200038u:goto L401666;
case 4200049u:goto L401671;
case 4200059u:goto L40167b;
case 4200091u:goto L40169b;
case 4200123u:goto L4016bb;
case 4200169u:goto L4016e9;
case 4200180u:goto L4016f4;
case 4200190u:goto L4016fe;
case 4200193u:goto L401701;
case 4200226u:goto L401722;
case 4200236u:goto L40172c;
case 4200239u:goto L40172f;
case 4200271u:goto L40174f;
case 4200303u:goto L40176f;
case 4200349u:goto L40179d;
case 4200360u:goto L4017a8;
case 4200370u:goto L4017b2;
case 4200373u:goto L4017b5;
case 4200406u:goto L4017d6;
case 4200416u:goto L4017e0;
case 4200419u:goto L4017e3;
case 4200451u:goto L401803;
case 4200483u:goto L401823;
case 4200529u:goto L401851;
case 4200540u:goto L40185c;
case 4200550u:goto L401866;
case 4200553u:goto L401869;
case 4200586u:goto L40188a;
case 4200596u:goto L401894;
case 4200599u:goto L401897;
case 4200631u:goto L4018b7;
case 4200663u:goto L4018d7;
case 4200709u:goto L401905;
case 4200716u:goto L40190c;
case 4200726u:goto L401916;
case 4200729u:goto L401919;
case 4200764u:goto L40193c;
case 4200774u:goto L401946;
case 4200777u:goto L401949;
case 4200805u:goto L401965;
case 4200840u:goto L401988;
case 4200889u:goto L4019b9;
case 4200903u:goto L4019c7;
case 4200913u:goto L4019d1;
case 4200916u:goto L4019d4;
case 4200944u:goto L4019f0;
case 4200949u:goto L4019f5;
case 4200954u:goto L4019fa;
case 4200957u:goto L4019fd;
default:goto out_flags;}
L4014c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4199616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4199622u);r4=p;}
{u32 x=7839698u,p=r4-4;ST(u32,4,p,x,4199624u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4199629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199635u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4199642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4199643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4199644u);r4=p;}
r0=LD(u32,4,(8474856u),4199645u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199652u);r4=p;}
r0=(152u+r4);
ST(u32,4,(0u+X->fs),r0,4199660u);
r7=r1;
r6=LD(u32,4,(8u+r5),4199668u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4199671u);r4=p;}
{u32 t=4977936u,p=r4-4;ST(u32,4,p,4199677u,4199672u);r4=p;pc=t;goto out;}
L4014fd:steps+=3;
r1=LD(u32,4,(8539984u),4199677u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4199690u,4199685u);r4=p;pc=t;goto out;}
L40150a:steps+=5;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,4199690u);r4=p;}
r2=80u;
r1=241u;
r0=(20u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4199711u,4199706u);r4=p;pc=t;goto out;}
L40151f:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4199718u,4199713u);r4=p;pc=t;goto out;}
L401526:steps+=10;
r0=LD(u32,4,(56u+r7),4199718u);
r3=LD(u32,4,(8539712u),4199721u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4199727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4199730u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199737u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4199745u,4199740u);r4=p;pc=t;goto out;}
L401541:steps+=25;
r0=LD(u32,4,(288u+r7),4199745u);
r1=LD(u32,4,(272u+r7),4199751u);
r2=LD(u32,4,(268u+r7),4199757u);
r3=(43u+r0+(r1<<0));
r0=LD(u32,4,(56u+r7),4199767u);
{u32 x=r0,y=(LD(u32,4,(292u+r7),4199770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(284u+r7),4199776u);
{u32 x=r0,y=(LD(u32,4,(276u+r7),4199782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r3,4199788u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(2u+r2+(r1<<0));
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4199800u);r4=p;}
ST(u32,4,(48u+r4),r3,4199802u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=8037900u,p=r4-4;ST(u32,4,p,x,4199811u);r4=p;}
r1=(24u+r4);
ST(u32,4,(56u+r4),r2,4199820u);
ST(u32,4,(64u+r4),r0,4199824u);
ST(u32,4,(68u+r4),r3,4199828u);
ST(u32,4,(48u+r4),15u,4199832u);
ST(u32,4,(44u+r4),r3,4199840u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4199844u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4199853u,4199848u);r4=p;pc=t;goto out;}
L4015ad:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4199853u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4199854u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199860u);r4=p;}
ST(u32,4,(172u+r4),r3,4199861u);
r0=LD(u32,4,(0u+r7),4199868u);
r0=LD(u32,4,(256u+r0),4199870u);
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4199880u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4199881u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4199886u,4199884u);r4=p;pc=t;goto out;}
L4015ce:steps+=3;
ST(u32,4,(160u+r4),4294967295u,4199886u);
{u32 x=LD(u32,4,(40u+r4),4199897u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4015ed;
L4015e0:steps+=3;
r1=LD(u32,4,(20u+r4),4199904u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199908u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4199914u,4199909u);r4=p;pc=t;goto out;}
L4015ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4015ed:steps+=2;
{u32 x=LD(u8,1,(360u+r7),4199917u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40167b;
L4015f9:steps+=10;
r0=LD(u32,4,(56u+r7),4199929u);
r3=LD(u32,4,(8539916u),4199932u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4199938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4199941u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199948u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4199956u,4199951u);r4=p;pc=t;goto out;}
L401614:steps+=9;
{u32 x=170u,p=r4-4;ST(u32,4,p,x,4199956u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8037928u,p=r4-4;ST(u32,4,p,x,4199963u);r4=p;}
r1=(24u+r4);
ST(u32,4,(60u+r4),220u,4199972u);
ST(u32,4,(48u+r4),15u,4199980u);
ST(u32,4,(44u+r4),r3,4199988u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4199992u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4200001u,4199996u);r4=p;pc=t;goto out;}
L401641:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200001u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200002u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200008u);r4=p;}
ST(u32,4,(172u+r4),1u,4200009u);
r2=LD(u32,4,(0u+r7),4200020u);
r2=LD(u32,4,(256u+r2),4200022u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4200033u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4200038u,4200036u);r4=p;pc=t;goto out;}
L401666:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4200038u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4019fd;
L401671:steps+=3;
r0=LD(u32,4,(20u+r4),4200049u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200053u);r4=p;}
goto L4019f5;
L40167b:steps+=7;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,4200059u);r4=p;}
{u32 x=8038100u,p=r4-4;ST(u32,4,p,x,4200061u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4200070u);
ST(u32,4,(44u+r4),r3,4200078u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4200082u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4200091u,4200086u);r4=p;pc=t;goto out;}
L40169b:steps+=7;
r1=(364u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200097u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200102u);r4=p;}
r6=(72u+r4);
ST(u32,4,(168u+r4),2u,4200107u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4200123u,4200118u);r4=p;pc=t;goto out;}
L4016bb:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(44u+r4),4200126u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200130u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200132u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200134u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4200135u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200137u);r4=p;}
ST(u8,1,(180u+r4),3u,4200138u);
r1=LD(u32,4,(76u+r4),4200146u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200150u);r4=p;}
r1=LD(u32,4,(72u+r4),4200151u);
{u32 x=r2,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200158u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200159u);r4=p;}
r1=LD(u32,4,(8u+r5),4200160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200163u);r4=p;}
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4200169u,4200164u);r4=p;pc=t;goto out;}
L4016e9:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),4200174u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401701;
L4016f4:steps+=3;
r2=LD(u32,4,(68u+r4),4200180u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200184u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4200190u,4200185u);r4=p;pc=t;goto out;}
L4016fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401701:steps+=6;
ST(u32,4,(160u+r4),4294967295u,4200193u);
{u32 x=LD(u32,4,(40u+r4),4200204u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4200208u);
ST(u32,4,(84u+r4),r3,4200216u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4200220u);
if(cf)goto L40172f;
L401722:steps+=3;
r0=LD(u32,4,(20u+r4),4200226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200230u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4200236u,4200231u);r4=p;pc=t;goto out;}
L40172c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40172f:steps+=7;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4200239u);r4=p;}
{u32 x=8038132u,p=r4-4;ST(u32,4,p,x,4200241u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4200250u);
ST(u32,4,(44u+r4),r3,4200258u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4200262u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4200271u,4200266u);r4=p;pc=t;goto out;}
L40174f:steps+=7;
r1=(392u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200277u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200282u);r4=p;}
r6=(72u+r4);
ST(u32,4,(168u+r4),4u,4200287u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4200303u,4200298u);r4=p;pc=t;goto out;}
L40176f:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(44u+r4),4200306u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200310u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200312u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200314u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4200315u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200317u);r4=p;}
ST(u8,1,(180u+r4),5u,4200318u);
r1=LD(u32,4,(76u+r4),4200326u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200330u);r4=p;}
r1=LD(u32,4,(72u+r4),4200331u);
{u32 x=r2,y=(75u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200338u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200339u);r4=p;}
r1=LD(u32,4,(8u+r5),4200340u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200343u);r4=p;}
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4200349u,4200344u);r4=p;pc=t;goto out;}
L40179d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),4200354u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4017b5;
L4017a8:steps+=3;
r2=LD(u32,4,(68u+r4),4200360u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200364u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4200370u,4200365u);r4=p;pc=t;goto out;}
L4017b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4017b5:steps+=6;
ST(u32,4,(160u+r4),4294967295u,4200373u);
{u32 x=LD(u32,4,(40u+r4),4200384u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4200388u);
ST(u32,4,(84u+r4),r3,4200396u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4200400u);
if(cf)goto L4017e3;
L4017d6:steps+=3;
r0=LD(u32,4,(20u+r4),4200406u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200410u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4200416u,4200411u);r4=p;pc=t;goto out;}
L4017e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4017e3:steps+=7;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,4200419u);r4=p;}
{u32 x=8038164u,p=r4-4;ST(u32,4,p,x,4200421u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4200430u);
ST(u32,4,(44u+r4),r3,4200438u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4200442u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4200451u,4200446u);r4=p;pc=t;goto out;}
L401803:steps+=7;
r1=(420u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200457u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200462u);r4=p;}
r6=(72u+r4);
ST(u32,4,(168u+r4),6u,4200467u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4200483u,4200478u);r4=p;pc=t;goto out;}
L401823:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(44u+r4),4200486u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200490u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200492u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200494u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4200495u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200497u);r4=p;}
ST(u8,1,(180u+r4),7u,4200498u);
r1=LD(u32,4,(76u+r4),4200506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200510u);r4=p;}
r1=LD(u32,4,(72u+r4),4200511u);
{u32 x=r2,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200518u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200519u);r4=p;}
r1=LD(u32,4,(8u+r5),4200520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200523u);r4=p;}
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4200529u,4200524u);r4=p;pc=t;goto out;}
L401851:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),4200534u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401869;
L40185c:steps+=3;
r2=LD(u32,4,(68u+r4),4200540u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200544u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4200550u,4200545u);r4=p;pc=t;goto out;}
L401866:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401869:steps+=6;
ST(u32,4,(160u+r4),4294967295u,4200553u);
{u32 x=LD(u32,4,(40u+r4),4200564u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4200568u);
ST(u32,4,(84u+r4),r3,4200576u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4200580u);
if(cf)goto L401897;
L40188a:steps+=3;
r0=LD(u32,4,(20u+r4),4200586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200590u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4200596u,4200591u);r4=p;pc=t;goto out;}
L401894:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401897:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4200599u);r4=p;}
{u32 x=8038196u,p=r4-4;ST(u32,4,p,x,4200601u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4200610u);
ST(u32,4,(44u+r4),r3,4200618u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4200622u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4200631u,4200626u);r4=p;pc=t;goto out;}
L4018b7:steps+=7;
r1=(448u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200637u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200642u);r4=p;}
r6=(72u+r4);
ST(u32,4,(168u+r4),8u,4200647u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4200663u,4200658u);r4=p;pc=t;goto out;}
L4018d7:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(44u+r4),4200666u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200670u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200674u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4200675u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200677u);r4=p;}
ST(u8,1,(180u+r4),9u,4200678u);
r1=LD(u32,4,(76u+r4),4200686u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200690u);r4=p;}
r1=LD(u32,4,(72u+r4),4200691u);
{u32 x=r2,y=(125u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200698u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200699u);r4=p;}
r1=LD(u32,4,(8u+r5),4200700u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200703u);r4=p;}
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4200709u,4200704u);r4=p;pc=t;goto out;}
L401905:steps+=2;
{u32 x=LD(u32,4,(88u+r4),4200709u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401919;
L40190c:steps+=3;
r2=LD(u32,4,(68u+r4),4200716u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200720u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4200726u,4200721u);r4=p;pc=t;goto out;}
L401916:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401919:steps+=7;
r6=15u;
ST(u32,4,(160u+r4),4294967295u,4200734u);
{u32 x=LD(u32,4,(40u+r4),4200745u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r6,4200750u);
ST(u32,4,(84u+r4),r3,4200754u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4200758u);
if(cf)goto L401949;
L40193c:steps+=3;
r0=LD(u32,4,(20u+r4),4200764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200768u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4200774u,4200769u);r4=p;pc=t;goto out;}
L401946:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401949:steps+=7;
{u32 x=37u,p=r4-4;ST(u32,4,p,x,4200777u);r4=p;}
{u32 x=8038228u,p=r4-4;ST(u32,4,p,x,4200779u);r4=p;}
r1=(100u+r4);
ST(u32,4,(124u+r4),r6,4200788u);
ST(u32,4,(120u+r4),r3,4200792u);
ST(u8,1,(104u+r4),((r3>>0)&255u),4200796u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4200805u,4200800u);r4=p;pc=t;goto out;}
L401965:steps+=7;
{u32 x=r7,y=(476u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(92u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4200815u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200816u);r4=p;}
r6=(128u+r4);
ST(u32,4,(168u+r4),10u,4200824u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4200840u,4200835u);r4=p;pc=t;goto out;}
L401988:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(44u+r4),4200843u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200847u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200849u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200851u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4200852u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200854u);r4=p;}
ST(u8,1,(180u+r4),11u,4200855u);
r2=LD(u32,4,(76u+r4),4200863u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200867u);r4=p;}
r2=LD(u32,4,(72u+r4),4200868u);
{u32 x=r1,y=(150u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200878u);r4=p;}
r1=LD(u32,4,(8u+r5),4200879u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200882u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200883u);r4=p;}
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4200889u,4200884u);r4=p;pc=t;goto out;}
L4019b9:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(144u+r4),4200894u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4019d4;
L4019c7:steps+=3;
r0=LD(u32,4,(124u+r4),4200903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200907u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4200913u,4200908u);r4=p;pc=t;goto out;}
L4019d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4019d4:steps+=5;
{u32 x=LD(u32,4,(116u+r4),4200916u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),15u,4200920u);
ST(u32,4,(140u+r4),r3,4200931u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4200938u);
if(cf)goto L4019fd;
L4019f0:steps+=2;
r1=LD(u32,4,(96u+r4),4200944u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200948u);r4=p;}
L4019f5:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4200954u,4200949u);r4=p;pc=t;goto out;}
L4019fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4019fd:steps+=9;
r1=LD(u32,4,(152u+r4),4200957u);
ST(u32,4,(0u+X->fs),r1,4200964u);
{u32 x=LD(u32,4,r4,4200971u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4200972u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4200973u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4200974u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4200977u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4200978u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4200992u:goto L401a20;
case 4201029u:goto L401a45;
case 4201040u:goto L401a50;
case 4201058u:goto L401a62;
default:goto out_flags;}
L401a20:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4200992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r1;
r1=LD(u32,4,(8547524u),4201006u);
r2=LD(u32,4,(0u+r1),4201012u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4201014u);r4=p;}
{u32 x=r0,y=(368u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4201021u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201023u);r4=p;}
r0=LD(u32,4,(32u+r2),4201024u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4201029u,4201027u);r4=p;pc=t;goto out;}
L401a45:steps+=4;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4201032u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4201040u,4201035u);r4=p;pc=t;goto out;}
L401a50:steps+=5;
r1=LD(u32,4,(8546708u),4201040u);
r2=LD(u32,4,(0u+r1),4201046u);
r0=LD(u32,4,(308u+r2),4201048u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4201054u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4201058u,4201056u);r4=p;pc=t;goto out;}
L401a62:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4201060u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4201061u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201072u:goto L401a70;
default:goto out_flags;}
L401a70:steps+=6;
r0=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),15u,4201076u);
ST(u32,4,(20u+r0),r1,4201083u);
ST(u8,1,(4u+r0),((r1>>0)&255u),4201086u);
{pc=LD(u32,4,r4,4201089u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201104u:goto L401a90;
case 4201135u:goto L401aaf;
default:goto out_flags;}
L401a90:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201104u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4201109u);r4=p;}
ST(u32,4,(20u+r6),r0,4201111u);
ST(u32,4,(24u+r6),15u,4201114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201121u);r4=p;}
ST(u8,1,(4u+r6),((r0>>0)&255u),4201122u);
r0=LD(u32,4,(16u+r4),4201125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201129u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4201135u,4201130u);r4=p;pc=t;goto out;}
L401aaf:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4201137u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4201138u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201152u:goto L401ac0;
case 4201184u:goto L401ae0;
case 4201193u:goto L401ae9;
case 4201204u:goto L401af4;
default:goto out_flags;}
L401ac0:steps+=10;
r2=LD(u32,4,(4u+r4),4201152u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201156u);r4=p;}
r6=r1;
r0=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201161u);r4=p;}
ST(u32,4,(24u+r6),15u,4201162u);
ST(u32,4,(20u+r6),0u,4201169u);
ST(u8,1,(4u+r6),0u,4201176u);
r7=(1u+r0);

L401ae0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4201184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4201184u;goto out_flags;}goto L401ae0;}
L401ae9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201195u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4201196u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4201204u,4201199u);r4=p;pc=t;goto out;}
L401af4:steps+=4;
{u32 x=LD(u32,4,r4,4201204u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4201207u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4201208u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201216u:goto L401b00;
case 4201225u:goto L401b09;
case 4201234u:goto L401b12;
case 4201237u:goto L401b15;
default:goto out_flags;}
L401b00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201216u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(24u+r6),4201219u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401b15;
L401b09:steps+=3;
r0=LD(u32,4,(4u+r6),4201225u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201228u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4201234u,4201229u);r4=p;pc=t;goto out;}
L401b12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401b15:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4201239u);
ST(u32,4,(20u+r6),r0,4201246u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4201249u);
{u32 x=LD(u32,4,r4,4201252u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4201253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201296u:goto L401b50;
case 4201310u:goto L401b5e;
case 4201315u:goto L401b63;
case 4201328u:goto L401b70;
case 4201330u:goto L401b72;
case 4201334u:goto L401b76;
case 4201346u:goto L401b82;
case 4201355u:goto L401b8b;
case 4201359u:goto L401b8f;
case 4201364u:goto L401b94;
case 4201369u:goto L401b99;
case 4201371u:goto L401b9b;
case 4201394u:goto L401bb2;
case 4201411u:goto L401bc3;
case 4201414u:goto L401bc6;
case 4201419u:goto L401bcb;
default:goto out_flags;}
L401b50:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201296u);r4=p;}
r3=LD(u32,4,(8u+r4),4201297u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201301u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(20u+r6),4201304u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201307u);r4=p;}
if(!cf)goto L401b63;
L401b5e:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,4201315u,4201310u);r4=p;pc=t;goto out;}
L401b63:steps+=5;
r0=LD(u32,4,(20u+r6),4201315u);
r7=LD(u32,4,(20u+r4),4201318u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401b72;
L401b70:steps+=1;
r7=r0;
L401b72:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L401bcb;
L401b76:steps+=5;
r1=LD(u32,4,(24u+r6),4201334u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4201340u);r4=p;}
r5=(4u+r6);
if(cf)goto L401b8b;
L401b82:steps+=3;
r2=LD(u32,4,(0u+r5),4201346u);
ST(u32,4,(20u+r4),r2,4201349u);
goto L401b8f;
L401b8b:steps+=1;
ST(u32,4,(20u+r4),r5,4201355u);
L401b8f:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401b99;
L401b94:steps+=2;
r2=LD(u32,4,(0u+r5),4201364u);
goto L401b9b;
L401b99:steps+=1;
r2=r5;
L401b9b:steps+=11;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201373u);r4=p;}
r0=LD(u32,4,(24u+r4),4201374u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201382u);r4=p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4201385u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4201388u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4201394u,4201389u);r4=p;pc=t;goto out;}
L401bb2:steps+=6;
r0=LD(u32,4,(20u+r6),4201394u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4201402u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r0,4201406u);
if(cf)goto L401bc6;
L401bc3:steps+=1;
r5=LD(u32,4,(0u+r5),4201411u);
L401bc6:steps+=2;
ST(u8,1,(0u+r0+(r5<<0)),0u,4201414u);
{u32 x=LD(u32,4,r4,4201418u);r4+=4;r5=x;}
L401bcb:steps+=5;
{u32 x=LD(u32,4,r4,4201419u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4201422u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4201423u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201424u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201440u:goto L401be0;
default:goto out_flags;}
L401be0:steps+=2;
r0=LD(u32,4,(20u+r1),4201440u);
{pc=LD(u32,4,r4,4201443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201456u:goto L401bf0;
default:goto out_flags;}
L401bf0:steps+=7;
ST(u32,4,(0u+r0),r1,4201456u);
r1=LD(u32,4,(4u+r4),4201458u);
ST(u32,4,(4u+r0),r2,4201462u);
r2=LD(u32,4,(8u+r4),4201465u);
ST(u32,4,(8u+r0),r1,4201469u);
ST(u32,4,(12u+r0),r2,4201472u);
{pc=LD(u32,4,r4,4201475u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201520u:goto L401c30;
case 4201539u:goto L401c43;
case 4201544u:goto L401c48;
case 4201557u:goto L401c55;
case 4201559u:goto L401c57;
case 4201563u:goto L401c5b;
case 4201575u:goto L401c67;
case 4201585u:goto L401c71;
case 4201594u:goto L401c7a;
case 4201599u:goto L401c7f;
case 4201604u:goto L401c84;
case 4201611u:goto L401c8b;
case 4201623u:goto L401c97;
case 4201625u:goto L401c99;
case 4201627u:goto L401c9b;
case 4201633u:goto L401ca1;
case 4201638u:goto L401ca6;
case 4201642u:goto L401caa;
case 4201650u:goto L401cb2;
case 4201665u:goto L401cc1;
case 4201680u:goto L401cd0;
case 4201683u:goto L401cd3;
case 4201694u:goto L401cde;
case 4201698u:goto L401ce2;
case 4201700u:goto L401ce4;
case 4201711u:goto L401cef;
case 4201723u:goto L401cfb;
case 4201725u:goto L401cfd;
case 4201729u:goto L401d01;
default:goto out_flags;}
L401c30:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201520u);r4=p;}
r3=LD(u32,4,(8u+r4),4201521u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4201525u);r4=p;}
r5=LD(u32,4,(16u+r4),4201526u);
{u32 x=LD(u32,4,(20u+r3),4201530u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201534u);r4=p;}
r6=r1;
if(!cf)goto L401c48;
L401c43:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,4201544u,4201539u);r4=p;pc=t;goto out;}
L401c48:steps+=5;
r7=LD(u32,4,(20u+r3),4201544u);
r0=LD(u32,4,(28u+r4),4201547u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401c57;
L401c55:steps+=1;
r7=r0;
L401c57:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L401c7a;
L401c5b:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4201563u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201567u);r4=p;}
r1=r6;
{u32 t=4201296u,p=r4-4;ST(u32,4,p,4201575u,4201570u);r4=p;pc=t;goto out;}
L401c67:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4201575u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4201576u);r4=p;}
r1=r6;
{u32 t=4201296u,p=r4-4;ST(u32,4,p,4201585u,4201580u);r4=p;pc=t;goto out;}
L401c71:steps+=6;
{u32 x=LD(u32,4,r4,4201585u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4201588u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4201589u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4201590u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201591u);r4+=16;goto out;}
L401c7a:steps+=2;
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L401c84;
L401c7f:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,4201604u,4201599u);r4=p;pc=t;goto out;}
L401c84:steps+=3;
r0=LD(u32,4,(24u+r6),4201604u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401ca6;
L401c8b:steps+=5;
r0=LD(u32,4,(20u+r6),4201611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201614u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201615u);r4=p;}
r1=r6;
{u32 t=4202416u,p=r4-4;ST(u32,4,p,4201623u,4201618u);r4=p;pc=t;goto out;}
L401c97:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L401c99:steps+=1;
if((cf|zf))goto L401d01;
L401c9b:steps+=2;
{u32 x=LD(u32,4,(24u+r3),4201627u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401cd0;
L401ca1:steps+=2;
r2=LD(u32,4,(4u+r3),4201633u);
goto L401cd3;
L401ca6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4201625u;goto out_flags;}goto L401c99;}
L401caa:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4201645u);
if(cf)goto L401cc1;
L401cb2:steps+=8;
r0=LD(u32,4,(4u+r6),4201650u);
{u32 x=LD(u32,4,r4,4201653u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,4201654u);
r0=r6;
{u32 x=LD(u32,4,r4,4201659u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4201660u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4201661u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201662u);r4+=16;goto out;}
L401cc1:steps+=8;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,4201668u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,4201669u);
r0=r6;
{u32 x=LD(u32,4,r4,4201674u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4201675u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4201676u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201677u);r4+=16;goto out;}
L401cd0:steps+=1;
r2=(4u+r3);
L401cd3:steps+=4;
r1=LD(u32,4,(24u+r6),4201683u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r6);
if(cf)goto L401ce2;
L401cde:steps+=2;
r0=LD(u32,4,(0u+r3),4201694u);
goto L401ce4;
L401ce2:steps+=1;
r0=r3;
L401ce4:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201700u);r4=p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4201703u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4201704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201705u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,4201711u,4201706u);r4=p;pc=t;goto out;}
L401cef:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4201714u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4201718u);
if(cf)goto L401cfd;
L401cfb:steps+=1;
r3=LD(u32,4,(0u+r3),4201723u);
L401cfd:steps+=1;
ST(u8,1,(0u+r3+(r7<<0)),0u,4201725u);
L401d01:steps+=6;
{u32 x=LD(u32,4,r4,4201729u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4201732u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4201733u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4201734u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201735u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201744u:goto L401d10;
case 4201760u:goto L401d20;
case 4201769u:goto L401d29;
case 4201778u:goto L401d32;
default:goto out_flags;}
L401d10:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201744u);r4=p;}
r6=LD(u32,4,(8u+r4),4201745u);
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201751u);r4=p;}
r7=(1u+r0);
goto L401d20;
L401d20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4201760u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4201760u;goto out_flags;}goto L401d20;}
L401d29:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201771u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201772u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4201778u,4201773u);r4=p;pc=t;goto out;}
L401d32:steps+=3;
{u32 x=LD(u32,4,r4,4201778u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4201779u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4201780u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201792u:goto L401d40;
case 4201805u:goto L401d4d;
case 4201815u:goto L401d57;
default:goto out_flags;}
L401d40:steps+=4;
{u32 x=LD(u32,4,(24u+r1),4201792u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),4201796u);
ST(u32,4,(20u+r1),r0,4201800u);
if(cf)goto L401d57;
L401d4d:steps+=3;
r1=LD(u32,4,(4u+r1),4201805u);
ST(u8,1,(0u+r1+(r0<<0)),0u,4201808u);
{pc=LD(u32,4,r4,4201812u);r4+=8;goto out;}
L401d57:steps+=2;
ST(u8,1,(4u+r1+(r0<<0)),0u,4201815u);
{pc=LD(u32,4,r4,4201820u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201824u:goto L401d60;
case 4201839u:goto L401d6f;
case 4201845u:goto L401d75;
case 4201855u:goto L401d7f;
case 4201865u:goto L401d89;
case 4201868u:goto L401d8c;
case 4201874u:goto L401d92;
case 4201878u:goto L401d96;
case 4201920u:goto L401dc0;
case 4201926u:goto L401dc6;
case 4201930u:goto L401dca;
default:goto out_flags;}
L401d60:steps+=6;
{u32 x=LD(u8,1,(4u+r4),4201824u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201829u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201830u);r4=p;}
r7=LD(u32,4,(16u+r4),4201831u);
r6=r1;
if(zf)goto L401d96;
L401d6f:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4201839u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401d96;
L401d75:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201850u);r4=p;}
r3=LD(u32,4,(0u+r0),4201851u);
if((cf|zf))goto L401d8c;
L401d7f:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201855u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201856u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4201857u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201859u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,4201865u,4201860u);r4=p;pc=t;goto out;}
L401d89:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401d8c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201868u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4201874u,4201869u);r4=p;pc=t;goto out;}
L401d92:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4201877u);r4+=4;r3=x;}
L401d96:steps+=6;
ST(u32,4,(20u+r6),r7,4201878u);
ST(u32,4,(24u+r6),15u,4201881u);
ST(u8,1,(4u+r6+(r7<<0)),0u,4201888u);
{u32 x=LD(u32,4,r4,4201893u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4201894u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4201895u);r4+=12;goto out;}
L401dc0:steps+=2;
{u32 x=LD(u32,4,(24u+r1),4201920u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401dca;
L401dc6:steps+=2;
r0=LD(u32,4,(4u+r1),4201926u);
{pc=LD(u32,4,r4,4201929u);r4+=4;goto out;}
L401dca:steps+=2;
r0=(4u+r1);
{pc=LD(u32,4,r4,4201933u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201936u:goto L401dd0;
default:goto out_flags;}
L401dd0:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,4201938u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201952u:goto L401de0;
default:goto out_flags;}
L401de0:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,4201954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201968u:goto L401df0;
default:goto out_flags;}
L401df0:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,4201970u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201984u:goto L401e00;
case 4202000u:goto L401e10;
case 4202004u:goto L401e14;
case 4202006u:goto L401e16;
case 4202014u:goto L401e1e;
case 4202019u:goto L401e23;
case 4202023u:goto L401e27;
case 4202025u:goto L401e29;
case 4202034u:goto L401e32;
case 4202039u:goto L401e37;
case 4202041u:goto L401e39;
case 4202057u:goto L401e49;
case 4202063u:goto L401e4f;
case 4202073u:goto L401e59;
case 4202078u:goto L401e5e;
case 4202085u:goto L401e65;
case 4202097u:goto L401e71;
case 4202099u:goto L401e73;
case 4202101u:goto L401e75;
case 4202109u:goto L401e7d;
case 4202113u:goto L401e81;
case 4202117u:goto L401e85;
case 4202125u:goto L401e8d;
case 4202127u:goto L401e8f;
case 4202139u:goto L401e9b;
case 4202141u:goto L401e9d;
case 4202150u:goto L401ea6;
case 4202162u:goto L401eb2;
case 4202164u:goto L401eb4;
case 4202168u:goto L401eb8;
default:goto out_flags;}
L401e00:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201984u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4201985u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201986u);r4=p;}
r6=r1;
r1=LD(u32,4,(24u+r6),4201989u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r6);
if(cf)goto L401e14;
L401e10:steps+=2;
r0=LD(u32,4,(0u+r3),4202000u);
goto L401e16;
L401e14:steps+=1;
r0=r3;
L401e16:steps+=3;
r5=LD(u32,4,(16u+r4),4202006u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401e4f;
L401e1e:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401e27;
L401e23:steps+=2;
r0=LD(u32,4,(0u+r3),4202019u);
goto L401e29;
L401e27:steps+=1;
r0=r3;
L401e29:steps+=4;
r2=LD(u32,4,(20u+r6),4202025u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L401e4f;
L401e32:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401e39;
L401e37:steps+=1;
r3=LD(u32,4,(0u+r3),4202039u);
L401e39:steps+=7;
r0=LD(u32,4,(20u+r4),4202041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202045u);r4=p;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4202048u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4202049u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4202057u,4202052u);r4=p;pc=t;goto out;}
L401e49:steps+=4;
{u32 x=LD(u32,4,r4,4202057u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4202058u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4202059u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4202060u);r4+=12;goto out;}
L401e4f:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4202063u);r4=p;}
r7=LD(u32,4,(24u+r4),4202064u);
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L401e5e;
L401e59:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,4202078u,4202073u);r4=p;pc=t;goto out;}
L401e5e:steps+=3;
r0=LD(u32,4,(24u+r6),4202078u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401e81;
L401e65:steps+=5;
r1=LD(u32,4,(20u+r6),4202085u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4202088u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4202089u);r4=p;}
r1=r6;
{u32 t=4202416u,p=r4-4;ST(u32,4,p,4202097u,4202092u);r4=p;pc=t;goto out;}
L401e71:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L401e73:steps+=1;
if((cf|zf))goto L401eb8;
L401e75:steps+=3;
r1=LD(u32,4,(24u+r6),4202101u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401e9b;
L401e7d:steps+=2;
r0=LD(u32,4,(0u+r3),4202109u);
goto L401e9d;
L401e81:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4202099u;goto out_flags;}goto L401e73;}
L401e85:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4202120u);
if(cf)goto L401e8f;
L401e8d:steps+=1;
r3=LD(u32,4,(0u+r3),4202125u);
L401e8f:steps+=7;
{u32 x=LD(u32,4,r4,4202127u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4202130u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4202131u);r4+=4;r5=x;}
ST(u8,1,(0u+r3),0u,4202132u);
{u32 x=LD(u32,4,r4,4202135u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4202136u);r4+=12;goto out;}
L401e9b:steps+=1;
r0=r3;
L401e9d:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4202141u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4202142u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4202143u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202144u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,4202150u,4202145u);r4=p;pc=t;goto out;}
L401ea6:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4202153u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4202157u);
if(cf)goto L401eb4;
L401eb2:steps+=1;
r3=LD(u32,4,(0u+r3),4202162u);
L401eb4:steps+=1;
ST(u8,1,(0u+r3+(r7<<0)),0u,4202164u);
L401eb8:steps+=6;
{u32 x=LD(u32,4,r4,4202168u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4202171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4202172u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4202173u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4202174u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4202192u:goto L401ed0;
case 4202205u:goto L401edd;
case 4202210u:goto L401ee2;
case 4202217u:goto L401ee9;
case 4202229u:goto L401ef5;
case 4202242u:goto L401f02;
case 4202249u:goto L401f09;
case 4202254u:goto L401f0e;
case 4202262u:goto L401f16;
case 4202264u:goto L401f18;
case 4202269u:goto L401f1d;
case 4202279u:goto L401f27;
case 4202289u:goto L401f31;
case 4202292u:goto L401f34;
case 4202298u:goto L401f3a;
case 4202302u:goto L401f3e;
case 4202331u:goto L401f5b;
case 4202335u:goto L401f5f;
case 4202343u:goto L401f67;
case 4202361u:goto L401f79;
case 4202367u:goto L401f7f;
default:goto out_flags;}
L401ed0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202192u);r4=p;}
r3=LD(u32,4,(8u+r4),4202193u);
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4202200u);r4=p;}
r6=r1;
if((cf|zf))goto L401ee2;
L401edd:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,4202210u,4202205u);r4=p;pc=t;goto out;}
L401ee2:steps+=3;
r0=LD(u32,4,(24u+r6),4202210u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401f02;
L401ee9:steps+=5;
r0=LD(u32,4,(20u+r6),4202217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202220u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202221u);r4=p;}
r1=r6;
{u32 t=4202416u,p=r4-4;ST(u32,4,p,4202229u,4202224u);r4=p;pc=t;goto out;}
L401ef5:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4202235u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4202238u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4202239u);r4+=12;goto out;}
L401f02:steps+=2;
{u32 x=LD(u8,1,(16u+r4),4202242u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L401f5b;
L401f09:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401f5b;
L401f0e:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4202254u);r4=p;}
r7=LD(u32,4,(20u+r6),4202255u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401f18;
L401f16:steps+=1;
r7=r3;
L401f18:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401f3e;
L401f1d:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4202274u);r4=p;}
r5=LD(u32,4,(0u+r0),4202275u);
if((cf|zf))goto L401f34;
L401f27:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4202279u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4202280u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4202281u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202283u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,4202289u,4202284u);r4=p;pc=t;goto out;}
L401f31:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401f34:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4202292u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4202298u,4202293u);r4=p;pc=t;goto out;}
L401f3a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4202301u);r4+=4;r5=x;}
L401f3e:steps+=11;
ST(u32,4,(20u+r6),r7,4202302u);
ST(u32,4,(24u+r6),15u,4202305u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4u+r6+(r7<<0)),0u,4202314u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4202321u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4202324u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4202327u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4202328u);r4+=12;goto out;}
L401f5b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L401f7f;
L401f5f:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r3,4202338u);
if(cf)goto L401f79;
L401f67:steps+=9;
r6=LD(u32,4,(4u+r6),4202343u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),((r3>>0)&255u),4202350u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4202354u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4202357u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4202358u);r4+=12;goto out;}
L401f79:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),0u,4202364u);
L401f7f:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4202373u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4202376u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4202377u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4202400u:goto L401fa0;
default:goto out_flags;}
L401fa0:steps+=2;
r0=4294967294u;
{pc=LD(u32,4,r4,4202405u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f401fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4202416u:goto L401fb0;
case 4202477u:goto L401fed;
case 4202481u:goto L401ff1;
case 4202501u:goto L402005;
case 4202512u:goto L402010;
case 4202515u:goto L402013;
case 4202533u:goto L402025;
case 4202541u:goto L40202d;
case 4202565u:goto L402045;
case 4202577u:goto L402051;
case 4202583u:goto L402057;
case 4202590u:goto L40205e;
case 4202596u:goto L402064;
case 4202601u:goto L402069;
case 4202604u:goto L40206c;
case 4202619u:goto L40207b;
case 4202622u:goto L40207e;
case 4202628u:goto L402084;
case 4202637u:goto L40208d;
case 4202640u:goto L402090;
case 4202662u:goto L4020a6;
case 4202664u:goto L4020a8;
case 4202688u:goto L4020c0;
case 4202697u:goto L4020c9;
case 4202706u:goto L4020d2;
case 4202709u:goto L4020d5;
case 4202736u:goto L4020f0;
case 4202769u:goto L402111;
case 4202771u:goto L402113;
case 4202779u:goto L40211b;
case 4202784u:goto L402120;
case 4202786u:goto L402122;
case 4202795u:goto L40212b;
case 4202802u:goto L402132;
default:goto out_flags;}
L401fb0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4202416u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4202419u);r4=p;}
{u32 x=7791776u,p=r4-4;ST(u32,4,p,x,4202421u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4202426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202432u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202436u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4202437u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4202438u);r4=p;}
r0=LD(u32,4,(8474856u),4202439u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202446u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4202450u);
ST(u32,4,(4294967280u+r5),r4,4202456u);
r7=r1;
ST(u32,4,(4294967276u+r5),r7,4202461u);
r0=LD(u32,4,(8u+r5),4202464u);
r6=r0;
{u32 x=r6,y=(15u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L401ff1;
L401fed:steps+=2;
r6=r0;
goto L402013;
L401ff1:steps+=8;
r3=LD(u32,4,(24u+r7),4202481u);
r0=2863311531u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4202489u;if(X->exec(X->cpu,0,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4202489u;}LOAD_REGS;LOAD_FLAGS;
r1=r3;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L402013;
L402005:steps+=4;
r0=4294967294u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L402013;
L402010:steps+=1;
r6=(0u+r1+(r3<<0));
L402013:steps+=5;
r1=(1u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4202518u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4202520u);r4=p;}
ST(u32,4,(4294967292u+r5),0u,4202521u);
{u32 t=4203120u,p=r4-4;ST(u32,4,p,4202533u,4202528u);r4=p;pc=t;goto out;}
L402025:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r0,4202536u);
goto L402057;
L40202d:steps+=8;
r0=LD(u32,4,(8u+r5),4202541u);
ST(u32,4,(4294967280u+r5),r4,4202544u);
ST(u32,4,(4294967272u+r5),r0,4202547u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4202553u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202555u);r4=p;}
ST(u8,1,(4294967292u+r5),2u,4202556u);
{u32 t=4203120u,p=r4-4;ST(u32,4,p,4202565u,4202560u);r4=p;pc=t;goto out;}
L402045:steps+=4;
ST(u32,4,(8u+r5),r0,4202565u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4202577u;
{pc=LD(u32,4,r4,4202576u);r4+=4;goto out;}
L402051:steps+=2;
r7=LD(u32,4,(4294967276u+r5),4202577u);
r6=LD(u32,4,(4294967272u+r5),4202580u);
L402057:steps+=3;
r3=LD(u32,4,(12u+r5),4202583u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40207e;
L40205e:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4202590u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402069;
L402064:steps+=2;
r0=LD(u32,4,(4u+r7),4202596u);
goto L40206c;
L402069:steps+=1;
r0=(4u+r7);
L40206c:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202604u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202605u);r4=p;}
r0=LD(u32,4,(8u+r5),4202606u);
r2=(1u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4202612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202613u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,4202619u,4202614u);r4=p;pc=t;goto out;}
L40207b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40207e:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4202622u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402090;
L402084:steps+=3;
r1=LD(u32,4,(4u+r7),4202628u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4202631u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4202637u,4202632u);r4=p;pc=t;goto out;}
L40208d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402090:steps+=8;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r5),4202643u);
r0=(4u+r7);
ST(u8,1,(0u+r0),0u,4202649u);
ST(u32,4,(0u+r0),r1,4202652u);
ST(u32,4,(24u+r7),r6,4202654u);
ST(u32,4,(20u+r7),r3,4202657u);
if(cf)goto L4020a8;
L4020a6:steps+=1;
r0=r1;
L4020a8:steps+=10;
ST(u8,1,(0u+r0+(r3<<0)),0u,4202664u);
r1=LD(u32,4,(4294967284u+r5),4202668u);
ST(u32,4,(0u+X->fs),r1,4202671u);
{u32 x=LD(u32,4,r4,4202678u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4202679u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4202680u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4202681u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4202684u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4202685u);r4+=12;goto out;}
L4020c0:steps+=3;
r6=LD(u32,4,(4294967276u+r5),4202688u);
{u32 x=LD(u32,4,(24u+r6),4202691u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4020d5;
L4020c9:steps+=3;
r2=LD(u32,4,(4u+r6),4202697u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4202700u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4202706u,4202701u);r4=p;pc=t;goto out;}
L4020d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4020d5:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4202709u);r4=p;}
ST(u32,4,(24u+r6),15u,4202711u);
ST(u32,4,(20u+r6),0u,4202718u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4202725u);r4=p;}
ST(u8,1,(4u+r6),0u,4202727u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4202736u,4202731u);r4=p;pc=t;goto out;}
L4020f0:steps+=1;
X->fpc=4202736u;X->fault=2;goto fault;
L402111:steps+=1;
r2=r0;
L402113:steps+=3;
r7=LD(u32,4,(12u+r4),4202771u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402132;
L40211b:steps+=2;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402122;
L402120:steps+=1;
r0=LD(u32,4,(0u+r0),4202784u);
L402122:steps+=4;
r1=LD(u32,4,(20u+r1),4202786u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L402132;
L40212b:steps+=4;
{u32 x=LD(u32,4,r4,4202795u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4202798u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4202799u);r4+=8;goto out;}
L402132:steps+=4;
{u32 x=LD(u32,4,r4,4202802u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4202805u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4202806u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4202848u:goto L402160;
default:goto out_flags;}
L402160:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4202851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4202864u:goto L402170;
case 4202939u:goto L4021bb;
case 4202960u:goto L4021d0;
case 4202984u:goto L4021e8;
case 4202991u:goto L4021ef;
case 4203001u:goto L4021f9;
case 4203004u:goto L4021fc;
default:goto out_flags;}
L402170:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4202864u);r4=p;}
{u32 x=7798088u,p=r4-4;ST(u32,4,p,x,4202866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4202871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202877u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202881u);r4=p;}
r0=LD(u32,4,(8474856u),4202882u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202889u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4202894u);
r0=LD(u32,4,(56u+r4),4202900u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4202906u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202909u);r4=p;}
r1=(24u+r4);
ST(u32,4,(20u+r4),r3,4202914u);
ST(u32,4,(48u+r4),15u,4202918u);
ST(u32,4,(44u+r4),r3,4202926u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4202930u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4202939u,4202934u);r4=p;pc=t;goto out;}
L4021bb:steps+=7;
r1=LD(u32,4,(60u+r4),4202939u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4202943u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202945u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4202946u);r4=p;}
r1=(24u+r4);
ST(u32,4,(60u+r4),r3,4202951u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4202960u,4202955u);r4=p;pc=t;goto out;}
L4021d0:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4202960u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202962u);r4=p;}
ST(u32,4,(24u+r6),15u,4202963u);
ST(u32,4,(20u+r6),r3,4202970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202973u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4202976u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4202984u,4202979u);r4=p;pc=t;goto out;}
L4021e8:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4202984u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4021fc;
L4021ef:steps+=3;
r2=LD(u32,4,(16u+r4),4202991u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4202995u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4203001u,4202996u);r4=p;pc=t;goto out;}
L4021f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4021fc:steps+=7;
r0=r6;
r1=LD(u32,4,(40u+r4),4203006u);
ST(u32,4,(0u+X->fs),r1,4203010u);
{u32 x=LD(u32,4,r4,4203017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4203018u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4203022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203120u:goto L402270;
case 4203131u:goto L40227b;
case 4203133u:goto L40227d;
case 4203139u:goto L402283;
case 4203146u:goto L40228a;
case 4203158u:goto L402296;
case 4203180u:goto L4022ac;
case 4203203u:goto L4022c3;
default:goto out_flags;}
L402270:steps+=4;
r1=LD(u32,4,(4u+r4),4203120u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L40228a;
L40227b:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L40227d:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4203133u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4203139u,4203134u);r4=p;pc=t;goto out;}
L402283:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4203145u);r4+=4;goto out;}
L40228a:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4203151u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4203151u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=4203133u;goto out_flags;}goto L40227d;}
L402296:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203162u);r4=p;}
r1=(4u+r4);
ST(u32,4,(20u+r4),0u,4203167u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4203180u,4203175u);r4=p;pc=t;goto out;}
L4022ac:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4203180u);r4=p;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4203189u);r4=p;}
ST(u32,4,(8u+r4),7964336u,4203190u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4203203u,4203198u);r4=p;pc=t;goto out;}
L4022c3:steps+=1;
X->fpc=4203203u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4022d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203216u:goto L4022d0;
case 4203229u:goto L4022dd;
default:goto out_flags;}
L4022d0:steps+=5;
r0=LD(u32,4,(4u+r4),4203216u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4203220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203221u);r4=p;}
r6=r1;
{u32 t=7554844u,p=r4-4;ST(u32,4,p,4203229u,4203224u);r4=p;pc=t;goto out;}
L4022dd:steps+=4;
ST(u32,4,(0u+r6),7964336u,4203229u);
r0=r6;
{u32 x=LD(u32,4,r4,4203237u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4203238u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203312u:goto L402330;
case 4203331u:goto L402343;
case 4203336u:goto L402348;
case 4203349u:goto L402355;
case 4203351u:goto L402357;
case 4203363u:goto L402363;
case 4203370u:goto L40236a;
case 4203375u:goto L40236f;
case 4203383u:goto L402377;
case 4203393u:goto L402381;
case 4203398u:goto L402386;
case 4203405u:goto L40238d;
case 4203417u:goto L402399;
case 4203419u:goto L40239b;
case 4203425u:goto L4023a1;
case 4203431u:goto L4023a7;
case 4203436u:goto L4023ac;
case 4203440u:goto L4023b0;
case 4203448u:goto L4023b8;
case 4203463u:goto L4023c7;
case 4203478u:goto L4023d6;
case 4203481u:goto L4023d9;
case 4203489u:goto L4023e1;
case 4203494u:goto L4023e6;
case 4203497u:goto L4023e9;
case 4203519u:goto L4023ff;
case 4203531u:goto L40240b;
case 4203547u:goto L40241b;
case 4203554u:goto L402422;
default:goto out_flags;}
L402330:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4203312u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4203313u);r4=p;}
r5=LD(u32,4,(12u+r4),4203314u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4203318u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4203319u);r4=p;}
r7=LD(u32,4,(24u+r4),4203320u);
{u32 x=LD(u32,4,(20u+r5),4203324u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!cf)goto L402348;
L402343:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,4203336u,4203331u);r4=p;pc=t;goto out;}
L402348:steps+=5;
r0=LD(u32,4,(20u+r5),4203336u);
r3=LD(u32,4,(28u+r4),4203339u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L402357;
L402355:steps+=1;
r3=r0;
L402357:steps+=5;
r0=LD(u32,4,(20u+r6),4203351u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40236a;
L402363:steps+=3;
r2=(0u+r0+(r3<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40236f;
L40236a:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,4203375u,4203370u);r4=p;pc=t;goto out;}
L40236f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L402422;
L402377:steps+=4;
r7=LD(u32,4,(20u+r6),4203383u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L402386;
L402381:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,4203398u,4203393u);r4=p;pc=t;goto out;}
L402386:steps+=3;
r0=LD(u32,4,(24u+r6),4203398u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4023ac;
L40238d:steps+=5;
r0=LD(u32,4,(20u+r6),4203405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203408u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4203409u);r4=p;}
r1=r6;
{u32 t=4202416u,p=r4-4;ST(u32,4,p,4203417u,4203412u);r4=p;pc=t;goto out;}
L402399:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L40239b:steps+=1;
if((cf|zf))goto L402422;
L4023a1:steps+=2;
{u32 x=LD(u32,4,(24u+r5),4203425u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4023d6;
L4023a7:steps+=2;
r5=LD(u32,4,(4u+r5),4203431u);
goto L4023d9;
L4023ac:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4203419u;goto out_flags;}goto L40239b;}
L4023b0:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4203443u);
if(cf)goto L4023c7;
L4023b8:steps+=8;
r0=LD(u32,4,(4u+r6),4203448u);
{u32 x=LD(u32,4,r4,4203451u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,4203452u);
r0=r6;
{u32 x=LD(u32,4,r4,4203457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4203458u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4203459u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4203460u);r4+=16;goto out;}
L4023c7:steps+=8;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,4203466u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,4203467u);
r0=r6;
{u32 x=LD(u32,4,r4,4203472u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4203473u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4203474u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4203475u);r4+=16;goto out;}
L4023d6:steps+=1;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4023d9:steps+=3;
r0=LD(u32,4,(24u+r6),4203481u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4023e6;
L4023e1:steps+=2;
r2=LD(u32,4,(4u+r6),4203489u);
goto L4023e9;
L4023e6:steps+=1;
r2=(4u+r6);
L4023e9:steps+=10;
r1=LD(u32,4,(20u+r6),4203497u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4203500u);r4=p;}
r3=LD(u32,4,(28u+r4),4203501u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4203509u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203510u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4203513u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,4203519u,4203514u);r4=p;pc=t;goto out;}
L4023ff:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4203522u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4203526u);
if(cf)goto L40241b;
L40240b:steps+=8;
r0=LD(u32,4,(4u+r6),4203531u);
ST(u8,1,(0u+r0+(r7<<0)),0u,4203534u);
{u32 x=LD(u32,4,r4,4203538u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4203541u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4203542u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4203543u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4203544u);r4+=16;goto out;}
L40241b:steps+=2;
r0=(4u+r6);
ST(u8,1,(0u+r0+(r7<<0)),0u,4203550u);
L402422:steps+=6;
{u32 x=LD(u32,4,r4,4203554u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4203557u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4203558u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4203559u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4203560u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203568u:goto L402430;
case 4203696u:goto L4024b0;
default:goto out_flags;}
L402430:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4203568u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4203569u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4203573u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4203574u);r4+=4;goto out;}
L4024b0:steps+=1;
{pc=LD(u32,4,r4,4203696u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4024c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203712u:goto L4024c0;
case 4203731u:goto L4024d3;
case 4203737u:goto L4024d9;
case 4203751u:goto L4024e7;
case 4203755u:goto L4024eb;
case 4203765u:goto L4024f5;
case 4203778u:goto L402502;
case 4203788u:goto L40250c;
case 4203801u:goto L402519;
case 4203811u:goto L402523;
case 4203824u:goto L402530;
case 4203834u:goto L40253a;
case 4203843u:goto L402543;
case 4203849u:goto L402549;
case 4203851u:goto L40254b;
default:goto out_flags;}
L4024c0:steps+=7;
r0=LD(u32,4,(12u+r4),4203712u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r4),4203719u);
r2=LD(u32,4,(4u+r4),4203723u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4203727u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4203728u);r4=p;}
if(cf)goto L4024e7;
L4024d3:steps+=3;
r6=LD(u32,4,(0u+r2),4203731u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),4203733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4024eb;
L4024d9:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=4203731u;goto out_flags;}goto L4024d3;}
L4024e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402549;
L4024eb:steps+=4;
r6=LD(u8,1,(0u+r2),4203755u);
r7=LD(u8,1,(0u+r1),4203758u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L40253a;
L4024f5:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402549;
L402502:steps+=4;
r6=LD(u8,1,(0u+r2),4203778u);
r7=LD(u8,1,(0u+r1),4203781u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L40253a;
L40250c:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402549;
L402519:steps+=4;
r6=LD(u8,1,(0u+r2),4203801u);
r7=LD(u8,1,(0u+r1),4203804u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L40253a;
L402523:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402549;
L402530:steps+=4;
r6=LD(u8,1,(0u+r2),4203824u);
r0=LD(u8,1,(0u+r1),4203827u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L402549;
L40253a:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L40254b;
L402543:steps+=4;
{u32 x=LD(u32,4,r4,4203843u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4203847u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4203848u);r4+=4;goto out;}
L402549:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L40254b:steps+=3;
{u32 x=LD(u32,4,r4,4203851u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4203852u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4203853u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203872u:goto L402560;
case 4203917u:goto L40258d;
case 4203958u:goto L4025b6;
default:goto out_flags;}
L402560:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4203872u);r4=p;}
{u32 x=7798040u,p=r4-4;ST(u32,4,p,x,4203874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4203879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203885u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4203886u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4203887u);r4=p;}
r0=LD(u32,4,(8474856u),4203888u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203895u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4203900u);
r6=r1;
ST(u32,4,(8u+r4),r6,4203908u);
{u32 t=7554725u,p=r4-4;ST(u32,4,p,4203917u,4203912u);r4=p;pc=t;goto out;}
L40258d:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4203919u);
r1=(12u+r6);
ST(u32,4,(0u+r6),7964348u,4203926u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4203932u);r4=p;}
ST(u32,4,(20u+r1),r0,4203934u);
ST(u32,4,(24u+r1),15u,4203937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203944u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4203945u);
r0=LD(u32,4,(36u+r4),4203948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203952u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4203958u,4203953u);r4=p;pc=t;goto out;}
L4025b6:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),4203960u);
ST(u32,4,(0u+X->fs),r1,4203964u);
{u32 x=LD(u32,4,r4,4203971u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4203972u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4203976u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4025d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203984u:goto L4025d0;
case 4203999u:goto L4025df;
case 4204008u:goto L4025e8;
case 4204011u:goto L4025eb;
case 4204048u:goto L402610;
case 4204054u:goto L402616;
case 4204058u:goto L40261a;
default:goto out_flags;}
L4025d0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4203984u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964348u,4203987u);
{u32 x=LD(u32,4,(36u+r6),4203993u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4025eb;
L4025df:steps+=3;
r0=LD(u32,4,(16u+r6),4203999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204002u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4204008u,4204003u);r4=p;pc=t;goto out;}
L4025e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4025eb:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4204013u);
ST(u32,4,(32u+r6),r0,4204020u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4204023u);
r1=r6;
{u32 x=LD(u32,4,r4,4204028u);r4+=4;r6=x;}
{pc=7555018u;goto out_flags;}
L402610:steps+=2;
{u32 x=LD(u32,4,(36u+r1),4204048u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40261a;
L402616:steps+=2;
r0=LD(u32,4,(16u+r1),4204054u);
{pc=LD(u32,4,r4,4204057u);r4+=4;goto out;}
L40261a:steps+=2;
r0=(16u+r1);
{pc=LD(u32,4,r4,4204061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204064u:goto L402620;
case 4204079u:goto L40262f;
case 4204088u:goto L402638;
case 4204091u:goto L40263b;
case 4204113u:goto L402651;
case 4204120u:goto L402658;
case 4204126u:goto L40265e;
case 4204129u:goto L402661;
default:goto out_flags;}
L402620:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204064u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964348u,4204067u);
{u32 x=LD(u32,4,(36u+r6),4204073u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40263b;
L40262f:steps+=3;
r0=LD(u32,4,(16u+r6),4204079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204082u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4204088u,4204083u);r4=p;pc=t;goto out;}
L402638:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40263b:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4204093u);
ST(u32,4,(32u+r6),r0,4204100u);
r1=r6;
ST(u8,1,(16u+r6),((r0>>0)&255u),4204105u);
{u32 t=7555018u,p=r4-4;ST(u32,4,p,4204113u,4204108u);r4=p;pc=t;goto out;}
L402651:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4204113u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402661;
L402658:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204120u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4204126u,4204121u);r4=p;pc=t;goto out;}
L40265e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402661:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4204131u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4204132u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204176u:goto L402690;
case 4204191u:goto L40269f;
case 4204200u:goto L4026a8;
case 4204203u:goto L4026ab;
default:goto out_flags;}
L402690:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204176u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964348u,4204179u);
{u32 x=LD(u32,4,(36u+r6),4204185u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4026ab;
L40269f:steps+=3;
r0=LD(u32,4,(16u+r6),4204191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204194u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4204200u,4204195u);r4=p;pc=t;goto out;}
L4026a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4026ab:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4204205u);
ST(u32,4,(32u+r6),r0,4204212u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4204215u);
r1=r6;
{u32 x=LD(u32,4,r4,4204220u);r4+=4;r6=x;}
{pc=7555018u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4026d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204240u:goto L4026d0;
case 4204255u:goto L4026df;
case 4204264u:goto L4026e8;
case 4204267u:goto L4026eb;
case 4204289u:goto L402701;
case 4204296u:goto L402708;
case 4204302u:goto L40270e;
case 4204305u:goto L402711;
default:goto out_flags;}
L4026d0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204240u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964348u,4204243u);
{u32 x=LD(u32,4,(36u+r6),4204249u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4026eb;
L4026df:steps+=3;
r0=LD(u32,4,(16u+r6),4204255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204258u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4204264u,4204259u);r4=p;pc=t;goto out;}
L4026e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4026eb:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4204269u);
ST(u32,4,(32u+r6),r0,4204276u);
r1=r6;
ST(u8,1,(16u+r6),((r0>>0)&255u),4204281u);
{u32 t=7555018u,p=r4-4;ST(u32,4,p,4204289u,4204284u);r4=p;pc=t;goto out;}
L402701:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4204289u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402711;
L402708:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204296u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4204302u,4204297u);r4=p;pc=t;goto out;}
L40270e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402711:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4204307u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4204308u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204352u:goto L402740;
case 4204367u:goto L40274f;
case 4204376u:goto L402758;
case 4204379u:goto L40275b;
default:goto out_flags;}
L402740:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204352u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964348u,4204355u);
{u32 x=LD(u32,4,(36u+r6),4204361u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40275b;
L40274f:steps+=3;
r0=LD(u32,4,(16u+r6),4204367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204370u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4204376u,4204371u);r4=p;pc=t;goto out;}
L402758:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40275b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4204381u);
ST(u32,4,(32u+r6),r0,4204388u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4204391u);
r1=r6;
{u32 x=LD(u32,4,r4,4204396u);r4+=4;r6=x;}
{pc=7555018u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204416u:goto L402780;
case 4204431u:goto L40278f;
case 4204440u:goto L402798;
case 4204443u:goto L40279b;
case 4204465u:goto L4027b1;
case 4204472u:goto L4027b8;
case 4204478u:goto L4027be;
case 4204481u:goto L4027c1;
default:goto out_flags;}
L402780:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204416u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964348u,4204419u);
{u32 x=LD(u32,4,(36u+r6),4204425u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40279b;
L40278f:steps+=3;
r0=LD(u32,4,(16u+r6),4204431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204434u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4204440u,4204435u);r4=p;pc=t;goto out;}
L402798:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40279b:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4204445u);
ST(u32,4,(32u+r6),r0,4204452u);
r1=r6;
ST(u8,1,(16u+r6),((r0>>0)&255u),4204457u);
{u32 t=7555018u,p=r4-4;ST(u32,4,p,4204465u,4204460u);r4=p;pc=t;goto out;}
L4027b1:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4204465u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4027c1;
L4027b8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204472u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4204478u,4204473u);r4=p;pc=t;goto out;}
L4027be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4027c1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4204483u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4204484u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4027d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204496u:goto L4027d0;
case 4204509u:goto L4027dd;
default:goto out_flags;}
L4027d0:steps+=5;
r0=LD(u32,4,(4u+r4),4204496u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204500u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204501u);r4=p;}
r6=r1;
{u32 t=4204528u,p=r4-4;ST(u32,4,p,4204509u,4204504u);r4=p;pc=t;goto out;}
L4027dd:steps+=4;
ST(u32,4,(0u+r6),7964384u,4204509u);
r0=r6;
{u32 x=LD(u32,4,r4,4204517u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4204518u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4027f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204528u:goto L4027f0;
case 4204579u:goto L402823;
case 4204619u:goto L40284b;
default:goto out_flags;}
L4027f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4204528u);r4=p;}
{u32 x=7797992u,p=r4-4;ST(u32,4,p,x,4204530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4204535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204541u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4204542u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204543u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4204544u);r4=p;}
r0=LD(u32,4,(8474856u),4204545u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204552u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4204557u);
r6=r1;
ST(u32,4,(12u+r4),r6,4204565u);
r7=LD(u32,4,(32u+r4),4204569u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4204573u);r4=p;}
{u32 t=7554844u,p=r4-4;ST(u32,4,p,4204579u,4204574u);r4=p;pc=t;goto out;}
L402823:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4204581u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4204585u);r4=p;}
r1=(12u+r6);
ST(u32,4,(0u+r6),7964348u,4204590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204596u);r4=p;}
{u32 x=r7,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,4204600u);
ST(u32,4,(20u+r1),r0,4204607u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4204610u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4204611u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4204619u,4204614u);r4=p;pc=t;goto out;}
L40284b:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),4204621u);
ST(u32,4,(0u+X->fs),r1,4204625u);
{u32 x=LD(u32,4,r4,4204632u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4204633u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4204634u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4204638u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204656u:goto L402870;
default:goto out_flags;}
L402870:steps+=2;
ST(u32,4,(0u+r1),8039068u,4204656u);
{pc=LD(u32,4,r4,4204662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204672u:goto L402880;
case 4204688u:goto L402890;
case 4204694u:goto L402896;
case 4204697u:goto L402899;
default:goto out_flags;}
L402880:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4204672u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204677u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4204680u);
if(zf)goto L402899;
L402890:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204688u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4204694u,4204689u);r4=p;pc=t;goto out;}
L402896:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402899:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4204699u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4204700u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4028a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204704u:goto L4028a0;
case 4204737u:goto L4028c1;
default:goto out_flags;}
L4028a0:steps+=3;
ST(u32,4,(0u+r0),0u,4204704u);
ST(u32,4,(4u+r0),0u,4204710u);
{pc=LD(u32,4,r4,4204717u);r4+=4;goto out;}
L4028c1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4204739u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4028d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204752u:goto L4028d0;
case 4204780u:goto L4028ec;
case 4204788u:goto L4028f4;
case 4204812u:goto L40290c;
case 4204821u:goto L402915;
default:goto out_flags;}
L4028d0:steps+=2;
ST(u32,4,(0u+r1),8039080u,4204752u);
{pc=LD(u32,4,r4,4204758u);r4+=4;goto out;}
L4028ec:steps+=3;
r2=LD(u32,4,(12u+r0),4204780u);
r1=LD(u32,4,(8u+r0),4204783u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L4028f4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4204790u);r4+=4;goto out;}
L40290c:steps+=4;
r2=LD(u32,4,(20u+r0),4204812u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4204815u);r4=p;}
r1=LD(u32,4,(16u+r0),4204816u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4204821u,4204819u);r4=p;pc=t;goto out;}
L402915:steps+=1;
{pc=LD(u32,4,r4,4204821u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204832u:goto L402920;
default:goto out_flags;}
L402920:steps+=2;
r0=LD(u32,4,(4u+r0),4204832u);
{pc=LD(u32,4,r4,4204835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204848u:goto L402930;
case 4204864u:goto L402940;
case 4204870u:goto L402946;
case 4204873u:goto L402949;
default:goto out_flags;}
L402930:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4204848u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204853u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039080u,4204856u);
if(zf)goto L402949;
L402940:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204864u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4204870u,4204865u);r4=p;pc=t;goto out;}
L402946:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402949:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4204875u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4204876u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4204880u:goto L402950;
case 4204929u:goto L402981;
case 4204967u:goto L4029a7;
case 4205024u:goto L4029e0;
case 4205040u:goto L4029f0;
case 4205046u:goto L4029f6;
default:goto out_flags;}
L402950:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4204880u);r4=p;}
{u32 x=7839547u,p=r4-4;ST(u32,4,p,x,4204882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4204887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4204894u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4204895u);r4=p;}
r0=LD(u32,4,(8474856u),4204896u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204903u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4204908u);
r6=LD(u32,4,(28u+r4),4204914u);
ST(u32,4,(0u+r6),8039088u,4204918u);
{u32 t=4224672u,p=r4-4;ST(u32,4,p,4204929u,4204924u);r4=p;pc=t;goto out;}
L402981:steps+=12;
ST(u32,4,(8u+r6),r0,4204929u);
ST(u8,1,(49u+r0),1u,4204932u);
r0=LD(u32,4,(8u+r6),4204936u);
ST(u32,4,(4u+r0),r0,4204939u);
r0=LD(u32,4,(8u+r6),4204942u);
ST(u32,4,(0u+r0),r0,4204945u);
r0=LD(u32,4,(8u+r6),4204947u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r0),r0,4204952u);
ST(u32,4,(12u+r6),r7,4204955u);
ST(u32,4,(20u+r4),r7,4204958u);
{u32 t=4225616u,p=r4-4;ST(u32,4,p,4204967u,4204962u);r4=p;pc=t;goto out;}
L4029a7:steps+=18;
ST(u32,4,(20u+r6),r0,4204967u);
ST(u8,1,(33u+r0),1u,4204970u);
r0=LD(u32,4,(20u+r6),4204974u);
ST(u32,4,(4u+r0),r0,4204977u);
r0=LD(u32,4,(20u+r6),4204980u);
ST(u32,4,(0u+r0),r0,4204983u);
r0=LD(u32,4,(20u+r6),4204985u);
ST(u32,4,(8u+r0),r0,4204988u);
ST(u32,4,(24u+r6),r7,4204991u);
ST(u32,4,(28u+r6),r7,4204994u);
r0=r6;
r1=LD(u32,4,(12u+r4),4204999u);
ST(u32,4,(0u+X->fs),r1,4205003u);
{u32 x=LD(u32,4,r4,4205010u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4205011u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4205012u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4205016u);r4+=8;goto out;}
L4029e0:steps+=1;
{pc=LD(u32,4,r4,4205024u);r4+=4;goto out;}
L4029f0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4205040u);r4=p;}
{u32 t=4217968u,p=r4-4;ST(u32,4,p,4205046u,4205041u);r4=p;pc=t;goto out;}
L4029f6:steps+=2;
{u32 x=LD(u32,4,r4,4205046u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4205047u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205072u:goto L402a10;
default:goto out_flags;}
L402a10:steps+=2;
r0=8038644u;
{pc=LD(u32,4,r4,4205077u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205088u:goto L402a20;
default:goto out_flags;}
L402a20:steps+=2;
r0=8038644u;
{pc=LD(u32,4,r4,4205093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205104u:goto L402a30;
default:goto out_flags;}
L402a30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4205106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205120u:goto L402a40;
default:goto out_flags;}
L402a40:steps+=9;
r0=LD(u32,4,(16u+r4),4205120u);
r1=LD(u32,4,(4u+r4),4205124u);
r2=LD(u32,4,(8u+r4),4205128u);
ST(u32,4,(8546508u),r0,4205132u);
r0=LD(u32,4,(12u+r4),4205137u);
ST(u32,4,(8546512u),r1,4205141u);
ST(u32,4,(8546516u),r2,4205147u);
ST(u32,4,(8546520u),r0,4205153u);
{pc=LD(u32,4,r4,4205158u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205168u:goto L402a70;
case 4205228u:goto L402aac;
case 4205235u:goto L402ab3;
case 4205245u:goto L402abd;
case 4205248u:goto L402ac0;
default:goto out_flags;}
L402a70:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4205168u);r4=p;}
{u32 x=7797944u,p=r4-4;ST(u32,4,p,x,4205170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4205175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205181u);r4=p;}
r0=LD(u32,4,(8474856u),4205182u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205189u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4205194u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4205200u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4205202u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205208u);r4=p;}
{u32 x=r1,y=(244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),0u,4205215u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4205228u,4205223u);r4=p;pc=t;goto out;}
L402aac:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4205228u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402ac0;
L402ab3:steps+=3;
r1=LD(u32,4,(24u+r4),4205235u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4205239u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4205245u,4205240u);r4=p;pc=t;goto out;}
L402abd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402ac0:steps+=5;
r1=LD(u32,4,(4u+r4),4205248u);
ST(u32,4,(0u+X->fs),r1,4205252u);
{u32 x=LD(u32,4,r4,4205259u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4205263u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205280u:goto L402ae0;
default:goto out_flags;}
L402ae0:steps+=3;
r0=LD(u32,4,(4u+r4),4205280u);
ST(u32,4,(200u+r1),r0,4205284u);
{pc=LD(u32,4,r4,4205290u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205296u:goto L402af0;
default:goto out_flags;}
L402af0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4205296u)))<<0)&255u);
ST(u8,1,(242u+r1),((r0>>0)&255u),4205300u);
{pc=LD(u32,4,r4,4205306u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205312u:goto L402b00;
default:goto out_flags;}
L402b00:steps+=9;
r2=LD(u32,4,(168u+r1),4205312u);
ST(u32,4,(0u+r0),r2,4205318u);
r2=LD(u32,4,(172u+r1),4205320u);
ST(u32,4,(4u+r0),r2,4205326u);
r2=LD(u32,4,(176u+r1),4205329u);
r1=LD(u32,4,(180u+r1),4205335u);
ST(u32,4,(8u+r0),r2,4205341u);
ST(u32,4,(12u+r0),r1,4205344u);
{pc=LD(u32,4,r4,4205347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205360u:goto L402b30;
default:goto out_flags;}
L402b30:steps+=9;
r2=LD(u32,4,(184u+r1),4205360u);
ST(u32,4,(0u+r0),r2,4205366u);
r2=LD(u32,4,(188u+r1),4205368u);
ST(u32,4,(4u+r0),r2,4205374u);
r2=LD(u32,4,(192u+r1),4205377u);
r1=LD(u32,4,(196u+r1),4205383u);
ST(u32,4,(8u+r0),r2,4205389u);
ST(u32,4,(12u+r0),r1,4205392u);
{pc=LD(u32,4,r4,4205395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205408u:goto L402b60;
default:goto out_flags;}
L402b60:steps+=2;
r0=LD(u32,4,(204u+r1),4205408u);
{pc=LD(u32,4,r4,4205414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205424u:goto L402b70;
default:goto out_flags;}
L402b70:steps+=2;
r0=8038664u;
{pc=LD(u32,4,r4,4205429u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205440u:goto L402b80;
default:goto out_flags;}
L402b80:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(812u+r1),4205442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4205452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f402b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205456u:goto L402b90;
case 4205505u:goto L402bc1;
case 4205520u:goto L402bd0;
case 4205791u:goto L402cdf;
case 4205881u:goto L402d39;
case 4205892u:goto L402d44;
case 4205898u:goto L402d4a;
case 4205909u:goto L402d55;
case 4205920u:goto L402d60;
case 4205931u:goto L402d6b;
case 4205942u:goto L402d76;
case 4205953u:goto L402d81;
case 4205964u:goto L402d8c;
case 4205975u:goto L402d97;
case 4205981u:goto L402d9d;
case 4205992u:goto L402da8;
case 4205998u:goto L402dae;
case 4206009u:goto L402db9;
case 4206015u:goto L402dbf;
case 4206053u:goto L402de5;
case 4206073u:goto L402df9;
case 4206087u:goto L402e07;
case 4206097u:goto L402e11;
case 4206100u:goto L402e14;
case 4206132u:goto L402e34;
case 4206149u:goto L402e45;
case 4206167u:goto L402e57;
case 4206177u:goto L402e61;
case 4206180u:goto L402e64;
case 4206212u:goto L402e84;
case 4206229u:goto L402e95;
case 4206247u:goto L402ea7;
case 4206257u:goto L402eb1;
case 4206260u:goto L402eb4;
case 4206292u:goto L402ed4;
case 4206309u:goto L402ee5;
case 4206327u:goto L402ef7;
case 4206337u:goto L402f01;
case 4206340u:goto L402f04;
case 4206372u:goto L402f24;
case 4206389u:goto L402f35;
case 4206403u:goto L402f43;
case 4206413u:goto L402f4d;
case 4206416u:goto L402f50;
case 4206448u:goto L402f70;
case 4206465u:goto L402f81;
case 4206483u:goto L402f93;
case 4206493u:goto L402f9d;
case 4206496u:goto L402fa0;
case 4206528u:goto L402fc0;
case 4206545u:goto L402fd1;
case 4206563u:goto L402fe3;
case 4206573u:goto L402fed;
case 4206576u:goto L402ff0;
case 4206608u:goto L403010;
case 4206625u:goto L403021;
case 4206643u:goto L403033;
case 4206653u:goto L40303d;
case 4206656u:goto L403040;
case 4206719u:goto L40307f;
case 4206774u:goto L4030b6;
case 4206833u:goto L4030f1;
case 4206892u:goto L40312c;
case 4206901u:goto L403135;
case 4206911u:goto L40313f;
case 4206921u:goto L403149;
case 4206931u:goto L403153;
case 4206940u:goto L40315c;
default:goto out_flags;}
L402b90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4205456u);r4=p;}
{u32 x=7938301u,p=r4-4;ST(u32,4,p,x,4205458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4205463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205469u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4205473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4205474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4205475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4205476u);r4=p;}
r0=LD(u32,4,(8474856u),4205477u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205484u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4205489u);
r6=LD(u32,4,(76u+r4),4205495u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4205499u);r4=p;}
{u32 t=7119120u,p=r4-4;ST(u32,4,p,4205505u,4205500u);r4=p;pc=t;goto out;}
L402bc1:steps+=5;
r5=(40u+r6);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4205510u);r4=p;}
ST(u32,4,(72u+r4),r3,4205511u);
{u32 t=4204880u,p=r4-4;ST(u32,4,p,4205520u,4205515u);r4=p;pc=t;goto out;}
L402bd0:steps+=64;
ST(u32,4,(0u+r6),8039096u,4205520u);
ST(u32,4,(0u+r5),8039136u,4205526u);
ST(u32,4,(76u+r6),r3,4205533u);
ST(u32,4,(80u+r6),r3,4205536u);
ST(u32,4,(84u+r6),r3,4205539u);
ST(u32,4,(92u+r6),r3,4205542u);
ST(u32,4,(96u+r6),r3,4205545u);
ST(u32,4,(100u+r6),r3,4205548u);
ST(u32,4,(108u+r6),r3,4205551u);
ST(u32,4,(112u+r6),r3,4205554u);
ST(u32,4,(116u+r6),r3,4205557u);
ST(u32,4,(124u+r6),r3,4205560u);
ST(u32,4,(128u+r6),r3,4205563u);
ST(u32,4,(132u+r6),r3,4205569u);
r0=15u;
ST(u32,4,(160u+r6),r0,4205580u);
ST(u32,4,(156u+r6),r3,4205586u);
ST(u8,1,(140u+r6),((r3>>0)&255u),4205592u);
ST(u32,4,(168u+r6),r3,4205598u);
ST(u32,4,(172u+r6),r3,4205604u);
ST(u32,4,(176u+r6),r3,4205610u);
ST(u32,4,(180u+r6),r3,4205616u);
ST(u32,4,(184u+r6),r3,4205622u);
ST(u32,4,(188u+r6),r3,4205628u);
ST(u32,4,(192u+r6),r3,4205634u);
ST(u32,4,(196u+r6),r3,4205640u);
ST(u32,4,(268u+r6),r0,4205646u);
ST(u32,4,(264u+r6),r3,4205652u);
ST(u8,1,(248u+r6),((r3>>0)&255u),4205658u);
r0=LD(u32,4,(80u+r4),4205664u);
r1=LD(u32,4,(84u+r4),4205668u);
ST(u8,1,(68u+r4),7u,4205672u);
ST(u32,4,(164u+r6),r0,4205677u);
r0=255u;
ST(u32,4,(232u+r6),r0,4205688u);
ST(u32,4,(224u+r6),r0,4205694u);
ST(u32,4,(204u+r6),r1,4205700u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4205708u);r4=p;}
r0=4212096u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205714u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205717u);r4=p;}
r2=4213760u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4205723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205724u);r4=p;}
r0=4205296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205730u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205733u);r4=p;}
r0=4213456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205739u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205742u);r4=p;}
r0=4205408u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205748u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205751u);r4=p;}
r0=4209536u;
ST(u32,4,(272u+r6),r3,4205757u);
ST(u32,4,(208u+r6),4294967295u,4205763u);
ST(u8,1,(243u+r6),((r3>>0)&255u),4205773u);
ST(u32,4,(216u+r6),r3,4205779u);
ST(u32,4,(212u+r6),r3,4205785u);
L402cdf:steps+=36;
ST(u8,1,(241u+r6),((r3>>0)&255u),4205791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205797u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205800u);r4=p;}
r0=4205280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205806u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205809u);r4=p;}
r0=4214096u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205815u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205818u);r4=p;}
r0=4211280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205824u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205827u);r4=p;}
r0=4213120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205833u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205836u);r4=p;}
r0=4205120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205842u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205845u);r4=p;}
r0=4205168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205851u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205854u);r4=p;}
r0=4207536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205860u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4205861u);r4=p;}
r0=4209760u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205867u);r4=p;}
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4205875u);r4=p;}
{u32 t=4215808u,p=r4-4;ST(u32,4,p,4205881u,4205876u);r4=p;pc=t;goto out;}
L402d39:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205881u);r4=p;}
r7=8038700u;
{u32 t=4228272u,p=r4-4;ST(u32,4,p,4205892u,4205887u);r4=p;pc=t;goto out;}
L402d44:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205892u);r4=p;}
{u32 t=4228608u,p=r4-4;ST(u32,4,p,4205898u,4205893u);r4=p;pc=t;goto out;}
L402d4a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205898u);r4=p;}
r7=8038716u;
{u32 t=4228272u,p=r4-4;ST(u32,4,p,4205909u,4205904u);r4=p;pc=t;goto out;}
L402d55:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205909u);r4=p;}
r7=8038728u;
{u32 t=4228944u,p=r4-4;ST(u32,4,p,4205920u,4205915u);r4=p;pc=t;goto out;}
L402d60:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205920u);r4=p;}
r7=8038744u;
{u32 t=4229280u,p=r4-4;ST(u32,4,p,4205931u,4205926u);r4=p;pc=t;goto out;}
L402d6b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205931u);r4=p;}
r7=8038752u;
{u32 t=4228944u,p=r4-4;ST(u32,4,p,4205942u,4205937u);r4=p;pc=t;goto out;}
L402d76:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205942u);r4=p;}
r7=8038764u;
{u32 t=4228944u,p=r4-4;ST(u32,4,p,4205953u,4205948u);r4=p;pc=t;goto out;}
L402d81:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205953u);r4=p;}
r7=8038776u;
{u32 t=4229280u,p=r4-4;ST(u32,4,p,4205964u,4205959u);r4=p;pc=t;goto out;}
L402d8c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205964u);r4=p;}
r7=8038796u;
{u32 t=4228272u,p=r4-4;ST(u32,4,p,4205975u,4205970u);r4=p;pc=t;goto out;}
L402d97:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205975u);r4=p;}
{u32 t=4229616u,p=r4-4;ST(u32,4,p,4205981u,4205976u);r4=p;pc=t;goto out;}
L402d9d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205981u);r4=p;}
r7=8038820u;
{u32 t=4229952u,p=r4-4;ST(u32,4,p,4205992u,4205987u);r4=p;pc=t;goto out;}
L402da8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205992u);r4=p;}
{u32 t=4230288u,p=r4-4;ST(u32,4,p,4205998u,4205993u);r4=p;pc=t;goto out;}
L402dae:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205998u);r4=p;}
r7=8038848u;
{u32 t=4229952u,p=r4-4;ST(u32,4,p,4206009u,4206004u);r4=p;pc=t;goto out;}
L402db9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4206009u);r4=p;}
{u32 t=4230624u,p=r4-4;ST(u32,4,p,4206015u,4206010u);r4=p;pc=t;goto out;}
L402dbf:steps+=8;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4206015u);r4=p;}
{u32 x=8038876u,p=r4-4;ST(u32,4,p,x,4206017u);r4=p;}
r1=(36u+r4);
ST(u8,1,(242u+r6),((r3>>0)&255u),4206026u);
ST(u32,4,(60u+r4),15u,4206032u);
ST(u32,4,(56u+r4),r3,4206040u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4206044u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4206053u,4206048u);r4=p;pc=t;goto out;}
L402de5:steps+=6;
r0=(28u+r4);
r7=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4206060u);r4=p;}
r1=r7;
ST(u8,1,(72u+r4),8u,4206063u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4206073u,4206068u);r4=p;pc=t;goto out;}
L402df9:steps+=4;
ST(u32,4,(0u+r0),r3,4206073u);
ST(u8,1,(68u+r4),7u,4206075u);
{u32 x=LD(u32,4,(52u+r4),4206080u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402e14;
L402e07:steps+=3;
r1=LD(u32,4,(32u+r4),4206087u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4206091u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4206097u,4206092u);r4=p;pc=t;goto out;}
L402e11:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402e14:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4206100u);r4=p;}
{u32 x=8038888u,p=r4-4;ST(u32,4,p,x,4206102u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4206111u);
ST(u32,4,(56u+r4),r3,4206119u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4206123u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4206132u,4206127u);r4=p;pc=t;goto out;}
L402e34:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4206136u);r4=p;}
r1=r7;
ST(u8,1,(72u+r4),9u,4206139u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4206149u,4206144u);r4=p;pc=t;goto out;}
L402e45:steps+=4;
ST(u32,4,(0u+r0),1u,4206149u);
ST(u8,1,(68u+r4),7u,4206155u);
{u32 x=LD(u32,4,(52u+r4),4206160u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402e64;
L402e57:steps+=3;
r0=LD(u32,4,(32u+r4),4206167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4206171u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4206177u,4206172u);r4=p;pc=t;goto out;}
L402e61:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402e64:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4206180u);r4=p;}
{u32 x=8038900u,p=r4-4;ST(u32,4,p,x,4206182u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4206191u);
ST(u32,4,(56u+r4),r3,4206199u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4206203u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4206212u,4206207u);r4=p;pc=t;goto out;}
L402e84:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4206216u);r4=p;}
r1=r7;
ST(u8,1,(72u+r4),10u,4206219u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4206229u,4206224u);r4=p;pc=t;goto out;}
L402e95:steps+=4;
ST(u32,4,(0u+r0),2u,4206229u);
ST(u8,1,(68u+r4),7u,4206235u);
{u32 x=LD(u32,4,(52u+r4),4206240u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402eb4;
L402ea7:steps+=3;
r2=LD(u32,4,(32u+r4),4206247u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4206251u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4206257u,4206252u);r4=p;pc=t;goto out;}
L402eb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402eb4:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4206260u);r4=p;}
{u32 x=8038916u,p=r4-4;ST(u32,4,p,x,4206262u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4206271u);
ST(u32,4,(56u+r4),r3,4206279u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4206283u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4206292u,4206287u);r4=p;pc=t;goto out;}
L402ed4:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4206296u);r4=p;}
r1=r7;
ST(u8,1,(72u+r4),11u,4206299u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4206309u,4206304u);r4=p;pc=t;goto out;}
L402ee5:steps+=4;
ST(u32,4,(0u+r0),3u,4206309u);
ST(u8,1,(68u+r4),7u,4206315u);
{u32 x=LD(u32,4,(52u+r4),4206320u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402f04;
L402ef7:steps+=3;
r1=LD(u32,4,(32u+r4),4206327u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4206331u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4206337u,4206332u);r4=p;pc=t;goto out;}
L402f01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402f04:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4206340u);r4=p;}
{u32 x=8038932u,p=r4-4;ST(u32,4,p,x,4206342u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4206351u);
ST(u32,4,(56u+r4),r3,4206359u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4206363u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4206372u,4206367u);r4=p;pc=t;goto out;}
L402f24:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4206376u);r4=p;}
r1=r7;
ST(u8,1,(72u+r4),12u,4206379u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4206389u,4206384u);r4=p;pc=t;goto out;}
L402f35:steps+=4;
ST(u32,4,(0u+r0),r3,4206389u);
ST(u8,1,(68u+r4),7u,4206391u);
{u32 x=LD(u32,4,(52u+r4),4206396u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402f50;
L402f43:steps+=3;
r0=LD(u32,4,(32u+r4),4206403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4206407u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4206413u,4206408u);r4=p;pc=t;goto out;}
L402f4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402f50:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4206416u);r4=p;}
{u32 x=8038940u,p=r4-4;ST(u32,4,p,x,4206418u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4206427u);
ST(u32,4,(56u+r4),r3,4206435u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4206439u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4206448u,4206443u);r4=p;pc=t;goto out;}
L402f70:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4206452u);r4=p;}
r1=r7;
ST(u8,1,(72u+r4),13u,4206455u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4206465u,4206460u);r4=p;pc=t;goto out;}
L402f81:steps+=4;
ST(u32,4,(0u+r0),1u,4206465u);
ST(u8,1,(68u+r4),7u,4206471u);
{u32 x=LD(u32,4,(52u+r4),4206476u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402fa0;
L402f93:steps+=3;
r2=LD(u32,4,(32u+r4),4206483u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4206487u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4206493u,4206488u);r4=p;pc=t;goto out;}
L402f9d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402fa0:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4206496u);r4=p;}
{u32 x=8038952u,p=r4-4;ST(u32,4,p,x,4206498u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4206507u);
ST(u32,4,(56u+r4),r3,4206515u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4206519u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4206528u,4206523u);r4=p;pc=t;goto out;}
L402fc0:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4206532u);r4=p;}
r1=r7;
ST(u8,1,(72u+r4),14u,4206535u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4206545u,4206540u);r4=p;pc=t;goto out;}
L402fd1:steps+=4;
ST(u32,4,(0u+r0),2u,4206545u);
ST(u8,1,(68u+r4),7u,4206551u);
{u32 x=LD(u32,4,(52u+r4),4206556u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402ff0;
L402fe3:steps+=3;
r1=LD(u32,4,(32u+r4),4206563u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4206567u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4206573u,4206568u);r4=p;pc=t;goto out;}
L402fed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402ff0:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4206576u);r4=p;}
{u32 x=8038960u,p=r4-4;ST(u32,4,p,x,4206578u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4206587u);
ST(u32,4,(56u+r4),r3,4206595u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4206599u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4206608u,4206603u);r4=p;pc=t;goto out;}
L403010:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4206612u);r4=p;}
r1=r7;
ST(u8,1,(72u+r4),15u,4206615u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4206625u,4206620u);r4=p;pc=t;goto out;}
L403021:steps+=4;
ST(u32,4,(0u+r0),3u,4206625u);
ST(u8,1,(68u+r4),7u,4206631u);
{u32 x=LD(u32,4,(52u+r4),4206636u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403040;
L403033:steps+=3;
r0=LD(u32,4,(32u+r4),4206643u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4206647u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4206653u,4206648u);r4=p;pc=t;goto out;}
L40303d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403040:steps+=19;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(88u+r4),r4,4206661u);
ST(u32,4,(4u+r0),4208048u,4206665u);
ST(u32,4,(0u+r0),r6,4206672u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(96u+r4),r4,4206679u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),r6,4206686u);
r7=4208320u;
ST(u32,4,(4u+r0),r7,4206693u);
r0=r4;
ST(u32,4,(104u+r4),r4,4206698u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4206702u);r4=p;}
r1=r5;
ST(u32,4,(4u+r0),4207664u,4206705u);
ST(u32,4,(0u+r0),r6,4206712u);
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4206719u,4206714u);r4=p;pc=t;goto out;}
L40307f:steps+=18;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(88u+r4),r4,4206724u);
ST(u32,4,(4u+r0),r3,4206728u);
ST(u32,4,(0u+r0),r3,4206731u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(96u+r4),r4,4206738u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r0),r7,4206745u);
ST(u32,4,(0u+r0),r6,4206748u);
r0=r4;
ST(u32,4,(104u+r4),r4,4206752u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4206756u);r4=p;}
r1=r5;
ST(u32,4,(4u+r0),4207712u,4206760u);
ST(u32,4,(0u+r0),r6,4206767u);
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4206774u,4206769u);r4=p;pc=t;goto out;}
L4030b6:steps+=18;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(88u+r4),r4,4206779u);
ST(u32,4,(4u+r0),4208080u,4206783u);
ST(u32,4,(0u+r0),r6,4206790u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(96u+r4),r4,4206797u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r0),r7,4206804u);
ST(u32,4,(0u+r0),r6,4206807u);
r0=r4;
ST(u32,4,(104u+r4),r4,4206811u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4206815u);r4=p;}
r1=r5;
ST(u32,4,(4u+r0),4207824u,4206819u);
ST(u32,4,(0u+r0),r6,4206826u);
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4206833u,4206828u);r4=p;pc=t;goto out;}
L4030f1:steps+=18;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(88u+r4),r4,4206838u);
ST(u32,4,(4u+r0),4208016u,4206842u);
ST(u32,4,(0u+r0),r6,4206849u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(96u+r4),r4,4206856u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r0),r7,4206863u);
ST(u32,4,(0u+r0),r6,4206866u);
r0=r4;
ST(u32,4,(104u+r4),r4,4206870u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4206874u);r4=p;}
r1=r5;
ST(u32,4,(4u+r0),4207600u,4206878u);
ST(u32,4,(0u+r0),r6,4206885u);
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4206892u,4206887u);r4=p;pc=t;goto out;}
L40312c:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4206892u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4206894u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4206895u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4206901u,4206896u);r4=p;pc=t;goto out;}
L403135:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4206901u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4206903u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4206905u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4206911u,4206906u);r4=p;pc=t;goto out;}
L40313f:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4206911u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4206913u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4206915u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4206921u,4206916u);r4=p;pc=t;goto out;}
L403149:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4206921u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4206923u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4206925u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4206931u,4206926u);r4=p;pc=t;goto out;}
L403153:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4206931u);r4=p;}
r7=r5;
{u32 t=7001552u,p=r4-4;ST(u32,4,p,4206940u,4206935u);r4=p;pc=t;goto out;}
L40315c:steps+=10;
r0=r6;
r1=LD(u32,4,(60u+r4),4206942u);
ST(u32,4,(0u+X->fs),r1,4206946u);
{u32 x=LD(u32,4,r4,4206953u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4206954u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4206955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4206956u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4206957u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4206961u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f403180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4206976u:goto L403180;
case 4206984u:goto L403188;
case 4206991u:goto L40318f;
case 4206997u:goto L403195;
case 4207000u:goto L403198;
default:goto out_flags;}
L403180:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4206976u);r4=p;}
r6=r1;
{u32 t=4207104u,p=r4-4;ST(u32,4,p,4206984u,4206979u);r4=p;pc=t;goto out;}
L403188:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4206984u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403198;
L40318f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4206991u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4206997u,4206992u);r4=p;pc=t;goto out;}
L403195:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403198:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4207002u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4207003u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4031a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4207008u:goto L4031a0;
case 4207062u:goto L4031d6;
case 4207078u:goto L4031e6;
default:goto out_flags;}
L4031a0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4207008u);r4=p;}
{u32 x=7853163u,p=r4-4;ST(u32,4,p,x,4207010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4207015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207021u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4207022u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4207023u);r4=p;}
r0=LD(u32,4,(8474856u),4207024u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207031u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4207036u);
r6=LD(u32,4,(28u+r4),4207042u);
r0=(16u+r6);
ST(u32,4,(20u+r4),0u,4207049u);
{u32 t=4218096u,p=r4-4;ST(u32,4,p,4207062u,4207057u);r4=p;pc=t;goto out;}
L4031d6:steps+=3;
r0=(4u+r6);
ST(u32,4,(20u+r4),4294967295u,4207065u);
{u32 t=4217968u,p=r4-4;ST(u32,4,p,4207078u,4207073u);r4=p;pc=t;goto out;}
L4031e6:steps+=6;
r1=LD(u32,4,(12u+r4),4207078u);
ST(u32,4,(0u+X->fs),r1,4207082u);
{u32 x=LD(u32,4,r4,4207089u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4207090u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4207094u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f403200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4207104u:goto L403200;
case 4207178u:goto L40324a;
case 4207200u:goto L403260;
case 4207207u:goto L403267;
case 4207222u:goto L403276;
case 4207226u:goto L40327a;
case 4207241u:goto L403289;
case 4207246u:goto L40328e;
case 4207260u:goto L40329c;
case 4207270u:goto L4032a6;
case 4207283u:goto L4032b3;
case 4207295u:goto L4032bf;
case 4207298u:goto L4032c2;
case 4207330u:goto L4032e2;
case 4207342u:goto L4032ee;
case 4207345u:goto L4032f1;
case 4207371u:goto L40330b;
case 4207377u:goto L403311;
case 4207380u:goto L403314;
case 4207402u:goto L40332a;
case 4207408u:goto L403330;
case 4207411u:goto L403333;
case 4207427u:goto L403343;
case 4207433u:goto L403349;
case 4207436u:goto L40334c;
case 4207452u:goto L40335c;
case 4207465u:goto L403369;
case 4207474u:goto L403372;
case 4207477u:goto L403375;
case 4207495u:goto L403387;
case 4207510u:goto L403396;
default:goto out_flags;}
L403200:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4207104u);r4=p;}
{u32 x=7894312u,p=r4-4;ST(u32,4,p,x,4207106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4207111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207117u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4207121u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4207122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4207123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4207124u);r4=p;}
r0=LD(u32,4,(8474856u),4207125u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207132u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4207137u);
r5=r1;
ST(u32,4,(24u+r4),r5,4207145u);
ST(u32,4,(0u+r5),8039096u,4207149u);
ST(u32,4,(40u+r5),8039136u,4207156u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),r6,4207165u);
{u32 x=LD(u8,1,(243u+r5),4207169u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4032a6;
L40324a:steps+=6;
r0=LD(u32,4,(164u+r5),4207178u);
r1=LD(u32,4,(252u+r0),4207184u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r1,4207192u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r7;
L403260:steps+=3;
r1=LD(u32,4,(124u+r5),4207200u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4032a6;
L403267:steps+=5;
r0=LD(u32,4,(128u+r5),4207207u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4032a6;
L403276:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403289;
L40327a:steps+=5;
r0=LD(u32,4,(128u+r5),4207226u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40328e;
L403289:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4207246u,4207241u);r4=p;pc=t;goto out;}
L40328e:steps+=4;
r0=LD(u32,4,(124u+r5),4207246u);
r6=LD(u32,4,(20u+r4),4207249u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4727104u,p=r4-4;ST(u32,4,p,4207260u,4207255u);r4=p;pc=t;goto out;}
L40329c:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4207200u;goto out_flags;}goto L403260;}
L4032a6:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(268u+r5),4207275u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4032c2;
L4032b3:steps+=3;
r0=LD(u32,4,(248u+r5),4207283u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207289u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4207295u,4207290u);r4=p;pc=t;goto out;}
L4032bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4032c2:steps+=6;
r7=15u;
ST(u32,4,(268u+r5),r7,4207303u);
ST(u32,4,(264u+r5),r6,4207309u);
ST(u8,1,(248u+r5),0u,4207315u);
{u32 x=LD(u32,4,(160u+r5),4207322u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4032f1;
L4032e2:steps+=3;
r0=LD(u32,4,(140u+r5),4207330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207336u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4207342u,4207337u);r4=p;pc=t;goto out;}
L4032ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4032f1:steps+=6;
ST(u32,4,(160u+r5),r7,4207345u);
ST(u32,4,(156u+r5),r6,4207351u);
ST(u8,1,(140u+r5),0u,4207357u);
r0=LD(u32,4,(124u+r5),4207364u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403314;
L40330b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207371u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4207377u,4207372u);r4=p;pc=t;goto out;}
L403311:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403314:steps+=6;
ST(u32,4,(124u+r5),r6,4207380u);
ST(u32,4,(128u+r5),r6,4207383u);
ST(u32,4,(132u+r5),r6,4207389u);
r0=LD(u32,4,(108u+r5),4207395u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403333;
L40332a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207402u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4207408u,4207403u);r4=p;pc=t;goto out;}
L403330:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403333:steps+=6;
ST(u32,4,(108u+r5),r6,4207411u);
ST(u32,4,(112u+r5),r6,4207414u);
ST(u32,4,(116u+r5),r6,4207417u);
r0=LD(u32,4,(92u+r5),4207420u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40334c;
L403343:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207427u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4207433u,4207428u);r4=p;pc=t;goto out;}
L403349:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40334c:steps+=6;
ST(u32,4,(92u+r5),r6,4207436u);
ST(u32,4,(96u+r5),r6,4207439u);
ST(u32,4,(100u+r5),r6,4207442u);
r0=LD(u32,4,(76u+r5),4207445u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403375;
L40335c:steps+=4;
r2=LD(u32,4,(24u+r4),4207452u);
r7=LD(u32,4,(80u+r5),4207456u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4207459u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4207465u,4207460u);r4=p;pc=t;goto out;}
L403369:steps+=3;
r0=LD(u32,4,(76u+r5),4207465u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207468u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4207474u,4207469u);r4=p;pc=t;goto out;}
L403372:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403375:steps+=6;
r0=(40u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207480u);r4=p;}
ST(u32,4,(76u+r5),r6,4207481u);
ST(u32,4,(80u+r5),r6,4207484u);
ST(u32,4,(84u+r5),r6,4207487u);
{u32 t=4207008u,p=r4-4;ST(u32,4,p,4207495u,4207490u);r4=p;pc=t;goto out;}
L403387:steps+=3;
r1=r5;
ST(u32,4,(36u+r4),4294967295u,4207497u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,4207510u,4207505u);r4=p;pc=t;goto out;}
L403396:steps+=9;
r1=LD(u32,4,(28u+r4),4207510u);
ST(u32,4,(0u+X->fs),r1,4207514u);
{u32 x=LD(u32,4,r4,4207521u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4207522u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4207523u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4207524u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4207525u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4207529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4033b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4207536u:goto L4033b0;
default:goto out_flags;}
L4033b0:steps+=5;
r0=LD(u32,4,(4u+r4),4207536u);
ST(u32,4,(276u+r1),r0,4207540u);
r0=LD(u32,4,(68u+r0),4207546u);
ST(u32,4,(272u+r1),r0,4207549u);
{pc=LD(u32,4,r4,4207555u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4033d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4207568u:goto L4033d0;
default:goto out_flags;}
L4033d0:steps+=6;
ST(u32,4,(8546508u),r0,4207568u);
r0=LD(u32,4,(4u+r4),4207573u);
ST(u32,4,(8546512u),r1,4207577u);
ST(u32,4,(8546516u),r2,4207583u);
ST(u32,4,(8546520u),r0,4207589u);
{pc=LD(u32,4,r4,4207594u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4033f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4207600u:goto L4033f0;
case 4207624u:goto L403408;
case 4207635u:goto L403413;
case 4207639u:goto L403417;
case 4207642u:goto L40341a;
default:goto out_flags;}
L4033f0:steps+=6;
r2=r1;
r0=LD(u32,4,(236u+r2),4207602u);
{u32 x=LD(u32,4,(232u+r2),4207608u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(232u+r2),z,4207608u);}
r0=LD(u32,4,(232u+r2),4207614u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40341a;
L403408:steps+=2;
r1=LD(u32,4,(8546708u),4207624u);
{u32 t=5563376u,p=r4-4;ST(u32,4,p,4207635u,4207630u);r4=p;pc=t;goto out;}
L403413:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40341a;
L403417:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4207641u);r4+=4;goto out;}
L40341a:steps+=3;
ST(u32,4,(232u+r2),0u,4207642u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4207654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f403430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4207664u:goto L403430;
case 4207688u:goto L403448;
case 4207699u:goto L403453;
default:goto out_flags;}
L403430:steps+=4;
r0=LD(u32,4,(228u+r1),4207664u);
{u32 x=LD(u32,4,(224u+r1),4207670u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(224u+r1),z,4207670u);}
{u32 x=LD(u32,4,(224u+r1),4207676u),y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L403453;
L403448:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4207688u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4207693u);r4=p;}
{u32 t=7001696u,p=r4-4;ST(u32,4,p,4207699u,4207694u);r4=p;pc=t;goto out;}
L403453:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4207701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f403460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4207712u:goto L403460;
case 4207734u:goto L403476;
case 4207742u:goto L40347e;
case 4207770u:goto L40349a;
case 4207781u:goto L4034a5;
case 4207784u:goto L4034a8;
case 4207786u:goto L4034aa;
case 4207788u:goto L4034ac;
case 4207796u:goto L4034b4;
case 4207803u:goto L4034bb;
case 4207811u:goto L4034c3;
default:goto out_flags;}
L403460:steps+=5;
r0=LD(u32,4,(228u+r1),4207712u);
{u32 x=LD(u32,4,(224u+r1),4207718u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(224u+r1),z,4207718u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(224u+r1),4207726u);
if(((sf^of)|zf))goto L4034aa;
L403476:steps+=2;
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4034a8;
L40347e:steps+=5;
{u32 x=LD(u32,4,(220u+r1),4207742u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r1),z,4207742u);}
r2=LD(u32,4,(220u+r1),4207749u);
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r1),255u,4207758u);
if((sf^of))goto L4034bb;
L40349a:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4207770u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4207775u);r4=p;}
{u32 t=7001696u,p=r4-4;ST(u32,4,p,4207781u,4207776u);r4=p;pc=t;goto out;}
L4034a5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4207783u);r4+=4;goto out;}
L4034a8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4034aa:steps+=1;
if(!(sf^of))goto L4034c3;
L4034ac:steps+=2;
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4034c3;
L4034b4:steps+=1;
{u32 x=LD(u32,4,(220u+r1),4207796u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r1),z,4207796u);}
L4034bb:steps+=2;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r1),r0,4207805u);
L4034c3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4207813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4034d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4207824u:goto L4034d0;
case 4207848u:goto L4034e8;
case 4207871u:goto L4034ff;
case 4207881u:goto L403509;
case 4207883u:goto L40350b;
case 4207885u:goto L40350d;
case 4207895u:goto L403517;
case 4207908u:goto L403524;
case 4207931u:goto L40353b;
case 4207935u:goto L40353f;
case 4207962u:goto L40355a;
case 4207964u:goto L40355c;
case 4207966u:goto L40355e;
case 4207974u:goto L403566;
case 4207991u:goto L403577;
case 4207997u:goto L40357d;
default:goto out_flags;}
L4034d0:steps+=5;
r0=LD(u32,4,(8546708u),4207824u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4207829u);r4=p;}
r6=LD(u32,4,(1156u+r0),4207830u);
{u32 x=LD(u32,4,(8546524u),4207836u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L40357d;
L4034e8:steps+=6;
r1=LD(u32,4,(8546508u),4207848u);
r0=LD(u32,4,(8546512u),4207854u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546508u),r1,4207863u);
if(!(sf^of))goto L40350b;
L4034ff:steps+=3;
r2=LD(u32,4,(8546516u),4207871u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L403517;
L403509:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L40350b:steps+=1;
if(((sf^of)|zf))goto L403524;
L40350d:steps+=3;
r2=LD(u32,4,(8546520u),4207885u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L403524;
L403517:steps+=3;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8546508u),r2,4207897u);
ST(u32,4,(8546512u),r0,4207903u);
L403524:steps+=6;
r1=LD(u32,4,(8546528u),4207908u);
r0=LD(u32,4,(8492724u),4207914u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546528u),r1,4207923u);
if(!(sf^of))goto L40355c;
L40353b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L40355a;
L40353f:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8492724u),r0,4207937u);
ST(u32,4,(8546524u),r6,4207942u);
ST(u32,4,(8546528u),0u,4207948u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4207960u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4207961u);r4+=4;goto out;}
L40355a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L40355c:steps+=1;
if(((sf^of)|zf))goto L403577;
L40355e:steps+=2;
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L403577;
L403566:steps+=3;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8546528u),255u,4207976u);
ST(u32,4,(8492724u),r0,4207986u);
L403577:steps+=1;
ST(u32,4,(8546524u),r6,4207991u);
L40357d:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4207999u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4208000u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f403590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4208016u:goto L403590;
default:goto out_flags;}
L403590:steps+=4;
ST(u8,1,(240u+r1),1u,4208016u);
ST(u32,4,(236u+r1),4294967288u,4208023u);
ST(u32,4,(232u+r1),255u,4208033u);
{pc=LD(u32,4,r4,4208043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4035b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4208048u:goto L4035b0;
default:goto out_flags;}
L4035b0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(240u+r1),1u,4208050u);
ST(u32,4,(220u+r1),r0,4208057u);
ST(u32,4,(224u+r1),r0,4208063u);
ST(u32,4,(228u+r1),10u,4208069u);
{pc=LD(u32,4,r4,4208079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4035d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4208080u:goto L4035d0;
default:goto out_flags;}
L4035d0:steps+=3;
ST(u8,1,(240u+r1),1u,4208080u);
ST(u32,4,(200u+r1),0u,4208087u);
{pc=LD(u32,4,r4,4208097u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4035f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4208112u:goto L4035f0;
case 4208131u:goto L403603;
case 4208137u:goto L403609;
case 4208145u:goto L403611;
case 4208149u:goto L403615;
case 4208160u:goto L403620;
case 4208170u:goto L40362a;
case 4208183u:goto L403637;
case 4208192u:goto L403640;
case 4208216u:goto L403658;
case 4208219u:goto L40365b;
case 4208230u:goto L403666;
case 4208280u:goto L403698;
case 4208289u:goto L4036a1;
case 4208298u:goto L4036aa;
case 4208304u:goto L4036b0;
case 4208313u:goto L4036b9;
default:goto out_flags;}
L4035f0:steps+=7;
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4208118u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4208119u);r4=p;}
r7=r0;
r0=LD(u32,4,(68u+r7),4208122u);
{u32 x=LD(u32,4,(8u+r0),4208125u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403609;
L403603:steps+=2;
{u32 x=LD(u32,4,(12u+r0),4208131u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403620;
L403609:steps+=3;
r2=LD(u32,4,(12u+r0),4208137u);
r1=LD(u32,4,(8u+r0),4208140u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4208145u,4208143u);r4=p;pc=t;goto out;}
L403611:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403620;
L403615:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4208151u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4208152u);r4+=4;r6=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4208159u);r4+=4;goto out;}
L403620:steps+=3;
r0=LD(u32,4,(200u+r7),4208160u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L403666;
L40362a:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r7),r0,4208175u);
if(!((sf^of)|zf))goto L403666;
L403637:steps+=2;
{u32 x=LD(u32,4,(264u+r7),4208183u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40365b;
L403640:steps+=7;
r0=LD(u32,4,(204u+r7),4208192u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4208198u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208199u);r4=p;}
r1=(244u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4208206u);r4=p;}
r6=(20u+r4);
{u32 t=4231008u,p=r4-4;ST(u32,4,p,4208216u,4208211u);r4=p;pc=t;goto out;}
L403658:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40365b:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4208219u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4208224u);r4=p;}
{u32 t=7001696u,p=r4-4;ST(u32,4,p,4208230u,4208225u);r4=p;pc=t;goto out;}
L403666:steps+=5;
{u32 x=LD(u32,4,r4,4208230u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4208233u);r4+=4;r6=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4208240u);r4+=4;goto out;}
L403698:steps+=2;
{u32 x=LD(u8,1,(240u+r0),4208280u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4036b9;
L4036a1:steps+=3;
r0=LD(u32,4,(68u+r0),4208289u);
{u32 x=LD(u32,4,(16u+r0),4208292u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4036b0;
L4036aa:steps+=2;
{u32 x=LD(u32,4,(20u+r0),4208298u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4036b9;
L4036b0:steps+=4;
r1=LD(u32,4,(16u+r0),4208304u);
r0=LD(u32,4,(20u+r0),4208307u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4208310u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4208313u,4208311u);r4=p;pc=t;goto out;}
L4036b9:steps+=1;
{pc=LD(u32,4,r4,4208313u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4036c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4208320u:goto L4036c0;
case 4208343u:goto L4036d7;
case 4208350u:goto L4036de;
case 4208376u:goto L4036f8;
case 4208388u:goto L403704;
case 4208398u:goto L40370e;
case 4208408u:goto L403718;
case 4208431u:goto L40372f;
case 4208437u:goto L403735;
case 4208445u:goto L40373d;
case 4208467u:goto L403753;
case 4208474u:goto L40375a;
case 4208481u:goto L403761;
case 4208496u:goto L403770;
case 4208503u:goto L403777;
case 4208512u:goto L403780;
case 4208535u:goto L403797;
case 4208542u:goto L40379e;
case 4208549u:goto L4037a5;
case 4208605u:goto L4037dd;
case 4208612u:goto L4037e4;
case 4208647u:goto L403807;
case 4208683u:goto L40382b;
case 4208703u:goto L40383f;
case 4208716u:goto L40384c;
case 4208725u:goto L403855;
case 4208738u:goto L403862;
case 4208749u:goto L40386d;
case 4208779u:goto L40388b;
case 4208805u:goto L4038a5;
case 4208812u:goto L4038ac;
case 4208832u:goto L4038c0;
case 4208843u:goto L4038cb;
case 4208877u:goto L4038ed;
case 4208884u:goto L4038f4;
case 4208914u:goto L403912;
case 4208919u:goto L403917;
case 4208973u:goto L40394d;
case 4208986u:goto L40395a;
case 4209005u:goto L40396d;
case 4209029u:goto L403985;
case 4209036u:goto L40398c;
case 4209089u:goto L4039c1;
case 4209100u:goto L4039cc;
case 4209126u:goto L4039e6;
case 4209152u:goto L403a00;
case 4209159u:goto L403a07;
case 4209194u:goto L403a2a;
case 4209225u:goto L403a49;
case 4209236u:goto L403a54;
case 4209243u:goto L403a5b;
case 4209260u:goto L403a6c;
case 4209278u:goto L403a7e;
case 4209296u:goto L403a90;
case 4209313u:goto L403aa1;
case 4209317u:goto L403aa5;
case 4209324u:goto L403aac;
case 4209335u:goto L403ab7;
case 4209357u:goto L403acd;
case 4209364u:goto L403ad4;
case 4209371u:goto L403adb;
case 4209392u:goto L403af0;
case 4209399u:goto L403af7;
case 4209406u:goto L403afe;
case 4209415u:goto L403b07;
case 4209422u:goto L403b0e;
case 4209441u:goto L403b21;
case 4209452u:goto L403b2c;
case 4209454u:goto L403b2e;
case 4209464u:goto L403b38;
case 4209471u:goto L403b3f;
case 4209496u:goto L403b58;
case 4209503u:goto L403b5f;
default:goto out_flags;}
L4036c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4208320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4208329u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4208330u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(241u+r6),4208333u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4208340u);r4=p;}
if(zf)goto L403704;
L4036d7:steps+=3;
r0=LD(u32,4,(76u+r6),4208343u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403704;
L4036de:steps+=10;
r1=LD(u32,4,(80u+r6),4208350u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4208360u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4208360u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L403704;
L4036f8:steps+=3;
r1=(184u+r6);
ST(u32,4,(16u+r4),r1,4208382u);
goto L40370e;
L403704:steps+=2;
r2=(168u+r6);
ST(u32,4,(16u+r4),r2,4208394u);
L40370e:steps+=3;
r7=LD(u32,4,(8u+r5),4208398u);
r1=r7;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4208408u,4208403u);r4=p;pc=t;goto out;}
L403718:steps+=5;
r0=LD(u32,4,(224u+r6),4208408u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(232u+r6),4208419u);
ST(u32,4,(12u+r4),r1,4208425u);
if(zf)goto L403735;
L40372f:steps+=2;
ST(u32,4,(12u+r4),r0,4208431u);
r1=r0;
L403735:steps+=2;
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403761;
L40373d:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4208445u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4208451u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4208467u,4208462u);r4=p;pc=t;goto out;}
L403753:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4208474u,4208469u);r4=p;pc=t;goto out;}
L40375a:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4208474u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4208481u,4208476u);r4=p;pc=t;goto out;}
L403761:steps+=4;
r0=LD(u32,4,(8539684u),4208481u);
r3=LD(u32,4,(16u+r4),4208486u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4208490u);r4=p;}
{u32 t=5201088u,p=r4-4;ST(u32,4,p,4208496u,4208491u);r4=p;pc=t;goto out;}
L403770:steps+=2;
r1=r7;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4208503u,4208498u);r4=p;pc=t;goto out;}
L403777:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4208503u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4208512u,4208507u);r4=p;pc=t;goto out;}
L403780:steps+=7;
r0=LD(u32,4,(12u+r4),4208512u);
r1=LD(u32,4,(8546508u),4208516u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208522u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4208523u);r4=p;}
r2=r1;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4208535u,4208530u);r4=p;pc=t;goto out;}
L403797:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4208542u,4208537u);r4=p;pc=t;goto out;}
L40379e:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4208542u);r4=p;}
{u32 t=5191968u,p=r4-4;ST(u32,4,p,4208549u,4208544u);r4=p;pc=t;goto out;}
L4037a5:steps+=17;
r0=r3;
r1=LD(u32,4,(0u+r0),4208551u);
r2=LD(u32,4,(4u+r0),4208553u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r1,4208562u);
r1=LD(u32,4,(8u+r0),4208566u);
ST(u32,4,(36u+r4),r2,4208569u);
r2=LD(u32,4,(12u+r0),4208573u);
r0=LD(u32,4,(8540380u),4208576u);
{u32 x=r1,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4208587u);r4=p;}
r3=(36u+r4);
ST(u32,4,(44u+r4),r1,4208592u);
ST(u32,4,(48u+r4),r2,4208596u);
{u32 t=5201088u,p=r4-4;ST(u32,4,p,4208605u,4208600u);r4=p;pc=t;goto out;}
L4037dd:steps+=2;
r1=r7;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4208612u,4208607u);r4=p;pc=t;goto out;}
L4037e4:steps+=13;
r1=LD(u32,4,(16u+r4),4208612u);
r0=LD(u32,4,(4u+r1),4208616u);
r3=LD(u32,4,(8539848u),4208619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208625u);r4=p;}
r0=LD(u32,4,(8u+r1),4208626u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4208629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r1),4208637u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208639u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4208647u,4208642u);r4=p;pc=t;goto out;}
L403807:steps+=11;
r1=LD(u32,4,(8539684u),4208647u);
r1=LD(u32,4,(36u+r1),4208653u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4208661u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4208661u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(272u+r6),4208663u);
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(0u+r1),4208676u);
r0=LD(u32,4,(16u+r2),4208678u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4208683u,4208681u);r4=p;pc=t;goto out;}
L40382b:steps+=5;
r1=LD(u32,4,(8539848u),4208683u);
{u32 x=r0,y=(LD(u32,4,(40u+r1),4208689u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
ST(u32,4,(20u+r4),r0,4208694u);
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4208703u,4208698u);r4=p;pc=t;goto out;}
L40383f:steps+=3;
r1=LD(u32,4,(272u+r6),4208703u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4208716u,4208711u);r4=p;pc=t;goto out;}
L40384c:steps+=2;
{u32 x=LD(u8,1,(241u+r6),4208716u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403862;
L403855:steps+=2;
{u32 x=LD(u32,4,(156u+r6),4208725u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40396d;
L403862:steps+=3;
r0=LD(u32,4,(76u+r6),4208738u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40396d;
L40386d:steps+=10;
r1=LD(u32,4,(80u+r6),4208749u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4208759u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4208759u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L40396d;
L40388b:steps+=7;
r1=LD(u32,4,(12u+r4),4208779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4208783u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4208789u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4208805u,4208800u);r4=p;pc=t;goto out;}
L4038a5:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4208812u,4208807u);r4=p;pc=t;goto out;}
L4038ac:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4208814u);
ST(u32,4,(28u+r4),r0,4208818u);
goto L4038c0;
L4038c0:steps+=3;
r0=LD(u32,4,(76u+r6),4208832u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403a49;
L4038cb:steps+=11;
r1=LD(u32,4,(80u+r6),4208843u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4208853u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4208853u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),4208867u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L403a49;
L4038ed:steps+=3;
r0=LD(u32,4,(76u+r6),4208877u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403912;
L4038f4:steps+=11;
r1=LD(u32,4,(80u+r6),4208884u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4208894u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4208894u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),4208908u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403917;
L403912:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4208919u,4208914u);r4=p;pc=t;goto out;}
L403917:steps+=21;
r0=LD(u32,4,(192u+r6),4208919u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4208925u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4208927u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4208929u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4208931u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4208933u);r4=p;}
r2=(0u+r3+(r3<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208940u);r4=p;}
r0=LD(u32,4,(40u+r4),4208941u);
r1=LD(u32,4,(4u+r0),4208945u);
{u32 x=r1,y=(LD(u32,4,(44u+r4),4208948u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r0),4208952u);
r0=LD(u32,4,(76u+r6),4208954u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),4208957u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4208961u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4208964u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208965u);r4=p;}
r1=r7;
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4208973u,4208968u);r4=p;pc=t;goto out;}
L40394d:steps+=4;
r1=LD(u32,4,(272u+r6),4208973u);
r2=LD(u32,4,(0u+r1),4208979u);
r0=LD(u32,4,(4u+r2),4208981u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4208986u,4208984u);r4=p;pc=t;goto out;}
L40395a:steps+=4;
{u32 x=LD(u32,4,(20u+r4),4208986u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4208986u);}
{u32 x=LD(u32,4,(24u+r4),4208990u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4208990u);}
{u32 x=LD(u32,4,(28u+r4),4208995u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4208995u);}
{if(steps>=X->end){pc=4208832u;goto out_flags;}goto L4038c0;}
L40396d:steps+=7;
r1=LD(u32,4,(12u+r4),4209005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4209009u);r4=p;}
r1=LD(u32,4,(8546508u),4209010u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4209016u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4209029u,4209024u);r4=p;pc=t;goto out;}
L403985:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4209036u,4209031u);r4=p;pc=t;goto out;}
L40398c:steps+=20;
r2=LD(u32,4,(176u+r6),4209036u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4209042u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4209044u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4209046u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4209048u);r4=p;}
r0=(0u+r3+(r3<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r4),4209055u);
r1=LD(u32,4,(4u+r0),4209059u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),4209062u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4209066u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4209068u);r4=p;}
r2=LD(u32,4,(0u+r0),4209069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4209071u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4209074u);r4=p;}
r0=(136u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209081u);r4=p;}
r1=r7;
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4209089u,4209084u);r4=p;pc=t;goto out;}
L4039c1:steps+=3;
r0=LD(u32,4,(76u+r6),4209089u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403a49;
L4039cc:steps+=10;
r1=LD(u32,4,(80u+r6),4209100u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4209110u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4209110u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L403a49;
L4039e6:steps+=7;
r2=LD(u32,4,(12u+r4),4209126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4209130u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4209136u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4209152u,4209147u);r4=p;pc=t;goto out;}
L403a00:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4209159u,4209154u);r4=p;pc=t;goto out;}
L403a07:steps+=13;
r2=LD(u32,4,(176u+r6),4209159u);
r1=LD(u32,4,(272u+r6),4209165u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4209171u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4209173u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4209175u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4209177u);r4=p;}
r0=(0u+r3+(r3<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),4209184u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4209186u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4209188u);r4=p;}
r2=LD(u32,4,(16u+r0),4209189u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4209194u,4209192u);r4=p;pc=t;goto out;}
L403a2a:steps+=11;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(44u+r4),4209196u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),4209200u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4209204u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r0),4209207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4209209u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4209212u);r4=p;}
{u32 x=8492740u,p=r4-4;ST(u32,4,p,x,4209213u);r4=p;}
r1=r7;
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4209225u,4209220u);r4=p;pc=t;goto out;}
L403a49:steps+=3;
r0=LD(u32,4,(208u+r6),4209225u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L403aa1;
L403a54:steps+=1;
{pc=LD(u32,4,(4209512u+(r0<<2)),4209236u);if(steps>=X->end)goto out_flags;goto dispatch;}
L403a5b:steps+=4;
r0=LD(u32,4,(8539136u),4209243u);
r3=LD(u32,4,(8539040u),4209248u);
ST(u32,4,(24u+r4),r0,4209254u);
goto L403aa5;
L403a6c:steps+=4;
r1=LD(u32,4,(8539720u),4209260u);
r3=LD(u32,4,(8539980u),4209266u);
ST(u32,4,(24u+r4),r1,4209272u);
goto L403aa5;
L403a7e:steps+=4;
r2=LD(u32,4,(8540184u),4209278u);
r3=LD(u32,4,(8540076u),4209284u);
ST(u32,4,(24u+r4),r2,4209290u);
goto L403aa5;
L403a90:steps+=4;
r0=LD(u32,4,(8539204u),4209296u);
r3=LD(u32,4,(8539284u),4209301u);
ST(u32,4,(24u+r4),r0,4209307u);
goto L403aa5;
L403aa1:steps+=1;
r3=LD(u32,4,(28u+r4),4209313u);
L403aa5:steps+=2;
r1=r7;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4209324u,4209319u);r4=p;pc=t;goto out;}
L403aac:steps+=3;
r0=LD(u32,4,(12u+r4),4209324u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403adb;
L403ab7:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209335u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4209341u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4209357u,4209352u);r4=p;pc=t;goto out;}
L403acd:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4209364u,4209359u);r4=p;pc=t;goto out;}
L403ad4:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4209364u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4209371u,4209366u);r4=p;pc=t;goto out;}
L403adb:steps+=6;
r1=LD(u32,4,(216u+r6),4209371u);
r2=LD(u32,4,(212u+r6),4209377u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4209383u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4209384u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4209392u,4209387u);r4=p;pc=t;goto out;}
L403af0:steps+=2;
r1=r7;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4209399u,4209394u);r4=p;pc=t;goto out;}
L403af7:steps+=2;
r1=r7;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4209406u,4209401u);r4=p;pc=t;goto out;}
L403afe:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4209406u);r4=p;}
r1=r7;
{u32 t=5191968u,p=r4-4;ST(u32,4,p,4209415u,4209410u);r4=p;pc=t;goto out;}
L403b07:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4209415u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4209422u,4209417u);r4=p;pc=t;goto out;}
L403b0e:steps+=5;
r0=LD(u32,4,(12u+r4),4209422u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8546508u),4209431u);
r2=r1;
if(zf)goto L403b2e;
L403b21:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209441u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4209442u);r4=p;}
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4209452u,4209447u);r4=p;pc=t;goto out;}
L403b2c:steps+=1;
goto L403b38;
L403b2e:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4209454u);r4=p;}
r0=(36u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4209464u,4209459u);r4=p;pc=t;goto out;}
L403b38:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4209471u,4209466u);r4=p;pc=t;goto out;}
L403b3f:steps+=7;
r0=LD(u32,4,(216u+r6),4209471u);
r1=LD(u32,4,(212u+r6),4209477u);
r3=LD(u32,4,(24u+r4),4209483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209487u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4209488u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4209496u,4209491u);r4=p;pc=t;goto out;}
L403b58:steps+=2;
r1=r7;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4209503u,4209498u);r4=p;pc=t;goto out;}
L403b5f:steps+=6;
{u32 x=LD(u32,4,r4,4209503u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4209504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4209505u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4209508u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4209509u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f403b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4209536u:goto L403b80;
case 4209600u:goto L403bc0;
case 4209618u:goto L403bd2;
case 4209638u:goto L403be6;
case 4209642u:goto L403bea;
case 4209644u:goto L403bec;
case 4209688u:goto L403c18;
case 4209713u:goto L403c31;
case 4209723u:goto L403c3b;
case 4209726u:goto L403c3e;
default:goto out_flags;}
L403b80:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4209536u);r4=p;}
{u32 x=7797896u,p=r4-4;ST(u32,4,p,x,4209538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4209543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209549u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4209550u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4209551u);r4=p;}
r0=LD(u32,4,(8474856u),4209552u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209559u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4209564u);
r6=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4209572u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4209574u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209580u);r4=p;}
r1=(136u+r6);
ST(u32,4,(32u+r4),0u,4209587u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4209600u,4209595u);r4=p;pc=t;goto out;}
L403bc0:steps+=5;
r1=LD(u32,4,(272u+r6),4209600u);
r2=LD(u32,4,(0u+r1),4209606u);
r0=LD(u32,4,(28u+r2),4209608u);
{u32 x=8492740u,p=r4-4;ST(u32,4,p,x,4209611u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4209618u,4209616u);r4=p;pc=t;goto out;}
L403bd2:steps+=7;
r1=LD(u32,4,(272u+r6),4209618u);
r2=LD(u32,4,(0u+r1),4209624u);
r2=LD(u32,4,(28u+r2),4209626u);
r7=r0;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209635u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4209638u,4209636u);r4=p;pc=t;goto out;}
L403be6:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L403bec;
L403bea:steps+=1;
r7=r0;
L403bec:steps+=13;
r0=LD(u32,4,(8539684u),4209644u);
r1=LD(u32,4,(36u+r0),4209649u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4209657u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4209657u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r7+(r1<<1));
r1=LD(u32,4,(272u+r6),4209669u);
ST(u32,4,(176u+r6),r2,4209675u);
r0=LD(u32,4,(0u+r1),4209681u);
r2=LD(u32,4,(16u+r0),4209683u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4209688u,4209686u);r4=p;pc=t;goto out;}
L403c18:steps+=6;
r1=LD(u32,4,(8539848u),4209688u);
r0=(0u+r0+(r0<<1));
{u32 x=r0,y=(LD(u32,4,(40u+r1),4209697u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r4),4209700u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r6),r0,4209705u);
if(cf)goto L403c3e;
L403c31:steps+=3;
r2=LD(u32,4,(32u+r4),4209713u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4209717u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4209723u,4209718u);r4=p;pc=t;goto out;}
L403c3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403c3e:steps+=7;
r1=LD(u32,4,(12u+r4),4209726u);
ST(u32,4,(0u+X->fs),r1,4209730u);
{u32 x=LD(u32,4,r4,4209737u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4209738u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4209739u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4209743u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f403c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4209760u:goto L403c60;
case 4209871u:goto L403ccf;
case 4209920u:goto L403d00;
case 4209932u:goto L403d0c;
case 4209951u:goto L403d1f;
case 4209958u:goto L403d26;
case 4209962u:goto L403d2a;
case 4209971u:goto L403d33;
case 4209976u:goto L403d38;
case 4209980u:goto L403d3c;
case 4209991u:goto L403d47;
case 4209997u:goto L403d4d;
case 4210001u:goto L403d51;
case 4210016u:goto L403d60;
case 4210042u:goto L403d7a;
case 4210055u:goto L403d87;
case 4210059u:goto L403d8b;
case 4210068u:goto L403d94;
case 4210073u:goto L403d99;
case 4210077u:goto L403d9d;
case 4210088u:goto L403da8;
case 4210094u:goto L403dae;
case 4210098u:goto L403db2;
case 4210113u:goto L403dc1;
case 4210139u:goto L403ddb;
case 4210150u:goto L403de6;
case 4210167u:goto L403df7;
case 4210173u:goto L403dfd;
case 4210183u:goto L403e07;
case 4210186u:goto L403e0a;
case 4210221u:goto L403e2d;
case 4210231u:goto L403e37;
case 4210234u:goto L403e3a;
case 4210247u:goto L403e47;
case 4210269u:goto L403e5d;
case 4210320u:goto L403e90;
case 4210331u:goto L403e9b;
case 4210363u:goto L403ebb;
case 4210370u:goto L403ec2;
case 4210398u:goto L403ede;
case 4210403u:goto L403ee3;
case 4210436u:goto L403f04;
case 4210456u:goto L403f18;
case 4210460u:goto L403f1c;
case 4210465u:goto L403f21;
case 4210469u:goto L403f25;
case 4210480u:goto L403f30;
case 4210484u:goto L403f34;
case 4210490u:goto L403f3a;
case 4210497u:goto L403f41;
case 4210501u:goto L403f45;
case 4210504u:goto L403f48;
case 4210511u:goto L403f4f;
case 4210517u:goto L403f55;
case 4210542u:goto L403f6e;
case 4210557u:goto L403f7d;
case 4210567u:goto L403f87;
case 4210570u:goto L403f8a;
case 4210596u:goto L403fa4;
case 4210638u:goto L403fce;
case 4210664u:goto L403fe8;
case 4210681u:goto L403ff9;
case 4210685u:goto L403ffd;
case 4210690u:goto L404002;
case 4210708u:goto L404014;
case 4210712u:goto L404018;
case 4210718u:goto L40401e;
case 4210725u:goto L404025;
case 4210729u:goto L404029;
case 4210738u:goto L404032;
case 4210743u:goto L404037;
case 4210756u:goto L404044;
case 4210760u:goto L404048;
case 4210779u:goto L40405b;
case 4210786u:goto L404062;
case 4210788u:goto L404064;
case 4210789u:goto L404065;
case 4210803u:goto L404073;
case 4210807u:goto L404077;
case 4210808u:goto L404078;
case 4210809u:goto L404079;
case 4210822u:goto L404086;
case 4210832u:goto L404090;
case 4210835u:goto L404093;
case 4210853u:goto L4040a5;
case 4210878u:goto L4040be;
case 4210924u:goto L4040ec;
case 4210930u:goto L4040f2;
case 4210937u:goto L4040f9;
case 4210941u:goto L4040fd;
case 4210965u:goto L404115;
case 4210978u:goto L404122;
case 4211006u:goto L40413e;
case 4211020u:goto L40414c;
case 4211030u:goto L404156;
case 4211033u:goto L404159;
case 4211068u:goto L40417c;
case 4211081u:goto L404189;
case 4211084u:goto L40418c;
case 4211115u:goto L4041ab;
case 4211128u:goto L4041b8;
case 4211131u:goto L4041bb;
case 4211161u:goto L4041d9;
case 4211175u:goto L4041e7;
case 4211188u:goto L4041f4;
case 4211191u:goto L4041f7;
case 4211212u:goto L40420c;
case 4211225u:goto L404219;
case 4211228u:goto L40421c;
case 4211261u:goto L40423d;
default:goto out_flags;}
L403c60:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4209760u);r4=p;}
{u32 x=7853101u,p=r4-4;ST(u32,4,p,x,4209762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4209767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209773u);r4=p;}
{u32 x=r4,y=(184u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4209780u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(176u+r4),r0,4209787u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4209794u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4209795u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4209796u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4209797u);r4=p;}
r0=LD(u32,4,(8474856u),4209798u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209805u);r4=p;}
r0=(204u+r4);
ST(u32,4,(0u+X->fs),r0,4209813u);
ST(u32,4,(40u+r4),r1,4209819u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(212u+r4),r6,4209825u);
ST(u32,4,(28u+r4),r6,4209832u);
ST(u32,4,(32u+r4),r6,4209836u);
ST(u32,4,(36u+r4),r6,4209840u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209848u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(224u+r4);
ST(u8,1,(216u+r4),1u,4209858u);
{u32 t=6980144u,p=r4-4;ST(u32,4,p,4209871u,4209866u);r4=p;pc=t;goto out;}
L403ccf:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(192u+r4),15u,4209874u);
ST(u32,4,(188u+r4),r6,4209885u);
ST(u8,1,(172u+r4),0u,4209892u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(212u+r4),2u,4209902u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L403d00;
L403d00:steps+=3;
r0=LD(u32,4,(28u+r4),4209920u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403e47;
L403d0c:steps+=6;
r1=LD(u32,4,(32u+r4),4209932u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L403e47;
L403d1f:steps+=2;
{u32 x=LD(u8,1,(28u+r0+(r7<<0)),4209951u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403d87;
L403d26:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403d33;
L403d2a:steps+=4;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403d3c;
L403d33:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4209976u,4209971u);r4=p;pc=t;goto out;}
L403d38:steps+=1;
r0=LD(u32,4,(28u+r4),4209976u);
L403d3c:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r0+(r7<<0)),4209985u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403d4d;
L403d47:steps+=2;
r0=LD(u32,4,(4u+r0+(r7<<0)),4209991u);
goto L403d51;
L403d4d:steps+=1;
r0=(4u+r0+(r7<<0));
L403d51:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4210001u);r4=p;}
{u32 x=8038968u,p=r4-4;ST(u32,4,p,x,4210002u);r4=p;}
r6=(64u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4210016u,4210011u);r4=p;pc=t;goto out;}
L403d60:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4210016u);r4=p;}
r1=(180u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4210024u);r4=p;}
r6=(100u+r4);
ST(u8,1,(228u+r4),3u,4210029u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4210042u,4210037u);r4=p;pc=t;goto out;}
L403d7a:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(212u+r4),4u,4210045u);
goto L403de6;
L403d87:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403d94;
L403d8b:steps+=4;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403d9d;
L403d94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4210073u,4210068u);r4=p;pc=t;goto out;}
L403d99:steps+=1;
r0=LD(u32,4,(28u+r4),4210073u);
L403d9d:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r0+(r7<<0)),4210082u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403dae;
L403da8:steps+=2;
r0=LD(u32,4,(4u+r0+(r7<<0)),4210088u);
goto L403db2;
L403dae:steps+=1;
r0=(4u+r0+(r7<<0));
L403db2:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4210098u);r4=p;}
{u32 x=8038980u,p=r4-4;ST(u32,4,p,x,4210099u);r4=p;}
r6=(64u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4210113u,4210108u);r4=p;pc=t;goto out;}
L403dc1:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4210113u);r4=p;}
r1=(180u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4210121u);r4=p;}
r6=(100u+r4);
ST(u8,1,(228u+r4),5u,4210126u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4210139u,4210134u);r4=p;pc=t;goto out;}
L403ddb:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(212u+r4),6u,4210142u);
L403de6:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4210150u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4210152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4210154u);r4=p;}
r1=(180u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4210167u,4210162u);r4=p;pc=t;goto out;}
L403df7:steps+=2;
{u32 x=LD(u32,4,(108u+r4),4210167u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403e0a;
L403dfd:steps+=3;
r2=LD(u32,4,(88u+r4),4210173u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4210177u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4210183u,4210178u);r4=p;pc=t;goto out;}
L403e07:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403e0a:steps+=6;
ST(u8,1,(212u+r4),2u,4210186u);
{u32 x=LD(u32,4,(80u+r4),4210194u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(88u+r4),0u,4210198u);
ST(u32,4,(104u+r4),0u,4210203u);
ST(u32,4,(108u+r4),15u,4210211u);
if(cf)goto L403e3a;
L403e2d:steps+=3;
r0=LD(u32,4,(60u+r4),4210221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4210225u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4210231u,4210226u);r4=p;pc=t;goto out;}
L403e37:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403e3a:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4209920u;goto out_flags;}goto L403d00;}
L403e47:steps+=6;
r5=LD(u32,4,(40u+r4),4210247u);
r1=(168u+r4);
{u32 x=r5,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4210261u);r4=p;}
r6=r5;
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4210269u,4210264u);r4=p;pc=t;goto out;}
L403e5d:steps+=10;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=15u;
ST(u32,4,(52u+r4),r7,4210276u);
ST(u32,4,(164u+r4),r3,4210280u);
ST(u32,4,(160u+r4),r7,4210287u);
ST(u8,1,(144u+r4),0u,4210294u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(212u+r4),7u,4210304u);
ST(u32,4,(48u+r4),r6,4210312u);
ST(u32,4,(44u+r4),r7,4210316u);
L403e90:steps+=3;
r0=LD(u32,4,(4u+r5),4210320u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403fa4;
L403e9b:steps+=11;
r1=LD(u32,4,(8u+r5),4210331u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4210341u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4210341u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L403fa4;
L403ebb:steps+=3;
r0=LD(u32,4,(4u+r5),4210363u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403ede;
L403ec2:steps+=11;
r1=LD(u32,4,(8u+r5),4210370u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4210380u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4210380u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403ee3;
L403ede:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4210403u,4210398u);r4=p;pc=t;goto out;}
L403ee3:steps+=10;
r0=LD(u32,4,(4u+r5),4210403u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),4210406u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4210410u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4210412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4210413u);r4=p;}
r1=(96u+r4);
ST(u32,4,(120u+r4),r3,4210418u);
ST(u32,4,(116u+r4),r7,4210422u);
ST(u8,1,(100u+r4),0u,4210426u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4210436u,4210431u);r4=p;pc=t;goto out;}
L403f04:steps+=6;
ST(u8,1,(212u+r4),8u,4210436u);
r1=LD(u32,4,(104u+r4),4210444u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L403f4f;
L403f18:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L403f25;
L403f1c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4210465u,4210460u);r4=p;pc=t;goto out;}
L403f21:steps+=1;
r1=LD(u32,4,(104u+r4),4210465u);
L403f25:steps+=3;
{u32 x=LD(u32,4,(108u+r4),4210469u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(88u+r4),4210474u);
if(!cf)goto L403f34;
L403f30:steps+=1;
r0=(88u+r4);
L403f34:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),4210484u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403f41;
L403f3a:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
goto L403f48;
L403f41:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403f48;
L403f45:steps+=1;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L403f48:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4210469u;goto out_flags;}goto L403f25;}
L403f4f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(52u+r4),4210511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L403f6e;
L403f55:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4210517u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4210519u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4210525u);r4=p;}
r1=(152u+r4);
ST(u32,4,(64u+r4),r7,4210533u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4210542u,4210537u);r4=p;pc=t;goto out;}
L403f6e:steps+=3;
ST(u8,1,(212u+r4),7u,4210542u);
{u32 x=LD(u32,4,(108u+r4),4210550u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403f8a;
L403f7d:steps+=3;
r0=LD(u32,4,(88u+r4),4210557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4210561u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4210567u,4210562u);r4=p;pc=t;goto out;}
L403f87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403f8a:steps+=6;
{u32 x=LD(u32,4,(48u+r4),4210570u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,4210570u);}
{u32 x=LD(u32,4,(44u+r4),4210575u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,4210575u);}
r6=LD(u32,4,(48u+r4),4210580u);
r3=15u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4210320u;goto out_flags;}goto L403e90;}
L403fa4:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4210596u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4210598u);r4=p;}
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4210606u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),r3,4210611u);
ST(u32,4,(144u+r4),r7,4210618u);
ST(u8,1,(128u+r4),0u,4210625u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4210638u,4210633u);r4=p;pc=t;goto out;}
L403fce:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4210638u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4210639u);r4=p;}
r1=(148u+r4);
ST(u8,1,(220u+r4),9u,4210651u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4210664u,4210659u);r4=p;pc=t;goto out;}
L403fe8:steps+=4;
r0=LD(u32,4,(132u+r4),4210664u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4040a5;
L403ff9:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L404002;
L403ffd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4210690u,4210685u);r4=p;pc=t;goto out;}
L404002:steps+=4;
r0=LD(u32,4,(116u+r4),4210690u);
r6=16u;
{u32 x=LD(u32,4,(136u+r4),4210699u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L404018;
L404014:steps+=1;
r0=(116u+r4);
L404018:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r7<<0)),4210712u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404025;
L40401e:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
goto L404093;
L404025:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404093;
L404029:steps+=2;
{u32 x=r7,y=(LD(u32,4,(132u+r4),4210729u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L404037;
L404032:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4210743u,4210738u);r4=p;pc=t;goto out;}
L404037:steps+=3;
{u32 x=LD(u32,4,(136u+r4),4210743u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(116u+r4),4210750u);
if(!cf)goto L404048;
L404044:steps+=1;
r0=(116u+r4);
L404048:steps+=5;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r7<<0)),4210760u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4210764u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,4210765u);r4=p;}
r6=(64u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4210779u,4210774u);r4=p;pc=t;goto out;}
L40405b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4210782u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4210784u);r4=p;}
L404062:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4210786u);r4=p;}
r1=(152u+r4);
ST(u8,1,(224u+r4),10u,4210794u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4210807u,4210802u);r4=p;pc=t;goto out;}
L404064:steps+=7;
ST(u16,2,(0u+r0+(r3<<2)),83u,4210788u);
{u32 x=LD(u8,1,(0u+r0),4210791u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4210791u);}
{u32 x=((r2>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u8,1,(0u+r0),4210795u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(0u+r0),4210798u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4210798u);}
{u32 x=LD(u8,1,(0u+r2),4210800u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,4210800u);}
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4210807u,4210802u);r4=p;pc=t;goto out;}
L404065:steps+=7;
{u32 x=((r0>>0)&255u),y=(152u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),4210791u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4210791u);}
{u32 x=((r2>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u8,1,(0u+r0),4210795u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(0u+r0),4210798u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4210798u);}
{u32 x=LD(u8,1,(0u+r2),4210800u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,4210800u);}
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4210807u,4210802u);r4=p;pc=t;goto out;}
L404073:steps+=1;
r1=3338665954u;
goto L404078;
L404077:steps+=3;
ST(u8,1,(212u+r4),9u,4210807u);
{u32 x=LD(u32,4,(80u+r4),4210815u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404093;
goto L404086;
L404078:steps+=5;
{u32 x=LD(u8,1,(0u+r4+(r2<<3)),4210808u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(0u+r0),4210811u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4210811u);}
{u32 x=LD(u8,1,(0u+r1),4210813u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,4210813u);}
{u32 x=LD(u32,4,(80u+r4),4210815u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404093;
goto L404086;
L404079:steps+=5;
{u32 x=((r0>>0)&255u),y=(212u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),4210811u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4210811u);}
{u32 x=LD(u8,1,(0u+r1),4210813u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,4210813u);}
{u32 x=LD(u32,4,(80u+r4),4210815u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404093;
L404086:steps+=3;
r0=LD(u32,4,(60u+r4),4210822u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4210826u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4210832u,4210827u);r4=p;pc=t;goto out;}
L404090:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L404093:steps+=4;
r0=LD(u32,4,(132u+r4),4210835u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4210690u;goto out_flags;}goto L404002;}
L4040a5:steps+=7;
r7=LD(u32,4,(40u+r4),4210853u);
r1=LD(u32,4,(272u+r7),4210857u);
r2=LD(u32,4,(0u+r1),4210863u);
r2=LD(u32,4,(28u+r2),4210865u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4210875u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4210878u,4210876u);r4=p;pc=t;goto out;}
L4040be:steps+=14;
r6=r0;
r0=LD(u32,4,(8539684u),4210880u);
r1=LD(u32,4,(36u+r0),4210885u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4210893u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4210893u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r6+(r1<<1));
ST(u32,4,(192u+r7),r0,4210905u);
r2=LD(u32,4,(8539848u),4210911u);
r1=LD(u32,4,(36u+r2),4210917u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4040f2;
L4040ec:steps+=1;
ST(u32,4,(192u+r7),r1,4210924u);
L4040f2:steps+=3;
r0=LD(u32,4,(4u+r5),4210930u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4040fd;
L4040f9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L404115;
L4040fd:steps+=9;
r1=LD(u32,4,(8u+r5),4210941u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4210951u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4210951u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L404115:steps+=4;
r1=LD(u32,4,(272u+r7),4210965u);
r0=LD(u32,4,(0u+r1),4210971u);
r2=LD(u32,4,(16u+r0),4210973u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4210978u,4210976u);r4=p;pc=t;goto out;}
L404122:steps+=7;
r1=LD(u32,4,(8539848u),4210978u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(40u+r1),4210990u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(196u+r7),r0,4210993u);
r0=r7;
{u32 t=4212688u,p=r4-4;ST(u32,4,p,4211006u,4211001u);r4=p;pc=t;goto out;}
L40413e:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(136u+r4),4211011u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404159;
L40414c:steps+=3;
r2=LD(u32,4,(116u+r4),4211020u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4211024u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4211030u,4211025u);r4=p;pc=t;goto out;}
L404156:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L404159:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(164u+r4),4211035u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(136u+r4),r7,4211047u);
ST(u32,4,(132u+r4),r6,4211054u);
ST(u8,1,(116u+r4),0u,4211061u);
if(cf)goto L40418c;
L40417c:steps+=3;
r0=LD(u32,4,(144u+r4),4211068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4211075u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4211081u,4211076u);r4=p;pc=t;goto out;}
L404189:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40418c:steps+=5;
{u32 x=LD(u32,4,(192u+r4),4211084u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r7,4211091u);
ST(u32,4,(160u+r4),r6,4211098u);
ST(u8,1,(144u+r4),0u,4211105u);
if(cf)goto L4041bb;
L4041ab:steps+=3;
r1=LD(u32,4,(172u+r4),4211115u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4211122u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4211128u,4211123u);r4=p;pc=t;goto out;}
L4041b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4041bb:steps+=6;
r0=LD(u32,4,(28u+r4),4211131u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r7,4211137u);
ST(u32,4,(188u+r4),r6,4211144u);
ST(u8,1,(172u+r4),0u,4211151u);
if(zf)goto L4041f7;
L4041d9:steps+=4;
r2=LD(u32,4,(40u+r4),4211161u);
r7=LD(u32,4,(32u+r4),4211165u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4211169u);r4=p;}
{u32 t=4235280u,p=r4-4;ST(u32,4,p,4211175u,4211170u);r4=p;pc=t;goto out;}
L4041e7:steps+=4;
r0=LD(u32,4,(32u+r4),4211175u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4211182u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4211188u,4211183u);r4=p;pc=t;goto out;}
L4041f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4041f7:steps+=5;
{u32 x=LD(u32,4,(244u+r4),4211191u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,4211198u);
ST(u32,4,(32u+r4),r6,4211202u);
ST(u32,4,(36u+r4),r6,4211206u);
if(cf)goto L40421c;
L40420c:steps+=3;
r1=LD(u32,4,(224u+r4),4211212u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4211219u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4211225u,4211220u);r4=p;pc=t;goto out;}
L404219:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40421c:steps+=10;
r1=LD(u32,4,(204u+r4),4211228u);
ST(u32,4,(0u+X->fs),r1,4211235u);
{u32 x=LD(u32,4,r4,4211242u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4211243u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4211244u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4211245u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4211246u);r4+=4;r3=x;}
r1=LD(u32,4,(176u+r4),4211247u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4211261u,4211256u);r4=p;pc=t;goto out;}
L40423d:steps+=2;
{u32 x=r4,y=(196u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4211267u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4211280u:goto L404250;
case 4211307u:goto L40426b;
case 4211311u:goto L40426f;
case 4211316u:goto L404274;
case 4211321u:goto L404279;
case 4211335u:goto L404287;
case 4211367u:goto L4042a7;
case 4211371u:goto L4042ab;
case 4211375u:goto L4042af;
case 4211380u:goto L4042b4;
case 4211385u:goto L4042b9;
case 4211399u:goto L4042c7;
case 4211433u:goto L4042e9;
default:goto out_flags;}
L404250:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4211280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),4211286u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4211292u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4211293u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4211294u);r4=p;}
r7=r1;
r1=LD(u32,4,(8u+r5),4211297u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4042a7;
L40426b:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4042c7;
L40426f:steps+=2;
{u32 x=LD(u32,4,(16u+r5),4211311u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4042c7;
L404274:steps+=2;
{u32 x=LD(u32,4,(20u+r5),4211316u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4042c7;
L404279:steps+=3;
r3=(168u+r7);
r6=(88u+r7);
{u32 t=4215456u,p=r4-4;ST(u32,4,p,4211335u,4211330u);r4=p;pc=t;goto out;}
L404287:steps+=7;
r2=LD(u32,4,(192u+r7),4211335u);
r1=LD(u32,4,(184u+r7),4211341u);
r0=LD(u32,4,(188u+r7),4211347u);
ST(u32,4,(16u+r5),r2,4211353u);
r2=LD(u32,4,(196u+r7),4211356u);
ST(u32,4,(20u+r5),r2,4211362u);
goto L4042c7;
L4042a7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4042c7;
L4042ab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4042c7;
L4042af:steps+=2;
{u32 x=LD(u32,4,(16u+r5),4211375u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4042c7;
L4042b4:steps+=2;
{u32 x=LD(u32,4,(20u+r5),4211380u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4042c7;
L4042b9:steps+=2;
ST(u32,4,(16u+r5),800u,4211385u);
ST(u32,4,(20u+r5),600u,4211392u);
L4042c7:steps+=9;
ST(u32,4,(16u+r4),r1,4211399u);
r1=LD(u32,4,(20u+r5),4211403u);
ST(u32,4,(20u+r4),r0,4211406u);
r0=LD(u32,4,(16u+r5),4211410u);
r6=(88u+r7);
r3=(16u+r4);
ST(u32,4,(24u+r4),r0,4211420u);
ST(u32,4,(28u+r4),r1,4211424u);
{u32 t=4215456u,p=r4-4;ST(u32,4,p,4211433u,4211428u);r4=p;pc=t;goto out;}
L4042e9:steps+=6;
{u32 x=LD(u32,4,r4,4211433u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4211434u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4211435u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4211438u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4211439u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4211456u:goto L404300;
case 4211488u:goto L404320;
case 4211492u:goto L404324;
case 4211503u:goto L40432f;
case 4211519u:goto L40433f;
case 4211523u:goto L404343;
case 4211535u:goto L40434f;
case 4211540u:goto L404354;
case 4211554u:goto L404362;
case 4211564u:goto L40436c;
case 4211575u:goto L404377;
case 4211586u:goto L404382;
case 4211597u:goto L40438d;
case 4211608u:goto L404398;
case 4211622u:goto L4043a6;
case 4211629u:goto L4043ad;
case 4211638u:goto L4043b6;
case 4211649u:goto L4043c1;
case 4211662u:goto L4043ce;
case 4211677u:goto L4043dd;
case 4211688u:goto L4043e8;
case 4211699u:goto L4043f3;
case 4211710u:goto L4043fe;
case 4211718u:goto L404406;
case 4211729u:goto L404411;
case 4211740u:goto L40441c;
case 4211751u:goto L404427;
case 4211758u:goto L40442e;
case 4211762u:goto L404432;
case 4211767u:goto L404437;
case 4211776u:goto L404440;
case 4211785u:goto L404449;
case 4211790u:goto L40444e;
case 4211824u:goto L404470;
case 4211827u:goto L404473;
case 4211838u:goto L40447e;
case 4211853u:goto L40448d;
default:goto out_flags;}
L404300:steps+=10;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4211462u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4211463u);r4=p;}
r5=LD(u32,4,(152u+r4),4211464u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4211471u);r4=p;}
r6=r0;
r0=LD(u32,4,(68u+r6),4211474u);
{u32 x=LD(u32,4,(4u+r0),4211477u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4211481u);r4=p;}
if(!zf)goto L40448d;
L404320:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L404324:steps+=3;
r1=LD(u32,4,(92u+r6),4211492u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40448d;
L40432f:steps+=5;
r0=LD(u32,4,(96u+r6),4211503u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40448d;
L40433f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40434f;
L404343:steps+=5;
r0=LD(u32,4,(96u+r6),4211523u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404354;
L40434f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4211540u,4211535u);r4=p;pc=t;goto out;}
L404354:steps+=4;
r0=LD(u32,4,(92u+r6),4211540u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(241u+r6),4211545u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40438d;
L404362:steps+=3;
r1=LD(u32,4,(0u+r0),4211554u);
{u32 x=r1,y=(LD(u32,4,(184u+r6),4211556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40438d;
L40436c:steps+=3;
r2=LD(u32,4,(4u+r0),4211564u);
{u32 x=r2,y=(LD(u32,4,(188u+r6),4211567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40438d;
L404377:steps+=3;
r1=LD(u32,4,(8u+r0),4211575u);
{u32 x=r1,y=(LD(u32,4,(192u+r6),4211578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40438d;
L404382:steps+=3;
r2=LD(u32,4,(12u+r0),4211586u);
{u32 x=r2,y=(LD(u32,4,(196u+r6),4211589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4043b6;
L40438d:steps+=3;
r1=LD(u32,4,(0u+r0),4211597u);
{u32 x=LD(u32,4,(156u+r4),4211599u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4043b6;
L404398:steps+=4;
r2=LD(u32,4,(8u+r0),4211608u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(156u+r4),4211613u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4043b6;
L4043a6:steps+=3;
r1=LD(u32,4,(4u+r0),4211622u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4043b6;
L4043ad:steps+=4;
r2=LD(u32,4,(12u+r0),4211629u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4043c1;
L4043b6:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4211492u;goto out_flags;}goto L404324;}
L4043c1:steps+=2;
{u32 x=LD(u32,4,(264u+r6),4211649u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L404473;
L4043ce:steps+=4;
r1=LD(u32,4,(0u+r0),4211662u);
{u32 x=r1,y=(LD(u32,4,(184u+r6),4211664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=2u;
if(!zf)goto L4043fe;
L4043dd:steps+=3;
r3=LD(u32,4,(4u+r0),4211677u);
{u32 x=r3,y=(LD(u32,4,(188u+r6),4211680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4043fe;
L4043e8:steps+=3;
r3=LD(u32,4,(8u+r0),4211688u);
{u32 x=r3,y=(LD(u32,4,(192u+r6),4211691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4043fe;
L4043f3:steps+=3;
r3=LD(u32,4,(12u+r0),4211699u);
{u32 x=r3,y=(LD(u32,4,(196u+r6),4211702u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404427;
L4043fe:steps+=2;
{u32 x=r1,y=(LD(u32,4,(168u+r6),4211710u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40442e;
L404406:steps+=3;
r3=LD(u32,4,(4u+r0),4211718u);
{u32 x=r3,y=(LD(u32,4,(172u+r6),4211721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40442e;
L404411:steps+=3;
r3=LD(u32,4,(8u+r0),4211729u);
{u32 x=r3,y=(LD(u32,4,(176u+r6),4211732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40442e;
L40441c:steps+=3;
r3=LD(u32,4,(12u+r0),4211740u);
{u32 x=r3,y=(LD(u32,4,(180u+r6),4211743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40442e;
L404427:steps+=2;
r2=1u;
goto L40444e;
L40442e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40444e;
L404432:steps+=2;
{u32 x=LD(u32,4,(4u+r0),4211762u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40444e;
L404437:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4211767u),y=(800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40444e;
L404440:steps+=2;
{u32 x=LD(u32,4,(12u+r0),4211776u),y=(600u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40444e;
L404449:steps+=1;
r2=3u;
L40444e:steps+=11;
r0=LD(u32,4,(164u+r4),4211790u);
r1=LD(u32,4,(204u+r6),4211797u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4211803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4211804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4211805u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4211806u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4211807u);r4=p;}
r2=(244u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4211814u);r4=p;}
r7=(40u+r4);
{u32 t=4231104u,p=r4-4;ST(u32,4,p,4211824u,4211819u);r4=p;pc=t;goto out;}
L404470:steps+=1;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L404473:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4211827u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4211832u);r4=p;}
{u32 t=7001696u,p=r4-4;ST(u32,4,p,4211838u,4211833u);r4=p;pc=t;goto out;}
L40447e:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4211840u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4211841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4211842u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4211843u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4211850u);r4+=16;goto out;}
L40448d:steps+=7;
{u32 x=LD(u32,4,r4,4211853u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4211854u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4211855u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4211858u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4211865u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4044a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4211872u:goto L4044a0;
case 4211896u:goto L4044b8;
case 4211902u:goto L4044be;
case 4211928u:goto L4044d8;
case 4211935u:goto L4044df;
case 4211946u:goto L4044ea;
case 4211950u:goto L4044ee;
case 4211961u:goto L4044f9;
case 4211965u:goto L4044fd;
case 4211976u:goto L404508;
case 4211980u:goto L40450c;
case 4211991u:goto L404517;
case 4211995u:goto L40451b;
case 4212003u:goto L404523;
case 4212009u:goto L404529;
case 4212017u:goto L404531;
case 4212027u:goto L40453b;
case 4212042u:goto L40454a;
case 4212046u:goto L40454e;
case 4212053u:goto L404555;
case 4212057u:goto L404559;
default:goto out_flags;}
L4044a0:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4211875u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4211876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4211877u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(241u+r6),4211880u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4211887u);r4=p;}
r0=(184u+r6);
if(!zf)goto L4044be;
L4044b8:steps+=1;
r0=(168u+r6);
L4044be:steps+=8;
r7=LD(u32,4,(0u+r0),4211902u);
r3=LD(u32,4,(4u+r0),4211904u);
r5=LD(u32,4,(8u+r0),4211907u);
r0=LD(u32,4,(12u+r0),4211910u);
ST(u32,4,(28u+r4),r0,4211913u);
r0=LD(u32,4,(208u+r6),4211917u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L40451b;
L4044d8:steps+=1;
{pc=LD(u32,4,(4212072u+(r0<<2)),4211928u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4044df:steps+=2;
r1=LD(u32,4,(8539040u),4211935u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4211946u,4211941u);r4=p;pc=t;goto out;}
L4044ea:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L40451b;
L4044ee:steps+=2;
r1=LD(u32,4,(8539980u),4211950u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4211961u,4211956u);r4=p;pc=t;goto out;}
L4044f9:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L40451b;
L4044fd:steps+=2;
r1=LD(u32,4,(8540076u),4211965u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4211976u,4211971u);r4=p;pc=t;goto out;}
L404508:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L40451b;
L40450c:steps+=2;
r1=LD(u32,4,(8539284u),4211980u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4211991u,4211986u);r4=p;pc=t;goto out;}
L404517:steps+=1;
{u32 x=LD(u32,4,(28u+r4),4211991u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4211991u);}
L40451b:steps+=3;
r1=LD(u32,4,(36u+r4),4211995u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L40454a;
L404523:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L40454a;
L404529:steps+=3;
r0=LD(u32,4,(40u+r4),4212009u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L40454e;
L404531:steps+=4;
r2=LD(u32,4,(28u+r4),4212017u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L40454e;
L40453b:steps+=7;
r0=1u;
{u32 x=LD(u32,4,r4,4212032u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4212033u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4212034u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4212035u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4212039u);r4+=12;goto out;}
L40454a:steps+=1;
r0=LD(u32,4,(40u+r4),4212042u);
L40454e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4212046u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4212047u);r4=p;}
{u32 t=4213152u,p=r4-4;ST(u32,4,p,4212053u,4212048u);r4=p;pc=t;goto out;}
L404555:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4212027u;goto out_flags;}goto L40453b;}
L404559:steps+=7;
{u32 x=LD(u32,4,r4,4212057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4212058u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4212059u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4212062u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4212066u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4212096u:goto L404580;
case 4212103u:goto L404587;
case 4212130u:goto L4045a2;
case 4212133u:goto L4045a5;
case 4212142u:goto L4045ae;
case 4212190u:goto L4045de;
case 4212209u:goto L4045f1;
case 4212216u:goto L4045f8;
case 4212307u:goto L404653;
case 4212418u:goto L4046c2;
case 4212512u:goto L404720;
case 4212613u:goto L404785;
case 4212629u:goto L404795;
case 4212664u:goto L4047b8;
default:goto out_flags;}
L404580:steps+=2;
{u32 x=LD(u8,1,(12u+r4),4212096u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4045a5;
L404587:steps+=6;
r0=LD(u32,4,(4u+r4),4212103u);
r2=LD(u32,4,(8u+r4),4212107u);
ST(u32,4,(184u+r1),r0,4212111u);
r0=r1;
ST(u32,4,(188u+r1),r2,4212119u);
{u32 t=4212688u,p=r4-4;ST(u32,4,p,4212130u,4212125u);r4=p;pc=t;goto out;}
L4045a2:steps+=1;
{pc=LD(u32,4,r4,4212130u);r4+=16;goto out;}
L4045a5:steps+=2;
{u32 x=LD(u32,4,(156u+r1),4212133u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4045de;
L4045ae:steps+=8;
r0=LD(u32,4,(184u+r1),4212142u);
r2=LD(u32,4,(188u+r1),4212148u);
ST(u32,4,(168u+r1),r0,4212154u);
r0=LD(u32,4,(192u+r1),4212160u);
ST(u32,4,(172u+r1),r2,4212166u);
r2=LD(u32,4,(196u+r1),4212172u);
ST(u32,4,(176u+r1),r0,4212178u);
ST(u32,4,(180u+r1),r2,4212184u);
L4045de:steps+=7;
r0=LD(u32,4,(208u+r1),4212190u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4212199u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4212200u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4212201u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4212202u);r4=p;}
if(!(cf|zf))goto L404785;
L4045f1:steps+=1;
{pc=LD(u32,4,(4212668u+(r0<<2)),4212209u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4045f8:steps+=29;
r7=LD(u32,4,(8539040u),4212216u);
r6=LD(u32,4,(20u+r4),4212222u);
r3=LD(u32,4,(24u+r4),4212226u);
ST(u32,4,(212u+r1),r6,4212230u);
r0=LD(u32,4,(40u+r7),4212236u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(216u+r1),r3,4212246u);
r0=LD(u32,4,(36u+r7),4212252u);
r7=LD(u32,4,(40u+r7),4212255u);
r6=(4294967291u+r0+(r6<<0));
r0=LD(u32,4,(180u+r1),4212262u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r7,4212275u);
r7=r3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(196u+r1),4212283u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4212289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L404795;
L404653:steps+=33;
r7=LD(u32,4,(8539980u),4212307u);
r2=LD(u32,4,(20u+r4),4212313u);
{u32 x=r2,y=(LD(u32,4,(36u+r7),4212317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(24u+r4),4212320u);
ST(u32,4,(212u+r1),r2,4212324u);
r0=LD(u32,4,(40u+r7),4212330u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(212u+r1),4212336u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(180u+r1),4212346u);
ST(u32,4,(216u+r1),r3,4212352u);
r7=LD(u32,4,(40u+r7),4212358u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r7,4212368u);
r7=r3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(196u+r1),4212376u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4212382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r5;
{u32 x=r6,y=(LD(u32,4,(176u+r1),4212388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(LD(u32,4,(192u+r1),4212394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L404795;
L4046c2:steps+=30;
r7=LD(u32,4,(8540076u),4212418u);
r0=LD(u32,4,(36u+r7),4212424u);
r3=LD(u32,4,(24u+r4),4212427u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),4212434u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(176u+r1),4212442u);
ST(u32,4,(212u+r1),r2,4212448u);
r5=LD(u32,4,(212u+r1),4212454u);
ST(u32,4,(216u+r1),r3,4212460u);
r2=LD(u32,4,(36u+r7),4212466u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r2,4212471u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(40u+r7),4212484u);
r3=(4294967292u+r0+(r3<<0));
r0=LD(u32,4,(192u+r1),4212491u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4212497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L404795;
L404720:steps+=32;
r6=LD(u32,4,(8539284u),4212512u);
r0=LD(u32,4,(36u+r6),4212518u);
r3=LD(u32,4,(24u+r4),4212521u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),4212528u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(176u+r1),4212536u);
ST(u32,4,(212u+r1),r2,4212542u);
ST(u32,4,(216u+r1),r3,4212548u);
r6=LD(u32,4,(36u+r6),4212554u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r6,4212566u);
r6=r5;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(192u+r1),4212574u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4212580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r3;
{u32 x=r7,y=(LD(u32,4,(180u+r1),4212586u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(196u+r1),4212592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L404795;
L404785:steps+=4;
r5=LD(u32,4,(28u+r4),4212613u);
r6=LD(u32,4,(28u+r4),4212617u);
r7=LD(u32,4,(28u+r4),4212621u);
r3=LD(u32,4,(28u+r4),4212625u);
L404795:steps+=10;
ST(u32,4,(172u+r1),r7,4212629u);
{u32 x=LD(u32,4,r4,4212635u);r4+=4;r7=x;}
ST(u32,4,(168u+r1),r6,4212636u);
{u32 x=LD(u32,4,r4,4212642u);r4+=4;r6=x;}
ST(u32,4,(184u+r1),r5,4212643u);
{u32 x=LD(u32,4,r4,4212649u);r4+=4;r5=x;}
ST(u32,4,(188u+r1),r3,4212650u);
{u32 x=LD(u32,4,r4,4212656u);r4+=4;r3=x;}
r0=r1;
{u32 t=4212688u,p=r4-4;ST(u32,4,p,4212664u,4212659u);r4=p;pc=t;goto out;}
L4047b8:steps+=1;
{pc=LD(u32,4,r4,4212664u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4047d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4212688u:goto L4047d0;
case 4212715u:goto L4047eb;
case 4212726u:goto L4047f6;
case 4212728u:goto L4047f8;
case 4212741u:goto L404805;
case 4212752u:goto L404810;
case 4212754u:goto L404812;
case 4212773u:goto L404825;
case 4212782u:goto L40482e;
case 4212786u:goto L404832;
case 4212797u:goto L40483d;
case 4212799u:goto L40483f;
case 4212805u:goto L404845;
case 4212807u:goto L404847;
case 4212818u:goto L404852;
case 4212827u:goto L40485b;
case 4212832u:goto L404860;
case 4212843u:goto L40486b;
case 4212845u:goto L40486d;
case 4212851u:goto L404873;
case 4212853u:goto L404875;
case 4212888u:goto L404898;
case 4212899u:goto L4048a3;
case 4212901u:goto L4048a5;
case 4212914u:goto L4048b2;
case 4212925u:goto L4048bd;
case 4212927u:goto L4048bf;
case 4212946u:goto L4048d2;
case 4212955u:goto L4048db;
case 4212959u:goto L4048df;
case 4212970u:goto L4048ea;
case 4212972u:goto L4048ec;
case 4212978u:goto L4048f2;
case 4212980u:goto L4048f4;
case 4212991u:goto L4048ff;
case 4213000u:goto L404908;
case 4213005u:goto L40490d;
case 4213016u:goto L404918;
case 4213018u:goto L40491a;
case 4213024u:goto L404920;
case 4213026u:goto L404922;
case 4213056u:goto L404940;
case 4213074u:goto L404952;
case 4213088u:goto L404960;
case 4213106u:goto L404972;
default:goto out_flags;}
L4047d0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4212688u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4212689u);r4=p;}
r5=LD(u32,4,(208u+r0),4212690u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4212699u);r4=p;}
r6=LD(u32,4,(184u+r0),4212700u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4212706u);r4=p;}
r7=LD(u32,4,(188u+r0),4212707u);
if(!zf)goto L4047f6;
L4047eb:steps+=3;
r1=LD(u32,4,(8539980u),4212715u);
r2=LD(u32,4,(36u+r1),4212721u);
goto L4047f8;
L4047f6:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4047f8:steps+=4;
r1=LD(u32,4,(192u+r0),4212728u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404810;
L404805:steps+=3;
r2=LD(u32,4,(8539284u),4212741u);
r3=LD(u32,4,(40u+r2),4212747u);
goto L404812;
L404810:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L404812:steps+=5;
r2=LD(u32,4,(196u+r0),4212754u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(0u+r1+(r6<<0));
{u32 x=r3,y=(800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40482e;
L404825:steps+=3;
r6=800u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L404847;
L40482e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40483d;
L404832:steps+=3;
r1=LD(u32,4,(8539040u),4212786u);
r1=LD(u32,4,(36u+r1),4212792u);
goto L40483f;
L40483d:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L40483f:steps+=3;
r3=r6;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!sf)goto L404847;
L404845:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L404847:steps+=3;
r1=(0u+r2+(r7<<0));
{u32 x=r1,y=(600u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40485b;
L404852:steps+=3;
r7=600u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L404875;
L40485b:steps+=2;
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40486b;
L404860:steps+=3;
r2=LD(u32,4,(8540076u),4212832u);
r1=LD(u32,4,(40u+r2),4212838u);
goto L40486d;
L40486b:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L40486d:steps+=3;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L404875;
L404873:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L404875:steps+=7;
ST(u32,4,(184u+r0),r6,4212853u);
ST(u32,4,(188u+r0),r7,4212859u);
r7=LD(u32,4,(208u+r0),4212865u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(168u+r0),4212874u);
r3=LD(u32,4,(172u+r0),4212880u);
if(!zf)goto L4048a3;
L404898:steps+=3;
r1=LD(u32,4,(8539980u),4212888u);
r2=LD(u32,4,(36u+r1),4212894u);
goto L4048a5;
L4048a3:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4048a5:steps+=4;
r1=LD(u32,4,(176u+r0),4212901u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4048bd;
L4048b2:steps+=3;
r2=LD(u32,4,(8539284u),4212914u);
r5=LD(u32,4,(40u+r2),4212920u);
goto L4048bf;
L4048bd:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4048bf:steps+=5;
r2=LD(u32,4,(180u+r0),4212927u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=(0u+r1+(r6<<0));
{u32 x=r5,y=(800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4048db;
L4048d2:steps+=3;
r6=800u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4048f4;
L4048db:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4048ea;
L4048df:steps+=3;
r1=LD(u32,4,(8539040u),4212959u);
r1=LD(u32,4,(36u+r1),4212965u);
goto L4048ec;
L4048ea:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4048ec:steps+=3;
r5=r6;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!sf)goto L4048f4;
L4048f2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4048f4:steps+=3;
r1=(0u+r2+(r3<<0));
{u32 x=r1,y=(600u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L404908;
L4048ff:steps+=3;
r3=600u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L404922;
L404908:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404918;
L40490d:steps+=3;
r2=LD(u32,4,(8540076u),4213005u);
r1=LD(u32,4,(40u+r2),4213011u);
goto L40491a;
L404918:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L40491a:steps+=3;
r2=r3;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L404922;
L404920:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L404922:steps+=9;
ST(u32,4,(168u+r0),r6,4213026u);
{u32 x=LD(u32,4,r4,4213032u);r4+=4;r7=x;}
ST(u32,4,(172u+r0),r3,4213033u);
r1=LD(u32,4,(176u+r0),4213039u);
{u32 x=LD(u32,4,(192u+r0),4213045u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4213051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4213052u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4213053u);r4+=4;r3=x;}
if(!(sf^of))goto L404952;
L404940:steps+=3;
r2=LD(u32,4,(168u+r0),4213056u);
ST(u32,4,(184u+r0),r2,4213062u);
ST(u32,4,(192u+r0),r1,4213068u);
L404952:steps+=3;
r1=LD(u32,4,(180u+r0),4213074u);
{u32 x=LD(u32,4,(196u+r0),4213080u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L404972;
L404960:steps+=3;
r2=LD(u32,4,(172u+r0),4213088u);
ST(u32,4,(188u+r0),r2,4213094u);
ST(u32,4,(196u+r0),r1,4213100u);
L404972:steps+=1;
{pc=LD(u32,4,r4,4213106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213120u:goto L404980;
case 4213137u:goto L404991;
default:goto out_flags;}
L404980:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r4),4213122u);
ST(u32,4,(208u+r0),r1,4213126u);
{u32 t=4212688u,p=r4-4;ST(u32,4,p,4213137u,4213132u);r4=p;pc=t;goto out;}
L404991:steps+=1;
{pc=LD(u32,4,r4,4213137u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4049a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213152u:goto L4049a0;
case 4213168u:goto L4049b0;
case 4213175u:goto L4049b7;
case 4213187u:goto L4049c3;
case 4213191u:goto L4049c7;
case 4213203u:goto L4049d3;
case 4213208u:goto L4049d8;
case 4213220u:goto L4049e4;
case 4213229u:goto L4049ed;
case 4213240u:goto L4049f8;
case 4213249u:goto L404a01;
case 4213257u:goto L404a09;
case 4213265u:goto L404a11;
default:goto out_flags;}
L4049a0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4213152u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4213153u);r4=p;}
r5=LD(u32,4,(12u+r4),4213154u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4213158u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4049b0;
L4049b0:steps+=3;
r1=LD(u32,4,(108u+r6),4213168u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404a11;
L4049b7:steps+=5;
r0=LD(u32,4,(112u+r6),4213175u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L404a11;
L4049c3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4049d3;
L4049c7:steps+=5;
r0=LD(u32,4,(112u+r6),4213191u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4049d8;
L4049d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4213208u,4213203u);r4=p;pc=t;goto out;}
L4049d8:steps+=5;
r0=LD(u32,4,(108u+r6),4213208u);
r1=LD(u32,4,(0u+r0+(r3<<0)),4213211u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L404a01;
L4049e4:steps+=4;
r2=LD(u32,4,(8u+r0),4213220u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L404a01;
L4049ed:steps+=4;
r1=LD(u32,4,(4u+r0),4213229u);
r2=LD(u32,4,(20u+r4),4213232u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L404a01;
L4049f8:steps+=4;
r0=LD(u32,4,(12u+r0),4213240u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L404a09;
L404a01:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4213168u;goto out_flags;}goto L4049b0;}
L404a09:steps+=5;
{u32 x=LD(u32,4,r4,4213257u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4213258u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4213261u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4213262u);r4+=12;goto out;}
L404a11:steps+=5;
{u32 x=LD(u32,4,r4,4213265u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4213266u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4213269u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4213270u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213280u:goto L404a20;
case 4213297u:goto L404a31;
case 4213306u:goto L404a3a;
case 4213316u:goto L404a44;
case 4213328u:goto L404a50;
case 4213338u:goto L404a5a;
case 4213350u:goto L404a66;
case 4213357u:goto L404a6d;
case 4213361u:goto L404a71;
case 4213370u:goto L404a7a;
case 4213375u:goto L404a7f;
case 4213385u:goto L404a89;
case 4213397u:goto L404a95;
case 4213407u:goto L404a9f;
case 4213419u:goto L404aab;
case 4213426u:goto L404ab2;
case 4213430u:goto L404ab6;
case 4213439u:goto L404abf;
case 4213446u:goto L404ac6;
default:goto out_flags;}
L404a20:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4213280u);r4=p;}
r6=r2;
r2=LD(u32,4,(68u+r6),4213283u);
{u32 x=LD(u32,4,(4u+r2),4213286u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4213290u);r4=p;}
if(zf)goto L404ac6;
L404a31:steps+=2;
{u32 x=LD(u8,1,(241u+r6),4213297u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404a7f;
L404a3a:steps+=3;
r2=LD(u32,4,(184u+r6),4213306u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L404a66;
L404a44:steps+=4;
r7=LD(u32,4,(192u+r6),4213316u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L404a66;
L404a50:steps+=3;
r2=LD(u32,4,(188u+r6),4213328u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L404a66;
L404a5a:steps+=4;
r7=LD(u32,4,(196u+r6),4213338u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L404a7a;
L404a66:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4213350u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4213351u);r4=p;}
{u32 t=4213152u,p=r4-4;ST(u32,4,p,4213357u,4213352u);r4=p;pc=t;goto out;}
L404a6d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404a7a;
L404a71:steps+=4;
ST(u8,1,(241u+r6),((r0>>0)&255u),4213361u);
{u32 x=LD(u32,4,r4,4213367u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4213368u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4213369u);r4+=4;goto out;}
L404a7a:steps+=4;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4213372u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4213373u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4213374u);r4+=4;goto out;}
L404a7f:steps+=3;
r2=LD(u32,4,(168u+r6),4213375u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L404aab;
L404a89:steps+=4;
r7=LD(u32,4,(176u+r6),4213385u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L404aab;
L404a95:steps+=3;
r2=LD(u32,4,(172u+r6),4213397u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L404aab;
L404a9f:steps+=4;
r7=LD(u32,4,(180u+r6),4213407u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L404abf;
L404aab:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4213419u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4213420u);r4=p;}
{u32 t=4213152u,p=r4-4;ST(u32,4,p,4213426u,4213421u);r4=p;pc=t;goto out;}
L404ab2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404abf;
L404ab6:steps+=4;
ST(u8,1,(241u+r6),((r0>>0)&255u),4213430u);
{u32 x=LD(u32,4,r4,4213436u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4213437u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4213438u);r4+=4;goto out;}
L404abf:steps+=1;
ST(u8,1,(241u+r6),1u,4213439u);
L404ac6:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(241u+r6),4213446u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4213452u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4213453u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4213454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213456u:goto L404ad0;
case 4213467u:goto L404adb;
case 4213485u:goto L404aed;
default:goto out_flags;}
L404ad0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4213456u);r4=p;}
r6=r1;
r0=(72u+r6);
{u32 t=4214704u,p=r4-4;ST(u32,4,p,4213467u,4213462u);r4=p;pc=t;goto out;}
L404adb:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4213467u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4213469u);r4=p;}
r1=(136u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4213485u,4213480u);r4=p;pc=t;goto out;}
L404aed:steps+=2;
{u32 x=LD(u32,4,r4,4213485u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4213486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213488u:goto L404af0;
case 4213498u:goto L404afa;
case 4213517u:goto L404b0d;
case 4213630u:goto L404b7e;
default:goto out_flags;}
L404af0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4213488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4213489u);r4=p;}
r0=(72u+r6);
{u32 t=4214704u,p=r4-4;ST(u32,4,p,4213498u,4213493u);r4=p;pc=t;goto out;}
L404afa:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4213500u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4213501u);r4=p;}
r1=(136u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4213517u,4213512u);r4=p;pc=t;goto out;}
L404b0d:steps+=22;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(184u+r6),r0,4213521u);
ST(u32,4,(168u+r6),r0,4213527u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(188u+r6),r1,4213535u);
ST(u32,4,(172u+r6),r1,4213541u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4213547u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(192u+r6),r2,4213550u);
ST(u32,4,(176u+r6),r2,4213556u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4213562u);r4=p;}
r1=(244u+r6);
ST(u32,4,(200u+r6),r3,4213573u);
ST(u32,4,(272u+r6),r3,4213579u);
ST(u32,4,(208u+r6),4294967295u,4213585u);
ST(u32,4,(216u+r6),r3,4213595u);
ST(u32,4,(212u+r6),r3,4213601u);
ST(u8,1,(241u+r6),((r3>>0)&255u),4213607u);
ST(u32,4,(196u+r6),r7,4213613u);
ST(u32,4,(180u+r6),r7,4213619u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4213630u,4213625u);r4=p;pc=t;goto out;}
L404b7e:steps+=3;
{u32 x=LD(u32,4,r4,4213630u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4213631u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4213632u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213648u:goto L404b90;
case 4213661u:goto L404b9d;
case 4213668u:goto L404ba4;
case 4213676u:goto L404bac;
case 4213684u:goto L404bb4;
case 4213692u:goto L404bbc;
case 4213698u:goto L404bc2;
case 4213704u:goto L404bc8;
case 4213711u:goto L404bcf;
default:goto out_flags;}
L404b90:steps+=4;
r0=LD(u32,4,(208u+r7),4213648u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L404bc2;
L404b9d:steps+=1;
{pc=LD(u32,4,(4213740u+(r0<<2)),4213661u);if(steps>=X->end)goto out_flags;goto dispatch;}
L404ba4:steps+=2;
r1=LD(u32,4,(8539040u),4213668u);
goto L404bc2;
L404bac:steps+=2;
r1=LD(u32,4,(8539980u),4213676u);
goto L404bc2;
L404bb4:steps+=2;
r1=LD(u32,4,(8540076u),4213684u);
goto L404bc2;
L404bbc:steps+=1;
r1=LD(u32,4,(8539284u),4213692u);
L404bc2:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4213698u);r4=p;}
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4213704u,4213699u);r4=p;pc=t;goto out;}
L404bc8:steps+=2;
r3=r0;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4213711u,4213706u);r4=p;pc=t;goto out;}
L404bcf:steps+=9;
r1=LD(u32,4,(212u+r7),4213711u);
r2=LD(u32,4,(216u+r7),4213717u);
ST(u32,4,(8u+r6),r0,4213723u);
ST(u32,4,(12u+r6),r3,4213726u);
ST(u32,4,(0u+r6),r1,4213729u);
ST(u32,4,(4u+r6),r2,4213731u);
r0=r6;
{u32 x=LD(u32,4,r4,4213736u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4213737u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213760u:goto L404c00;
case 4213847u:goto L404c57;
case 4213898u:goto L404c8a;
case 4213902u:goto L404c8e;
case 4213914u:goto L404c9a;
case 4213925u:goto L404ca5;
case 4213929u:goto L404ca9;
case 4213941u:goto L404cb5;
case 4213952u:goto L404cc0;
case 4213956u:goto L404cc4;
case 4213968u:goto L404cd0;
case 4213972u:goto L404cd4;
case 4213983u:goto L404cdf;
case 4213995u:goto L404ceb;
case 4213999u:goto L404cef;
case 4214011u:goto L404cfb;
case 4214016u:goto L404d00;
case 4214030u:goto L404d0e;
case 4214034u:goto L404d12;
case 4214041u:goto L404d19;
case 4214053u:goto L404d25;
case 4214058u:goto L404d2a;
case 4214071u:goto L404d37;
case 4214075u:goto L404d3b;
case 4214083u:goto L404d43;
default:goto out_flags;}
L404c00:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4213760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4213769u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4213770u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4213771u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4213772u);r4=p;}
r7=r1;
r0=LD(u32,4,(164u+r7),4213775u);
ST(u8,1,(243u+r7),1u,4213781u);
r1=LD(u32,4,(168u+r7),4213788u);
r5=LD(u32,4,(252u+r0),4213794u);
r2=LD(u32,4,(172u+r7),4213800u);
r0=LD(u32,4,(176u+r7),4213806u);
ST(u32,4,(24u+r4),r1,4213812u);
r1=LD(u32,4,(180u+r7),4213816u);
r6=(56u+r4);
ST(u32,4,(20u+r4),r5,4213826u);
ST(u32,4,(28u+r4),r2,4213830u);
ST(u32,4,(32u+r4),r0,4213834u);
ST(u32,4,(36u+r4),r1,4213838u);
{u32 t=4213648u,p=r4-4;ST(u32,4,p,4213847u,4213842u);r4=p;pc=t;goto out;}
L404c57:steps+=11;
r2=LD(u32,4,(184u+r7),4213847u);
r0=LD(u32,4,(188u+r7),4213853u);
r1=LD(u32,4,(192u+r7),4213859u);
ST(u32,4,(40u+r4),r2,4213865u);
r2=LD(u32,4,(196u+r7),4213869u);
ST(u32,4,(44u+r4),r0,4213875u);
ST(u32,4,(48u+r4),r1,4213879u);
r0=(24u+r4);
r1=r5;
ST(u32,4,(52u+r4),r2,4213889u);
{u32 t=4726976u,p=r4-4;ST(u32,4,p,4213898u,4213893u);r4=p;pc=t;goto out;}
L404c8a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404c9a;
L404c8e:steps+=3;
r6=(120u+r7);
r3=(24u+r4);
{u32 t=4215456u,p=r4-4;ST(u32,4,p,4213914u,4213909u);r4=p;pc=t;goto out;}
L404c9a:steps+=3;
r0=(56u+r4);
r1=r5;
{u32 t=4726976u,p=r4-4;ST(u32,4,p,4213925u,4213920u);r4=p;pc=t;goto out;}
L404ca5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404cb5;
L404ca9:steps+=3;
r6=(120u+r7);
r3=(56u+r4);
{u32 t=4215456u,p=r4-4;ST(u32,4,p,4213941u,4213936u);r4=p;pc=t;goto out;}
L404cb5:steps+=3;
r0=(40u+r4);
r1=r5;
{u32 t=4726976u,p=r4-4;ST(u32,4,p,4213952u,4213947u);r4=p;pc=t;goto out;}
L404cc0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404cd0;
L404cc4:steps+=3;
r6=(120u+r7);
r3=(40u+r4);
{u32 t=4215456u,p=r4-4;ST(u32,4,p,4213968u,4213963u);r4=p;pc=t;goto out;}
L404cd0:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L404cd4:steps+=4;
r1=LD(u32,4,(108u+r7),4213972u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,4213977u);
if(zf)goto L404d43;
L404cdf:steps+=5;
r0=LD(u32,4,(112u+r7),4213983u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L404d43;
L404ceb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404cfb;
L404cef:steps+=5;
r0=LD(u32,4,(112u+r7),4213999u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404d00;
L404cfb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4214016u,4214011u);r4=p;pc=t;goto out;}
L404d00:steps+=4;
r0=LD(u32,4,(108u+r7),4214016u);
r1=LD(u32,4,(20u+r4),4214019u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4726976u,p=r4-4;ST(u32,4,p,4214030u,4214025u);r4=p;pc=t;goto out;}
L404d0e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404d3b;
L404d12:steps+=3;
r1=LD(u32,4,(108u+r7),4214034u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404d25;
L404d19:steps+=5;
r0=LD(u32,4,(112u+r7),4214041u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404d2a;
L404d25:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4214058u,4214053u);r4=p;pc=t;goto out;}
L404d2a:steps+=4;
r3=LD(u32,4,(108u+r7),4214058u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(120u+r7);
{u32 t=4215456u,p=r4-4;ST(u32,4,p,4214071u,4214066u);r4=p;pc=t;goto out;}
L404d37:steps+=1;
r6=LD(u32,4,(16u+r4),4214071u);
L404d3b:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4213972u;goto out_flags;}goto L404cd4;}
L404d43:steps+=7;
{u32 x=LD(u32,4,r4,4214083u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214084u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4214085u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4214086u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4214089u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4214090u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214096u:goto L404d50;
case 4214147u:goto L404d83;
default:goto out_flags;}
L404d50:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4214105u);
r2=LD(u32,4,(12u+r5),4214108u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4214111u);r4=p;}
ST(u32,4,(4u+r4),r0,4214112u);
r0=LD(u32,4,(16u+r5),4214116u);
ST(u32,4,(8u+r4),r2,4214119u);
r2=LD(u32,4,(20u+r5),4214123u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214126u);r4=p;}
r6=(104u+r1);
r3=(8u+r4);
ST(u32,4,(16u+r4),r0,4214134u);
ST(u32,4,(20u+r4),r2,4214138u);
{u32 t=4215456u,p=r4-4;ST(u32,4,p,4214147u,4214142u);r4=p;pc=t;goto out;}
L404d83:steps+=5;
{u32 x=LD(u32,4,r4,4214147u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4214148u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4214151u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4214152u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214160u:goto L404d90;
case 4214176u:goto L404da0;
case 4214185u:goto L404da9;
case 4214194u:goto L404db2;
default:goto out_flags;}
L404d90:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214160u);r4=p;}
r6=LD(u32,4,(8u+r4),4214161u);
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214167u);r4=p;}
r7=(1u+r0);
goto L404da0;
L404da0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4214176u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4214176u;goto out_flags;}goto L404da0;}
L404da9:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214187u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214188u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4214194u,4214189u);r4=p;pc=t;goto out;}
L404db2:steps+=3;
{u32 x=LD(u32,4,r4,4214194u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214195u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4214196u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214208u:goto L404dc0;
case 4214221u:goto L404dcd;
case 4214226u:goto L404dd2;
case 4214232u:goto L404dd8;
case 4214243u:goto L404de3;
case 4214256u:goto L404df0;
case 4214262u:goto L404df6;
case 4214266u:goto L404dfa;
default:goto out_flags;}
L404dc0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214208u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214209u);r4=p;}
r7=LD(u32,4,(12u+r4),4214210u);
r6=r1;
{u32 x=r7,y=(LD(u32,4,(20u+r6),4214216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L404dd2;
L404dcd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4214226u,4214221u);r4=p;pc=t;goto out;}
L404dd2:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4214226u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404de3;
L404dd8:steps+=5;
r6=LD(u32,4,(4u+r6),4214232u);
r0=(0u+r6+(r7<<0));
{u32 x=LD(u32,4,r4,4214238u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214239u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4214240u);r4+=8;goto out;}
L404de3:steps+=4;
r0=(4u+r6+(r7<<0));
{u32 x=LD(u32,4,r4,4214247u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214248u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4214249u);r4+=8;goto out;}
L404df0:steps+=2;
{u32 x=LD(u32,4,(24u+r1),4214256u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404dfa;
L404df6:steps+=2;
r0=LD(u32,4,(4u+r1),4214262u);
{pc=LD(u32,4,r4,4214265u);r4+=4;goto out;}
L404dfa:steps+=2;
r0=(4u+r1);
{pc=LD(u32,4,r4,4214269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214272u:goto L404e00;
case 4214314u:goto L404e2a;
case 4214330u:goto L404e3a;
default:goto out_flags;}
L404e00:steps+=2;
r0=LD(u32,4,(20u+r0),4214272u);
{pc=LD(u32,4,r4,4214275u);r4+=4;goto out;}
L404e2a:steps+=7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4214314u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214318u);r4=p;}
r0=LD(u32,4,(20u+r1),4214319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214322u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4214323u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4214330u,4214325u);r4=p;pc=t;goto out;}
L404e3a:steps+=1;
{pc=LD(u32,4,r4,4214330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214336u:goto L404e40;
default:goto out_flags;}
L404e40:steps+=6;
r0=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4214340u);
ST(u32,4,(8u+r0),r1,4214343u);
ST(u32,4,(12u+r0),r1,4214346u);
{pc=LD(u32,4,r4,4214349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214352u:goto L404e50;
case 4214363u:goto L404e5b;
case 4214377u:goto L404e69;
case 4214386u:goto L404e72;
case 4214390u:goto L404e76;
default:goto out_flags;}
L404e50:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214353u);r4=p;}
r6=r1;
r0=LD(u32,4,(4u+r6),4214356u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404e76;
L404e5b:steps+=5;
r1=LD(u32,4,(4u+r4),4214363u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214367u);r4=p;}
r7=LD(u32,4,(8u+r6),4214368u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214371u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4214377u,4214372u);r4=p;pc=t;goto out;}
L404e69:steps+=3;
r2=LD(u32,4,(4u+r6),4214377u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4214380u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4214386u,4214381u);r4=p;pc=t;goto out;}
L404e72:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4214389u);r4+=4;r7=x;}
L404e76:steps+=6;
ST(u32,4,(4u+r6),0u,4214390u);
ST(u32,4,(8u+r6),0u,4214397u);
ST(u32,4,(12u+r6),0u,4214404u);
{u32 x=LD(u32,4,r4,4214411u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4214412u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4214413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214416u:goto L404e90;
case 4214423u:goto L404e97;
case 4214424u:goto L404e98;
default:goto out_flags;}
L404e90:steps+=3;
r0=LD(u32,4,(4u+r1),4214416u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404e98;
L404e97:steps+=1;
{pc=LD(u32,4,r4,4214423u);r4+=4;goto out;}
L404e98:steps+=10;
r1=LD(u32,4,(8u+r1),4214424u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4214434u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4214434u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4214448u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214464u:goto L404ec0;
case 4214471u:goto L404ec7;
case 4214499u:goto L404ee3;
case 4214504u:goto L404ee8;
default:goto out_flags;}
L404ec0:steps+=3;
r0=LD(u32,4,(4u+r6),4214464u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404ee3;
L404ec7:steps+=11;
r1=LD(u32,4,(8u+r6),4214471u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4214481u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4214481u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404ee8;
L404ee3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4214504u,4214499u);r4=p;pc=t;goto out;}
L404ee8:steps+=5;
r1=LD(u32,4,(4u+r6),4214504u);
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,4214519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214528u:goto L404f00;
case 4214546u:goto L404f12;
case 4214550u:goto L404f16;
case 4214574u:goto L404f2e;
case 4214578u:goto L404f32;
case 4214606u:goto L404f4e;
case 4214638u:goto L404f6e;
case 4214655u:goto L404f7f;
case 4214662u:goto L404f86;
case 4214667u:goto L404f8b;
case 4214685u:goto L404f9d;
default:goto out_flags;}
L404f00:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4214537u);r4=p;}
r3=LD(u32,4,(4u+r6),4214538u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214543u);r4=p;}
if(!zf)goto L404f16;
L404f12:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L404f2e;
L404f16:steps+=9;
r1=LD(u32,4,(8u+r6),4214550u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4214560u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4214560u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L404f2e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404f7f;
L404f32:steps+=11;
r1=LD(u32,4,(12u+r6),4214578u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4214588u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4214588u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L404f7f;
L404f4e:steps+=10;
r7=LD(u32,4,(8u+r6),4214606u);
ST(u8,1,(8u+r4),0u,4214609u);
r0=LD(u32,4,(8u+r4),4214614u);
r1=LD(u32,4,(8u+r4),4214618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214622u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214623u);r4=p;}
r1=LD(u32,4,(8u+r5),4214624u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214627u);r4=p;}
r2=1u;
{u32 t=4234608u,p=r4-4;ST(u32,4,p,4214638u,4214633u);r4=p;pc=t;goto out;}
L404f6e:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4214644u);
{u32 x=LD(u32,4,r4,4214647u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214648u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4214651u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4214652u);r4+=8;goto out;}
L404f7f:steps+=3;
r7=LD(u32,4,(8u+r6),4214655u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L404f8b;
L404f86:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4214667u,4214662u);r4=p;pc=t;goto out;}
L404f8b:steps+=8;
r2=LD(u32,4,(8u+r5),4214667u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214671u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4214672u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214677u);r4=p;}
r0=r6;
{u32 t=4216688u,p=r4-4;ST(u32,4,p,4214685u,4214680u);r4=p;pc=t;goto out;}
L404f9d:steps+=5;
{u32 x=LD(u32,4,r4,4214685u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214686u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4214689u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4214690u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214704u:goto L404fb0;
case 4214726u:goto L404fc6;
case 4214731u:goto L404fcb;
case 4214739u:goto L404fd3;
case 4214744u:goto L404fd8;
case 4214758u:goto L404fe6;
default:goto out_flags;}
L404fb0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4214713u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214714u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214717u);r4=p;}
r7=LD(u32,4,(8u+r3),4214718u);
{u32 x=LD(u32,4,(4u+r3),4214721u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L404fcb;
L404fc6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4214731u,4214726u);r4=p;pc=t;goto out;}
L404fcb:steps+=3;
r6=LD(u32,4,(4u+r3),4214731u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4214734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L404fd8;
L404fd3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4214744u,4214739u);r4=p;pc=t;goto out;}
L404fd8:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4214745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214746u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4214747u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214752u);r4=p;}
{u32 t=4216880u,p=r4-4;ST(u32,4,p,4214758u,4214753u);r4=p;pc=t;goto out;}
L404fe6:steps+=6;
{u32 x=LD(u32,4,r4,4214758u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214759u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4214760u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4214763u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4214764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f404ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214768u:goto L404ff0;
case 4214824u:goto L405028;
case 4214830u:goto L40502e;
case 4214835u:goto L405033;
case 4214842u:goto L40503a;
case 4214851u:goto L405043;
case 4214856u:goto L405048;
case 4214859u:goto L40504b;
case 4214874u:goto L40505a;
case 4214878u:goto L40505e;
case 4214913u:goto L405081;
case 4214940u:goto L40509c;
case 4214952u:goto L4050a8;
case 4214962u:goto L4050b2;
case 4214965u:goto L4050b5;
case 4214983u:goto L4050c7;
case 4214987u:goto L4050cb;
case 4214992u:goto L4050d0;
case 4214997u:goto L4050d5;
case 4215002u:goto L4050da;
case 4215079u:goto L405127;
case 4215143u:goto L405167;
default:goto out_flags;}
L404ff0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4214774u);r4=p;}
{u32 x=7839496u,p=r4-4;ST(u32,4,p,x,4214776u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4214781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214787u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4214791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214793u);r4=p;}
r0=LD(u32,4,(8474856u),4214794u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214801u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,4214806u);
r7=LD(u32,4,(8u+r5),4214812u);
r3=r1;
r0=r3;
{u32 t=4220928u,p=r4-4;ST(u32,4,p,4214824u,4214819u);r4=p;pc=t;goto out;}
L405028:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L405033;
L40502e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4214835u,4214830u);r4=p;pc=t;goto out;}
L405033:steps+=3;
r0=LD(u32,4,(4u+r3),4214835u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40505e;
L40503a:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4214842u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4214846u);
if(cf)goto L405048;
L405043:steps+=2;
r0=LD(u32,4,(16u+r6),4214851u);
goto L40504b;
L405048:steps+=1;
r0=(16u+r6);
L40504b:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214860u);r4=p;}
r0=LD(u32,4,(20u+r7),4214861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214864u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4214865u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4214874u,4214869u);r4=p;pc=t;goto out;}
L40505a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4050c7;
L40505e:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4214878u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4214880u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214882u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,4214887u);
ST(u32,4,(60u+r4),0u,4214895u);
ST(u8,1,(44u+r4),0u,4214903u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4214913u,4214908u);r4=p;pc=t;goto out;}
L405081:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4214915u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214919u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4214920u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214925u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4214930u);r4=p;}
ST(u32,4,(88u+r4),r0,4214931u);
{u32 t=4217216u,p=r4-4;ST(u32,4,p,4214940u,4214935u);r4=p;pc=t;goto out;}
L40509c:steps+=4;
{u32 x=LD(u32,4,(52u+r4),4214940u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r0),4214945u);
r6=LD(u32,4,(4u+r0),4214947u);
if(cf)goto L4050b5;
L4050a8:steps+=3;
r0=LD(u32,4,(32u+r4),4214952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214956u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4214962u,4214957u);r4=p;pc=t;goto out;}
L4050b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4050b5:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),15u,4214967u);
ST(u32,4,(48u+r4),r0,4214975u);
ST(u8,1,(32u+r4),((r0>>0)&255u),4214979u);
L4050c7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4050d0;
L4050cb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4214992u,4214987u);r4=p;pc=t;goto out;}
L4050d0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4214992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4050da;
L4050d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4215002u,4214997u);r4=p;pc=t;goto out;}
L4050da:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(64u+r4),4215005u);
ST(u32,4,(0u+X->fs),r1,4215009u);
{u32 x=LD(u32,4,r4,4215016u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4215017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4215018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4215019u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4215022u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4215023u);r4+=8;goto out;}
L405127:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4215090u);r4+=4;goto out;}
L405167:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4215154u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4215168u:goto L405180;
default:goto out_flags;}
L405180:steps+=3;
ST(u32,4,(4u+r0),0u,4215168u);
ST(u32,4,(0u+r0),0u,4215175u);
{pc=LD(u32,4,r4,4215181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4051c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4215232u:goto L4051c0;
default:goto out_flags;}
L4051c0:steps+=1;
{pc=4217968u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4215296u:goto L405200;
default:goto out_flags;}
L405200:steps+=1;
{pc=4218096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4215312u:goto L405210;
case 4215328u:goto L405220;
case 4215335u:goto L405227;
case 4215341u:goto L40522d;
case 4215344u:goto L405230;
case 4215386u:goto L40525a;
case 4215427u:goto L405283;
case 4215432u:goto L405288;
default:goto out_flags;}
L405210:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4215314u);
ST(u32,4,(8u+r0),r1,4215317u);
ST(u32,4,(12u+r0),r1,4215320u);
{pc=LD(u32,4,r4,4215323u);r4+=4;goto out;}
L405220:steps+=3;
r0=LD(u32,4,(4u+r6),4215328u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405230;
L405227:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4215335u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4215341u,4215336u);r4=p;pc=t;goto out;}
L40522d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L405230:steps+=4;
ST(u32,4,(4u+r6),0u,4215344u);
ST(u32,4,(8u+r6),0u,4215351u);
ST(u32,4,(12u+r6),0u,4215358u);
{pc=LD(u32,4,r4,4215365u);r4+=4;goto out;}
L40525a:steps+=4;
r0=LD(u32,4,(8u+r0),4215386u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4215394u);r4+=4;goto out;}
L405283:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4215432u,4215427u);r4=p;pc=t;goto out;}
L405288:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4215437u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4215440u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4052a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4215456u:goto L4052a0;
case 4215467u:goto L4052ab;
case 4215471u:goto L4052af;
case 4215479u:goto L4052b7;
case 4215483u:goto L4052bb;
case 4215495u:goto L4052c7;
case 4215527u:goto L4052e7;
case 4215541u:goto L4052f5;
case 4215548u:goto L4052fc;
case 4215553u:goto L405301;
case 4215568u:goto L405310;
default:goto out_flags;}
L4052a0:steps+=5;
r1=LD(u32,4,(4u+r6),4215456u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4215464u);r4=p;}
if(!zf)goto L4052af;
L4052ab:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4052b7;
L4052af:steps+=3;
r2=LD(u32,4,(8u+r6),4215471u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4052b7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4052f5;
L4052bb:steps+=5;
r0=LD(u32,4,(12u+r6),4215483u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4052f5;
L4052c7:steps+=10;
r7=LD(u32,4,(8u+r6),4215495u);
ST(u8,1,(8u+r4),0u,4215498u);
r0=LD(u32,4,(8u+r4),4215503u);
r1=LD(u32,4,(8u+r4),4215507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4215511u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4215512u);r4=p;}
r2=r3;
r1=1u;
r0=r7;
{u32 t=4234832u,p=r4-4;ST(u32,4,p,4215527u,4215522u);r4=p;pc=t;goto out;}
L4052e7:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4215533u);
{u32 x=LD(u32,4,r4,4215536u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4215540u);r4+=4;goto out;}
L4052f5:steps+=3;
r7=LD(u32,4,(8u+r6),4215541u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L405301;
L4052fc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4215553u,4215548u);r4=p;pc=t;goto out;}
L405301:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4215553u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4215554u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4215555u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4215560u);r4=p;}
r0=r6;
{u32 t=4218272u,p=r4-4;ST(u32,4,p,4215568u,4215563u);r4=p;pc=t;goto out;}
L405310:steps+=3;
{u32 x=LD(u32,4,r4,4215568u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4215572u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4215584u:goto L405320;
default:goto out_flags;}
L405320:steps+=9;
r2=LD(u32,4,(0u+r1),4215584u);
ST(u32,4,(0u+r0),r2,4215586u);
r2=LD(u32,4,(4u+r1),4215588u);
ST(u32,4,(4u+r0),r2,4215591u);
r2=LD(u32,4,(8u+r1),4215594u);
ST(u32,4,(8u+r0),r2,4215597u);
r1=LD(u32,4,(12u+r1),4215600u);
ST(u32,4,(12u+r0),r1,4215603u);
{pc=LD(u32,4,r4,4215606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4215616u:goto L405340;
default:goto out_flags;}
L405340:steps+=7;
r0=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4215620u);
ST(u32,4,(4u+r0),r1,4215622u);
ST(u32,4,(8u+r0),r1,4215625u);
ST(u32,4,(12u+r0),r1,4215628u);
{pc=LD(u32,4,r4,4215631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4215632u:goto L405350;
case 4215638u:goto L405356;
case 4215649u:goto L405361;
case 4215656u:goto L405368;
case 4215665u:goto L405371;
case 4215671u:goto L405377;
case 4215724u:goto L4053ac;
case 4215764u:goto L4053d4;
default:goto out_flags;}
L405350:steps+=3;
r1=LD(u32,4,(0u+r0),4215632u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L405377;
L405356:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4215638u);r4=p;}
r7=LD(u32,4,(8u+r0),4215639u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4215646u);r4+=4;r7=x;}
if(!(sf^of))goto L405377;
L405361:steps+=3;
r1=LD(u32,4,(4u+r0),4215649u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L405377;
L405368:steps+=4;
r0=LD(u32,4,(12u+r0),4215656u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L405377;
L405371:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4215670u);r4+=4;goto out;}
L405377:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4215673u);r4+=4;goto out;}
L4053ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4215726u);r4+=4;goto out;}
L4053d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4215766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4053e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4215776u:goto L4053e0;
default:goto out_flags;}
L4053e0:steps+=2;
r0=LD(u32,4,(8u+r0),4215776u);
{pc=LD(u32,4,r4,4215779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4053f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4215792u:goto L4053f0;
default:goto out_flags;}
L4053f0:steps+=3;
ST(u32,4,(0u+r0),r1,4215792u);
ST(u32,4,(4u+r0),r2,4215794u);
{pc=LD(u32,4,r4,4215797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4215808u:goto L405400;
case 4215888u:goto L405450;
case 4215897u:goto L405459;
case 4215914u:goto L40546a;
case 4215952u:goto L405490;
case 4215962u:goto L40549a;
case 4215966u:goto L40549e;
case 4215971u:goto L4054a3;
case 4215982u:goto L4054ae;
case 4216003u:goto L4054c3;
case 4216013u:goto L4054cd;
case 4216016u:goto L4054d0;
case 4216021u:goto L4054d5;
case 4216048u:goto L4054f0;
case 4216057u:goto L4054f9;
case 4216070u:goto L405506;
case 4216093u:goto L40551d;
case 4216099u:goto L405523;
case 4216109u:goto L40552d;
case 4216112u:goto L405530;
default:goto out_flags;}
L405400:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4215808u);r4=p;}
{u32 x=7894272u,p=r4-4;ST(u32,4,p,x,4215810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4215815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4215821u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4215825u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4215826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4215827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4215828u);r4=p;}
r0=LD(u32,4,(8474856u),4215829u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4215836u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4215841u);
r0=LD(u32,4,(108u+r4),4215847u);
ST(u32,4,(0u+r0),8038644u,4215851u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8038644u;
ST(u32,4,(56u+r4),15u,4215864u);
ST(u32,4,(52u+r4),r3,4215872u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4215876u);
r1=(1u+r0);
goto L405450;
L405450:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4215888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4215888u;goto out_flags;}goto L405450;}
L405459:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4215899u);r4=p;}
{u32 x=8038644u,p=r4-4;ST(u32,4,p,x,4215900u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4215914u,4215909u);r4=p;pc=t;goto out;}
L40546a:steps+=9;
ST(u32,4,(100u+r4),r3,4215914u);
r6=LD(u32,4,(8547524u),4215918u);
r5=LD(u32,4,(472u+r6),4215924u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4215940u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,4215952u,4215947u);r4=p;pc=t;goto out;}
L405490:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),4215954u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40549e;
L40549a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4054a3;
L40549e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4215971u,4215966u);r4=p;pc=t;goto out;}
L4054a3:steps+=8;
{u32 x=LD(u32,4,(4u+r7),4215971u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4215974u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4215986u);
{u32 x=LD(u32,4,(56u+r4),4215994u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4215998u);
if(cf)goto L4054d0;
goto L4054c3;
L4054ae:steps+=6;
{u32 x=LD(u8,1,(0u+r0),4215982u),y=(((r0>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4215982u);}
{u32 x=LD(u8,1,(0u+r0),4215984u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4215984u);}
ST(u32,4,(100u+r4),4294967295u,4215986u);
{u32 x=LD(u32,4,(56u+r4),4215994u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4215998u);
if(cf)goto L4054d0;
L4054c3:steps+=3;
r0=LD(u32,4,(36u+r4),4216003u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216007u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4216013u,4216008u);r4=p;pc=t;goto out;}
L4054cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4054d0:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4216016u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405530;
L4054d5:steps+=7;
r1=LD(u32,4,(0u+r6),4216021u);
r0=r1;
ST(u32,4,(84u+r4),15u,4216025u);
ST(u32,4,(80u+r4),r3,4216033u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4216037u);
r7=(1u+r0);
r4=(0u+r4);
L4054f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4216048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4216048u;goto out_flags;}goto L4054f0;}
L4054f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216059u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4216060u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4216070u,4216065u);r4=p;pc=t;goto out;}
L405506:steps+=5;
{u32 x=4218624u,p=r4-4;ST(u32,4,p,x,4216070u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4216079u);r4=p;}
ST(u32,4,(108u+r4),1u,4216080u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,4216093u,4216088u);r4=p;pc=t;goto out;}
L40551d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4216093u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L405530;
L405523:steps+=3;
r2=LD(u32,4,(64u+r4),4216099u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4216103u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4216109u,4216104u);r4=p;pc=t;goto out;}
L40552d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L405530:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4216114u);
ST(u32,4,(0u+X->fs),r1,4216118u);
{u32 x=LD(u32,4,r4,4216125u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4216126u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4216127u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4216128u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4216129u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4216133u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216144u:goto L405550;
case 4216160u:goto L405560;
case 4216168u:goto L405568;
case 4216181u:goto L405575;
case 4216190u:goto L40557e;
case 4216194u:goto L405582;
case 4216234u:goto L4055aa;
case 4216275u:goto L4055d3;
case 4216280u:goto L4055d8;
case 4216304u:goto L4055f0;
case 4216310u:goto L4055f6;
case 4216319u:goto L4055ff;
case 4216322u:goto L405602;
default:goto out_flags;}
L405550:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4216146u);
ST(u32,4,(8u+r0),r1,4216149u);
ST(u32,4,(12u+r0),r1,4216152u);
{pc=LD(u32,4,r4,4216155u);r4+=4;goto out;}
L405560:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4216160u);r4=p;}
r0=LD(u32,4,(4u+r6),4216161u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405582;
L405568:steps+=5;
r1=LD(u32,4,(0u+r4),4216168u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4216171u);r4=p;}
r7=LD(u32,4,(8u+r6),4216172u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4216175u);r4=p;}
{u32 t=4235280u,p=r4-4;ST(u32,4,p,4216181u,4216176u);r4=p;pc=t;goto out;}
L405575:steps+=3;
r2=LD(u32,4,(4u+r6),4216181u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4216184u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4216190u,4216185u);r4=p;pc=t;goto out;}
L40557e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4216193u);r4+=4;r7=x;}
L405582:steps+=5;
ST(u32,4,(4u+r6),0u,4216194u);
ST(u32,4,(8u+r6),0u,4216201u);
ST(u32,4,(12u+r6),0u,4216208u);
{u32 x=LD(u32,4,r4,4216215u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4216216u);r4+=4;goto out;}
L4055aa:steps+=4;
r0=LD(u32,4,(8u+r0),4216234u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4216242u);r4+=4;goto out;}
L4055d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4216280u,4216275u);r4=p;pc=t;goto out;}
L4055d8:steps+=4;
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4216285u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4216288u);r4+=4;goto out;}
L4055f0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4216304u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L405602;
L4055f6:steps+=3;
r0=LD(u32,4,(4u+r6),4216310u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216313u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4216319u,4216314u);r4=p;pc=t;goto out;}
L4055ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L405602:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4216324u);
ST(u32,4,(20u+r6),r0,4216331u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4216334u);
{pc=LD(u32,4,r4,4216337u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216352u:goto L405620;
default:goto out_flags;}
L405620:steps+=3;
ST(u32,4,(0u+r0),0u,4216352u);
ST(u32,4,(4u+r0),0u,4216358u);
{pc=LD(u32,4,r4,4216365u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216368u:goto L405630;
default:goto out_flags;}
L405630:steps+=3;
ST(u32,4,(0u+r0),0u,4216368u);
ST(u32,4,(4u+r0),0u,4216374u);
{pc=LD(u32,4,r4,4216381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216384u:goto L405640;
default:goto out_flags;}
L405640:steps+=3;
ST(u32,4,(0u+r0),0u,4216384u);
ST(u32,4,(4u+r0),0u,4216390u);
{pc=LD(u32,4,r4,4216397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216400u:goto L405650;
case 4216415u:goto L40565f;
case 4216420u:goto L405664;
case 4216433u:goto L405671;
case 4216435u:goto L405673;
case 4216445u:goto L40567d;
case 4216447u:goto L40567f;
case 4216453u:goto L405685;
case 4216458u:goto L40568a;
case 4216461u:goto L40568d;
case 4216475u:goto L40569b;
case 4216482u:goto L4056a2;
case 4216486u:goto L4056a6;
case 4216496u:goto L4056b0;
case 4216503u:goto L4056b7;
default:goto out_flags;}
L405650:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4216400u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4216401u);r4=p;}
r5=LD(u32,4,(12u+r4),4216402u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4216406u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4216407u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(20u+r7),4216410u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L405664;
L40565f:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,4216420u,4216415u);r4=p;pc=t;goto out;}
L405664:steps+=5;
r0=LD(u32,4,(20u+r7),4216420u);
r6=LD(u32,4,(24u+r4),4216423u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L405673;
L405671:steps+=1;
r6=r0;
L405673:steps+=4;
r3=LD(u32,4,(32u+r4),4216435u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(cf)goto L40567f;
L40567d:steps+=1;
r0=r3;
L40567f:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4216447u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40568a;
L405685:steps+=2;
r7=LD(u32,4,(4u+r7),4216453u);
goto L40568d;
L40568a:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L40568d:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216461u);r4=p;}
r0=LD(u32,4,(32u+r4),4216462u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216466u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4216469u);r4=p;}
{u32 t=4203712u,p=r4-4;ST(u32,4,p,4216475u,4216470u);r4=p;pc=t;goto out;}
L40569b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4056b7;
L4056a2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4056b0;
L4056a6:steps+=6;
{u32 x=LD(u32,4,r4,4216486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4216487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4216488u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4216492u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4216493u);r4+=20;goto out;}
L4056b0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L4056b7:steps+=5;
{u32 x=LD(u32,4,r4,4216503u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4216504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4216505u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4216506u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4216507u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4056c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216512u:goto L4056c0;
case 4216521u:goto L4056c9;
case 4216526u:goto L4056ce;
case 4216529u:goto L4056d1;
case 4216542u:goto L4056de;
case 4216584u:goto L405708;
default:goto out_flags;}
L4056c0:steps+=3;
{u32 x=LD(u32,4,(24u+r0),4216512u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r0),4216516u);
if(cf)goto L4056ce;
L4056c9:steps+=2;
r0=LD(u32,4,(4u+r0),4216521u);
goto L4056d1;
L4056ce:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4056d1:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4216529u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216530u);r4=p;}
r0=LD(u32,4,(20u+r1),4216531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216534u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4216535u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4216542u,4216537u);r4=p;pc=t;goto out;}
L4056de:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4216551u);r4+=4;goto out;}
L405708:steps+=10;
r1=LD(u32,4,(12u+r1),4216584u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4216594u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4216594u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4216608u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
