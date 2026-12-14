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
u32 a1_f458790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4556688u:goto L458790;
case 4556741u:goto L4587c5;
case 4556748u:goto L4587cc;
case 4556763u:goto L4587db;
case 4556780u:goto L4587ec;
case 4556786u:goto L4587f2;
case 4556790u:goto L4587f6;
case 4556820u:goto L458814;
case 4556829u:goto L45881d;
case 4556842u:goto L45882a;
case 4556870u:goto L458846;
case 4556879u:goto L45884f;
case 4556892u:goto L45885c;
case 4556928u:goto L458880;
case 4556939u:goto L45888b;
case 4556949u:goto L458895;
case 4556952u:goto L458898;
case 4556974u:goto L4588ae;
case 4556984u:goto L4588b8;
case 4556987u:goto L4588bb;
default:goto out_flags;}
L458790:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4556688u);r4=p;}
{u32 x=7932107u,p=r4-4;ST(u32,4,p,x,4556690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4556695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556701u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4556705u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4556706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4556707u);r4=p;}
r0=LD(u32,4,(8474856u),4556708u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556715u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4556720u);
r5=LD(u32,4,(92u+r4),4556726u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4556732u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4588bb;
L4587c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4556741u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4556748u,4556743u);r4=p;pc=t;goto out;}
L4587cc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4556751u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4556757u);
if(zf)goto L4587f2;
L4587db:steps+=6;
r1=LD(u32,4,(100u+r4),4556763u);
r2=LD(u32,4,(96u+r4),4556767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556771u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4556772u);r4=p;}
r6=r0;
{u32 t=4561936u,p=r4-4;ST(u32,4,p,4556780u,4556775u);r4=p;pc=t;goto out;}
L4587ec:steps+=2;
ST(u32,4,(92u+r4),r0,4556780u);
goto L4587f6;
L4587f2:steps+=1;
ST(u32,4,(92u+r4),r3,4556786u);
L4587f6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4556790u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4556805u);
ST(u32,4,(68u+r4),r3,4556809u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4556813u);
r2=(1u+r0);
L458814:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4556820u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4556820u;goto out_flags;}goto L458814;}
L45881d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4556832u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4556842u,4556837u);r4=p;pc=t;goto out;}
L45882a:steps+=7;
ST(u32,4,(84u+r4),1u,4556842u);
r1=LD(u32,4,(0u+r5),4556850u);
r0=r1;
ST(u32,4,(44u+r4),r6,4556855u);
ST(u32,4,(40u+r4),r3,4556859u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4556863u);
r6=(1u+r0);
L458846:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4556870u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4556870u;goto out_flags;}goto L458846;}
L45884f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556881u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556882u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4556892u,4556887u);r4=p;pc=t;goto out;}
L45885c:steps+=11;
ST(u8,1,(84u+r4),2u,4556892u);
r0=LD(u32,4,(92u+r4),4556897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556901u);r4=p;}
r0=LD(u32,4,(8547524u),4556902u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4556907u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556916u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4556921u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556922u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4556928u,4556923u);r4=p;pc=t;goto out;}
L458880:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4556933u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458898;
L45888b:steps+=3;
r1=LD(u32,4,(24u+r4),4556939u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556943u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4556949u,4556944u);r4=p;pc=t;goto out;}
L458895:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458898:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4556952u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4556956u);
ST(u32,4,(40u+r4),r3,4556964u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4556968u);
if(cf)goto L4588bb;
L4588ae:steps+=3;
r2=LD(u32,4,(52u+r4),4556974u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4556978u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4556984u,4556979u);r4=p;pc=t;goto out;}
L4588b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4588bb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4556989u);
ST(u32,4,(0u+X->fs),r1,4556993u);
{u32 x=LD(u32,4,r4,4557000u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4557001u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4557002u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4557003u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4557007u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4557088u:goto L458920;
case 4557182u:goto L45897e;
default:goto out_flags;}
L458920:steps+=26;
r2=LD(u32,4,(8547524u),4557088u);
r0=LD(u32,4,(120u+r2),4557094u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4557097u);r4=p;}
r3=LD(u32,4,(8u+r4),4557098u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4557102u);r4=p;}
r6=LD(u32,4,(8u+r0),4557103u);
ST(u32,4,(8u+r6),r3,4557106u);
ST(u32,4,(0u+r6),4u,4557109u);
r3=16u;
{u32 x=LD(u32,4,(8u+r0),4557120u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4557120u);}
r0=LD(u32,4,(120u+r2),4557123u);
r6=LD(u32,4,(8u+r0),4557126u);
ST(u32,4,(0u+r6),1u,4557129u);
ST(u32,4,(8u+r6),1u,4557135u);
{u32 x=LD(u32,4,(8u+r0),4557142u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4557142u);}
r0=LD(u32,4,(120u+r2),4557145u);
r2=LD(u32,4,(8u+r0),4557148u);
ST(u32,4,(0u+r2),1u,4557151u);
ST(u32,4,(8u+r2),1u,4557157u);
{u32 x=LD(u32,4,(8u+r0),4557164u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4557164u);}
r0=LD(u32,4,(0u+r1),4557167u);
r2=LD(u32,4,(32u+r0),4557169u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4557172u);r4=p;}
{u32 x=8052704u,p=r4-4;ST(u32,4,p,x,4557174u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4557179u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4557182u,4557180u);r4=p;pc=t;goto out;}
L45897e:steps+=4;
{u32 x=LD(u32,4,r4,4557182u);r4+=4;r6=x;}
r0=r7;
{u32 x=LD(u32,4,r4,4557185u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4557186u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4557200u:goto L458990;
case 4557343u:goto L458a1f;
case 4557379u:goto L458a43;
case 4557383u:goto L458a47;
case 4557390u:goto L458a4e;
case 4557391u:goto L458a4f;
default:goto out_flags;}
L458990:steps+=45;
r0=LD(u32,4,(8547524u),4557200u);
r2=LD(u32,4,(120u+r0),4557205u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(8u+r4),4557210u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4557214u);r4=p;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4557218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4557219u);r4=p;}
r6=LD(u32,4,(8u+r2),4557220u);
ST(u32,4,(0u+r6),1u,4557223u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u32,4,(16u+r4),4557231u);
ST(u32,4,(8u+r6),r1,4557235u);
r1=16u;
{u32 x=LD(u32,4,(8u+r2),4557243u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4557243u);}
r2=LD(u32,4,(120u+r0),4557246u);
{u32 x=LD(u8,1,(24u+r4),4557249u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8u+r2),4557253u);
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4557259u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4557265u);r4=p;}
{u32 x=8050380u,p=r4-4;ST(u32,4,p,x,4557267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4557272u);r4=p;}
ST(u32,4,(8u+r6),r3,4557273u);
{u32 x=LD(u32,4,(8u+r2),4557276u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4557276u);}
r2=LD(u32,4,(120u+r0),4557279u);
r6=LD(u32,4,(8u+r2),4557282u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(40u+r4),4557287u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4557291u);
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r6),r3,4557300u);
{u32 x=LD(u32,4,(8u+r2),4557303u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4557303u);}
r0=LD(u32,4,(120u+r0),4557306u);
r2=LD(u32,4,(8u+r0),4557309u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(44u+r4),4557314u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2),1u,4557318u);
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r2),r3,4557327u);
{u32 x=LD(u32,4,(8u+r0),4557330u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4557330u);}
r2=LD(u32,4,(0u+r5),4557333u);
r0=LD(u32,4,(32u+r2),4557336u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4557343u,4557341u);r4=p;pc=t;goto out;}
L458a1f:steps+=5;
{u32 x=LD(u32,4,r4,4557343u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4557344u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,4557347u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4557348u);r4+=24;goto out;}
L458a43:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4557379u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L458a4e;
L458a47:steps+=3;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4557379u;goto out_flags;}goto L458a43;}
L458a4e:steps+=1;
{u32 x=LD(u32,4,r4,4557390u);r4+=4;r6=x;}
L458a4f:steps+=4;
r2=LD(u32,4,(4u+r4),4557391u);
ST(u32,4,(0u+r0),r2,4557395u);
ST(u32,4,(4u+r0),r1,4557397u);
{pc=LD(u32,4,r4,4557400u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4557408u:goto L458a60;
default:goto out_flags;}
L458a60:steps+=5;
r2=LD(u32,4,(4u+r0),4557408u);
ST(u32,4,(4u+r1),r2,4557411u);
r0=LD(u32,4,(0u+r0),4557414u);
ST(u32,4,(0u+r1),r0,4557416u);
{pc=LD(u32,4,r4,4557418u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4557424u:goto L458a70;
case 4557464u:goto L458a98;
default:goto out_flags;}
L458a70:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4557427u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4557432u);
r1=LD(u32,4,(8u+r4),4557436u);
r2=LD(u32,4,(8u+r4),4557440u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4557444u);
r0=LD(u32,4,(4u+r4),4557448u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557452u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4557454u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4566256u,p=r4-4;ST(u32,4,p,4557464u,4557459u);r4=p;pc=t;goto out;}
L458a98:steps+=9;
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4557479u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4557483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4557488u:goto L458ab0;
case 4557515u:goto L458acb;
case 4557552u:goto L458af0;
case 4557573u:goto L458b05;
case 4557576u:goto L458b08;
case 4557587u:goto L458b13;
case 4557588u:goto L458b14;
default:goto out_flags;}
L458ab0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557488u);r4=p;}
ST(u8,1,(0u+r4),0u,4557489u);
r0=LD(u32,4,(0u+r4),4557493u);
r1=LD(u32,4,(0u+r4),4557496u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557500u);r4=p;}
r1=LD(u32,4,(20u+r4),4557501u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4557505u);r4=p;}
r2=LD(u32,4,(20u+r4),4557506u);
{u32 t=4563616u,p=r4-4;ST(u32,4,p,4557515u,4557510u);r4=p;pc=t;goto out;}
L458acb:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4557518u);r4+=4;goto out;}
L458af0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4557554u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4557555u);r4+=4;goto out;}
L458b05:steps+=6;
r6=LD(u32,4,(0u+r2),4557573u);
ST(u32,4,(0u+r1),r6,4557575u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4557573u;goto out_flags;}goto L458b05;}
goto L458b13;
L458b08:steps+=3;
{u32 x=LD(u32,4,(3246588392u+r3),4557576u),y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3246588392u+r3),z,4557576u);}
{u32 x=((r0>>0)&255u),y=(133u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4557584u;X->fault=2;goto fault;
L458b13:steps+=1;
{u32 x=LD(u32,4,r4,4557587u);r4+=4;r6=x;}
L458b14:steps+=1;
{pc=LD(u32,4,r4,4557588u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4557616u:goto L458b30;
case 4557644u:goto L458b4c;
case 4557680u:goto L458b70;
case 4557701u:goto L458b85;
case 4557715u:goto L458b93;
case 4557716u:goto L458b94;
default:goto out_flags;}
L458b30:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557616u);r4=p;}
ST(u8,1,(0u+r4),0u,4557617u);
r0=LD(u32,4,(0u+r4),4557621u);
r1=LD(u32,4,(0u+r4),4557624u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557627u);r4=p;}
r0=LD(u32,4,(12u+r4),4557628u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557632u);r4=p;}
r1=LD(u32,4,(20u+r4),4557633u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4557637u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557638u);r4=p;}
{u32 t=4563904u,p=r4-4;ST(u32,4,p,4557644u,4557639u);r4=p;pc=t;goto out;}
L458b4c:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4557647u);r4+=4;goto out;}
L458b70:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4557682u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4557683u);r4+=4;goto out;}
L458b85:steps+=6;
r6=LD(u32,4,(0u+r2),4557701u);
ST(u32,4,(0u+r1),r6,4557703u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4557701u;goto out_flags;}goto L458b85;}
L458b93:steps+=1;
{u32 x=LD(u32,4,r4,4557715u);r4+=4;r6=x;}
L458b94:steps+=1;
{pc=LD(u32,4,r4,4557716u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4557744u:goto L458bb0;
case 4557759u:goto L458bbf;
case 4557780u:goto L458bd4;
case 4557803u:goto L458beb;
case 4557824u:goto L458c00;
default:goto out_flags;}
L458bb0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4557749u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4557749u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L458beb;
L458bbf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557762u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4557767u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4557780u,4557775u);r4=p;pc=t;goto out;}
L458bd4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4557780u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557789u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4557790u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4557803u,4557798u);r4=p;pc=t;goto out;}
L458beb:steps+=7;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4557818u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4557824u,4557819u);r4=p;pc=t;goto out;}
L458c00:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4557830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4557872u:goto L458c30;
case 4557901u:goto L458c4d;
default:goto out_flags;}
L458c30:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557872u);r4=p;}
r1=LD(u32,4,(12u+r4),4557873u);
ST(u8,1,(0u+r4),0u,4557877u);
r0=LD(u32,4,(0u+r4),4557881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557884u);r4=p;}
r0=LD(u32,4,(16u+r4),4557885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557889u);r4=p;}
r1=LD(u32,4,(16u+r4),4557890u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4557894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557895u);r4=p;}
{u32 t=4578528u,p=r4-4;ST(u32,4,p,4557901u,4557896u);r4=p;pc=t;goto out;}
L458c4d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4557904u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4557936u:goto L458c70;
case 4557979u:goto L458c9b;
default:goto out_flags;}
L458c70:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4557939u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4557940u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4557945u);
r2=LD(u32,4,(12u+r4),4557949u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4557953u);
r0=LD(u32,4,(8u+r4),4557957u);
r3=r1;
r1=LD(u32,4,(12u+r4),4557963u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4557967u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4557968u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4557969u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4577904u,p=r4-4;ST(u32,4,p,4557979u,4557974u);r4=p;pc=t;goto out;}
L458c9b:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4557994u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4557995u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4557999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4558000u:goto L458cb0;
case 4558015u:goto L458cbf;
case 4558036u:goto L458cd4;
case 4558059u:goto L458ceb;
case 4558068u:goto L458cf4;
default:goto out_flags;}
L458cb0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4558005u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4558005u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L458ceb;
L458cbf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558018u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4558023u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4558036u,4558031u);r4=p;pc=t;goto out;}
L458cd4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4558036u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558045u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4558046u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4558059u,4558054u);r4=p;pc=t;goto out;}
L458ceb:steps+=3;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558062u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4558068u,4558063u);r4=p;pc=t;goto out;}
L458cf4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4558074u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4558096u:goto L458d10;
case 4558114u:goto L458d22;
case 4558123u:goto L458d2b;
case 4558126u:goto L458d2e;
case 4558150u:goto L458d46;
case 4558159u:goto L458d4f;
default:goto out_flags;}
L458d10:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4558108u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L458d2e;
L458d22:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558114u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558116u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558117u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4558123u,4558118u);r4=p;pc=t;goto out;}
L458d2b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458d2e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4558128u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4558129u);r4+=4;goto out;}
L458d46:steps+=4;
ST(u32,4,(0u+r0),r2,4558150u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4558150u;goto out_flags;}goto L458d46;}
L458d4f:steps+=1;
{pc=LD(u32,4,r4,4558159u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4558160u:goto L458d50;
case 4558181u:goto L458d65;
case 4558190u:goto L458d6e;
case 4558193u:goto L458d71;
default:goto out_flags;}
L458d50:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4558176u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L458d71;
L458d65:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558181u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4558182u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4558184u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4558190u,4558185u);r4=p;pc=t;goto out;}
L458d6e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458d71:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4558195u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4558196u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4558208u:goto L458d80;
case 4558223u:goto L458d8f;
case 4558244u:goto L458da4;
case 4558267u:goto L458dbb;
case 4558280u:goto L458dc8;
default:goto out_flags;}
L458d80:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4558213u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4558213u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L458dbb;
L458d8f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558226u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4558231u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4558244u,4558239u);r4=p;pc=t;goto out;}
L458da4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4558244u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558253u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4558254u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4558267u,4558262u);r4=p;pc=t;goto out;}
L458dbb:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558274u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4558280u,4558275u);r4=p;pc=t;goto out;}
L458dc8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4558286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4558336u:goto L458e00;
case 4558365u:goto L458e1d;
default:goto out_flags;}
L458e00:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558336u);r4=p;}
r1=LD(u32,4,(12u+r4),4558337u);
ST(u8,1,(0u+r4),0u,4558341u);
r0=LD(u32,4,(0u+r4),4558345u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558348u);r4=p;}
r0=LD(u32,4,(16u+r4),4558349u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558353u);r4=p;}
r1=LD(u32,4,(16u+r4),4558354u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558359u);r4=p;}
{u32 t=4578720u,p=r4-4;ST(u32,4,p,4558365u,4558360u);r4=p;pc=t;goto out;}
L458e1d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4558368u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4558400u:goto L458e40;
case 4558432u:goto L458e60;
default:goto out_flags;}
L458e40:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558400u);r4=p;}
r1=LD(u32,4,(12u+r4),4558401u);
r2=LD(u32,4,(12u+r4),4558405u);
ST(u8,1,(0u+r4),0u,4558409u);
r0=LD(u32,4,(0u+r4),4558413u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558416u);r4=p;}
r0=LD(u32,4,(16u+r4),4558417u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558421u);r4=p;}
r1=LD(u32,4,(16u+r4),4558422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558426u);r4=p;}
{u32 t=4566688u,p=r4-4;ST(u32,4,p,4558432u,4558427u);r4=p;pc=t;goto out;}
L458e60:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4558435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4558464u:goto L458e80;
case 4558482u:goto L458e92;
case 4558491u:goto L458e9b;
case 4558494u:goto L458e9e;
case 4558518u:goto L458eb6;
case 4558527u:goto L458ebf;
default:goto out_flags;}
L458e80:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4558476u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L458e9e;
L458e92:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558482u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558483u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558484u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558485u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4558491u,4558486u);r4=p;pc=t;goto out;}
L458e9b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458e9e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4558496u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4558497u);r4+=4;goto out;}
L458eb6:steps+=4;
ST(u32,4,(0u+r0),r2,4558518u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4558518u;goto out_flags;}goto L458eb6;}
L458ebf:steps+=1;
{pc=LD(u32,4,r4,4558527u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4558528u:goto L458ec0;
case 4558549u:goto L458ed5;
case 4558558u:goto L458ede;
case 4558561u:goto L458ee1;
default:goto out_flags;}
L458ec0:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4558544u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L458ee1;
L458ed5:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558549u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4558550u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558551u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4558552u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4558558u,4558553u);r4=p;pc=t;goto out;}
L458ede:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458ee1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4558563u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4558564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4558576u:goto L458ef0;
case 4558591u:goto L458eff;
case 4558612u:goto L458f14;
case 4558635u:goto L458f2b;
case 4558648u:goto L458f38;
default:goto out_flags;}
L458ef0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4558581u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4558581u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L458f2b;
L458eff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558594u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4558599u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4558612u,4558607u);r4=p;pc=t;goto out;}
L458f14:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4558612u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558621u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4558622u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4558635u,4558630u);r4=p;pc=t;goto out;}
L458f2b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558642u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4558648u,4558643u);r4=p;pc=t;goto out;}
L458f38:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4558654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4558688u:goto L458f60;
case 4558703u:goto L458f6f;
case 4558724u:goto L458f84;
case 4558747u:goto L458f9b;
case 4558760u:goto L458fa8;
case 4558808u:goto L458fd8;
default:goto out_flags;}
L458f60:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4558693u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4558693u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L458f9b;
L458f6f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558706u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4558711u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4558724u,4558719u);r4=p;pc=t;goto out;}
L458f84:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4558724u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558733u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4558734u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4558747u,4558742u);r4=p;pc=t;goto out;}
L458f9b:steps+=5;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4558754u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4558760u,4558755u);r4=p;pc=t;goto out;}
L458fa8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4558766u);r4+=4;goto out;}
L458fd8:steps+=1;
{pc=LD(u32,4,r4,4558808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4558832u:goto L458ff0;
case 4558847u:goto L458fff;
case 4558868u:goto L459014;
case 4558891u:goto L45902b;
case 4558900u:goto L459034;
case 4558930u:goto L459052;
case 4558968u:goto L459078;
case 4558994u:goto L459092;
case 4559042u:goto L4590c2;
case 4559072u:goto L4590e0;
case 4559078u:goto L4590e6;
case 4559087u:goto L4590ef;
case 4559090u:goto L4590f2;
case 4559120u:goto L459110;
case 4559126u:goto L459116;
case 4559135u:goto L45911f;
case 4559138u:goto L459122;
default:goto out_flags;}
L458ff0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4558837u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4558837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45902b;
L458fff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4558850u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4558855u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4558868u,4558863u);r4=p;pc=t;goto out;}
L459014:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4558868u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558877u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4558878u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4558891u,4558886u);r4=p;pc=t;goto out;}
L45902b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4558894u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4558900u,4558895u);r4=p;pc=t;goto out;}
L459034:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4558906u);r4+=4;goto out;}
L459052:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,4558932u);
ST(u32,4,(40u+r6),r0,4558939u);
ST(u8,1,(24u+r6),((r0>>0)&255u),4558942u);
{pc=LD(u32,4,r4,4558945u);r4+=4;goto out;}
L459078:steps+=1;
{pc=LD(u32,4,r4,4558968u);r4+=4;goto out;}
L459092:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r6),r0,4558996u);
ST(u32,4,(44u+r6),15u,4558999u);
ST(u8,1,(24u+r6),((r0>>0)&255u),4559006u);
r0=r6;
{pc=LD(u32,4,r4,4559011u);r4+=4;goto out;}
L4590c2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,4559044u);
ST(u32,4,(40u+r6),r0,4559051u);
ST(u8,1,(24u+r6),((r0>>0)&255u),4559054u);
{pc=LD(u32,4,r4,4559057u);r4+=4;goto out;}
L4590e0:steps+=2;
{u32 x=LD(u32,4,(32u+r6),4559072u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4590f2;
L4590e6:steps+=3;
r0=LD(u32,4,(12u+r6),4559078u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559081u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4559087u,4559082u);r4=p;pc=t;goto out;}
L4590ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4590f2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),15u,4559092u);
ST(u32,4,(28u+r6),r0,4559099u);
ST(u8,1,(12u+r6),((r0>>0)&255u),4559102u);
{pc=LD(u32,4,r4,4559105u);r4+=4;goto out;}
L459110:steps+=2;
{u32 x=LD(u32,4,(28u+r6),4559120u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L459122;
L459116:steps+=3;
r0=LD(u32,4,(8u+r6),4559126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559129u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4559135u,4559130u);r4=p;pc=t;goto out;}
L45911f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459122:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r6),15u,4559140u);
ST(u32,4,(24u+r6),r0,4559147u);
ST(u8,1,(8u+r6),((r0>>0)&255u),4559150u);
{pc=LD(u32,4,r4,4559153u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559168u:goto L459140;
case 4559186u:goto L459152;
default:goto out_flags;}
L459140:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559168u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4559172u);
ST(u32,4,(0u+r4),r6,4559178u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4559186u,4559181u);r4=p;pc=t;goto out;}
L459152:steps+=9;
r0=LD(u32,4,(8u+r4),4559186u);
r1=LD(u32,4,(12u+r4),4559190u);
ST(u32,4,(8u+r6),r0,4559194u);
ST(u32,4,(0u+r6),8056732u,4559197u);
ST(u32,4,(12u+r6),r1,4559203u);
ST(u32,4,(16u+r6),0u,4559206u);
r0=r6;
{u32 x=LD(u32,4,r4,4559215u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4559216u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559232u:goto L459180;
case 4559246u:goto L45918e;
case 4559260u:goto L45919c;
default:goto out_flags;}
L459180:steps+=5;
r0=LD(u32,4,(8u+r1),4559232u);
r1=LD(u32,4,(12u+r1),4559235u);
r2=LD(u32,4,(4u+r4),4559238u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4559246u,4559244u);r4=p;pc=t;goto out;}
L45918e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559246u);r4=p;}
r0=LD(u32,4,(8547524u),4559247u);
r0=LD(u32,4,(120u+r0),4559252u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4559260u,4559255u);r4=p;pc=t;goto out;}
L45919c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,4559268u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4591b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559280u:goto L4591b0;
case 4559298u:goto L4591c2;
default:goto out_flags;}
L4591b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559280u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4559284u);
ST(u32,4,(0u+r4),r6,4559290u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4559298u,4559293u);r4=p;pc=t;goto out;}
L4591c2:steps+=9;
r0=LD(u32,4,(8u+r4),4559298u);
r1=LD(u32,4,(12u+r4),4559302u);
ST(u32,4,(8u+r6),r0,4559306u);
ST(u32,4,(0u+r6),8056744u,4559309u);
ST(u32,4,(12u+r6),r1,4559315u);
ST(u32,4,(16u+r6),0u,4559318u);
r0=r6;
{u32 x=LD(u32,4,r4,4559327u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4559328u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4591f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559344u:goto L4591f0;
case 4559367u:goto L459207;
default:goto out_flags;}
L4591f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4559344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4559350u);
r1=LD(u32,4,(8u+r1),4559353u);
r2=LD(u32,4,(8u+r5),4559356u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559359u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559360u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4559361u);r4=p;}
{u32 t=4566912u,p=r4-4;ST(u32,4,p,4559367u,4559362u);r4=p;pc=t;goto out;}
L459207:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4559372u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4559373u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559376u:goto L459210;
case 4559394u:goto L459222;
default:goto out_flags;}
L459210:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559376u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4559380u);
ST(u32,4,(0u+r4),r6,4559386u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4559394u,4559389u);r4=p;pc=t;goto out;}
L459222:steps+=9;
r0=LD(u32,4,(8u+r4),4559394u);
r1=LD(u32,4,(12u+r4),4559398u);
ST(u32,4,(8u+r6),r0,4559402u);
ST(u32,4,(0u+r6),8056756u,4559405u);
ST(u32,4,(12u+r6),r1,4559411u);
ST(u32,4,(16u+r6),0u,4559414u);
r0=r6;
{u32 x=LD(u32,4,r4,4559423u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4559424u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559440u:goto L459250;
case 4559463u:goto L459267;
default:goto out_flags;}
L459250:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4559440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4559446u);
r1=LD(u32,4,(8u+r1),4559449u);
r2=LD(u32,4,(8u+r5),4559452u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559455u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559456u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4559457u);r4=p;}
{u32 t=4567216u,p=r4-4;ST(u32,4,p,4559463u,4559458u);r4=p;pc=t;goto out;}
L459267:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4559468u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4559469u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559472u:goto L459270;
case 4559490u:goto L459282;
default:goto out_flags;}
L459270:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559472u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4559476u);
ST(u32,4,(0u+r4),r6,4559482u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4559490u,4559485u);r4=p;pc=t;goto out;}
L459282:steps+=9;
r0=LD(u32,4,(8u+r4),4559490u);
r1=LD(u32,4,(12u+r4),4559494u);
ST(u32,4,(8u+r6),r0,4559498u);
ST(u32,4,(0u+r6),8056768u,4559501u);
ST(u32,4,(12u+r6),r1,4559507u);
ST(u32,4,(16u+r6),0u,4559510u);
r0=r6;
{u32 x=LD(u32,4,r4,4559519u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4559520u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4592b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559536u:goto L4592b0;
case 4559560u:goto L4592c8;
case 4559564u:goto L4592cc;
case 4559577u:goto L4592d9;
case 4559584u:goto L4592e0;
case 4559593u:goto L4592e9;
default:goto out_flags;}
L4592b0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4559536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559542u);r4=p;}
r0=LD(u32,4,(8u+r1),4559543u);
r2=LD(u32,4,(12u+r1),4559546u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4559549u);r4=p;}
r6=LD(u32,4,(16u+r1),4559550u);
r1=LD(u32,4,(8u+r5),4559553u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4559560u,4559558u);r4=p;pc=t;goto out;}
L4592c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4592e0;
L4592cc:steps+=3;
r2=(136u+r0);
r1=r6;
{u32 t=4577520u,p=r4-4;ST(u32,4,p,4559577u,4559572u);r4=p;pc=t;goto out;}
L4592d9:steps+=4;
{u32 x=LD(u32,4,r4,4559577u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4559580u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4559581u);r4+=8;goto out;}
L4592e0:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 t=4577520u,p=r4-4;ST(u32,4,p,4559593u,4559588u);r4=p;pc=t;goto out;}
L4592e9:steps+=4;
{u32 x=LD(u32,4,r4,4559593u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4559596u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4559597u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4592f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559600u:goto L4592f0;
case 4559618u:goto L459302;
default:goto out_flags;}
L4592f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559600u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4559604u);
ST(u32,4,(0u+r4),r6,4559610u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4559618u,4559613u);r4=p;pc=t;goto out;}
L459302:steps+=9;
r0=LD(u32,4,(8u+r4),4559618u);
r1=LD(u32,4,(12u+r4),4559622u);
ST(u32,4,(8u+r6),r0,4559626u);
ST(u32,4,(0u+r6),8056780u,4559629u);
ST(u32,4,(12u+r6),r1,4559635u);
ST(u32,4,(16u+r6),0u,4559638u);
r0=r6;
{u32 x=LD(u32,4,r4,4559647u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4559648u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559664u:goto L459330;
case 4559678u:goto L45933e;
default:goto out_flags;}
L459330:steps+=5;
r0=LD(u32,4,(8u+r1),4559664u);
r1=LD(u32,4,(12u+r1),4559667u);
r2=LD(u32,4,(4u+r4),4559670u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4559678u,4559676u);r4=p;pc=t;goto out;}
L45933e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4559680u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559696u:goto L459350;
case 4559714u:goto L459362;
default:goto out_flags;}
L459350:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559696u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4559700u);
ST(u32,4,(0u+r4),r6,4559706u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4559714u,4559709u);r4=p;pc=t;goto out;}
L459362:steps+=9;
r0=LD(u32,4,(8u+r4),4559714u);
r1=LD(u32,4,(12u+r4),4559718u);
ST(u32,4,(8u+r6),r0,4559722u);
ST(u32,4,(0u+r6),8056792u,4559725u);
ST(u32,4,(12u+r6),r1,4559731u);
ST(u32,4,(16u+r6),0u,4559734u);
r0=r6;
{u32 x=LD(u32,4,r4,4559743u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4559744u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559760u:goto L459390;
case 4559783u:goto L4593a7;
default:goto out_flags;}
L459390:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4559760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4559766u);
r1=LD(u32,4,(8u+r1),4559769u);
r2=LD(u32,4,(8u+r5),4559772u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559775u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559776u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4559777u);r4=p;}
{u32 t=4568016u,p=r4-4;ST(u32,4,p,4559783u,4559778u);r4=p;pc=t;goto out;}
L4593a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4559788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4559789u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4593b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559792u:goto L4593b0;
case 4559810u:goto L4593c2;
default:goto out_flags;}
L4593b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559792u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4559796u);
ST(u32,4,(0u+r4),r6,4559802u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4559810u,4559805u);r4=p;pc=t;goto out;}
L4593c2:steps+=9;
r0=LD(u32,4,(8u+r4),4559810u);
r1=LD(u32,4,(12u+r4),4559814u);
ST(u32,4,(8u+r6),r0,4559818u);
ST(u32,4,(0u+r6),8056804u,4559821u);
ST(u32,4,(12u+r6),r1,4559827u);
ST(u32,4,(16u+r6),0u,4559830u);
r0=r6;
{u32 x=LD(u32,4,r4,4559839u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4559840u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4593f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559856u:goto L4593f0;
case 4559879u:goto L459407;
default:goto out_flags;}
L4593f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4559856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4559862u);
r1=LD(u32,4,(8u+r1),4559865u);
r2=LD(u32,4,(8u+r5),4559868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559871u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559872u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4559873u);r4=p;}
{u32 t=4568128u,p=r4-4;ST(u32,4,p,4559879u,4559874u);r4=p;pc=t;goto out;}
L459407:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4559884u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4559885u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559888u:goto L459410;
case 4559906u:goto L459422;
default:goto out_flags;}
L459410:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559888u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4559892u);
ST(u32,4,(0u+r4),r6,4559898u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4559906u,4559901u);r4=p;pc=t;goto out;}
L459422:steps+=9;
r0=LD(u32,4,(8u+r4),4559906u);
r1=LD(u32,4,(12u+r4),4559910u);
ST(u32,4,(8u+r6),r0,4559914u);
ST(u32,4,(0u+r6),8056816u,4559917u);
ST(u32,4,(12u+r6),r1,4559923u);
ST(u32,4,(16u+r6),0u,4559926u);
r0=r6;
{u32 x=LD(u32,4,r4,4559935u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4559936u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559952u:goto L459450;
case 4559975u:goto L459467;
default:goto out_flags;}
L459450:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4559952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4559958u);
r1=LD(u32,4,(8u+r1),4559961u);
r2=LD(u32,4,(8u+r5),4559964u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4559967u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559968u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4559969u);r4=p;}
{u32 t=4568208u,p=r4-4;ST(u32,4,p,4559975u,4559970u);r4=p;pc=t;goto out;}
L459467:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4559980u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4559981u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4559984u:goto L459470;
case 4560002u:goto L459482;
default:goto out_flags;}
L459470:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4559984u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4559988u);
ST(u32,4,(0u+r4),r6,4559994u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4560002u,4559997u);r4=p;pc=t;goto out;}
L459482:steps+=9;
r0=LD(u32,4,(8u+r4),4560002u);
r1=LD(u32,4,(12u+r4),4560006u);
ST(u32,4,(8u+r6),r0,4560010u);
ST(u32,4,(0u+r6),8056828u,4560013u);
ST(u32,4,(12u+r6),r1,4560019u);
ST(u32,4,(16u+r6),0u,4560022u);
r0=r6;
{u32 x=LD(u32,4,r4,4560031u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4560032u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4594b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560048u:goto L4594b0;
case 4560071u:goto L4594c7;
default:goto out_flags;}
L4594b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4560048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4560054u);
r1=LD(u32,4,(8u+r1),4560057u);
r2=LD(u32,4,(8u+r5),4560060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560063u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560064u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4560065u);r4=p;}
{u32 t=4568592u,p=r4-4;ST(u32,4,p,4560071u,4560066u);r4=p;pc=t;goto out;}
L4594c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4560076u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4560077u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4594d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560080u:goto L4594d0;
case 4560098u:goto L4594e2;
default:goto out_flags;}
L4594d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560080u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4560084u);
ST(u32,4,(0u+r4),r6,4560090u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4560098u,4560093u);r4=p;pc=t;goto out;}
L4594e2:steps+=9;
r0=LD(u32,4,(8u+r4),4560098u);
r1=LD(u32,4,(12u+r4),4560102u);
ST(u32,4,(8u+r6),r0,4560106u);
ST(u32,4,(0u+r6),8056840u,4560109u);
ST(u32,4,(12u+r6),r1,4560115u);
ST(u32,4,(16u+r6),0u,4560118u);
r0=r6;
{u32 x=LD(u32,4,r4,4560127u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4560128u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560144u:goto L459510;
case 4560167u:goto L459527;
default:goto out_flags;}
L459510:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4560144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4560150u);
r1=LD(u32,4,(8u+r1),4560153u);
r2=LD(u32,4,(8u+r5),4560156u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560159u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560160u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4560161u);r4=p;}
{u32 t=4570000u,p=r4-4;ST(u32,4,p,4560167u,4560162u);r4=p;pc=t;goto out;}
L459527:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4560172u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4560173u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560176u:goto L459530;
case 4560194u:goto L459542;
default:goto out_flags;}
L459530:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560176u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4560180u);
ST(u32,4,(0u+r4),r6,4560186u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4560194u,4560189u);r4=p;pc=t;goto out;}
L459542:steps+=9;
r0=LD(u32,4,(8u+r4),4560194u);
r1=LD(u32,4,(12u+r4),4560198u);
ST(u32,4,(8u+r6),r0,4560202u);
ST(u32,4,(0u+r6),8056852u,4560205u);
ST(u32,4,(12u+r6),r1,4560211u);
ST(u32,4,(16u+r6),0u,4560214u);
r0=r6;
{u32 x=LD(u32,4,r4,4560223u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4560224u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560240u:goto L459570;
case 4560263u:goto L459587;
default:goto out_flags;}
L459570:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4560240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4560246u);
r1=LD(u32,4,(8u+r1),4560249u);
r2=LD(u32,4,(8u+r5),4560252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560255u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4560257u);r4=p;}
{u32 t=4570352u,p=r4-4;ST(u32,4,p,4560263u,4560258u);r4=p;pc=t;goto out;}
L459587:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4560268u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4560269u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560272u:goto L459590;
case 4560290u:goto L4595a2;
default:goto out_flags;}
L459590:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560272u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4560276u);
ST(u32,4,(0u+r4),r6,4560282u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4560290u,4560285u);r4=p;pc=t;goto out;}
L4595a2:steps+=9;
r0=LD(u32,4,(8u+r4),4560290u);
r1=LD(u32,4,(12u+r4),4560294u);
ST(u32,4,(8u+r6),r0,4560298u);
ST(u32,4,(0u+r6),8056864u,4560301u);
ST(u32,4,(12u+r6),r1,4560307u);
ST(u32,4,(16u+r6),0u,4560310u);
r0=r6;
{u32 x=LD(u32,4,r4,4560319u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4560320u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4595d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560336u:goto L4595d0;
case 4560351u:goto L4595df;
default:goto out_flags;}
L4595d0:steps+=6;
r0=LD(u32,4,(8u+r1),4560336u);
r1=LD(u32,4,(12u+r1),4560339u);
r2=LD(u32,4,(4u+r4),4560342u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4560346u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4560351u,4560349u);r4=p;pc=t;goto out;}
L4595df:steps+=12;
r1=LD(u32,4,(8547524u),4560351u);
r1=LD(u32,4,(120u+r1),4560357u);
r6=LD(u32,4,(8u+r1),4560360u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4560370u);
r0=1u;
ST(u32,4,(8u+r6),r2,4560381u);
{u32 x=LD(u32,4,(8u+r1),4560384u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4560384u);}
{u32 x=LD(u32,4,r4,4560388u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4560389u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560400u:goto L459610;
case 4560418u:goto L459622;
default:goto out_flags;}
L459610:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560400u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4560404u);
ST(u32,4,(0u+r4),r6,4560410u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4560418u,4560413u);r4=p;pc=t;goto out;}
L459622:steps+=9;
r0=LD(u32,4,(8u+r4),4560418u);
r1=LD(u32,4,(12u+r4),4560422u);
ST(u32,4,(8u+r6),r0,4560426u);
ST(u32,4,(0u+r6),8056876u,4560429u);
ST(u32,4,(12u+r6),r1,4560435u);
ST(u32,4,(16u+r6),0u,4560438u);
r0=r6;
{u32 x=LD(u32,4,r4,4560447u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4560448u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560464u:goto L459650;
case 4560481u:goto L459661;
default:goto out_flags;}
L459650:steps+=6;
r0=LD(u32,4,(12u+r1),4560464u);
r1=LD(u32,4,(8u+r1),4560467u);
r2=LD(u32,4,(4u+r4),4560470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560474u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560475u);r4=p;}
{u32 t=4570752u,p=r4-4;ST(u32,4,p,4560481u,4560476u);r4=p;pc=t;goto out;}
L459661:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4560484u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560496u:goto L459670;
case 4560514u:goto L459682;
default:goto out_flags;}
L459670:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560496u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4560500u);
ST(u32,4,(0u+r4),r6,4560506u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4560514u,4560509u);r4=p;pc=t;goto out;}
L459682:steps+=9;
r0=LD(u32,4,(8u+r4),4560514u);
r1=LD(u32,4,(12u+r4),4560518u);
ST(u32,4,(8u+r6),r0,4560522u);
ST(u32,4,(0u+r6),8056888u,4560525u);
ST(u32,4,(12u+r6),r1,4560531u);
ST(u32,4,(16u+r6),0u,4560534u);
r0=r6;
{u32 x=LD(u32,4,r4,4560543u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4560544u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4596b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560560u:goto L4596b0;
case 4560583u:goto L4596c7;
default:goto out_flags;}
L4596b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4560560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4560566u);
r1=LD(u32,4,(8u+r1),4560569u);
r2=LD(u32,4,(8u+r5),4560572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560575u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560576u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4560577u);r4=p;}
{u32 t=4570896u,p=r4-4;ST(u32,4,p,4560583u,4560578u);r4=p;pc=t;goto out;}
L4596c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4560588u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4560589u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4596d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560592u:goto L4596d0;
case 4560610u:goto L4596e2;
default:goto out_flags;}
L4596d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560592u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4560596u);
ST(u32,4,(0u+r4),r6,4560602u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4560610u,4560605u);r4=p;pc=t;goto out;}
L4596e2:steps+=9;
r0=LD(u32,4,(8u+r4),4560610u);
r1=LD(u32,4,(12u+r4),4560614u);
ST(u32,4,(8u+r6),r0,4560618u);
ST(u32,4,(0u+r6),8056900u,4560621u);
ST(u32,4,(12u+r6),r1,4560627u);
ST(u32,4,(16u+r6),0u,4560630u);
r0=r6;
{u32 x=LD(u32,4,r4,4560639u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4560640u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560656u:goto L459710;
case 4560679u:goto L459727;
default:goto out_flags;}
L459710:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4560656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4560662u);
r1=LD(u32,4,(8u+r1),4560665u);
r2=LD(u32,4,(8u+r5),4560668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560671u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560672u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4560673u);r4=p;}
{u32 t=4571296u,p=r4-4;ST(u32,4,p,4560679u,4560674u);r4=p;pc=t;goto out;}
L459727:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4560684u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4560685u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560688u:goto L459730;
case 4560706u:goto L459742;
default:goto out_flags;}
L459730:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560688u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4560692u);
ST(u32,4,(0u+r4),r6,4560698u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4560706u,4560701u);r4=p;pc=t;goto out;}
L459742:steps+=9;
r0=LD(u32,4,(8u+r4),4560706u);
r1=LD(u32,4,(12u+r4),4560710u);
ST(u32,4,(8u+r6),r0,4560714u);
ST(u32,4,(0u+r6),8056912u,4560717u);
ST(u32,4,(12u+r6),r1,4560723u);
ST(u32,4,(16u+r6),0u,4560726u);
r0=r6;
{u32 x=LD(u32,4,r4,4560735u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4560736u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560752u:goto L459770;
case 4560775u:goto L459787;
default:goto out_flags;}
L459770:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4560752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4560758u);
r1=LD(u32,4,(8u+r1),4560761u);
r2=LD(u32,4,(8u+r5),4560764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560767u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560768u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4560769u);r4=p;}
{u32 t=4572368u,p=r4-4;ST(u32,4,p,4560775u,4560770u);r4=p;pc=t;goto out;}
L459787:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4560780u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4560781u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560784u:goto L459790;
case 4560802u:goto L4597a2;
default:goto out_flags;}
L459790:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560784u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4560788u);
ST(u32,4,(0u+r4),r6,4560794u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4560802u,4560797u);r4=p;pc=t;goto out;}
L4597a2:steps+=9;
r0=LD(u32,4,(8u+r4),4560802u);
r1=LD(u32,4,(12u+r4),4560806u);
ST(u32,4,(8u+r6),r0,4560810u);
ST(u32,4,(0u+r6),8056924u,4560813u);
ST(u32,4,(12u+r6),r1,4560819u);
ST(u32,4,(16u+r6),0u,4560822u);
r0=r6;
{u32 x=LD(u32,4,r4,4560831u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4560832u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4597d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560848u:goto L4597d0;
case 4560871u:goto L4597e7;
default:goto out_flags;}
L4597d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4560848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4560854u);
r1=LD(u32,4,(8u+r1),4560857u);
r2=LD(u32,4,(8u+r5),4560860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560863u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560864u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4560865u);r4=p;}
{u32 t=4573312u,p=r4-4;ST(u32,4,p,4560871u,4560866u);r4=p;pc=t;goto out;}
L4597e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4560876u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4560877u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4597f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560880u:goto L4597f0;
case 4560898u:goto L459802;
default:goto out_flags;}
L4597f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560880u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4560884u);
ST(u32,4,(0u+r4),r6,4560890u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4560898u,4560893u);r4=p;pc=t;goto out;}
L459802:steps+=9;
r0=LD(u32,4,(8u+r4),4560898u);
r1=LD(u32,4,(12u+r4),4560902u);
ST(u32,4,(8u+r6),r0,4560906u);
ST(u32,4,(0u+r6),8056936u,4560909u);
ST(u32,4,(12u+r6),r1,4560915u);
ST(u32,4,(16u+r6),0u,4560918u);
r0=r6;
{u32 x=LD(u32,4,r4,4560927u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4560928u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560944u:goto L459830;
case 4560967u:goto L459847;
default:goto out_flags;}
L459830:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4560944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4560950u);
r1=LD(u32,4,(8u+r1),4560953u);
r2=LD(u32,4,(8u+r5),4560956u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4560959u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560960u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4560961u);r4=p;}
{u32 t=4573808u,p=r4-4;ST(u32,4,p,4560967u,4560962u);r4=p;pc=t;goto out;}
L459847:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4560972u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4560973u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4560976u:goto L459850;
case 4560994u:goto L459862;
default:goto out_flags;}
L459850:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4560976u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4560980u);
ST(u32,4,(0u+r4),r6,4560986u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4560994u,4560989u);r4=p;pc=t;goto out;}
L459862:steps+=9;
r0=LD(u32,4,(8u+r4),4560994u);
r1=LD(u32,4,(12u+r4),4560998u);
ST(u32,4,(8u+r6),r0,4561002u);
ST(u32,4,(0u+r6),8056948u,4561005u);
ST(u32,4,(12u+r6),r1,4561011u);
ST(u32,4,(16u+r6),0u,4561014u);
r0=r6;
{u32 x=LD(u32,4,r4,4561023u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4561024u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561040u:goto L459890;
case 4561063u:goto L4598a7;
default:goto out_flags;}
L459890:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4561040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4561046u);
r1=LD(u32,4,(8u+r1),4561049u);
r2=LD(u32,4,(8u+r5),4561052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561056u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561057u);r4=p;}
{u32 t=4574080u,p=r4-4;ST(u32,4,p,4561063u,4561058u);r4=p;pc=t;goto out;}
L4598a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4561068u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4561069u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4598b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561072u:goto L4598b0;
case 4561090u:goto L4598c2;
default:goto out_flags;}
L4598b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561072u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4561076u);
ST(u32,4,(0u+r4),r6,4561082u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4561090u,4561085u);r4=p;pc=t;goto out;}
L4598c2:steps+=9;
r0=LD(u32,4,(8u+r4),4561090u);
r1=LD(u32,4,(12u+r4),4561094u);
ST(u32,4,(8u+r6),r0,4561098u);
ST(u32,4,(0u+r6),8056960u,4561101u);
ST(u32,4,(12u+r6),r1,4561107u);
ST(u32,4,(16u+r6),0u,4561110u);
r0=r6;
{u32 x=LD(u32,4,r4,4561119u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4561120u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4598f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561136u:goto L4598f0;
case 4561159u:goto L459907;
default:goto out_flags;}
L4598f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4561136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4561142u);
r1=LD(u32,4,(8u+r1),4561145u);
r2=LD(u32,4,(8u+r5),4561148u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561151u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561152u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561153u);r4=p;}
{u32 t=4574208u,p=r4-4;ST(u32,4,p,4561159u,4561154u);r4=p;pc=t;goto out;}
L459907:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4561164u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4561165u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561168u:goto L459910;
case 4561186u:goto L459922;
default:goto out_flags;}
L459910:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561168u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4561172u);
ST(u32,4,(0u+r4),r6,4561178u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4561186u,4561181u);r4=p;pc=t;goto out;}
L459922:steps+=9;
r0=LD(u32,4,(8u+r4),4561186u);
r1=LD(u32,4,(12u+r4),4561190u);
ST(u32,4,(8u+r6),r0,4561194u);
ST(u32,4,(0u+r6),8056972u,4561197u);
ST(u32,4,(12u+r6),r1,4561203u);
ST(u32,4,(16u+r6),0u,4561206u);
r0=r6;
{u32 x=LD(u32,4,r4,4561215u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4561216u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561232u:goto L459950;
case 4561255u:goto L459967;
default:goto out_flags;}
L459950:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4561232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4561238u);
r1=LD(u32,4,(8u+r1),4561241u);
r2=LD(u32,4,(8u+r5),4561244u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561247u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561248u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561249u);r4=p;}
{u32 t=4574368u,p=r4-4;ST(u32,4,p,4561255u,4561250u);r4=p;pc=t;goto out;}
L459967:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4561260u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4561261u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561264u:goto L459970;
case 4561282u:goto L459982;
default:goto out_flags;}
L459970:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561264u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4561268u);
ST(u32,4,(0u+r4),r6,4561274u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4561282u,4561277u);r4=p;pc=t;goto out;}
L459982:steps+=9;
r0=LD(u32,4,(8u+r4),4561282u);
r1=LD(u32,4,(12u+r4),4561286u);
ST(u32,4,(8u+r6),r0,4561290u);
ST(u32,4,(0u+r6),8056984u,4561293u);
ST(u32,4,(12u+r6),r1,4561299u);
ST(u32,4,(16u+r6),0u,4561302u);
r0=r6;
{u32 x=LD(u32,4,r4,4561311u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4561312u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4599b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561328u:goto L4599b0;
case 4561351u:goto L4599c7;
default:goto out_flags;}
L4599b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4561328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4561334u);
r1=LD(u32,4,(8u+r1),4561337u);
r2=LD(u32,4,(8u+r5),4561340u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561343u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561344u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561345u);r4=p;}
{u32 t=4574944u,p=r4-4;ST(u32,4,p,4561351u,4561346u);r4=p;pc=t;goto out;}
L4599c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4561356u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4561357u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4599d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561360u:goto L4599d0;
case 4561378u:goto L4599e2;
default:goto out_flags;}
L4599d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561360u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4561364u);
ST(u32,4,(0u+r4),r6,4561370u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4561378u,4561373u);r4=p;pc=t;goto out;}
L4599e2:steps+=9;
r0=LD(u32,4,(8u+r4),4561378u);
r1=LD(u32,4,(12u+r4),4561382u);
ST(u32,4,(8u+r6),r0,4561386u);
ST(u32,4,(0u+r6),8056996u,4561389u);
ST(u32,4,(12u+r6),r1,4561395u);
ST(u32,4,(16u+r6),0u,4561398u);
r0=r6;
{u32 x=LD(u32,4,r4,4561407u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4561408u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561424u:goto L459a10;
case 4561447u:goto L459a27;
default:goto out_flags;}
L459a10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4561424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4561430u);
r1=LD(u32,4,(8u+r1),4561433u);
r2=LD(u32,4,(8u+r5),4561436u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561439u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561440u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561441u);r4=p;}
{u32 t=4575200u,p=r4-4;ST(u32,4,p,4561447u,4561442u);r4=p;pc=t;goto out;}
L459a27:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4561452u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4561453u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561456u:goto L459a30;
case 4561474u:goto L459a42;
default:goto out_flags;}
L459a30:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561456u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4561460u);
ST(u32,4,(0u+r4),r6,4561466u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4561474u,4561469u);r4=p;pc=t;goto out;}
L459a42:steps+=9;
r0=LD(u32,4,(8u+r4),4561474u);
r1=LD(u32,4,(12u+r4),4561478u);
ST(u32,4,(8u+r6),r0,4561482u);
ST(u32,4,(0u+r6),8057008u,4561485u);
ST(u32,4,(12u+r6),r1,4561491u);
ST(u32,4,(16u+r6),0u,4561494u);
r0=r6;
{u32 x=LD(u32,4,r4,4561503u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4561504u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561520u:goto L459a70;
case 4561543u:goto L459a87;
default:goto out_flags;}
L459a70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4561520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4561526u);
r1=LD(u32,4,(8u+r1),4561529u);
r2=LD(u32,4,(8u+r5),4561532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561535u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561536u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561537u);r4=p;}
{u32 t=4575456u,p=r4-4;ST(u32,4,p,4561543u,4561538u);r4=p;pc=t;goto out;}
L459a87:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4561548u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4561549u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561552u:goto L459a90;
case 4561570u:goto L459aa2;
default:goto out_flags;}
L459a90:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561552u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4561556u);
ST(u32,4,(0u+r4),r6,4561562u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4561570u,4561565u);r4=p;pc=t;goto out;}
L459aa2:steps+=9;
r0=LD(u32,4,(8u+r4),4561570u);
r1=LD(u32,4,(12u+r4),4561574u);
ST(u32,4,(8u+r6),r0,4561578u);
ST(u32,4,(0u+r6),8057020u,4561581u);
ST(u32,4,(12u+r6),r1,4561587u);
ST(u32,4,(16u+r6),0u,4561590u);
r0=r6;
{u32 x=LD(u32,4,r4,4561599u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4561600u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561616u:goto L459ad0;
case 4561639u:goto L459ae7;
default:goto out_flags;}
L459ad0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4561616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4561622u);
r1=LD(u32,4,(8u+r1),4561625u);
r2=LD(u32,4,(8u+r5),4561628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561631u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561632u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561633u);r4=p;}
{u32 t=4575616u,p=r4-4;ST(u32,4,p,4561639u,4561634u);r4=p;pc=t;goto out;}
L459ae7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4561644u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4561645u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561648u:goto L459af0;
case 4561666u:goto L459b02;
default:goto out_flags;}
L459af0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561648u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4561652u);
ST(u32,4,(0u+r4),r6,4561658u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4561666u,4561661u);r4=p;pc=t;goto out;}
L459b02:steps+=9;
r0=LD(u32,4,(8u+r4),4561666u);
r1=LD(u32,4,(12u+r4),4561670u);
ST(u32,4,(8u+r6),r0,4561674u);
ST(u32,4,(0u+r6),8057032u,4561677u);
ST(u32,4,(12u+r6),r1,4561683u);
ST(u32,4,(16u+r6),0u,4561686u);
r0=r6;
{u32 x=LD(u32,4,r4,4561695u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4561696u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561712u:goto L459b30;
case 4561735u:goto L459b47;
default:goto out_flags;}
L459b30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4561712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4561718u);
r1=LD(u32,4,(8u+r1),4561721u);
r2=LD(u32,4,(8u+r5),4561724u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561727u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561728u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561729u);r4=p;}
{u32 t=4576000u,p=r4-4;ST(u32,4,p,4561735u,4561730u);r4=p;pc=t;goto out;}
L459b47:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4561740u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4561741u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561744u:goto L459b50;
case 4561762u:goto L459b62;
default:goto out_flags;}
L459b50:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561744u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4561748u);
ST(u32,4,(0u+r4),r6,4561754u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4561762u,4561757u);r4=p;pc=t;goto out;}
L459b62:steps+=9;
r0=LD(u32,4,(8u+r4),4561762u);
r1=LD(u32,4,(12u+r4),4561766u);
ST(u32,4,(8u+r6),r0,4561770u);
ST(u32,4,(0u+r6),8057044u,4561773u);
ST(u32,4,(12u+r6),r1,4561779u);
ST(u32,4,(16u+r6),0u,4561782u);
r0=r6;
{u32 x=LD(u32,4,r4,4561791u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4561792u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561808u:goto L459b90;
case 4561831u:goto L459ba7;
default:goto out_flags;}
L459b90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4561808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4561814u);
r1=LD(u32,4,(8u+r1),4561817u);
r2=LD(u32,4,(8u+r5),4561820u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561823u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561824u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561825u);r4=p;}
{u32 t=4576464u,p=r4-4;ST(u32,4,p,4561831u,4561826u);r4=p;pc=t;goto out;}
L459ba7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4561836u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4561837u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561840u:goto L459bb0;
case 4561858u:goto L459bc2;
default:goto out_flags;}
L459bb0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561840u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4561844u);
ST(u32,4,(0u+r4),r6,4561850u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4561858u,4561853u);r4=p;pc=t;goto out;}
L459bc2:steps+=9;
r0=LD(u32,4,(8u+r4),4561858u);
r1=LD(u32,4,(12u+r4),4561862u);
ST(u32,4,(8u+r6),r0,4561866u);
ST(u32,4,(0u+r6),8057056u,4561869u);
ST(u32,4,(12u+r6),r1,4561875u);
ST(u32,4,(16u+r6),0u,4561878u);
r0=r6;
{u32 x=LD(u32,4,r4,4561887u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4561888u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561904u:goto L459bf0;
case 4561927u:goto L459c07;
default:goto out_flags;}
L459bf0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4561904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4561910u);
r1=LD(u32,4,(8u+r1),4561913u);
r2=LD(u32,4,(8u+r5),4561916u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4561919u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561920u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4561921u);r4=p;}
{u32 t=4576752u,p=r4-4;ST(u32,4,p,4561927u,4561922u);r4=p;pc=t;goto out;}
L459c07:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4561932u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4561933u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4561936u:goto L459c10;
case 4561954u:goto L459c22;
default:goto out_flags;}
L459c10:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4561936u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4561940u);
ST(u32,4,(0u+r4),r6,4561946u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4561954u,4561949u);r4=p;pc=t;goto out;}
L459c22:steps+=9;
r0=LD(u32,4,(8u+r4),4561954u);
r1=LD(u32,4,(12u+r4),4561958u);
ST(u32,4,(8u+r6),r0,4561962u);
ST(u32,4,(0u+r6),8057068u,4561965u);
ST(u32,4,(12u+r6),r1,4561971u);
ST(u32,4,(16u+r6),0u,4561974u);
r0=r6;
{u32 x=LD(u32,4,r4,4561983u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4561984u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562000u:goto L459c50;
case 4562014u:goto L459c5e;
default:goto out_flags;}
L459c50:steps+=5;
r0=LD(u32,4,(8u+r1),4562000u);
r1=LD(u32,4,(12u+r1),4562003u);
r2=LD(u32,4,(4u+r4),4562006u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4562014u,4562012u);r4=p;pc=t;goto out;}
L459c5e:steps+=8;
r1=LD(u32,4,(8547524u),4562014u);
r1=LD(u32,4,(120u+r1),4562020u);
r2=LD(u32,4,(8u+r1),4562023u);
ST(u32,4,(8u+r2),r0,4562026u);
ST(u32,4,(0u+r2),4u,4562029u);
{u32 x=LD(u32,4,(8u+r1),4562035u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4562035u);}
r0=1u;
{pc=LD(u32,4,r4,4562044u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562048u:goto L459c80;
case 4562064u:goto L459c90;
case 4562070u:goto L459c96;
case 4562073u:goto L459c99;
default:goto out_flags;}
L459c80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562048u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562053u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562056u);
if(zf)goto L459c99;
L459c90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562064u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562070u,4562065u);r4=p;pc=t;goto out;}
L459c96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459c99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562075u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562076u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562080u:goto L459ca0;
case 4562096u:goto L459cb0;
case 4562102u:goto L459cb6;
case 4562105u:goto L459cb9;
default:goto out_flags;}
L459ca0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562080u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562085u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562088u);
if(zf)goto L459cb9;
L459cb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562096u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562102u,4562097u);r4=p;pc=t;goto out;}
L459cb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459cb9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562107u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562108u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562112u:goto L459cc0;
case 4562128u:goto L459cd0;
case 4562134u:goto L459cd6;
case 4562137u:goto L459cd9;
default:goto out_flags;}
L459cc0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562112u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562117u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562120u);
if(zf)goto L459cd9;
L459cd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562128u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562134u,4562129u);r4=p;pc=t;goto out;}
L459cd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459cd9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562139u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562140u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562144u:goto L459ce0;
case 4562160u:goto L459cf0;
case 4562166u:goto L459cf6;
case 4562169u:goto L459cf9;
default:goto out_flags;}
L459ce0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562144u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562149u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562152u);
if(zf)goto L459cf9;
L459cf0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562160u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562166u,4562161u);r4=p;pc=t;goto out;}
L459cf6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459cf9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562171u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562172u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562176u:goto L459d00;
case 4562192u:goto L459d10;
case 4562198u:goto L459d16;
case 4562201u:goto L459d19;
default:goto out_flags;}
L459d00:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562176u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562181u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562184u);
if(zf)goto L459d19;
L459d10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562192u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562198u,4562193u);r4=p;pc=t;goto out;}
L459d16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459d19:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562203u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562204u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562208u:goto L459d20;
case 4562224u:goto L459d30;
case 4562230u:goto L459d36;
case 4562233u:goto L459d39;
default:goto out_flags;}
L459d20:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562208u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562213u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562216u);
if(zf)goto L459d39;
L459d30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562224u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562230u,4562225u);r4=p;pc=t;goto out;}
L459d36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459d39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562235u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562236u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562240u:goto L459d40;
case 4562256u:goto L459d50;
case 4562262u:goto L459d56;
case 4562265u:goto L459d59;
default:goto out_flags;}
L459d40:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562240u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562245u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562248u);
if(zf)goto L459d59;
L459d50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562256u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562262u,4562257u);r4=p;pc=t;goto out;}
L459d56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459d59:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562267u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562268u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562272u:goto L459d60;
case 4562288u:goto L459d70;
case 4562294u:goto L459d76;
case 4562297u:goto L459d79;
default:goto out_flags;}
L459d60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562272u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562277u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562280u);
if(zf)goto L459d79;
L459d70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562288u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562294u,4562289u);r4=p;pc=t;goto out;}
L459d76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459d79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562299u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562300u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562304u:goto L459d80;
case 4562320u:goto L459d90;
case 4562326u:goto L459d96;
case 4562329u:goto L459d99;
default:goto out_flags;}
L459d80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562304u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562309u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562312u);
if(zf)goto L459d99;
L459d90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562320u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562326u,4562321u);r4=p;pc=t;goto out;}
L459d96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459d99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562331u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562332u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562336u:goto L459da0;
case 4562352u:goto L459db0;
case 4562358u:goto L459db6;
case 4562361u:goto L459db9;
default:goto out_flags;}
L459da0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562336u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562341u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562344u);
if(zf)goto L459db9;
L459db0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562352u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562358u,4562353u);r4=p;pc=t;goto out;}
L459db6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459db9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562363u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562364u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562368u:goto L459dc0;
case 4562384u:goto L459dd0;
case 4562390u:goto L459dd6;
case 4562393u:goto L459dd9;
default:goto out_flags;}
L459dc0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562368u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562373u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562376u);
if(zf)goto L459dd9;
L459dd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562384u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562390u,4562385u);r4=p;pc=t;goto out;}
L459dd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459dd9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562395u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562396u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562400u:goto L459de0;
case 4562416u:goto L459df0;
case 4562422u:goto L459df6;
case 4562425u:goto L459df9;
default:goto out_flags;}
L459de0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562400u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562405u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562408u);
if(zf)goto L459df9;
L459df0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562416u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562422u,4562417u);r4=p;pc=t;goto out;}
L459df6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459df9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562427u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562428u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562432u:goto L459e00;
case 4562448u:goto L459e10;
case 4562454u:goto L459e16;
case 4562457u:goto L459e19;
default:goto out_flags;}
L459e00:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562432u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562437u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562440u);
if(zf)goto L459e19;
L459e10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562448u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562454u,4562449u);r4=p;pc=t;goto out;}
L459e16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459e19:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562459u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562460u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562464u:goto L459e20;
case 4562480u:goto L459e30;
case 4562486u:goto L459e36;
case 4562489u:goto L459e39;
default:goto out_flags;}
L459e20:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562464u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562469u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562472u);
if(zf)goto L459e39;
L459e30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562480u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562486u,4562481u);r4=p;pc=t;goto out;}
L459e36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459e39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562491u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562492u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562496u:goto L459e40;
case 4562512u:goto L459e50;
case 4562518u:goto L459e56;
case 4562521u:goto L459e59;
default:goto out_flags;}
L459e40:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562496u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562501u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562504u);
if(zf)goto L459e59;
L459e50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562512u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562518u,4562513u);r4=p;pc=t;goto out;}
L459e56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459e59:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562523u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562524u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562528u:goto L459e60;
case 4562544u:goto L459e70;
case 4562550u:goto L459e76;
case 4562553u:goto L459e79;
default:goto out_flags;}
L459e60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562528u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562533u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562536u);
if(zf)goto L459e79;
L459e70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562544u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562550u,4562545u);r4=p;pc=t;goto out;}
L459e76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459e79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562555u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562556u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562560u:goto L459e80;
case 4562576u:goto L459e90;
case 4562582u:goto L459e96;
case 4562585u:goto L459e99;
default:goto out_flags;}
L459e80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562560u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562565u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562568u);
if(zf)goto L459e99;
L459e90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562576u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562582u,4562577u);r4=p;pc=t;goto out;}
L459e96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459e99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562587u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562588u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562592u:goto L459ea0;
case 4562608u:goto L459eb0;
case 4562614u:goto L459eb6;
case 4562617u:goto L459eb9;
default:goto out_flags;}
L459ea0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562592u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562597u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562600u);
if(zf)goto L459eb9;
L459eb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562608u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562614u,4562609u);r4=p;pc=t;goto out;}
L459eb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459eb9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562619u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562620u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562624u:goto L459ec0;
case 4562640u:goto L459ed0;
case 4562646u:goto L459ed6;
case 4562649u:goto L459ed9;
default:goto out_flags;}
L459ec0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562624u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562629u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562632u);
if(zf)goto L459ed9;
L459ed0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562640u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562646u,4562641u);r4=p;pc=t;goto out;}
L459ed6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459ed9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562651u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562652u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562656u:goto L459ee0;
case 4562672u:goto L459ef0;
case 4562678u:goto L459ef6;
case 4562681u:goto L459ef9;
default:goto out_flags;}
L459ee0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562656u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562661u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562664u);
if(zf)goto L459ef9;
L459ef0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562672u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562678u,4562673u);r4=p;pc=t;goto out;}
L459ef6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459ef9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562683u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562684u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562688u:goto L459f00;
case 4562704u:goto L459f10;
case 4562710u:goto L459f16;
case 4562713u:goto L459f19;
default:goto out_flags;}
L459f00:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562688u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562693u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562696u);
if(zf)goto L459f19;
L459f10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562704u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562710u,4562705u);r4=p;pc=t;goto out;}
L459f16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459f19:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562715u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562716u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562720u:goto L459f20;
case 4562736u:goto L459f30;
case 4562742u:goto L459f36;
case 4562745u:goto L459f39;
default:goto out_flags;}
L459f20:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562720u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562725u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562728u);
if(zf)goto L459f39;
L459f30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562736u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562742u,4562737u);r4=p;pc=t;goto out;}
L459f36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459f39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562747u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562748u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562752u:goto L459f40;
case 4562768u:goto L459f50;
case 4562774u:goto L459f56;
case 4562777u:goto L459f59;
default:goto out_flags;}
L459f40:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562752u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562757u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562760u);
if(zf)goto L459f59;
L459f50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562768u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562774u,4562769u);r4=p;pc=t;goto out;}
L459f56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459f59:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562779u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562780u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562784u:goto L459f60;
case 4562800u:goto L459f70;
case 4562806u:goto L459f76;
case 4562809u:goto L459f79;
default:goto out_flags;}
L459f60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562784u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562789u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562792u);
if(zf)goto L459f79;
L459f70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562800u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562806u,4562801u);r4=p;pc=t;goto out;}
L459f76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459f79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562811u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562812u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562816u:goto L459f80;
case 4562832u:goto L459f90;
case 4562838u:goto L459f96;
case 4562841u:goto L459f99;
default:goto out_flags;}
L459f80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562816u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562821u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562824u);
if(zf)goto L459f99;
L459f90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562832u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562838u,4562833u);r4=p;pc=t;goto out;}
L459f96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459f99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562843u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562844u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562848u:goto L459fa0;
case 4562864u:goto L459fb0;
case 4562870u:goto L459fb6;
case 4562873u:goto L459fb9;
default:goto out_flags;}
L459fa0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562848u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562853u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562856u);
if(zf)goto L459fb9;
L459fb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562864u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562870u,4562865u);r4=p;pc=t;goto out;}
L459fb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459fb9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562875u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562876u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562880u:goto L459fc0;
case 4562896u:goto L459fd0;
case 4562902u:goto L459fd6;
case 4562905u:goto L459fd9;
default:goto out_flags;}
L459fc0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562880u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562885u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562888u);
if(zf)goto L459fd9;
L459fd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562896u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562902u,4562897u);r4=p;pc=t;goto out;}
L459fd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459fd9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562907u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562908u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f459fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562912u:goto L459fe0;
case 4562928u:goto L459ff0;
case 4562934u:goto L459ff6;
case 4562937u:goto L459ff9;
default:goto out_flags;}
L459fe0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562912u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562917u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562920u);
if(zf)goto L459ff9;
L459ff0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562928u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562934u,4562929u);r4=p;pc=t;goto out;}
L459ff6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L459ff9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562939u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562940u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562944u:goto L45a000;
case 4562960u:goto L45a010;
case 4562966u:goto L45a016;
case 4562969u:goto L45a019;
default:goto out_flags;}
L45a000:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4562944u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562949u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4562952u);
if(zf)goto L45a019;
L45a010:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4562960u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4562966u,4562961u);r4=p;pc=t;goto out;}
L45a016:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45a019:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4562971u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4562972u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562976u:goto L45a020;
default:goto out_flags;}
L45a020:steps+=2;
ST(u32,4,(0u+r0),8039068u,4562976u);
{pc=LD(u32,4,r4,4562982u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4562992u:goto L45a030;
default:goto out_flags;}
L45a030:steps+=2;
ST(u32,4,(0u+r0),8039068u,4562992u);
{pc=LD(u32,4,r4,4562998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563008u:goto L45a040;
default:goto out_flags;}
L45a040:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563008u);
{pc=LD(u32,4,r4,4563014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563024u:goto L45a050;
default:goto out_flags;}
L45a050:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563024u);
{pc=LD(u32,4,r4,4563030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563040u:goto L45a060;
default:goto out_flags;}
L45a060:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563040u);
{pc=LD(u32,4,r4,4563046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563056u:goto L45a070;
default:goto out_flags;}
L45a070:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563056u);
{pc=LD(u32,4,r4,4563062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563072u:goto L45a080;
default:goto out_flags;}
L45a080:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563072u);
{pc=LD(u32,4,r4,4563078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563088u:goto L45a090;
default:goto out_flags;}
L45a090:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563088u);
{pc=LD(u32,4,r4,4563094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563104u:goto L45a0a0;
default:goto out_flags;}
L45a0a0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563104u);
{pc=LD(u32,4,r4,4563110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563120u:goto L45a0b0;
default:goto out_flags;}
L45a0b0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563120u);
{pc=LD(u32,4,r4,4563126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563136u:goto L45a0c0;
default:goto out_flags;}
L45a0c0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563136u);
{pc=LD(u32,4,r4,4563142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563152u:goto L45a0d0;
default:goto out_flags;}
L45a0d0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563152u);
{pc=LD(u32,4,r4,4563158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563168u:goto L45a0e0;
default:goto out_flags;}
L45a0e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563168u);
{pc=LD(u32,4,r4,4563174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563184u:goto L45a0f0;
default:goto out_flags;}
L45a0f0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563184u);
{pc=LD(u32,4,r4,4563190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563200u:goto L45a100;
default:goto out_flags;}
L45a100:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563200u);
{pc=LD(u32,4,r4,4563206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563216u:goto L45a110;
default:goto out_flags;}
L45a110:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563216u);
{pc=LD(u32,4,r4,4563222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563232u:goto L45a120;
default:goto out_flags;}
L45a120:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563232u);
{pc=LD(u32,4,r4,4563238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563248u:goto L45a130;
default:goto out_flags;}
L45a130:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563248u);
{pc=LD(u32,4,r4,4563254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563264u:goto L45a140;
default:goto out_flags;}
L45a140:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563264u);
{pc=LD(u32,4,r4,4563270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563280u:goto L45a150;
default:goto out_flags;}
L45a150:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563280u);
{pc=LD(u32,4,r4,4563286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563296u:goto L45a160;
default:goto out_flags;}
L45a160:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563296u);
{pc=LD(u32,4,r4,4563302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563312u:goto L45a170;
default:goto out_flags;}
L45a170:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563312u);
{pc=LD(u32,4,r4,4563318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563328u:goto L45a180;
default:goto out_flags;}
L45a180:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563328u);
{pc=LD(u32,4,r4,4563334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563344u:goto L45a190;
default:goto out_flags;}
L45a190:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563344u);
{pc=LD(u32,4,r4,4563350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563360u:goto L45a1a0;
default:goto out_flags;}
L45a1a0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563360u);
{pc=LD(u32,4,r4,4563366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563376u:goto L45a1b0;
default:goto out_flags;}
L45a1b0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563376u);
{pc=LD(u32,4,r4,4563382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563392u:goto L45a1c0;
default:goto out_flags;}
L45a1c0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563392u);
{pc=LD(u32,4,r4,4563398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563408u:goto L45a1d0;
default:goto out_flags;}
L45a1d0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563408u);
{pc=LD(u32,4,r4,4563414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563424u:goto L45a1e0;
default:goto out_flags;}
L45a1e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4563424u);
{pc=LD(u32,4,r4,4563430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563440u:goto L45a1f0;
case 4563462u:goto L45a206;
case 4563466u:goto L45a20a;
case 4563473u:goto L45a211;
default:goto out_flags;}
L45a1f0:steps+=2;
r0=LD(u32,4,(4u+r0),4563440u);
{pc=LD(u32,4,r4,4563443u);r4+=4;goto out;}
L45a206:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4563462u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a211;
L45a20a:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4563462u;goto out_flags;}goto L45a206;}
L45a211:steps+=1;
{pc=LD(u32,4,r4,4563473u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563488u:goto L45a220;
default:goto out_flags;}
L45a220:steps+=3;
r1=LD(u32,4,(0u+r0),4563488u);
ST(u32,4,(4u+r2),r1,4563490u);
{pc=LD(u32,4,r4,4563493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563504u:goto L45a230;
default:goto out_flags;}
L45a230:steps+=2;
r0=LD(u32,4,(0u+r0),4563504u);
{pc=LD(u32,4,r4,4563506u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563536u:goto L45a250;
default:goto out_flags;}
L45a250:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4563536u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4563537u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4563541u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4563542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563552u:goto L45a260;
case 4563592u:goto L45a288;
default:goto out_flags;}
L45a260:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4563555u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4563560u);
r1=LD(u32,4,(8u+r4),4563564u);
r2=LD(u32,4,(8u+r4),4563568u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4563572u);
r0=LD(u32,4,(4u+r4),4563576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563580u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4563581u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4563582u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4566256u,p=r4-4;ST(u32,4,p,4563592u,4563587u);r4=p;pc=t;goto out;}
L45a288:steps+=9;
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4563607u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4563611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563616u:goto L45a2a0;
case 4563680u:goto L45a2e0;
case 4563684u:goto L45a2e4;
case 4563698u:goto L45a2f2;
case 4563704u:goto L45a2f8;
case 4563719u:goto L45a307;
case 4563729u:goto L45a311;
case 4563734u:goto L45a316;
case 4563741u:goto L45a31d;
case 4563750u:goto L45a326;
default:goto out_flags;}
L45a2a0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4563616u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4563619u);r4=p;}
{u32 x=7812497u,p=r4-4;ST(u32,4,p,x,4563621u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4563626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563632u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4563636u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4563637u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4563638u);r4=p;}
r0=LD(u32,4,(8474856u),4563639u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563646u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4563650u);
ST(u32,4,(4294967280u+r5),r4,4563656u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4563663u);
ST(u32,4,(4294967276u+r5),r6,4563666u);
ST(u32,4,(4294967292u+r5),0u,4563669u);
r4=(0u+r4);
L45a2e0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a326;
L45a2e4:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4563684u);
ST(u32,4,(4294967268u+r5),r6,4563687u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4563692u);
if(zf)goto L45a2f8;
L45a2f2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4563698u);r4=p;}
{u32 t=4543824u,p=r4-4;ST(u32,4,p,4563704u,4563699u);r4=p;pc=t;goto out;}
L45a2f8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4563710u);
ST(u32,4,(8u+r5),r6,4563714u);
{if(steps>=X->end){pc=4563680u;goto out_flags;}goto L45a2e0;}
L45a307:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4563719u);
r7=LD(u32,4,(8u+r5),4563722u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a31d;
L45a311:steps+=1;
{u32 t=4516560u,p=r4-4;ST(u32,4,p,4563734u,4563729u);r4=p;pc=t;goto out;}
L45a316:steps+=3;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4563729u;goto out_flags;}goto L45a311;}
L45a31d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4563741u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4563743u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4563750u,4563745u);r4=p;pc=t;goto out;}
L45a326:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4563750u);
ST(u32,4,(0u+X->fs),r1,4563753u);
{u32 x=LD(u32,4,r4,4563760u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4563761u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4563762u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4563763u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4563766u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4563767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563776u:goto L45a340;
default:goto out_flags;}
L45a340:steps+=2;
r0=LD(u32,4,(0u+r0),4563776u);
{pc=LD(u32,4,r4,4563778u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563808u:goto L45a360;
case 4563861u:goto L45a395;
case 4563875u:goto L45a3a3;
case 4563876u:goto L45a3a4;
default:goto out_flags;}
L45a360:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4563808u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4563809u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4563813u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4563814u);r4+=4;goto out;}
L45a395:steps+=6;
r6=LD(u32,4,(0u+r2),4563861u);
ST(u32,4,(0u+r1),r6,4563863u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4563861u;goto out_flags;}goto L45a395;}
L45a3a3:steps+=1;
{u32 x=LD(u32,4,r4,4563875u);r4+=4;r6=x;}
L45a3a4:steps+=1;
{pc=LD(u32,4,r4,4563876u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563888u:goto L45a3b0;
default:goto out_flags;}
L45a3b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4563888u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4563889u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4563893u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4563894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4563904u:goto L45a3c0;
case 4563960u:goto L45a3f8;
case 4563964u:goto L45a3fc;
case 4563978u:goto L45a40a;
case 4563987u:goto L45a413;
case 4564001u:goto L45a421;
case 4564011u:goto L45a42b;
case 4564016u:goto L45a430;
case 4564021u:goto L45a435;
case 4564028u:goto L45a43c;
case 4564037u:goto L45a445;
default:goto out_flags;}
L45a3c0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4563904u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4563907u);r4=p;}
{u32 x=7812449u,p=r4-4;ST(u32,4,p,x,4563909u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4563914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563920u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4563924u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4563925u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4563926u);r4=p;}
r0=LD(u32,4,(8474856u),4563927u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4563934u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4563938u);
ST(u32,4,(4294967280u+r5),r4,4563944u);
r7=r1;
r6=LD(u32,4,(8u+r5),4563949u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4563954u);
ST(u32,4,(4294967292u+r5),r3,4563957u);
L45a3f8:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45a445;
L45a3fc:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4563964u);
ST(u32,4,(4294967268u+r5),r6,4563967u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4563972u);
if(zf)goto L45a413;
L45a40a:steps+=3;
r1=LD(u32,4,(12u+r5),4563978u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4563981u);r4=p;}
{u32 t=4543968u,p=r4-4;ST(u32,4,p,4563987u,4563982u);r4=p;pc=t;goto out;}
L45a413:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4563993u);
ST(u32,4,(8u+r5),r6,4563996u);
{if(steps>=X->end){pc=4563960u;goto out_flags;}goto L45a3f8;}
L45a421:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4564001u);
r7=LD(u32,4,(8u+r5),4564004u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a43c;
L45a42b:steps+=1;
goto L45a430;
L45a430:steps+=1;
{u32 t=4484224u,p=r4-4;ST(u32,4,p,4564021u,4564016u);r4=p;pc=t;goto out;}
L45a435:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4564016u;goto out_flags;}goto L45a430;}
L45a43c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564031u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4564037u,4564032u);r4=p;pc=t;goto out;}
L45a445:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4564037u);
ST(u32,4,(0u+X->fs),r1,4564040u);
{u32 x=LD(u32,4,r4,4564047u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4564048u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4564049u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4564050u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4564053u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4564054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564064u:goto L45a460;
default:goto out_flags;}
L45a460:steps+=2;
r0=LD(u32,4,(0u+r0),4564064u);
{pc=LD(u32,4,r4,4564066u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564096u:goto L45a480;
case 4564149u:goto L45a4b5;
case 4564163u:goto L45a4c3;
case 4564164u:goto L45a4c4;
default:goto out_flags;}
L45a480:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564096u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4564097u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4564101u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4564102u);r4+=4;goto out;}
L45a4b5:steps+=6;
r6=LD(u32,4,(0u+r2),4564149u);
ST(u32,4,(0u+r1),r6,4564151u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4564149u;goto out_flags;}goto L45a4b5;}
L45a4c3:steps+=1;
{u32 x=LD(u32,4,r4,4564163u);r4+=4;r6=x;}
L45a4c4:steps+=1;
{pc=LD(u32,4,r4,4564164u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564176u:goto L45a4d0;
case 4564188u:goto L45a4dc;
case 4564195u:goto L45a4e3;
case 4564200u:goto L45a4e8;
case 4564209u:goto L45a4f1;
case 4564212u:goto L45a4f4;
case 4564230u:goto L45a506;
case 4564239u:goto L45a50f;
case 4564242u:goto L45a512;
case 4564265u:goto L45a529;
case 4564267u:goto L45a52b;
default:goto out_flags;}
L45a4d0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564176u);r4=p;}
r5=LD(u32,4,(8u+r4),4564177u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564181u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a52b;
L45a4dc:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564188u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4564189u);r4=p;}
r6=(52u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45a4e3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4564195u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45a4f4;
L45a4e8:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4564200u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4564203u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4564209u,4564204u);r4=p;pc=t;goto out;}
L45a4f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45a4f4:steps+=5;
ST(u32,4,(0u+r6),15u,4564212u);
ST(u32,4,(4294967292u+r6),r3,4564218u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),4564221u);
{u32 x=LD(u32,4,(4294967268u+r6),4564224u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45a512;
L45a506:steps+=3;
r1=LD(u32,4,(4294967248u+r6),4564230u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564233u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4564239u,4564234u);r4=p;pc=t;goto out;}
L45a50f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45a512:steps+=7;
ST(u32,4,(4294967268u+r6),15u,4564242u);
ST(u32,4,(4294967264u+r6),r3,4564249u);
ST(u8,1,(4294967248u+r6),((r3>>0)&255u),4564252u);
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4564195u;goto out_flags;}goto L45a4e3;}
L45a529:steps+=2;
{u32 x=LD(u32,4,r4,4564265u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4564266u);r4+=4;r3=x;}
L45a52b:steps+=3;
{u32 x=LD(u32,4,r4,4564267u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4564268u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4564269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564272u:goto L45a530;
case 4564301u:goto L45a54d;
default:goto out_flags;}
L45a530:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564272u);r4=p;}
r1=LD(u32,4,(12u+r4),4564273u);
ST(u8,1,(0u+r4),0u,4564277u);
r0=LD(u32,4,(0u+r4),4564281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4564284u);r4=p;}
r0=LD(u32,4,(16u+r4),4564285u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564289u);r4=p;}
r1=LD(u32,4,(16u+r4),4564290u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4564294u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4564295u);r4=p;}
{u32 t=4578528u,p=r4-4;ST(u32,4,p,4564301u,4564296u);r4=p;pc=t;goto out;}
L45a54d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4564304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564320u:goto L45a560;
case 4564332u:goto L45a56c;
case 4564336u:goto L45a570;
case 4564348u:goto L45a57c;
case 4564361u:goto L45a589;
case 4564380u:goto L45a59c;
case 4564381u:goto L45a59d;
default:goto out_flags;}
L45a560:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564320u);r4=p;}
r5=LD(u32,4,(8u+r4),4564321u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4564325u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a59d;
L45a56c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564332u);r4=p;}
r3=(28u+r7);
L45a570:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4564336u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4564338u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564340u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4564348u,4564343u);r4=p;pc=t;goto out;}
L45a57c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4564348u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4564350u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564352u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4564361u,4564356u);r4=p;pc=t;goto out;}
L45a589:steps+=7;
r0=LD(u32,4,(56u+r7),4564361u);
ST(u32,4,(56u+r6),r0,4564364u);
r1=LD(u32,4,(60u+r7),4564367u);
ST(u32,4,(60u+r6),r1,4564370u);
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4564336u;goto out_flags;}goto L45a570;}
L45a59c:steps+=1;
{u32 x=LD(u32,4,r4,4564380u);r4+=4;r3=x;}
L45a59d:steps+=3;
{u32 x=LD(u32,4,r4,4564381u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4564382u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4564383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564384u:goto L45a5a0;
default:goto out_flags;}
L45a5a0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564384u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4564385u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4564389u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4564390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564400u:goto L45a5b0;
case 4564443u:goto L45a5db;
case 4564510u:goto L45a61e;
case 4564534u:goto L45a636;
case 4564543u:goto L45a63f;
default:goto out_flags;}
L45a5b0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564403u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4564404u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4564409u);
r2=LD(u32,4,(12u+r4),4564413u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4564417u);
r0=LD(u32,4,(8u+r4),4564421u);
r3=r1;
r1=LD(u32,4,(12u+r4),4564427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4564431u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564432u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4564433u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4577904u,p=r4-4;ST(u32,4,p,4564443u,4564438u);r4=p;pc=t;goto out;}
L45a5db:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4564458u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4564459u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4564463u);r4+=4;goto out;}
L45a61e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4564512u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4564513u);r4+=4;goto out;}
L45a636:steps+=4;
ST(u32,4,(0u+r0),r1,4564534u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4564534u;goto out_flags;}goto L45a636;}
L45a63f:steps+=1;
{pc=LD(u32,4,r4,4564543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564544u:goto L45a640;
case 4564593u:goto L45a671;
default:goto out_flags;}
L45a640:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564544u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4564545u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4564549u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4564550u);r4+=4;goto out;}
L45a671:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4564595u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4564596u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564608u:goto L45a680;
case 4564620u:goto L45a68c;
case 4564627u:goto L45a693;
case 4564632u:goto L45a698;
case 4564641u:goto L45a6a1;
case 4564644u:goto L45a6a4;
case 4564662u:goto L45a6b6;
case 4564671u:goto L45a6bf;
case 4564674u:goto L45a6c2;
case 4564697u:goto L45a6d9;
case 4564699u:goto L45a6db;
default:goto out_flags;}
L45a680:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564608u);r4=p;}
r5=LD(u32,4,(8u+r4),4564609u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564613u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a6db;
L45a68c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4564621u);r4=p;}
r6=(52u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45a693:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4564627u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45a6a4;
L45a698:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4564632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4564635u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4564641u,4564636u);r4=p;pc=t;goto out;}
L45a6a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45a6a4:steps+=5;
ST(u32,4,(0u+r6),15u,4564644u);
ST(u32,4,(4294967292u+r6),r3,4564650u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),4564653u);
{u32 x=LD(u32,4,(4294967268u+r6),4564656u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45a6c2;
L45a6b6:steps+=3;
r1=LD(u32,4,(4294967248u+r6),4564662u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564665u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4564671u,4564666u);r4=p;pc=t;goto out;}
L45a6bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45a6c2:steps+=7;
ST(u32,4,(4294967268u+r6),15u,4564674u);
ST(u32,4,(4294967264u+r6),r3,4564681u);
ST(u8,1,(4294967248u+r6),((r3>>0)&255u),4564684u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4564627u;goto out_flags;}goto L45a693;}
L45a6d9:steps+=2;
{u32 x=LD(u32,4,r4,4564697u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4564698u);r4+=4;r3=x;}
L45a6db:steps+=3;
{u32 x=LD(u32,4,r4,4564699u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4564700u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4564701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564704u:goto L45a6e0;
case 4564733u:goto L45a6fd;
default:goto out_flags;}
L45a6e0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564704u);r4=p;}
r1=LD(u32,4,(12u+r4),4564705u);
ST(u8,1,(0u+r4),0u,4564709u);
r0=LD(u32,4,(0u+r4),4564713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4564716u);r4=p;}
r0=LD(u32,4,(16u+r4),4564717u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564721u);r4=p;}
r1=LD(u32,4,(16u+r4),4564722u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4564726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4564727u);r4=p;}
{u32 t=4578720u,p=r4-4;ST(u32,4,p,4564733u,4564728u);r4=p;pc=t;goto out;}
L45a6fd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4564736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564752u:goto L45a710;
default:goto out_flags;}
L45a710:steps+=2;
r0=LD(u32,4,(0u+r0),4564752u);
{pc=LD(u32,4,r4,4564754u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564768u:goto L45a720;
case 4564780u:goto L45a72c;
case 4564784u:goto L45a730;
case 4564796u:goto L45a73c;
case 4564809u:goto L45a749;
case 4564816u:goto L45a750;
case 4564817u:goto L45a751;
default:goto out_flags;}
L45a720:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4564768u);r4=p;}
r5=LD(u32,4,(8u+r4),4564769u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4564773u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45a751;
L45a72c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564780u);r4=p;}
r7=(28u+r3);
L45a730:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4564784u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4564786u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4564788u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4564796u,4564791u);r4=p;pc=t;goto out;}
L45a73c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4564796u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4564798u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4564800u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4564809u,4564804u);r4=p;pc=t;goto out;}
L45a749:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4564784u;goto out_flags;}goto L45a730;}
L45a750:steps+=1;
{u32 x=LD(u32,4,r4,4564816u);r4+=4;r7=x;}
L45a751:steps+=3;
{u32 x=LD(u32,4,r4,4564817u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4564818u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4564819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564848u:goto L45a770;
default:goto out_flags;}
L45a770:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564848u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4564849u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4564853u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4564854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564864u:goto L45a780;
case 4564895u:goto L45a79f;
case 4564958u:goto L45a7de;
case 4564982u:goto L45a7f6;
case 4564991u:goto L45a7ff;
default:goto out_flags;}
L45a780:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564864u);r4=p;}
r2=LD(u32,4,(16u+r4),4564865u);
ST(u8,1,(0u+r4),0u,4564869u);
r0=LD(u32,4,(0u+r4),4564873u);
r1=LD(u32,4,(0u+r4),4564876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4564879u);r4=p;}
r0=LD(u32,4,(16u+r4),4564880u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564884u);r4=p;}
r1=LD(u32,4,(16u+r4),4564885u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4564889u);r4=p;}
{u32 t=4566688u,p=r4-4;ST(u32,4,p,4564895u,4564890u);r4=p;pc=t;goto out;}
L45a79f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4564898u);r4+=4;goto out;}
L45a7de:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4564960u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4564961u);r4+=4;goto out;}
L45a7f6:steps+=4;
ST(u32,4,(0u+r0),r1,4564982u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4564982u;goto out_flags;}goto L45a7f6;}
L45a7ff:steps+=1;
{pc=LD(u32,4,r4,4564991u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4564992u:goto L45a800;
case 4565041u:goto L45a831;
default:goto out_flags;}
L45a800:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4564992u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4564993u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4564997u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4564998u);r4+=4;goto out;}
L45a831:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4565043u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4565044u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565104u:goto L45a870;
case 4565121u:goto L45a881;
default:goto out_flags;}
L45a870:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565104u);r4=p;}
r0=LD(u32,4,(12u+r4),4565105u);
r1=LD(u32,4,(8u+r4),4565109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565113u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565114u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565115u);r4=p;}
{u32 t=4566912u,p=r4-4;ST(u32,4,p,4565121u,4565116u);r4=p;pc=t;goto out;}
L45a881:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565124u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565136u:goto L45a890;
case 4565153u:goto L45a8a1;
case 4565197u:goto L45a8cd;
default:goto out_flags;}
L45a890:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565136u);r4=p;}
r0=LD(u32,4,(12u+r4),4565137u);
r1=LD(u32,4,(8u+r4),4565141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565145u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565146u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565147u);r4=p;}
{u32 t=4567216u,p=r4-4;ST(u32,4,p,4565153u,4565148u);r4=p;pc=t;goto out;}
L45a8a1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565156u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565157u);r4+=4;goto out;}
L45a8cd:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r4),4565199u);
{pc=4577520u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565232u:goto L45a8f0;
case 4565249u:goto L45a901;
default:goto out_flags;}
L45a8f0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565232u);r4=p;}
r0=LD(u32,4,(12u+r4),4565233u);
r1=LD(u32,4,(8u+r4),4565237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565241u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565242u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565243u);r4=p;}
{u32 t=4568016u,p=r4-4;ST(u32,4,p,4565249u,4565244u);r4=p;pc=t;goto out;}
L45a901:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565252u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565264u:goto L45a910;
case 4565281u:goto L45a921;
default:goto out_flags;}
L45a910:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565264u);r4=p;}
r0=LD(u32,4,(12u+r4),4565265u);
r1=LD(u32,4,(8u+r4),4565269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565273u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565274u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565275u);r4=p;}
{u32 t=4568128u,p=r4-4;ST(u32,4,p,4565281u,4565276u);r4=p;pc=t;goto out;}
L45a921:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565284u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565285u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565296u:goto L45a930;
case 4565313u:goto L45a941;
default:goto out_flags;}
L45a930:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565296u);r4=p;}
r0=LD(u32,4,(12u+r4),4565297u);
r1=LD(u32,4,(8u+r4),4565301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565305u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565306u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565307u);r4=p;}
{u32 t=4568208u,p=r4-4;ST(u32,4,p,4565313u,4565308u);r4=p;pc=t;goto out;}
L45a941:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565316u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565328u:goto L45a950;
case 4565345u:goto L45a961;
default:goto out_flags;}
L45a950:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565328u);r4=p;}
r0=LD(u32,4,(12u+r4),4565329u);
r1=LD(u32,4,(8u+r4),4565333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565337u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565338u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565339u);r4=p;}
{u32 t=4568592u,p=r4-4;ST(u32,4,p,4565345u,4565340u);r4=p;pc=t;goto out;}
L45a961:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565348u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565360u:goto L45a970;
case 4565377u:goto L45a981;
default:goto out_flags;}
L45a970:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565360u);r4=p;}
r0=LD(u32,4,(12u+r4),4565361u);
r1=LD(u32,4,(8u+r4),4565365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565369u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565370u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565371u);r4=p;}
{u32 t=4570000u,p=r4-4;ST(u32,4,p,4565377u,4565372u);r4=p;pc=t;goto out;}
L45a981:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565380u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45a990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565392u:goto L45a990;
case 4565409u:goto L45a9a1;
default:goto out_flags;}
L45a990:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565392u);r4=p;}
r0=LD(u32,4,(12u+r4),4565393u);
r1=LD(u32,4,(8u+r4),4565397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565401u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565402u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565403u);r4=p;}
{u32 t=4570352u,p=r4-4;ST(u32,4,p,4565409u,4565404u);r4=p;pc=t;goto out;}
L45a9a1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565412u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45aa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565520u:goto L45aa10;
case 4565537u:goto L45aa21;
default:goto out_flags;}
L45aa10:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565520u);r4=p;}
r0=LD(u32,4,(12u+r4),4565521u);
r1=LD(u32,4,(8u+r4),4565525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565530u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565531u);r4=p;}
{u32 t=4570896u,p=r4-4;ST(u32,4,p,4565537u,4565532u);r4=p;pc=t;goto out;}
L45aa21:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565540u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45aa30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565552u:goto L45aa30;
case 4565569u:goto L45aa41;
default:goto out_flags;}
L45aa30:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565552u);r4=p;}
r0=LD(u32,4,(12u+r4),4565553u);
r1=LD(u32,4,(8u+r4),4565557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565561u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565562u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565563u);r4=p;}
{u32 t=4571296u,p=r4-4;ST(u32,4,p,4565569u,4565564u);r4=p;pc=t;goto out;}
L45aa41:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565572u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565573u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45aa50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565584u:goto L45aa50;
case 4565601u:goto L45aa61;
default:goto out_flags;}
L45aa50:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565584u);r4=p;}
r0=LD(u32,4,(12u+r4),4565585u);
r1=LD(u32,4,(8u+r4),4565589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565594u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565595u);r4=p;}
{u32 t=4572368u,p=r4-4;ST(u32,4,p,4565601u,4565596u);r4=p;pc=t;goto out;}
L45aa61:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565604u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45aa70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565616u:goto L45aa70;
case 4565633u:goto L45aa81;
default:goto out_flags;}
L45aa70:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565616u);r4=p;}
r0=LD(u32,4,(12u+r4),4565617u);
r1=LD(u32,4,(8u+r4),4565621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565625u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565626u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565627u);r4=p;}
{u32 t=4573312u,p=r4-4;ST(u32,4,p,4565633u,4565628u);r4=p;pc=t;goto out;}
L45aa81:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565636u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565637u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45aa90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565648u:goto L45aa90;
case 4565665u:goto L45aaa1;
default:goto out_flags;}
L45aa90:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565648u);r4=p;}
r0=LD(u32,4,(12u+r4),4565649u);
r1=LD(u32,4,(8u+r4),4565653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565657u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565658u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565659u);r4=p;}
{u32 t=4573808u,p=r4-4;ST(u32,4,p,4565665u,4565660u);r4=p;pc=t;goto out;}
L45aaa1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565668u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45aab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565680u:goto L45aab0;
case 4565697u:goto L45aac1;
default:goto out_flags;}
L45aab0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565680u);r4=p;}
r0=LD(u32,4,(12u+r4),4565681u);
r1=LD(u32,4,(8u+r4),4565685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565689u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565690u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565691u);r4=p;}
{u32 t=4574080u,p=r4-4;ST(u32,4,p,4565697u,4565692u);r4=p;pc=t;goto out;}
L45aac1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565700u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45aad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565712u:goto L45aad0;
case 4565729u:goto L45aae1;
default:goto out_flags;}
L45aad0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565712u);r4=p;}
r0=LD(u32,4,(12u+r4),4565713u);
r1=LD(u32,4,(8u+r4),4565717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565721u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565722u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565723u);r4=p;}
{u32 t=4574208u,p=r4-4;ST(u32,4,p,4565729u,4565724u);r4=p;pc=t;goto out;}
L45aae1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565732u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45aaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565744u:goto L45aaf0;
case 4565761u:goto L45ab01;
default:goto out_flags;}
L45aaf0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565744u);r4=p;}
r0=LD(u32,4,(12u+r4),4565745u);
r1=LD(u32,4,(8u+r4),4565749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565754u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565755u);r4=p;}
{u32 t=4574368u,p=r4-4;ST(u32,4,p,4565761u,4565756u);r4=p;pc=t;goto out;}
L45ab01:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565764u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ab10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565776u:goto L45ab10;
case 4565793u:goto L45ab21;
default:goto out_flags;}
L45ab10:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565776u);r4=p;}
r0=LD(u32,4,(12u+r4),4565777u);
r1=LD(u32,4,(8u+r4),4565781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565785u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565786u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565787u);r4=p;}
{u32 t=4574944u,p=r4-4;ST(u32,4,p,4565793u,4565788u);r4=p;pc=t;goto out;}
L45ab21:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565796u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ab30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565808u:goto L45ab30;
case 4565825u:goto L45ab41;
default:goto out_flags;}
L45ab30:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565808u);r4=p;}
r0=LD(u32,4,(12u+r4),4565809u);
r1=LD(u32,4,(8u+r4),4565813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565817u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565818u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565819u);r4=p;}
{u32 t=4575200u,p=r4-4;ST(u32,4,p,4565825u,4565820u);r4=p;pc=t;goto out;}
L45ab41:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565828u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565829u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ab50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565840u:goto L45ab50;
case 4565857u:goto L45ab61;
default:goto out_flags;}
L45ab50:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565840u);r4=p;}
r0=LD(u32,4,(12u+r4),4565841u);
r1=LD(u32,4,(8u+r4),4565845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565849u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565850u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565851u);r4=p;}
{u32 t=4575456u,p=r4-4;ST(u32,4,p,4565857u,4565852u);r4=p;pc=t;goto out;}
L45ab61:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565860u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ab70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565872u:goto L45ab70;
case 4565889u:goto L45ab81;
default:goto out_flags;}
L45ab70:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565872u);r4=p;}
r0=LD(u32,4,(12u+r4),4565873u);
r1=LD(u32,4,(8u+r4),4565877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565881u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565882u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565883u);r4=p;}
{u32 t=4575616u,p=r4-4;ST(u32,4,p,4565889u,4565884u);r4=p;pc=t;goto out;}
L45ab81:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565892u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565893u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ab90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565904u:goto L45ab90;
case 4565921u:goto L45aba1;
default:goto out_flags;}
L45ab90:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565904u);r4=p;}
r0=LD(u32,4,(12u+r4),4565905u);
r1=LD(u32,4,(8u+r4),4565909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565914u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565915u);r4=p;}
{u32 t=4576000u,p=r4-4;ST(u32,4,p,4565921u,4565916u);r4=p;pc=t;goto out;}
L45aba1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565924u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565925u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45abb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565936u:goto L45abb0;
case 4565953u:goto L45abc1;
default:goto out_flags;}
L45abb0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565936u);r4=p;}
r0=LD(u32,4,(12u+r4),4565937u);
r1=LD(u32,4,(8u+r4),4565941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565945u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565946u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565947u);r4=p;}
{u32 t=4576464u,p=r4-4;ST(u32,4,p,4565953u,4565948u);r4=p;pc=t;goto out;}
L45abc1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565956u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45abd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4565968u:goto L45abd0;
case 4565985u:goto L45abe1;
default:goto out_flags;}
L45abd0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565968u);r4=p;}
r0=LD(u32,4,(12u+r4),4565969u);
r1=LD(u32,4,(8u+r4),4565973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4565977u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4565978u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4565979u);r4=p;}
{u32 t=4576752u,p=r4-4;ST(u32,4,p,4565985u,4565980u);r4=p;pc=t;goto out;}
L45abe1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4565988u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4565989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ac90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566160u:goto L45ac90;
default:goto out_flags;}
L45ac90:steps+=1;
{pc=4484224u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45acb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566192u:goto L45acb0;
default:goto out_flags;}
L45acb0:steps+=1;
{pc=4516560u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45acc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566208u:goto L45acc0;
default:goto out_flags;}
L45acc0:steps+=2;
ST(u32,4,(4u+r0),r1,4566208u);
{pc=LD(u32,4,r4,4566211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45acd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566224u:goto L45acd0;
default:goto out_flags;}
L45acd0:steps+=2;
r0=LD(u32,4,(4u+r0),4566224u);
{pc=LD(u32,4,r4,4566227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ace0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566240u:goto L45ace0;
default:goto out_flags;}
L45ace0:steps+=2;
r0=LD(u32,4,(0u+r0),4566240u);
{pc=LD(u32,4,r4,4566242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45acf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566256u:goto L45acf0;
case 4566266u:goto L45acfa;
case 4566272u:goto L45ad00;
case 4566284u:goto L45ad0c;
case 4566300u:goto L45ad1c;
case 4566322u:goto L45ad32;
case 4566324u:goto L45ad34;
default:goto out_flags;}
L45acf0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566256u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4566261u);r4=p;}
r7=r0;
if(zf)goto L45ad34;
L45acfa:steps+=1;
r3=(0u+r3);
L45ad00:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4566272u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4566274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566276u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4566284u,4566279u);r4=p;pc=t;goto out;}
L45ad0c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4566284u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4566286u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4566291u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4566300u,4566295u);r4=p;pc=t;goto out;}
L45ad1c:steps+=8;
r1=LD(u32,4,(56u+r6),4566300u);
ST(u32,4,(56u+r7),r1,4566303u);
r2=LD(u32,4,(60u+r6),4566306u);
ST(u32,4,(60u+r7),r2,4566309u);
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4566272u;goto out_flags;}goto L45ad00;}
L45ad32:steps+=1;
r0=r7;
L45ad34:steps+=3;
{u32 x=LD(u32,4,r4,4566324u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4566325u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4566326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ad40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566336u:goto L45ad40;
case 4566357u:goto L45ad55;
case 4566371u:goto L45ad63;
case 4566372u:goto L45ad64;
default:goto out_flags;}
L45ad40:steps+=2;
r0=LD(u32,4,(0u+r0),4566336u);
{pc=LD(u32,4,r4,4566338u);r4+=4;goto out;}
L45ad55:steps+=6;
r6=LD(u32,4,(0u+r2),4566357u);
ST(u32,4,(0u+r1),r6,4566359u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4566357u;goto out_flags;}goto L45ad55;}
L45ad63:steps+=1;
{u32 x=LD(u32,4,r4,4566371u);r4+=4;r6=x;}
L45ad64:steps+=1;
{pc=LD(u32,4,r4,4566372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ad70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566384u:goto L45ad70;
case 4566405u:goto L45ad85;
case 4566419u:goto L45ad93;
case 4566420u:goto L45ad94;
default:goto out_flags;}
L45ad70:steps+=2;
r0=LD(u32,4,(0u+r0),4566384u);
{pc=LD(u32,4,r4,4566386u);r4+=4;goto out;}
L45ad85:steps+=6;
r6=LD(u32,4,(0u+r2),4566405u);
ST(u32,4,(0u+r1),r6,4566407u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4566405u;goto out_flags;}goto L45ad85;}
L45ad93:steps+=1;
{u32 x=LD(u32,4,r4,4566419u);r4+=4;r6=x;}
L45ad94:steps+=1;
{pc=LD(u32,4,r4,4566420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ada0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566432u:goto L45ada0;
case 4566461u:goto L45adbd;
default:goto out_flags;}
L45ada0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566432u);r4=p;}
r1=LD(u32,4,(12u+r4),4566433u);
ST(u8,1,(0u+r4),0u,4566437u);
r0=LD(u32,4,(0u+r4),4566441u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4566444u);r4=p;}
r0=LD(u32,4,(16u+r4),4566445u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566449u);r4=p;}
r1=LD(u32,4,(16u+r4),4566450u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4566454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4566455u);r4=p;}
{u32 t=4578528u,p=r4-4;ST(u32,4,p,4566461u,4566456u);r4=p;pc=t;goto out;}
L45adbd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4566464u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45add0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566480u:goto L45add0;
case 4566523u:goto L45adfb;
case 4566574u:goto L45ae2e;
default:goto out_flags;}
L45add0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4566483u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566484u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4566489u);
r2=LD(u32,4,(12u+r4),4566493u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4566497u);
r0=LD(u32,4,(8u+r4),4566501u);
r3=r1;
r1=LD(u32,4,(12u+r4),4566507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4566511u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566512u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4566513u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4577904u,p=r4-4;ST(u32,4,p,4566523u,4566518u);r4=p;pc=t;goto out;}
L45adfb:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4566538u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4566539u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4566543u);r4+=4;goto out;}
L45ae2e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4566576u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4566577u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ae60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566624u:goto L45ae60;
case 4566653u:goto L45ae7d;
default:goto out_flags;}
L45ae60:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566624u);r4=p;}
r1=LD(u32,4,(12u+r4),4566625u);
ST(u8,1,(0u+r4),0u,4566629u);
r0=LD(u32,4,(0u+r4),4566633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4566636u);r4=p;}
r0=LD(u32,4,(16u+r4),4566637u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566641u);r4=p;}
r1=LD(u32,4,(16u+r4),4566642u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4566646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4566647u);r4=p;}
{u32 t=4578720u,p=r4-4;ST(u32,4,p,4566653u,4566648u);r4=p;pc=t;goto out;}
L45ae7d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4566656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ae90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566672u:goto L45ae90;
default:goto out_flags;}
L45ae90:steps+=2;
r0=LD(u32,4,(0u+r0),4566672u);
{pc=LD(u32,4,r4,4566674u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45aea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566688u:goto L45aea0;
case 4566731u:goto L45aecb;
case 4566814u:goto L45af1e;
default:goto out_flags;}
L45aea0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4566691u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566692u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4566697u);
r2=LD(u32,4,(12u+r4),4566701u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4566705u);
r0=LD(u32,4,(8u+r4),4566709u);
r3=r1;
r1=LD(u32,4,(12u+r4),4566715u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4566719u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4566720u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4566721u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4578080u,p=r4-4;ST(u32,4,p,4566731u,4566726u);r4=p;pc=t;goto out;}
L45aecb:steps+=20;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4566738u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4566738u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=LD(u32,4,r4,4566772u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4566775u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4566779u);r4+=4;goto out;}
L45af1e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4566816u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4566817u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45af80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4566912u:goto L45af80;
case 4567004u:goto L45afdc;
case 4567008u:goto L45afe0;
case 4567013u:goto L45afe5;
case 4567021u:goto L45afed;
case 4567026u:goto L45aff2;
case 4567030u:goto L45aff6;
case 4567038u:goto L45affe;
case 4567040u:goto L45b000;
case 4567051u:goto L45b00b;
case 4567058u:goto L45b012;
case 4567060u:goto L45b014;
case 4567064u:goto L45b018;
case 4567079u:goto L45b027;
case 4567088u:goto L45b030;
case 4567097u:goto L45b039;
case 4567110u:goto L45b046;
case 4567145u:goto L45b069;
case 4567155u:goto L45b073;
case 4567162u:goto L45b07a;
case 4567172u:goto L45b084;
case 4567175u:goto L45b087;
case 4567204u:goto L45b0a4;
default:goto out_flags;}
L45af80:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4566912u);r4=p;}
{u32 x=7946184u,p=r4-4;ST(u32,4,p,x,4566914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4566919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4566925u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4566929u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4566936u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4566940u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4566941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4566942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4566943u);r4=p;}
r0=LD(u32,4,(8474856u),4566944u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4566951u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4566956u);
r5=LD(u32,4,(76u+r4),4566962u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4566968u);
ST(u32,4,(48u+r4),r3,4566976u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4566980u);
ST(u32,4,(68u+r4),r3,4566984u);
r0=LD(u32,4,(8547524u),4566988u);
r7=LD(u32,4,(120u+r0),4566993u);
r6=LD(u32,4,(12u+r7),4566996u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4566999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b018;
L45afdc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b018;
L45afe0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4567008u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45afed;
L45afe5:steps+=3;
r6=LD(u32,4,(8u+r6),4567013u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45b014;
L45afed:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4567026u,4567021u);r4=p;pc=t;goto out;}
L45aff2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45affe;
L45aff6:steps+=3;
r6=LD(u32,4,(8u+r6),4567030u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45b000;
L45affe:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45b000:steps+=4;
r0=LD(u32,4,(16u+r7),4567040u);
r1=LD(u32,4,(60u+r0),4567043u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4567046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45b014;
L45b00b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4567058u,4567053u);r4=p;pc=t;goto out;}
L45b012:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45b014:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b027;
L45b018:steps+=5;
r2=LD(u32,4,(7980676u),4567064u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4567070u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4567071u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4567073u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4567079u,4567074u);r4=p;pc=t;goto out;}
L45b027:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L45b030:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4567088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4567088u;goto out_flags;}goto L45b030;}
L45b039:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567099u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4567100u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4567110u,4567105u);r4=p;pc=t;goto out;}
L45b046:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4567115u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4567119u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4567121u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4567126u);
ST(u32,4,(20u+r1),r3,4567133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567136u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4567137u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4567145u,4567140u);r4=p;pc=t;goto out;}
L45b069:steps+=3;
r1=LD(u32,4,(112u+r4),4567145u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4567151u),p=r4-4;ST(u32,4,p,4567155u,4567151u);r4=p;pc=t;goto out;}
L45b073:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4567155u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45b087;
L45b07a:steps+=3;
r2=LD(u32,4,(32u+r4),4567162u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4567166u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4567172u,4567167u);r4=p;pc=t;goto out;}
L45b084:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45b087:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4567177u);
ST(u32,4,(0u+X->fs),r1,4567181u);
{u32 x=LD(u32,4,r4,4567188u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4567189u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4567190u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4567191u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4567192u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4567193u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4567204u,4567199u);r4=p;pc=t;goto out;}
L45b0a4:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4567207u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45b0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4567216u:goto L45b0b0;
case 4567317u:goto L45b115;
case 4567321u:goto L45b119;
case 4567326u:goto L45b11e;
case 4567334u:goto L45b126;
case 4567339u:goto L45b12b;
case 4567343u:goto L45b12f;
case 4567351u:goto L45b137;
case 4567353u:goto L45b139;
case 4567364u:goto L45b144;
case 4567371u:goto L45b14b;
case 4567373u:goto L45b14d;
case 4567377u:goto L45b151;
case 4567391u:goto L45b15f;
case 4567396u:goto L45b164;
case 4567405u:goto L45b16d;
case 4567418u:goto L45b17a;
case 4567459u:goto L45b1a3;
case 4567463u:goto L45b1a7;
case 4567468u:goto L45b1ac;
case 4567476u:goto L45b1b4;
case 4567481u:goto L45b1b9;
case 4567485u:goto L45b1bd;
case 4567493u:goto L45b1c5;
case 4567495u:goto L45b1c7;
case 4567506u:goto L45b1d2;
case 4567513u:goto L45b1d9;
case 4567515u:goto L45b1db;
case 4567519u:goto L45b1df;
case 4567533u:goto L45b1ed;
case 4567538u:goto L45b1f2;
case 4567547u:goto L45b1fb;
case 4567560u:goto L45b208;
case 4567601u:goto L45b231;
case 4567605u:goto L45b235;
case 4567610u:goto L45b23a;
case 4567618u:goto L45b242;
case 4567623u:goto L45b247;
case 4567627u:goto L45b24b;
case 4567635u:goto L45b253;
case 4567637u:goto L45b255;
case 4567648u:goto L45b260;
case 4567655u:goto L45b267;
case 4567657u:goto L45b269;
case 4567661u:goto L45b26d;
case 4567675u:goto L45b27b;
case 4567680u:goto L45b280;
case 4567689u:goto L45b289;
case 4567702u:goto L45b296;
case 4567722u:goto L45b2aa;
case 4567726u:goto L45b2ae;
case 4567731u:goto L45b2b3;
case 4567746u:goto L45b2c2;
case 4567757u:goto L45b2cd;
case 4567761u:goto L45b2d1;
case 4567767u:goto L45b2d7;
case 4567772u:goto L45b2dc;
case 4567777u:goto L45b2e1;
case 4567784u:goto L45b2e8;
case 4567786u:goto L45b2ea;
case 4567827u:goto L45b313;
case 4567833u:goto L45b319;
case 4567843u:goto L45b323;
case 4567846u:goto L45b326;
case 4567869u:goto L45b33d;
case 4567879u:goto L45b347;
case 4567882u:goto L45b34a;
case 4567900u:goto L45b35c;
case 4567910u:goto L45b366;
case 4567913u:goto L45b369;
case 4567942u:goto L45b386;
case 4567981u:goto L45b3ad;
default:goto out_flags;}
L45b0b0:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4567216u);r4=p;}
{u32 x=7946136u,p=r4-4;ST(u32,4,p,x,4567218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4567223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567229u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4567233u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,4567240u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4567244u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4567245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4567246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4567247u);r4=p;}
r0=LD(u32,4,(8474856u),4567248u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567255u);r4=p;}
r0=(116u+r4);
ST(u32,4,(0u+X->fs),r0,4567260u);
r0=LD(u32,4,(132u+r4),4567266u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
ST(u32,4,(24u+r4),r0,4567280u);
ST(u32,4,(108u+r4),r5,4567284u);
ST(u32,4,(104u+r4),r3,4567288u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4567292u);
ST(u32,4,(124u+r4),r3,4567296u);
r1=LD(u32,4,(8547524u),4567300u);
r7=LD(u32,4,(120u+r1),4567306u);
r6=LD(u32,4,(12u+r7),4567309u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4567312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b151;
L45b115:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b151;
L45b119:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4567321u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b126;
L45b11e:steps+=3;
r6=LD(u32,4,(8u+r6),4567326u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45b14d;
L45b126:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4567339u,4567334u);r4=p;pc=t;goto out;}
L45b12b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b137;
L45b12f:steps+=3;
r6=LD(u32,4,(8u+r6),4567343u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45b139;
L45b137:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45b139:steps+=4;
r0=LD(u32,4,(16u+r7),4567353u);
r2=LD(u32,4,(60u+r0),4567356u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4567359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45b14d;
L45b144:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4567371u,4567366u);r4=p;pc=t;goto out;}
L45b14b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45b14d:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b15f;
L45b151:steps+=5;
r0=LD(u32,4,(7980676u),4567377u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567382u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4567383u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4567385u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4567391u,4567386u);r4=p;pc=t;goto out;}
L45b15f:steps+=2;
r0=r6;
r2=(1u+r0);
L45b164:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4567396u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4567396u;goto out_flags;}goto L45b164;}
L45b16d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567407u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4567408u);r4=p;}
r1=(92u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4567418u,4567413u);r4=p;pc=t;goto out;}
L45b17a:steps+=11;
ST(u32,4,(80u+r4),r5,4567418u);
ST(u32,4,(76u+r4),r3,4567422u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4567426u);
ST(u8,1,(124u+r4),1u,4567430u);
r1=LD(u32,4,(8547524u),4567435u);
r7=LD(u32,4,(120u+r1),4567441u);
r6=LD(u32,4,(12u+r7),4567444u);
r5=16u;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4567454u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b1df;
L45b1a3:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b1df;
L45b1a7:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4567463u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b1b4;
L45b1ac:steps+=3;
r6=LD(u32,4,(8u+r6),4567468u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45b1db;
L45b1b4:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4567481u,4567476u);r4=p;pc=t;goto out;}
L45b1b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b1c5;
L45b1bd:steps+=3;
r6=LD(u32,4,(8u+r6),4567485u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45b1c7;
L45b1c5:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45b1c7:steps+=4;
r0=LD(u32,4,(16u+r7),4567495u);
r2=LD(u32,4,(60u+r0),4567498u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4567501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45b1db;
L45b1d2:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4567513u,4567508u);r4=p;pc=t;goto out;}
L45b1d9:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45b1db:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b1ed;
L45b1df:steps+=5;
r0=LD(u32,4,(7980676u),4567519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567524u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4567525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4567527u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4567533u,4567528u);r4=p;pc=t;goto out;}
L45b1ed:steps+=2;
r0=r6;
r2=(1u+r0);
L45b1f2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4567538u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4567538u;goto out_flags;}goto L45b1f2;}
L45b1fb:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567549u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4567550u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4567560u,4567555u);r4=p;pc=t;goto out;}
L45b208:steps+=10;
ST(u32,4,(52u+r4),15u,4567560u);
ST(u32,4,(48u+r4),r3,4567568u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4567572u);
ST(u8,1,(124u+r4),2u,4567576u);
r1=LD(u32,4,(8547524u),4567581u);
r7=LD(u32,4,(120u+r1),4567587u);
r6=LD(u32,4,(12u+r7),4567590u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4567596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b26d;
L45b231:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b26d;
L45b235:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4567605u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b242;
L45b23a:steps+=3;
r6=LD(u32,4,(8u+r6),4567610u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45b269;
L45b242:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4567623u,4567618u);r4=p;pc=t;goto out;}
L45b247:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b253;
L45b24b:steps+=3;
r6=LD(u32,4,(8u+r6),4567627u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45b255;
L45b253:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45b255:steps+=4;
r0=LD(u32,4,(16u+r7),4567637u);
r2=LD(u32,4,(60u+r0),4567640u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4567643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45b269;
L45b260:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4567655u,4567650u);r4=p;pc=t;goto out;}
L45b267:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45b269:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b27b;
L45b26d:steps+=5;
r0=LD(u32,4,(7980676u),4567661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567666u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4567667u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4567669u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4567675u,4567670u);r4=p;pc=t;goto out;}
L45b27b:steps+=2;
r0=r6;
r2=(1u+r0);
L45b280:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4567680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4567680u;goto out_flags;}goto L45b280;}
L45b289:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567691u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4567692u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4567702u,4567697u);r4=p;pc=t;goto out;}
L45b296:steps+=6;
r1=LD(u32,4,(8547524u),4567702u);
r1=LD(u32,4,(120u+r1),4567708u);
r0=LD(u32,4,(12u+r1),4567711u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4567717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b2b3;
L45b2aa:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b2b3;
L45b2ae:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4567726u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b2c2;
L45b2b3:steps+=5;
r2=LD(u32,4,(7980660u),4567731u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4567737u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4567738u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4567740u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4567746u,4567741u);r4=p;pc=t;goto out;}
L45b2c2:steps+=4;
r0=LD(u32,4,(12u+r1),4567746u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4567752u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b2e8;
L45b2cd:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b2e8;
L45b2d1:steps+=3;
r1=LD(u32,4,(0u+r0),4567761u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b2e8;
L45b2d7:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b2e1;
L45b2dc:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4567772u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b2e8;
L45b2e1:steps+=2;
r0=1u;
goto L45b2ea;
L45b2e8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45b2ea:steps+=13;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(28u+r4);
r2=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567799u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4567800u);r4=p;}
r1=LD(u32,4,(148u+r4),4567801u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4567808u);r4=p;}
r2=LD(u32,4,(36u+r4),4567809u);
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567817u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(152u+r4),4567820u),p=r4-4;ST(u32,4,p,4567827u,4567820u);r4=p;pc=t;goto out;}
L45b313:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4567827u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45b326;
L45b319:steps+=3;
r0=LD(u32,4,(32u+r4),4567833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4567837u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4567843u,4567838u);r4=p;pc=t;goto out;}
L45b323:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45b326:steps+=6;
{u32 x=LD(u32,4,(80u+r4),4567846u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(52u+r4),r6,4567855u);
ST(u32,4,(48u+r4),r3,4567859u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4567863u);
if(cf)goto L45b34a;
L45b33d:steps+=3;
r1=LD(u32,4,(60u+r4),4567869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4567873u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4567879u,4567874u);r4=p;pc=t;goto out;}
L45b347:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45b34a:steps+=5;
{u32 x=LD(u32,4,(108u+r4),4567882u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r6,4567886u);
ST(u32,4,(76u+r4),r3,4567890u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4567894u);
if(cf)goto L45b369;
L45b35c:steps+=3;
r2=LD(u32,4,(88u+r4),4567900u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4567904u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4567910u,4567905u);r4=p;pc=t;goto out;}
L45b366:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45b369:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),4567915u);
ST(u32,4,(0u+X->fs),r1,4567919u);
{u32 x=LD(u32,4,r4,4567926u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4567927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4567928u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4567929u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4567930u);r4+=4;r3=x;}
r1=LD(u32,4,(92u+r4),4567931u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4567942u,4567937u);r4=p;pc=t;goto out;}
L45b386:steps+=2;
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4567945u);r4+=4;goto out;}
L45b3ad:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r4),4567983u);
{pc=4577520u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45b3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4568016u:goto L45b3d0;
case 4568032u:goto L45b3e0;
case 4568036u:goto L45b3e4;
case 4568041u:goto L45b3e9;
case 4568056u:goto L45b3f8;
case 4568061u:goto L45b3fd;
case 4568065u:goto L45b401;
case 4568071u:goto L45b407;
case 4568076u:goto L45b40c;
case 4568082u:goto L45b412;
case 4568089u:goto L45b419;
case 4568091u:goto L45b41b;
case 4568111u:goto L45b42f;
default:goto out_flags;}
L45b3d0:steps+=5;
r0=LD(u32,4,(8547524u),4568016u);
r0=LD(u32,4,(120u+r0),4568021u);
r1=LD(u32,4,(12u+r0),4568024u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4568027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b3e9;
L45b3e0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b3e9;
L45b3e4:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4568036u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b3f8;
L45b3e9:steps+=5;
r1=LD(u32,4,(7980660u),4568041u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568047u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4568048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568050u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4568056u,4568051u);r4=p;pc=t;goto out;}
L45b3f8:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4568056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b419;
L45b3fd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b419;
L45b401:steps+=3;
r0=LD(u32,4,(0u+r1),4568065u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b419;
L45b407:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b412;
L45b40c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4568076u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b419;
L45b412:steps+=2;
r0=1u;
goto L45b41b;
L45b419:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45b41b:steps+=7;
r1=LD(u32,4,(12u+r4),4568091u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),4568097u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4568106u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4568107u),p=r4-4;ST(u32,4,p,4568111u,4568107u);r4=p;pc=t;goto out;}
L45b42f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4568113u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45b440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4568128u:goto L45b440;
case 4568139u:goto L45b44b;
case 4568162u:goto L45b462;
default:goto out_flags;}
L45b440:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568128u);r4=p;}
r0=(0u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4568132u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568133u);r4=p;}
{u32 t=4578192u,p=r4-4;ST(u32,4,p,4568139u,4568134u);r4=p;pc=t;goto out;}
L45b44b:steps+=7;
r1=LD(u32,4,(8u+r4),4568139u);
r2=LD(u32,4,(24u+r4),4568143u);
r0=LD(u32,4,(16u+r4),4568147u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568154u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(20u+r4),4568158u),p=r4-4;ST(u32,4,p,4568162u,4568158u);r4=p;pc=t;goto out;}
L45b462:steps+=13;
r1=LD(u32,4,(8547524u),4568162u);
r1=LD(u32,4,(120u+r1),4568168u);
r6=LD(u32,4,(8u+r1),4568171u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4568181u);
r0=1u;
ST(u32,4,(8u+r6),r2,4568192u);
{u32 x=LD(u32,4,(8u+r1),4568195u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4568195u);}
{u32 x=LD(u32,4,r4,4568199u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4568200u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4568201u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45b490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4568208u:goto L45b490;
case 4568227u:goto L45b4a3;
case 4568231u:goto L45b4a7;
case 4568236u:goto L45b4ac;
case 4568251u:goto L45b4bb;
case 4568256u:goto L45b4c0;
case 4568260u:goto L45b4c4;
case 4568266u:goto L45b4ca;
case 4568271u:goto L45b4cf;
case 4568277u:goto L45b4d5;
case 4568284u:goto L45b4dc;
case 4568286u:goto L45b4de;
case 4568306u:goto L45b4f2;
case 4568310u:goto L45b4f6;
case 4568315u:goto L45b4fb;
case 4568330u:goto L45b50a;
case 4568341u:goto L45b515;
case 4568345u:goto L45b519;
case 4568351u:goto L45b51f;
case 4568356u:goto L45b524;
case 4568362u:goto L45b52a;
case 4568369u:goto L45b531;
case 4568371u:goto L45b533;
case 4568391u:goto L45b547;
case 4568395u:goto L45b54b;
case 4568400u:goto L45b550;
case 4568415u:goto L45b55f;
case 4568426u:goto L45b56a;
case 4568430u:goto L45b56e;
case 4568436u:goto L45b574;
case 4568441u:goto L45b579;
case 4568447u:goto L45b57f;
case 4568454u:goto L45b586;
case 4568456u:goto L45b588;
case 4568476u:goto L45b59c;
case 4568480u:goto L45b5a0;
case 4568485u:goto L45b5a5;
case 4568500u:goto L45b5b4;
case 4568511u:goto L45b5bf;
case 4568515u:goto L45b5c3;
case 4568521u:goto L45b5c9;
case 4568526u:goto L45b5ce;
case 4568532u:goto L45b5d4;
case 4568539u:goto L45b5db;
case 4568541u:goto L45b5dd;
case 4568576u:goto L45b600;
default:goto out_flags;}
L45b490:steps+=6;
r0=LD(u32,4,(8547524u),4568208u);
r0=LD(u32,4,(120u+r0),4568213u);
r1=LD(u32,4,(12u+r0),4568216u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4568222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b4ac;
L45b4a3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b4ac;
L45b4a7:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4568231u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b4bb;
L45b4ac:steps+=5;
r1=LD(u32,4,(7980660u),4568236u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568242u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4568243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568245u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4568251u,4568246u);r4=p;pc=t;goto out;}
L45b4bb:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4568251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b4dc;
L45b4c0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b4dc;
L45b4c4:steps+=3;
r2=LD(u32,4,(0u+r1),4568260u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b4dc;
L45b4ca:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b4d5;
L45b4cf:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4568271u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b4dc;
L45b4d5:steps+=2;
r1=1u;
goto L45b4de;
L45b4dc:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L45b4de:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4568288u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4568297u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r2>>0)&255u),4568300u);
if(!cf)goto L45b4fb;
L45b4f2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b4fb;
L45b4f6:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4568310u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b50a;
L45b4fb:steps+=5;
r1=LD(u32,4,(7980660u),4568315u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568321u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4568322u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568324u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4568330u,4568325u);r4=p;pc=t;goto out;}
L45b50a:steps+=4;
r1=LD(u32,4,(12u+r0),4568330u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4568336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b531;
L45b515:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b531;
L45b519:steps+=3;
r2=LD(u32,4,(0u+r1),4568345u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b531;
L45b51f:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b52a;
L45b524:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4568356u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b531;
L45b52a:steps+=2;
r1=1u;
goto L45b533;
L45b531:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L45b533:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4568373u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4568382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),((r2>>0)&255u),4568385u);
if(!cf)goto L45b550;
L45b547:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b550;
L45b54b:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4568395u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b55f;
L45b550:steps+=5;
r1=LD(u32,4,(7980660u),4568400u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568406u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4568407u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568409u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4568415u,4568410u);r4=p;pc=t;goto out;}
L45b55f:steps+=4;
r1=LD(u32,4,(12u+r0),4568415u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4568421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b586;
L45b56a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b586;
L45b56e:steps+=3;
r2=LD(u32,4,(0u+r1),4568430u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b586;
L45b574:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b57f;
L45b579:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4568441u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b586;
L45b57f:steps+=2;
r1=1u;
goto L45b588;
L45b586:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L45b588:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4568458u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4568467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r4),((r2>>0)&255u),4568470u);
if(!cf)goto L45b5a5;
L45b59c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b5a5;
L45b5a0:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4568480u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b5b4;
L45b5a5:steps+=5;
r1=LD(u32,4,(7980660u),4568485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568491u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4568492u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568494u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4568500u,4568495u);r4=p;pc=t;goto out;}
L45b5b4:steps+=4;
r1=LD(u32,4,(12u+r0),4568500u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4568506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b5db;
L45b5bf:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b5db;
L45b5c3:steps+=3;
r0=LD(u32,4,(0u+r1),4568515u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b5db;
L45b5c9:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b5d4;
L45b5ce:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4568526u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b5db;
L45b5d4:steps+=2;
r0=1u;
goto L45b5dd;
L45b5db:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45b5dd:steps+=13;
r1=LD(u32,4,(8u+r4),4568541u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),4568547u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4568554u);r4=p;}
r2=LD(u32,4,(16u+r4),4568555u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568559u);r4=p;}
r0=LD(u32,4,(36u+r4),4568560u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4568564u);r4=p;}
r1=LD(u32,4,(32u+r4),4568565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4568569u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(40u+r4),4568572u),p=r4-4;ST(u32,4,p,4568576u,4568572u);r4=p;pc=t;goto out;}
L45b600:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4568581u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45b610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4568592u:goto L45b610;
case 4568714u:goto L45b68a;
case 4568718u:goto L45b68e;
case 4568723u:goto L45b693;
case 4568731u:goto L45b69b;
case 4568736u:goto L45b6a0;
case 4568740u:goto L45b6a4;
case 4568748u:goto L45b6ac;
case 4568750u:goto L45b6ae;
case 4568761u:goto L45b6b9;
case 4568768u:goto L45b6c0;
case 4568770u:goto L45b6c2;
case 4568774u:goto L45b6c6;
case 4568788u:goto L45b6d4;
case 4568800u:goto L45b6e0;
case 4568809u:goto L45b6e9;
case 4568825u:goto L45b6f9;
case 4568845u:goto L45b70d;
case 4568849u:goto L45b711;
case 4568854u:goto L45b716;
case 4568866u:goto L45b722;
case 4568870u:goto L45b726;
case 4568881u:goto L45b731;
case 4568892u:goto L45b73c;
case 4568896u:goto L45b740;
case 4568901u:goto L45b745;
case 4568910u:goto L45b74e;
case 4568914u:goto L45b752;
case 4568929u:goto L45b761;
case 4568935u:goto L45b767;
case 4568954u:goto L45b77a;
case 4568958u:goto L45b77e;
case 4568963u:goto L45b783;
case 4568972u:goto L45b78c;
case 4568976u:goto L45b790;
case 4568987u:goto L45b79b;
case 4568998u:goto L45b7a6;
case 4569002u:goto L45b7aa;
case 4569007u:goto L45b7af;
case 4569016u:goto L45b7b8;
case 4569020u:goto L45b7bc;
case 4569035u:goto L45b7cb;
case 4569041u:goto L45b7d1;
case 4569061u:goto L45b7e5;
case 4569065u:goto L45b7e9;
case 4569070u:goto L45b7ee;
case 4569082u:goto L45b7fa;
case 4569086u:goto L45b7fe;
case 4569097u:goto L45b809;
case 4569108u:goto L45b814;
case 4569112u:goto L45b818;
case 4569117u:goto L45b81d;
case 4569129u:goto L45b829;
case 4569133u:goto L45b82d;
case 4569147u:goto L45b83b;
case 4569153u:goto L45b841;
case 4569173u:goto L45b855;
case 4569177u:goto L45b859;
case 4569182u:goto L45b85e;
case 4569194u:goto L45b86a;
case 4569198u:goto L45b86e;
case 4569209u:goto L45b879;
case 4569220u:goto L45b884;
case 4569224u:goto L45b888;
case 4569229u:goto L45b88d;
case 4569238u:goto L45b896;
case 4569242u:goto L45b89a;
case 4569257u:goto L45b8a9;
case 4569263u:goto L45b8af;
case 4569282u:goto L45b8c2;
case 4569286u:goto L45b8c6;
case 4569291u:goto L45b8cb;
case 4569300u:goto L45b8d4;
case 4569304u:goto L45b8d8;
case 4569315u:goto L45b8e3;
case 4569326u:goto L45b8ee;
case 4569330u:goto L45b8f2;
case 4569335u:goto L45b8f7;
case 4569347u:goto L45b903;
case 4569351u:goto L45b907;
case 4569366u:goto L45b916;
case 4569372u:goto L45b91c;
case 4569392u:goto L45b930;
case 4569396u:goto L45b934;
case 4569401u:goto L45b939;
case 4569413u:goto L45b945;
case 4569417u:goto L45b949;
case 4569428u:goto L45b954;
case 4569439u:goto L45b95f;
case 4569443u:goto L45b963;
case 4569448u:goto L45b968;
case 4569460u:goto L45b974;
case 4569464u:goto L45b978;
case 4569478u:goto L45b986;
case 4569484u:goto L45b98c;
case 4569537u:goto L45b9c1;
case 4569541u:goto L45b9c5;
case 4569546u:goto L45b9ca;
case 4569554u:goto L45b9d2;
case 4569559u:goto L45b9d7;
case 4569563u:goto L45b9db;
case 4569571u:goto L45b9e3;
case 4569573u:goto L45b9e5;
case 4569584u:goto L45b9f0;
case 4569591u:goto L45b9f7;
case 4569593u:goto L45b9f9;
case 4569597u:goto L45b9fd;
case 4569611u:goto L45ba0b;
case 4569616u:goto L45ba10;
case 4569625u:goto L45ba19;
case 4569641u:goto L45ba29;
case 4569663u:goto L45ba3f;
case 4569667u:goto L45ba43;
case 4569672u:goto L45ba48;
case 4569687u:goto L45ba57;
case 4569700u:goto L45ba64;
case 4569704u:goto L45ba68;
case 4569710u:goto L45ba6e;
case 4569715u:goto L45ba73;
case 4569720u:goto L45ba78;
case 4569727u:goto L45ba7f;
case 4569729u:goto L45ba81;
case 4569782u:goto L45bab6;
case 4569854u:goto L45bafe;
case 4569877u:goto L45bb15;
case 4569891u:goto L45bb23;
case 4569904u:goto L45bb30;
case 4569907u:goto L45bb33;
case 4569937u:goto L45bb51;
case 4569950u:goto L45bb5e;
case 4569953u:goto L45bb61;
case 4569987u:goto L45bb83;
default:goto out_flags;}
L45b610:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4568592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4568598u);r4=p;}
{u32 x=7946059u,p=r4-4;ST(u32,4,p,x,4568600u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4568605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568611u);r4=p;}
{u32 x=r4,y=(296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4568618u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(288u+r4),r0,4568625u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4568632u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4568633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4568634u);r4=p;}
r0=LD(u32,4,(8474856u),4568635u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568642u);r4=p;}
r0=(312u+r4);
ST(u32,4,(0u+X->fs),r0,4568650u);
r0=LD(u32,4,(8u+r5),4568656u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(48u+r4),r0,4568661u);
ST(u32,4,(300u+r4),15u,4568665u);
ST(u32,4,(296u+r4),r3,4568676u);
ST(u8,1,(280u+r4),((r3>>0)&255u),4568683u);
ST(u32,4,(320u+r4),r3,4568690u);
r1=LD(u32,4,(8547524u),4568697u);
r7=LD(u32,4,(120u+r1),4568703u);
r6=LD(u32,4,(12u+r7),4568706u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4568709u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b6c6;
L45b68a:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b6c6;
L45b68e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4568718u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b69b;
L45b693:steps+=3;
r6=LD(u32,4,(8u+r6),4568723u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45b6c2;
L45b69b:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4568736u,4568731u);r4=p;pc=t;goto out;}
L45b6a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b6ac;
L45b6a4:steps+=3;
r6=LD(u32,4,(8u+r6),4568740u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45b6ae;
L45b6ac:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45b6ae:steps+=4;
r0=LD(u32,4,(16u+r7),4568750u);
r2=LD(u32,4,(60u+r0),4568753u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4568756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45b6c2;
L45b6b9:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4568768u,4568763u);r4=p;pc=t;goto out;}
L45b6c0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45b6c2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b6d4;
L45b6c6:steps+=5;
r0=LD(u32,4,(7980676u),4568774u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568779u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4568780u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4568782u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4568788u,4568783u);r4=p;pc=t;goto out;}
L45b6d4:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L45b6e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4568800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4568800u;goto out_flags;}goto L45b6e0;}
L45b6e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4568811u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4568812u);r4=p;}
r1=(284u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4568825u,4568820u);r4=p;pc=t;goto out;}
L45b6f9:steps+=6;
r1=LD(u32,4,(8547524u),4568825u);
r6=LD(u32,4,(120u+r1),4568831u);
r0=LD(u32,4,(12u+r6),4568834u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4568840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b761;
L45b70d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b761;
L45b711:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4568849u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b726;
L45b716:steps+=2;
r7=(180u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4568866u,4568861u);r4=p;pc=t;goto out;}
L45b722:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b761;
L45b726:steps+=4;
r0=LD(u32,4,(8u+r0),4568870u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4568875u);
if(!zf)goto L45b767;
L45b731:steps+=4;
r0=LD(u32,4,(12u+r6),4568881u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4568887u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b752;
L45b73c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b752;
L45b740:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4568896u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b767;
L45b745:steps+=2;
r7=(84u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4568910u,4568905u);r4=p;pc=t;goto out;}
L45b74e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b767;
L45b752:steps+=5;
r2=LD(u32,4,(7980672u),4568914u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4568920u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4568921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4568923u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4568929u,4568924u);r4=p;pc=t;goto out;}
L45b761:steps+=2;
ST(u32,4,(20u+r4),r3,4568929u);
{if(steps>=X->end){pc=4568881u;goto out_flags;}goto L45b731;}
L45b767:steps+=6;
r0=LD(u32,4,(8547524u),4568935u);
r6=LD(u32,4,(120u+r0),4568940u);
r0=LD(u32,4,(12u+r6),4568943u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4568949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b7cb;
L45b77a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b7cb;
L45b77e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4568958u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b790;
L45b783:steps+=2;
r7=(52u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4568972u,4568967u);r4=p;pc=t;goto out;}
L45b78c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b7cb;
L45b790:steps+=4;
r0=LD(u32,4,(8u+r0),4568976u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4568981u);
if(!zf)goto L45b7d1;
L45b79b:steps+=4;
r0=LD(u32,4,(12u+r6),4568987u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4568993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b7bc;
L45b7a6:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b7bc;
L45b7aa:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4569002u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b7d1;
L45b7af:steps+=2;
r7=(116u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4569016u,4569011u);r4=p;pc=t;goto out;}
L45b7b8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b7d1;
L45b7bc:steps+=5;
r1=LD(u32,4,(7980672u),4569020u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4569026u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4569027u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4569029u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4569035u,4569030u);r4=p;pc=t;goto out;}
L45b7cb:steps+=2;
ST(u32,4,(28u+r4),r3,4569035u);
{if(steps>=X->end){pc=4568987u;goto out_flags;}goto L45b79b;}
L45b7d1:steps+=6;
r2=LD(u32,4,(8547524u),4569041u);
r6=LD(u32,4,(120u+r2),4569047u);
r0=LD(u32,4,(12u+r6),4569050u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4569056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b83b;
L45b7e5:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b83b;
L45b7e9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4569065u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b7fe;
L45b7ee:steps+=2;
r7=(228u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4569082u,4569077u);r4=p;pc=t;goto out;}
L45b7fa:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b83b;
L45b7fe:steps+=4;
r0=LD(u32,4,(8u+r0),4569086u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4569091u);
if(!zf)goto L45b841;
L45b809:steps+=4;
r0=LD(u32,4,(12u+r6),4569097u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4569103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b82d;
L45b814:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b82d;
L45b818:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4569112u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b841;
L45b81d:steps+=2;
r7=(148u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4569129u,4569124u);r4=p;pc=t;goto out;}
L45b829:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b841;
L45b82d:steps+=5;
r0=LD(u32,4,(7980672u),4569133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569138u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4569139u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4569141u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4569147u,4569142u);r4=p;pc=t;goto out;}
L45b83b:steps+=2;
ST(u32,4,(24u+r4),r3,4569147u);
{if(steps>=X->end){pc=4569097u;goto out_flags;}goto L45b809;}
L45b841:steps+=6;
r1=LD(u32,4,(8547524u),4569153u);
r6=LD(u32,4,(120u+r1),4569159u);
r0=LD(u32,4,(12u+r6),4569162u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4569168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b8a9;
L45b855:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b8a9;
L45b859:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4569177u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b86e;
L45b85e:steps+=2;
r7=(212u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4569194u,4569189u);r4=p;pc=t;goto out;}
L45b86a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b8a9;
L45b86e:steps+=4;
r0=LD(u32,4,(8u+r0),4569198u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,4569203u);
if(!zf)goto L45b8af;
L45b879:steps+=4;
r0=LD(u32,4,(12u+r6),4569209u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4569215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b89a;
L45b884:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b89a;
L45b888:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4569224u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b8af;
L45b88d:steps+=2;
r7=(68u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4569238u,4569233u);r4=p;pc=t;goto out;}
L45b896:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b8af;
L45b89a:steps+=5;
r2=LD(u32,4,(7980672u),4569242u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569248u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4569249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4569251u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4569257u,4569252u);r4=p;pc=t;goto out;}
L45b8a9:steps+=2;
ST(u32,4,(44u+r4),r3,4569257u);
{if(steps>=X->end){pc=4569209u;goto out_flags;}goto L45b879;}
L45b8af:steps+=6;
r0=LD(u32,4,(8547524u),4569263u);
r6=LD(u32,4,(120u+r0),4569268u);
r0=LD(u32,4,(12u+r6),4569271u);
{u32 x=r0,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4569277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b916;
L45b8c2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b916;
L45b8c6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4569286u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b8d8;
L45b8cb:steps+=2;
r7=(100u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4569300u,4569295u);r4=p;pc=t;goto out;}
L45b8d4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b916;
L45b8d8:steps+=4;
r0=LD(u32,4,(8u+r0),4569304u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4569309u);
if(!zf)goto L45b91c;
L45b8e3:steps+=4;
r0=LD(u32,4,(12u+r6),4569315u);
{u32 x=r0,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4569321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b907;
L45b8ee:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b907;
L45b8f2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4569330u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b91c;
L45b8f7:steps+=2;
r7=(132u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4569347u,4569342u);r4=p;pc=t;goto out;}
L45b903:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b91c;
L45b907:steps+=5;
r1=LD(u32,4,(7980672u),4569351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4569357u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4569358u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4569360u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4569366u,4569361u);r4=p;pc=t;goto out;}
L45b916:steps+=2;
ST(u32,4,(32u+r4),r3,4569366u);
{if(steps>=X->end){pc=4569315u;goto out_flags;}goto L45b8e3;}
L45b91c:steps+=6;
r2=LD(u32,4,(8547524u),4569372u);
r6=LD(u32,4,(120u+r2),4569378u);
r0=LD(u32,4,(12u+r6),4569381u);
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4569387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b986;
L45b930:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b986;
L45b934:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4569396u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b949;
L45b939:steps+=2;
r7=(164u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4569413u,4569408u);r4=p;pc=t;goto out;}
L45b945:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b986;
L45b949:steps+=4;
r0=LD(u32,4,(8u+r0),4569417u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,4569422u);
if(!zf)goto L45b98c;
L45b954:steps+=4;
r0=LD(u32,4,(12u+r6),4569428u);
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4569434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b978;
L45b95f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b978;
L45b963:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4569443u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b98c;
L45b968:steps+=2;
r7=(196u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4569460u,4569455u);r4=p;pc=t;goto out;}
L45b974:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b98c;
L45b978:steps+=5;
r0=LD(u32,4,(7980672u),4569464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569469u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4569470u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4569472u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4569478u,4569473u);r4=p;pc=t;goto out;}
L45b986:steps+=2;
ST(u32,4,(36u+r4),r3,4569478u);
{if(steps>=X->end){pc=4569428u;goto out_flags;}goto L45b954;}
L45b98c:steps+=10;
ST(u32,4,(272u+r4),15u,4569484u);
ST(u32,4,(268u+r4),r3,4569495u);
ST(u8,1,(252u+r4),((r3>>0)&255u),4569502u);
ST(u8,1,(320u+r4),1u,4569509u);
r1=LD(u32,4,(8547524u),4569517u);
r7=LD(u32,4,(120u+r1),4569523u);
r6=LD(u32,4,(12u+r7),4569526u);
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4569532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45b9fd;
L45b9c1:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b9fd;
L45b9c5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4569541u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45b9d2;
L45b9ca:steps+=3;
r6=LD(u32,4,(8u+r6),4569546u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45b9f9;
L45b9d2:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4569559u,4569554u);r4=p;pc=t;goto out;}
L45b9d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45b9e3;
L45b9db:steps+=3;
r6=LD(u32,4,(8u+r6),4569563u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45b9e5;
L45b9e3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45b9e5:steps+=4;
r0=LD(u32,4,(16u+r7),4569573u);
r2=LD(u32,4,(60u+r0),4569576u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4569579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45b9f9;
L45b9f0:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4569591u,4569586u);r4=p;pc=t;goto out;}
L45b9f7:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45b9f9:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45ba0b;
L45b9fd:steps+=5;
r0=LD(u32,4,(7980676u),4569597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569602u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4569603u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4569605u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4569611u,4569606u);r4=p;pc=t;goto out;}
L45ba0b:steps+=2;
r0=r6;
r2=(1u+r0);
L45ba10:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4569616u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4569616u;goto out_flags;}goto L45ba10;}
L45ba19:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569627u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4569628u);r4=p;}
r1=(256u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4569641u,4569636u);r4=p;pc=t;goto out;}
L45ba29:steps+=6;
r1=LD(u32,4,(8547524u),4569641u);
r1=LD(u32,4,(120u+r1),4569647u);
r0=LD(u32,4,(12u+r1),4569650u);
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4569658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45ba48;
L45ba3f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ba48;
L45ba43:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4569667u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ba57;
L45ba48:steps+=5;
r2=LD(u32,4,(7980660u),4569672u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569678u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4569679u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4569681u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4569687u,4569682u);r4=p;pc=t;goto out;}
L45ba57:steps+=4;
r0=LD(u32,4,(12u+r1),4569687u);
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4569695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45ba7f;
L45ba64:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ba7f;
L45ba68:steps+=3;
r1=LD(u32,4,(0u+r0),4569704u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ba7f;
L45ba6e:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45ba78;
L45ba73:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4569715u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ba7f;
L45ba78:steps+=2;
r0=1u;
goto L45ba81;
L45ba7f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45ba81:steps+=17;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(40u+r4),((r0>>0)&255u),4569734u);
r1=LD(u32,4,(40u+r4),4569738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4569742u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,4569748u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4569752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4569754u);r4=p;}
r2=(288u+r4);
r6=15u;
ST(u32,4,(24u+r1),r6,4569767u);
ST(u32,4,(20u+r1),r3,4569770u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569773u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4569774u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4569782u,4569777u);r4=p;pc=t;goto out;}
L45bab6:steps+=24;
r0=LD(u32,4,(68u+r4),4569782u);
r1=LD(u32,4,(64u+r4),4569786u);
r2=LD(u32,4,(76u+r4),4569790u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569794u);r4=p;}
r0=LD(u32,4,(60u+r4),4569795u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4569799u);r4=p;}
r1=LD(u32,4,(68u+r4),4569800u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569804u);r4=p;}
r2=LD(u32,4,(64u+r4),4569805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569809u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4569810u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4569811u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(104u+r4),r4,4569817u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4569821u);r4=p;}
ST(u8,1,(408u+r4),2u,4569823u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4569831u);r4=p;}
r0=(368u+r4);
ST(u32,4,(24u+r1),r6,4569839u);
ST(u32,4,(20u+r1),r3,4569842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569845u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4569846u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4569854u,4569849u);r4=p;pc=t;goto out;}
L45bafe:steps+=5;
r2=LD(u32,4,(132u+r4),4569854u);
r1=LD(u32,4,(16u+r5),4569861u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(404u+r4),1u,4569866u);
{u32 t=LD(u32,4,(12u+r5),4569874u),p=r4-4;ST(u32,4,p,4569877u,4569874u);r4=p;pc=t;goto out;}
L45bb15:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(272u+r4),4569882u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45bb33;
L45bb23:steps+=3;
r0=LD(u32,4,(252u+r4),4569891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4569898u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4569904u,4569899u);r4=p;pc=t;goto out;}
L45bb30:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45bb33:steps+=5;
{u32 x=LD(u32,4,(300u+r4),4569907u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r6,4569914u);
ST(u32,4,(268u+r4),r3,4569921u);
ST(u8,1,(252u+r4),((r3>>0)&255u),4569928u);
if(cf)goto L45bb61;
L45bb51:steps+=3;
r1=LD(u32,4,(280u+r4),4569937u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4569944u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4569950u,4569945u);r4=p;pc=t;goto out;}
L45bb5e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45bb61:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(312u+r4),4569955u);
ST(u32,4,(0u+X->fs),r1,4569962u);
{u32 x=LD(u32,4,r4,4569969u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4569970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4569971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4569972u);r4+=4;r3=x;}
r1=LD(u32,4,(288u+r4),4569973u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4569987u,4569982u);r4=p;pc=t;goto out;}
L45bb83:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4569989u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4569990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45bb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4570000u:goto L45bb90;
case 4570028u:goto L45bbac;
case 4570034u:goto L45bbb2;
case 4570039u:goto L45bbb7;
case 4570048u:goto L45bbc0;
case 4570052u:goto L45bbc4;
case 4570063u:goto L45bbcf;
case 4570071u:goto L45bbd7;
case 4570075u:goto L45bbdb;
case 4570080u:goto L45bbe0;
case 4570089u:goto L45bbe9;
case 4570093u:goto L45bbed;
case 4570108u:goto L45bbfc;
case 4570116u:goto L45bc04;
case 4570136u:goto L45bc18;
case 4570140u:goto L45bc1c;
case 4570145u:goto L45bc21;
case 4570154u:goto L45bc2a;
case 4570158u:goto L45bc2e;
case 4570169u:goto L45bc39;
case 4570180u:goto L45bc44;
case 4570184u:goto L45bc48;
case 4570189u:goto L45bc4d;
case 4570198u:goto L45bc56;
case 4570202u:goto L45bc5a;
case 4570216u:goto L45bc68;
case 4570222u:goto L45bc6e;
case 4570242u:goto L45bc82;
case 4570246u:goto L45bc86;
case 4570251u:goto L45bc8b;
case 4570260u:goto L45bc94;
case 4570264u:goto L45bc98;
case 4570271u:goto L45bc9f;
case 4570282u:goto L45bcaa;
case 4570286u:goto L45bcae;
case 4570291u:goto L45bcb3;
case 4570300u:goto L45bcbc;
case 4570304u:goto L45bcc0;
case 4570319u:goto L45bccf;
case 4570342u:goto L45bce6;
default:goto out_flags;}
L45bb90:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4570000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4570006u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4570014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4570015u);r4=p;}
r6=LD(u32,4,(120u+r0),4570016u);
r0=LD(u32,4,(12u+r6),4570019u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4570022u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4570025u);r4=p;}
if(!cf)goto L45bbfc;
L45bbac:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bbfc;
L45bbb2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4570034u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bbc4;
L45bbb7:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4570048u,4570043u);r4=p;pc=t;goto out;}
L45bbc0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bbfc;
L45bbc4:steps+=4;
r0=LD(u32,4,(8u+r0),4570052u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4570057u);
if(!zf)goto L45bc04;
L45bbcf:steps+=3;
r0=LD(u32,4,(12u+r6),4570063u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4570066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bbed;
L45bbd7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bbed;
L45bbdb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4570075u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bc04;
L45bbe0:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4570089u,4570084u);r4=p;pc=t;goto out;}
L45bbe9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bc04;
L45bbed:steps+=5;
r1=LD(u32,4,(7980672u),4570093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4570099u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4570100u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4570102u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4570108u,4570103u);r4=p;pc=t;goto out;}
L45bbfc:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4570110u);
{if(steps>=X->end){pc=4570063u;goto out_flags;}goto L45bbcf;}
L45bc04:steps+=6;
r2=LD(u32,4,(8547524u),4570116u);
r6=LD(u32,4,(120u+r2),4570122u);
r0=LD(u32,4,(12u+r6),4570125u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4570131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bc68;
L45bc18:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bc68;
L45bc1c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4570140u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bc2e;
L45bc21:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4570154u,4570149u);r4=p;pc=t;goto out;}
L45bc2a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bc68;
L45bc2e:steps+=4;
r0=LD(u32,4,(8u+r0),4570158u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4570163u);
if(!zf)goto L45bc6e;
L45bc39:steps+=4;
r0=LD(u32,4,(12u+r6),4570169u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4570175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bc5a;
L45bc44:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bc5a;
L45bc48:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4570184u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bc6e;
L45bc4d:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4570198u,4570193u);r4=p;pc=t;goto out;}
L45bc56:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bc6e;
L45bc5a:steps+=5;
r0=LD(u32,4,(7980672u),4570202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570207u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4570208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4570210u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4570216u,4570211u);r4=p;pc=t;goto out;}
L45bc68:steps+=2;
ST(u32,4,(16u+r4),r3,4570216u);
{if(steps>=X->end){pc=4570169u;goto out_flags;}goto L45bc39;}
L45bc6e:steps+=6;
r1=LD(u32,4,(8547524u),4570222u);
r6=LD(u32,4,(120u+r1),4570228u);
r0=LD(u32,4,(12u+r6),4570231u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4570237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bc9f;
L45bc82:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bc9f;
L45bc86:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4570246u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bc98;
L45bc8b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4570260u,4570255u);r4=p;pc=t;goto out;}
L45bc94:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bc9f;
L45bc98:steps+=3;
r3=LD(u32,4,(8u+r0),4570264u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bccf;
L45bc9f:steps+=4;
r0=LD(u32,4,(12u+r6),4570271u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4570277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bcc0;
L45bcaa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bcc0;
L45bcae:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4570286u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bccf;
L45bcb3:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4570300u,4570295u);r4=p;pc=t;goto out;}
L45bcbc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bccf;
L45bcc0:steps+=5;
r2=LD(u32,4,(7980672u),4570304u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4570310u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4570311u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4570313u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4570319u,4570314u);r4=p;pc=t;goto out;}
L45bccf:steps+=9;
r0=LD(u32,4,(16u+r4),4570319u);
r1=LD(u32,4,(20u+r4),4570323u);
r2=LD(u32,4,(16u+r5),4570327u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4570330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570331u);r4=p;}
r0=LD(u32,4,(8u+r5),4570332u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4570335u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4570339u),p=r4-4;ST(u32,4,p,4570342u,4570339u);r4=p;pc=t;goto out;}
L45bce6:steps+=7;
{u32 x=LD(u32,4,r4,4570342u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4570343u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4570346u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4570349u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4570350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45bcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4570352u:goto L45bcf0;
case 4570444u:goto L45bd4c;
case 4570448u:goto L45bd50;
case 4570453u:goto L45bd55;
case 4570461u:goto L45bd5d;
case 4570466u:goto L45bd62;
case 4570470u:goto L45bd66;
case 4570478u:goto L45bd6e;
case 4570480u:goto L45bd70;
case 4570491u:goto L45bd7b;
case 4570498u:goto L45bd82;
case 4570500u:goto L45bd84;
case 4570502u:goto L45bd86;
case 4570506u:goto L45bd8a;
case 4570521u:goto L45bd99;
case 4570528u:goto L45bda0;
case 4570537u:goto L45bda9;
case 4570550u:goto L45bdb6;
case 4570585u:goto L45bdd9;
case 4570595u:goto L45bde3;
case 4570637u:goto L45be0d;
case 4570647u:goto L45be17;
case 4570650u:goto L45be1a;
case 4570682u:goto L45be3a;
default:goto out_flags;}
L45bcf0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4570352u);r4=p;}
{u32 x=7945992u,p=r4-4;ST(u32,4,p,x,4570354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4570359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570365u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4570369u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4570376u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4570380u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4570381u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4570382u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4570383u);r4=p;}
r0=LD(u32,4,(8474856u),4570384u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570391u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4570396u);
r5=LD(u32,4,(76u+r4),4570402u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4570408u);
ST(u32,4,(48u+r4),r3,4570416u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4570420u);
ST(u32,4,(68u+r4),r3,4570424u);
r0=LD(u32,4,(8547524u),4570428u);
r7=LD(u32,4,(120u+r0),4570433u);
r6=LD(u32,4,(12u+r7),4570436u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4570439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bd8a;
L45bd4c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bd8a;
L45bd50:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4570448u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bd5d;
L45bd55:steps+=3;
r1=LD(u32,4,(8u+r6),4570453u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L45bd86;
L45bd5d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4570466u,4570461u);r4=p;pc=t;goto out;}
L45bd62:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bd6e;
L45bd66:steps+=3;
r6=LD(u32,4,(8u+r6),4570470u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45bd70;
L45bd6e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45bd70:steps+=4;
r0=LD(u32,4,(16u+r7),4570480u);
r1=LD(u32,4,(60u+r0),4570483u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4570486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45bd84;
L45bd7b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4570498u,4570493u);r4=p;pc=t;goto out;}
L45bd82:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45bd84:steps+=1;
r1=r6;
L45bd86:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bd99;
L45bd8a:steps+=5;
r2=LD(u32,4,(7980676u),4570506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4570512u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4570513u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4570515u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4570521u,4570516u);r4=p;pc=t;goto out;}
L45bd99:steps+=3;
r0=r1;
r6=(1u+r0);
r7=r7;
L45bda0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4570528u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4570528u;goto out_flags;}goto L45bda0;}
L45bda9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570539u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4570540u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4570550u,4570545u);r4=p;pc=t;goto out;}
L45bdb6:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4570555u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4570559u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4570561u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4570566u);
ST(u32,4,(20u+r1),r3,4570573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570576u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4570577u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4570585u,4570580u);r4=p;pc=t;goto out;}
L45bdd9:steps+=3;
r1=LD(u32,4,(112u+r4),4570585u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4570591u),p=r4-4;ST(u32,4,p,4570595u,4570591u);r4=p;pc=t;goto out;}
L45bde3:steps+=12;
r2=LD(u32,4,(8547524u),4570595u);
r1=LD(u32,4,(120u+r2),4570601u);
r6=LD(u32,4,(8u+r1),4570604u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,4570619u);
ST(u32,4,(8u+r6),r2,4570625u);
{u32 x=LD(u32,4,(8u+r1),4570628u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4570628u);}
{u32 x=LD(u32,4,(52u+r4),4570631u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45be1a;
L45be0d:steps+=3;
r0=LD(u32,4,(32u+r4),4570637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570641u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4570647u,4570642u);r4=p;pc=t;goto out;}
L45be17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45be1a:steps+=11;
r0=1u;
r1=LD(u32,4,(60u+r4),4570655u);
ST(u32,4,(0u+X->fs),r1,4570659u);
{u32 x=LD(u32,4,r4,4570666u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4570667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4570668u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4570669u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4570670u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4570671u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4570682u,4570677u);r4=p;pc=t;goto out;}
L45be3a:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4570685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45be80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4570752u:goto L45be80;
case 4570802u:goto L45beb2;
case 4570816u:goto L45bec0;
case 4570821u:goto L45bec5;
case 4570824u:goto L45bec8;
case 4570838u:goto L45bed6;
case 4570848u:goto L45bee0;
case 4570858u:goto L45beea;
case 4570861u:goto L45beed;
default:goto out_flags;}
L45be80:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4570752u);r4=p;}
{u32 x=7892296u,p=r4-4;ST(u32,4,p,x,4570754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4570759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570765u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4570769u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570776u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4570781u);
r1=LD(u32,4,(52u+r4),4570787u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570795u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(52u+r4),4570798u),p=r4-4;ST(u32,4,p,4570802u,4570798u);r4=p;pc=t;goto out;}
L45beb2:steps+=3;
ST(u32,4,(40u+r4),0u,4570802u);
{u32 x=LD(u32,4,(24u+r0),4570810u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45bec5;
L45bec0:steps+=2;
r0=LD(u32,4,(4u+r0),4570816u);
goto L45bec8;
L45bec5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45bec8:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570824u);r4=p;}
r0=LD(u32,4,(8547524u),4570825u);
r0=LD(u32,4,(120u+r0),4570830u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4570838u,4570833u);r4=p;pc=t;goto out;}
L45bed6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),4570841u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45beed;
L45bee0:steps+=3;
r1=LD(u32,4,(8u+r4),4570848u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4570852u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4570858u,4570853u);r4=p;pc=t;goto out;}
L45beea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45beed:steps+=6;
r0=1u;
r1=LD(u32,4,(32u+r4),4570866u);
ST(u32,4,(0u+X->fs),r1,4570870u);
{u32 x=LD(u32,4,r4,4570877u);r4+=4;r1=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4570881u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45bf10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4570896u:goto L45bf10;
case 4570970u:goto L45bf5a;
case 4570976u:goto L45bf60;
case 4570981u:goto L45bf65;
case 4570996u:goto L45bf74;
case 4571001u:goto L45bf79;
case 4571005u:goto L45bf7d;
case 4571011u:goto L45bf83;
case 4571016u:goto L45bf88;
case 4571021u:goto L45bf8d;
case 4571028u:goto L45bf94;
case 4571030u:goto L45bf96;
case 4571073u:goto L45bfc1;
case 4571077u:goto L45bfc5;
case 4571082u:goto L45bfca;
case 4571090u:goto L45bfd2;
case 4571095u:goto L45bfd7;
case 4571099u:goto L45bfdb;
case 4571107u:goto L45bfe3;
case 4571109u:goto L45bfe5;
case 4571120u:goto L45bff0;
case 4571127u:goto L45bff7;
case 4571129u:goto L45bff9;
case 4571133u:goto L45bffd;
case 4571148u:goto L45c00c;
case 4571153u:goto L45c011;
case 4571162u:goto L45c01a;
case 4571175u:goto L45c027;
case 4571210u:goto L45c04a;
case 4571230u:goto L45c05e;
case 4571237u:goto L45c065;
case 4571247u:goto L45c06f;
case 4571250u:goto L45c072;
case 4571278u:goto L45c08e;
default:goto out_flags;}
L45bf10:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4570896u);r4=p;}
{u32 x=7945944u,p=r4-4;ST(u32,4,p,x,4570898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4570903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570909u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4570913u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,4570920u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4570924u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4570925u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4570926u);r4=p;}
r0=LD(u32,4,(8474856u),4570927u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570934u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4570939u);
r0=LD(u32,4,(76u+r4),4570945u);
r2=LD(u32,4,(8547524u),4570949u);
ST(u32,4,(16u+r4),r0,4570955u);
r0=LD(u32,4,(120u+r2),4570959u);
r1=LD(u32,4,(12u+r0),4570962u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4570965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bf65;
L45bf5a:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bf65;
L45bf60:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4570976u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bf74;
L45bf65:steps+=5;
r1=LD(u32,4,(7980660u),4570981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4570987u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4570988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4570990u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4570996u,4570991u);r4=p;pc=t;goto out;}
L45bf74:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4570996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bf94;
L45bf79:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bf94;
L45bf7d:steps+=3;
r0=LD(u32,4,(0u+r1),4571005u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bf94;
L45bf83:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bf8d;
L45bf88:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4571016u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bf94;
L45bf8d:steps+=2;
r0=1u;
goto L45bf96;
L45bf94:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45bf96:steps+=12;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(20u+r4),((r0>>0)&255u),4571035u);
ST(u32,4,(52u+r4),15u,4571039u);
ST(u32,4,(48u+r4),r3,4571047u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4571051u);
ST(u32,4,(68u+r4),r3,4571055u);
r7=LD(u32,4,(120u+r2),4571059u);
r6=LD(u32,4,(12u+r7),4571062u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4571068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45bffd;
L45bfc1:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bffd;
L45bfc5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4571077u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45bfd2;
L45bfca:steps+=3;
r6=LD(u32,4,(8u+r6),4571082u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45bff9;
L45bfd2:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4571095u,4571090u);r4=p;pc=t;goto out;}
L45bfd7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45bfe3;
L45bfdb:steps+=3;
r6=LD(u32,4,(8u+r6),4571099u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45bfe5;
L45bfe3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45bfe5:steps+=4;
r0=LD(u32,4,(16u+r7),4571109u);
r1=LD(u32,4,(60u+r0),4571112u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4571115u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45bff9;
L45bff0:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4571127u,4571122u);r4=p;pc=t;goto out;}
L45bff7:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45bff9:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c00c;
L45bffd:steps+=5;
r2=LD(u32,4,(7980676u),4571133u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4571139u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4571140u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4571142u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4571148u,4571143u);r4=p;pc=t;goto out;}
L45c00c:steps+=2;
r0=r6;
r2=(1u+r0);
L45c011:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4571153u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4571153u;goto out_flags;}goto L45c011;}
L45c01a:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4571165u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4571175u,4571170u);r4=p;pc=t;goto out;}
L45c027:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4571180u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4571184u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4571186u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4571191u);
ST(u32,4,(20u+r1),r3,4571198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571201u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4571202u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4571210u,4571205u);r4=p;pc=t;goto out;}
L45c04a:steps+=6;
r1=LD(u32,4,(48u+r4),4571210u);
r2=LD(u32,4,(112u+r4),4571214u);
r0=LD(u32,4,(44u+r4),4571218u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4571222u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(112u+r4),4571226u),p=r4-4;ST(u32,4,p,4571230u,4571226u);r4=p;pc=t;goto out;}
L45c05e:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4571230u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45c072;
L45c065:steps+=3;
r1=LD(u32,4,(32u+r4),4571237u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4571241u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4571247u,4571242u);r4=p;pc=t;goto out;}
L45c06f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c072:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4571252u);
ST(u32,4,(0u+X->fs),r1,4571256u);
{u32 x=LD(u32,4,r4,4571263u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4571264u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4571265u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4571266u);r4+=4;r3=x;}
r1=LD(u32,4,(40u+r4),4571267u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4571278u,4571273u);r4=p;pc=t;goto out;}
L45c08e:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4571281u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45c0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4571296u:goto L45c0a0;
case 4571418u:goto L45c11a;
case 4571422u:goto L45c11e;
case 4571427u:goto L45c123;
case 4571435u:goto L45c12b;
case 4571440u:goto L45c130;
case 4571444u:goto L45c134;
case 4571452u:goto L45c13c;
case 4571454u:goto L45c13e;
case 4571465u:goto L45c149;
case 4571472u:goto L45c150;
case 4571474u:goto L45c152;
case 4571478u:goto L45c156;
case 4571492u:goto L45c164;
case 4571504u:goto L45c170;
case 4571513u:goto L45c179;
case 4571529u:goto L45c189;
case 4571569u:goto L45c1b1;
case 4571573u:goto L45c1b5;
case 4571578u:goto L45c1ba;
case 4571586u:goto L45c1c2;
case 4571591u:goto L45c1c7;
case 4571595u:goto L45c1cb;
case 4571603u:goto L45c1d3;
case 4571605u:goto L45c1d5;
case 4571616u:goto L45c1e0;
case 4571623u:goto L45c1e7;
case 4571625u:goto L45c1e9;
case 4571629u:goto L45c1ed;
case 4571643u:goto L45c1fb;
case 4571648u:goto L45c200;
case 4571657u:goto L45c209;
case 4571670u:goto L45c216;
case 4571710u:goto L45c23e;
case 4571714u:goto L45c242;
case 4571719u:goto L45c247;
case 4571727u:goto L45c24f;
case 4571732u:goto L45c254;
case 4571736u:goto L45c258;
case 4571744u:goto L45c260;
case 4571746u:goto L45c262;
case 4571757u:goto L45c26d;
case 4571764u:goto L45c274;
case 4571766u:goto L45c276;
case 4571770u:goto L45c27a;
case 4571784u:goto L45c288;
case 4571792u:goto L45c290;
case 4571801u:goto L45c299;
case 4571814u:goto L45c2a6;
case 4571854u:goto L45c2ce;
case 4571858u:goto L45c2d2;
case 4571863u:goto L45c2d7;
case 4571871u:goto L45c2df;
case 4571876u:goto L45c2e4;
case 4571880u:goto L45c2e8;
case 4571888u:goto L45c2f0;
case 4571890u:goto L45c2f2;
case 4571901u:goto L45c2fd;
case 4571908u:goto L45c304;
case 4571910u:goto L45c306;
case 4571914u:goto L45c30a;
case 4571928u:goto L45c318;
case 4571936u:goto L45c320;
case 4571945u:goto L45c329;
case 4571958u:goto L45c336;
case 4572004u:goto L45c364;
case 4572008u:goto L45c368;
case 4572013u:goto L45c36d;
case 4572021u:goto L45c375;
case 4572026u:goto L45c37a;
case 4572030u:goto L45c37e;
case 4572038u:goto L45c386;
case 4572040u:goto L45c388;
case 4572051u:goto L45c393;
case 4572058u:goto L45c39a;
case 4572060u:goto L45c39c;
case 4572064u:goto L45c3a0;
case 4572078u:goto L45c3ae;
case 4572083u:goto L45c3b3;
case 4572092u:goto L45c3bc;
case 4572105u:goto L45c3c9;
case 4572153u:goto L45c3f9;
case 4572167u:goto L45c407;
case 4572177u:goto L45c411;
case 4572180u:goto L45c414;
case 4572204u:goto L45c42c;
case 4572214u:goto L45c436;
case 4572217u:goto L45c439;
case 4572235u:goto L45c44b;
case 4572245u:goto L45c455;
case 4572248u:goto L45c458;
case 4572266u:goto L45c46a;
case 4572276u:goto L45c474;
case 4572279u:goto L45c477;
case 4572300u:goto L45c48c;
case 4572313u:goto L45c499;
case 4572316u:goto L45c49c;
case 4572351u:goto L45c4bf;
default:goto out_flags;}
L45c0a0:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4571296u);r4=p;}
{u32 x=7945883u,p=r4-4;ST(u32,4,p,x,4571298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4571303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571309u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4571316u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(148u+r4),r0,4571323u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4571330u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4571331u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4571332u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4571333u);r4=p;}
r0=LD(u32,4,(8474856u),4571334u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571341u);r4=p;}
r0=(172u+r4);
ST(u32,4,(0u+X->fs),r0,4571349u);
r0=LD(u32,4,(188u+r4),4571355u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
ST(u32,4,(24u+r4),r0,4571369u);
ST(u32,4,(164u+r4),r5,4571373u);
ST(u32,4,(160u+r4),r3,4571380u);
ST(u8,1,(144u+r4),((r3>>0)&255u),4571387u);
ST(u32,4,(180u+r4),r3,4571394u);
r1=LD(u32,4,(8547524u),4571401u);
r7=LD(u32,4,(120u+r1),4571407u);
r6=LD(u32,4,(12u+r7),4571410u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4571413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c156;
L45c11a:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c156;
L45c11e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4571422u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c12b;
L45c123:steps+=3;
r6=LD(u32,4,(8u+r6),4571427u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c152;
L45c12b:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4571440u,4571435u);r4=p;pc=t;goto out;}
L45c130:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c13c;
L45c134:steps+=3;
r6=LD(u32,4,(8u+r6),4571444u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c13e;
L45c13c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45c13e:steps+=4;
r0=LD(u32,4,(16u+r7),4571454u);
r2=LD(u32,4,(60u+r0),4571457u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4571460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45c152;
L45c149:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4571472u,4571467u);r4=p;pc=t;goto out;}
L45c150:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45c152:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c164;
L45c156:steps+=5;
r0=LD(u32,4,(7980676u),4571478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571483u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4571484u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4571486u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4571492u,4571487u);r4=p;pc=t;goto out;}
L45c164:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L45c170:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4571504u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4571504u;goto out_flags;}goto L45c170;}
L45c179:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571515u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4571516u);r4=p;}
r1=(148u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4571529u,4571524u);r4=p;pc=t;goto out;}
L45c189:steps+=10;
ST(u32,4,(108u+r4),r5,4571529u);
ST(u32,4,(104u+r4),r3,4571533u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4571537u);
ST(u8,1,(180u+r4),1u,4571541u);
r1=LD(u32,4,(8547524u),4571549u);
r7=LD(u32,4,(120u+r1),4571555u);
r6=LD(u32,4,(12u+r7),4571558u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4571564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c1ed;
L45c1b1:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c1ed;
L45c1b5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4571573u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c1c2;
L45c1ba:steps+=3;
r6=LD(u32,4,(8u+r6),4571578u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c1e9;
L45c1c2:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4571591u,4571586u);r4=p;pc=t;goto out;}
L45c1c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c1d3;
L45c1cb:steps+=3;
r6=LD(u32,4,(8u+r6),4571595u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c1d5;
L45c1d3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45c1d5:steps+=4;
r0=LD(u32,4,(16u+r7),4571605u);
r2=LD(u32,4,(60u+r0),4571608u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4571611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45c1e9;
L45c1e0:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4571623u,4571618u);r4=p;pc=t;goto out;}
L45c1e7:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45c1e9:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c1fb;
L45c1ed:steps+=5;
r0=LD(u32,4,(7980676u),4571629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571634u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4571635u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4571637u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4571643u,4571638u);r4=p;pc=t;goto out;}
L45c1fb:steps+=2;
r0=r6;
r2=(1u+r0);
L45c200:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4571648u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4571648u;goto out_flags;}goto L45c200;}
L45c209:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571659u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4571660u);r4=p;}
r1=(92u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4571670u,4571665u);r4=p;pc=t;goto out;}
L45c216:steps+=10;
ST(u32,4,(80u+r4),r5,4571670u);
ST(u32,4,(76u+r4),r3,4571674u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4571678u);
ST(u8,1,(180u+r4),2u,4571682u);
r1=LD(u32,4,(8547524u),4571690u);
r7=LD(u32,4,(120u+r1),4571696u);
r6=LD(u32,4,(12u+r7),4571699u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4571705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c27a;
L45c23e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c27a;
L45c242:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4571714u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c24f;
L45c247:steps+=3;
r6=LD(u32,4,(8u+r6),4571719u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c276;
L45c24f:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4571732u,4571727u);r4=p;pc=t;goto out;}
L45c254:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c260;
L45c258:steps+=3;
r6=LD(u32,4,(8u+r6),4571736u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c262;
L45c260:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45c262:steps+=4;
r0=LD(u32,4,(16u+r7),4571746u);
r2=LD(u32,4,(60u+r0),4571749u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4571752u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45c276;
L45c26d:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4571764u,4571759u);r4=p;pc=t;goto out;}
L45c274:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45c276:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c288;
L45c27a:steps+=5;
r0=LD(u32,4,(7980676u),4571770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571775u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4571776u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4571778u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4571784u,4571779u);r4=p;pc=t;goto out;}
L45c288:steps+=3;
r0=r6;
r2=(1u+r0);
r1=(0u+r1);
L45c290:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4571792u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4571792u;goto out_flags;}goto L45c290;}
L45c299:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571803u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4571804u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4571814u,4571809u);r4=p;pc=t;goto out;}
L45c2a6:steps+=10;
ST(u32,4,(52u+r4),r5,4571814u);
ST(u32,4,(48u+r4),r3,4571818u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4571822u);
ST(u8,1,(180u+r4),3u,4571826u);
r1=LD(u32,4,(8547524u),4571834u);
r7=LD(u32,4,(120u+r1),4571840u);
r6=LD(u32,4,(12u+r7),4571843u);
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4571849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c30a;
L45c2ce:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c30a;
L45c2d2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4571858u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c2df;
L45c2d7:steps+=3;
r6=LD(u32,4,(8u+r6),4571863u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c306;
L45c2df:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4571876u,4571871u);r4=p;pc=t;goto out;}
L45c2e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c2f0;
L45c2e8:steps+=3;
r6=LD(u32,4,(8u+r6),4571880u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c2f2;
L45c2f0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45c2f2:steps+=4;
r0=LD(u32,4,(16u+r7),4571890u);
r2=LD(u32,4,(60u+r0),4571893u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4571896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45c306;
L45c2fd:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4571908u,4571903u);r4=p;pc=t;goto out;}
L45c304:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45c306:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c318;
L45c30a:steps+=5;
r0=LD(u32,4,(7980676u),4571914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571919u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4571920u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4571922u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4571928u,4571923u);r4=p;pc=t;goto out;}
L45c318:steps+=3;
r0=r6;
r2=(1u+r0);
r1=(0u+r1);
L45c320:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4571936u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4571936u;goto out_flags;}goto L45c320;}
L45c329:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4571947u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4571948u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4571958u,4571953u);r4=p;pc=t;goto out;}
L45c336:steps+=10;
ST(u32,4,(136u+r4),r5,4571958u);
ST(u32,4,(132u+r4),r3,4571965u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4571972u);
ST(u8,1,(180u+r4),4u,4571976u);
r1=LD(u32,4,(8547524u),4571984u);
r7=LD(u32,4,(120u+r1),4571990u);
r6=LD(u32,4,(12u+r7),4571993u);
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4571999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c3a0;
L45c364:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c3a0;
L45c368:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4572008u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c375;
L45c36d:steps+=3;
r6=LD(u32,4,(8u+r6),4572013u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c39c;
L45c375:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4572026u,4572021u);r4=p;pc=t;goto out;}
L45c37a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c386;
L45c37e:steps+=3;
r6=LD(u32,4,(8u+r6),4572030u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c388;
L45c386:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45c388:steps+=4;
r0=LD(u32,4,(16u+r7),4572040u);
r2=LD(u32,4,(60u+r0),4572043u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4572046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45c39c;
L45c393:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4572058u,4572053u);r4=p;pc=t;goto out;}
L45c39a:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45c39c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c3ae;
L45c3a0:steps+=5;
r0=LD(u32,4,(7980676u),4572064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572069u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4572070u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4572072u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4572078u,4572073u);r4=p;pc=t;goto out;}
L45c3ae:steps+=2;
r0=r6;
r2=(1u+r0);
L45c3b3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4572083u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4572083u;goto out_flags;}goto L45c3b3;}
L45c3bc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572094u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4572095u);r4=p;}
r1=(120u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4572105u,4572100u);r4=p;pc=t;goto out;}
L45c3c9:steps+=14;
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4572109u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572114u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572119u);r4=p;}
r0=LD(u32,4,(208u+r4),4572120u);
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4572131u);r4=p;}
r1=LD(u32,4,(40u+r4),4572132u);
r2=(156u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572143u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(212u+r4),4572146u),p=r4-4;ST(u32,4,p,4572153u,4572146u);r4=p;pc=t;goto out;}
L45c3f9:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(136u+r4),4572158u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45c414;
L45c407:steps+=3;
r2=LD(u32,4,(116u+r4),4572167u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572171u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4572177u,4572172u);r4=p;pc=t;goto out;}
L45c411:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c414:steps+=5;
{u32 x=LD(u32,4,(52u+r4),4572180u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r5,4572184u);
ST(u32,4,(132u+r4),r3,4572191u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4572198u);
if(cf)goto L45c439;
L45c42c:steps+=3;
r0=LD(u32,4,(32u+r4),4572204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572208u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4572214u,4572209u);r4=p;pc=t;goto out;}
L45c436:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c439:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4572217u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r5,4572221u);
ST(u32,4,(48u+r4),r3,4572225u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4572229u);
if(cf)goto L45c458;
L45c44b:steps+=3;
r1=LD(u32,4,(60u+r4),4572235u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4572239u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4572245u,4572240u);r4=p;pc=t;goto out;}
L45c455:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c458:steps+=5;
{u32 x=LD(u32,4,(108u+r4),4572248u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r5,4572252u);
ST(u32,4,(76u+r4),r3,4572256u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4572260u);
if(cf)goto L45c477;
L45c46a:steps+=3;
r2=LD(u32,4,(88u+r4),4572266u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572270u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4572276u,4572271u);r4=p;pc=t;goto out;}
L45c474:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c477:steps+=5;
{u32 x=LD(u32,4,(164u+r4),4572279u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r5,4572286u);
ST(u32,4,(104u+r4),r3,4572290u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4572294u);
if(cf)goto L45c49c;
L45c48c:steps+=3;
r0=LD(u32,4,(144u+r4),4572300u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572307u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4572313u,4572308u);r4=p;pc=t;goto out;}
L45c499:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c49c:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(172u+r4),4572318u);
ST(u32,4,(0u+X->fs),r1,4572325u);
{u32 x=LD(u32,4,r4,4572332u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4572333u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4572334u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4572335u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4572336u);r4+=4;r3=x;}
r1=LD(u32,4,(148u+r4),4572337u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4572351u,4572346u);r4=p;pc=t;goto out;}
L45c4bf:steps+=2;
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4572357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45c4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4572368u:goto L45c4d0;
case 4572472u:goto L45c538;
case 4572476u:goto L45c53c;
case 4572481u:goto L45c541;
case 4572489u:goto L45c549;
case 4572494u:goto L45c54e;
case 4572498u:goto L45c552;
case 4572506u:goto L45c55a;
case 4572508u:goto L45c55c;
case 4572519u:goto L45c567;
case 4572526u:goto L45c56e;
case 4572528u:goto L45c570;
case 4572532u:goto L45c574;
case 4572546u:goto L45c582;
case 4572551u:goto L45c587;
case 4572560u:goto L45c590;
case 4572573u:goto L45c59d;
case 4572613u:goto L45c5c5;
case 4572617u:goto L45c5c9;
case 4572622u:goto L45c5ce;
case 4572630u:goto L45c5d6;
case 4572635u:goto L45c5db;
case 4572639u:goto L45c5df;
case 4572647u:goto L45c5e7;
case 4572649u:goto L45c5e9;
case 4572660u:goto L45c5f4;
case 4572667u:goto L45c5fb;
case 4572669u:goto L45c5fd;
case 4572673u:goto L45c601;
case 4572687u:goto L45c60f;
case 4572692u:goto L45c614;
case 4572701u:goto L45c61d;
case 4572714u:goto L45c62a;
case 4572754u:goto L45c652;
case 4572758u:goto L45c656;
case 4572763u:goto L45c65b;
case 4572771u:goto L45c663;
case 4572776u:goto L45c668;
case 4572780u:goto L45c66c;
case 4572788u:goto L45c674;
case 4572790u:goto L45c676;
case 4572801u:goto L45c681;
case 4572808u:goto L45c688;
case 4572810u:goto L45c68a;
case 4572814u:goto L45c68e;
case 4572828u:goto L45c69c;
case 4572833u:goto L45c6a1;
case 4572842u:goto L45c6aa;
case 4572855u:goto L45c6b7;
case 4572875u:goto L45c6cb;
case 4572879u:goto L45c6cf;
case 4572884u:goto L45c6d4;
case 4572899u:goto L45c6e3;
case 4572910u:goto L45c6ee;
case 4572914u:goto L45c6f2;
case 4572920u:goto L45c6f8;
case 4572925u:goto L45c6fd;
case 4572930u:goto L45c702;
case 4572937u:goto L45c709;
case 4572939u:goto L45c70b;
case 4572959u:goto L45c71f;
case 4572963u:goto L45c723;
case 4572968u:goto L45c728;
case 4572983u:goto L45c737;
case 4572994u:goto L45c742;
case 4572998u:goto L45c746;
case 4573004u:goto L45c74c;
case 4573009u:goto L45c751;
case 4573014u:goto L45c756;
case 4573021u:goto L45c75d;
case 4573023u:goto L45c75f;
case 4573073u:goto L45c791;
case 4573112u:goto L45c7b8;
case 4573154u:goto L45c7e2;
case 4573182u:goto L45c7fe;
case 4573193u:goto L45c809;
case 4573203u:goto L45c813;
case 4573206u:goto L45c816;
case 4573224u:goto L45c828;
case 4573234u:goto L45c832;
case 4573237u:goto L45c835;
case 4573255u:goto L45c847;
case 4573265u:goto L45c851;
case 4573268u:goto L45c854;
case 4573297u:goto L45c871;
default:goto out_flags;}
L45c4d0:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4572368u);r4=p;}
{u32 x=7945800u,p=r4-4;ST(u32,4,p,x,4572370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4572375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572381u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4572385u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,4572392u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4572396u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4572397u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4572398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4572399u);r4=p;}
r0=LD(u32,4,(8474856u),4572400u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572407u);r4=p;}
r0=(124u+r4);
ST(u32,4,(0u+X->fs),r0,4572412u);
r0=LD(u32,4,(140u+r4),4572418u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
ST(u32,4,(28u+r4),r0,4572432u);
ST(u32,4,(116u+r4),r5,4572436u);
ST(u32,4,(112u+r4),r3,4572440u);
ST(u8,1,(96u+r4),((r3>>0)&255u),4572444u);
ST(u32,4,(132u+r4),r3,4572448u);
r1=LD(u32,4,(8547524u),4572455u);
r7=LD(u32,4,(120u+r1),4572461u);
r6=LD(u32,4,(12u+r7),4572464u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4572467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c574;
L45c538:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c574;
L45c53c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4572476u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c549;
L45c541:steps+=3;
r6=LD(u32,4,(8u+r6),4572481u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c570;
L45c549:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4572494u,4572489u);r4=p;pc=t;goto out;}
L45c54e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c55a;
L45c552:steps+=3;
r6=LD(u32,4,(8u+r6),4572498u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c55c;
L45c55a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45c55c:steps+=4;
r0=LD(u32,4,(16u+r7),4572508u);
r2=LD(u32,4,(60u+r0),4572511u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4572514u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45c570;
L45c567:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4572526u,4572521u);r4=p;pc=t;goto out;}
L45c56e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45c570:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c582;
L45c574:steps+=5;
r0=LD(u32,4,(7980676u),4572532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572537u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4572538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4572540u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4572546u,4572541u);r4=p;pc=t;goto out;}
L45c582:steps+=2;
r0=r6;
r2=(1u+r0);
L45c587:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4572551u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4572551u;goto out_flags;}goto L45c587;}
L45c590:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4572563u);r4=p;}
r1=(100u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4572573u,4572568u);r4=p;pc=t;goto out;}
L45c59d:steps+=10;
ST(u32,4,(60u+r4),r5,4572573u);
ST(u32,4,(56u+r4),r3,4572577u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4572581u);
ST(u8,1,(132u+r4),1u,4572585u);
r1=LD(u32,4,(8547524u),4572593u);
r7=LD(u32,4,(120u+r1),4572599u);
r6=LD(u32,4,(12u+r7),4572602u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4572608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c601;
L45c5c5:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c601;
L45c5c9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4572617u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c5d6;
L45c5ce:steps+=3;
r6=LD(u32,4,(8u+r6),4572622u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c5fd;
L45c5d6:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4572635u,4572630u);r4=p;pc=t;goto out;}
L45c5db:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c5e7;
L45c5df:steps+=3;
r6=LD(u32,4,(8u+r6),4572639u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c5e9;
L45c5e7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45c5e9:steps+=4;
r0=LD(u32,4,(16u+r7),4572649u);
r2=LD(u32,4,(60u+r0),4572652u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4572655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45c5fd;
L45c5f4:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4572667u,4572662u);r4=p;pc=t;goto out;}
L45c5fb:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45c5fd:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c60f;
L45c601:steps+=5;
r0=LD(u32,4,(7980676u),4572673u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572678u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4572679u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4572681u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4572687u,4572682u);r4=p;pc=t;goto out;}
L45c60f:steps+=2;
r0=r6;
r2=(1u+r0);
L45c614:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4572692u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4572692u;goto out_flags;}goto L45c614;}
L45c61d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4572704u);r4=p;}
r1=(44u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4572714u,4572709u);r4=p;pc=t;goto out;}
L45c62a:steps+=10;
ST(u32,4,(88u+r4),r5,4572714u);
ST(u32,4,(84u+r4),r3,4572718u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4572722u);
ST(u8,1,(132u+r4),2u,4572726u);
r1=LD(u32,4,(8547524u),4572734u);
r7=LD(u32,4,(120u+r1),4572740u);
r6=LD(u32,4,(12u+r7),4572743u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4572749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c68e;
L45c652:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c68e;
L45c656:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4572758u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c663;
L45c65b:steps+=3;
r6=LD(u32,4,(8u+r6),4572763u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c68a;
L45c663:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4572776u,4572771u);r4=p;pc=t;goto out;}
L45c668:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c674;
L45c66c:steps+=3;
r6=LD(u32,4,(8u+r6),4572780u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c676;
L45c674:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45c676:steps+=4;
r0=LD(u32,4,(16u+r7),4572790u);
r2=LD(u32,4,(60u+r0),4572793u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4572796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45c68a;
L45c681:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4572808u,4572803u);r4=p;pc=t;goto out;}
L45c688:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45c68a:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c69c;
L45c68e:steps+=5;
r0=LD(u32,4,(7980676u),4572814u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572819u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4572820u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4572822u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4572828u,4572823u);r4=p;pc=t;goto out;}
L45c69c:steps+=2;
r0=r6;
r2=(1u+r0);
L45c6a1:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4572833u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4572833u;goto out_flags;}goto L45c6a1;}
L45c6aa:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572844u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4572845u);r4=p;}
r1=(72u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4572855u,4572850u);r4=p;pc=t;goto out;}
L45c6b7:steps+=6;
r1=LD(u32,4,(8547524u),4572855u);
r0=LD(u32,4,(120u+r1),4572861u);
r1=LD(u32,4,(12u+r0),4572864u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4572870u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c6d4;
L45c6cb:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c6d4;
L45c6cf:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4572879u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c6e3;
L45c6d4:steps+=5;
r2=LD(u32,4,(7980660u),4572884u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572890u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4572891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572893u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4572899u,4572894u);r4=p;pc=t;goto out;}
L45c6e3:steps+=4;
r1=LD(u32,4,(12u+r0),4572899u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4572905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c709;
L45c6ee:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c709;
L45c6f2:steps+=3;
r2=LD(u32,4,(0u+r1),4572914u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c709;
L45c6f8:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c702;
L45c6fd:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4572925u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c709;
L45c702:steps+=2;
r1=1u;
goto L45c70b;
L45c709:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L45c70b:steps+=7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(20u+r4),((r1>>0)&255u),4572944u);
r1=LD(u32,4,(12u+r0),4572948u);
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4572954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c728;
L45c71f:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c728;
L45c723:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4572963u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c737;
L45c728:steps+=5;
r2=LD(u32,4,(7980660u),4572968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4572974u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4572975u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4572977u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4572983u,4572978u);r4=p;pc=t;goto out;}
L45c737:steps+=4;
r1=LD(u32,4,(12u+r0),4572983u);
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4572989u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c75d;
L45c742:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c75d;
L45c746:steps+=3;
r0=LD(u32,4,(0u+r1),4572998u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c75d;
L45c74c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c756;
L45c751:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4573009u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c75d;
L45c756:steps+=2;
r0=1u;
goto L45c75f;
L45c75d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45c75f:steps+=18;
r2=LD(u32,4,(20u+r4),4573023u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(24u+r4),((r0>>0)&255u),4573032u);
r1=LD(u32,4,(24u+r4),4573036u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4573040u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573041u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4573047u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4573051u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4573053u);r4=p;}
r0=(108u+r4);
ST(u32,4,(24u+r1),r5,4573058u);
ST(u32,4,(20u+r1),r3,4573061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573064u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4573065u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4573073u,4573068u);r4=p;pc=t;goto out;}
L45c791:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u8,1,(196u+r4),3u,4573078u);
ST(u32,4,(88u+r4),r4,4573086u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4573090u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4573092u);r4=p;}
r2=(108u+r4);
ST(u32,4,(24u+r1),r5,4573097u);
ST(u32,4,(20u+r1),r3,4573100u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573103u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4573104u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4573112u,4573107u);r4=p;pc=t;goto out;}
L45c7b8:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(124u+r4),r4,4573117u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4573121u);r4=p;}
ST(u8,1,(228u+r4),4u,4573123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4573131u);r4=p;}
r0=(192u+r4);
ST(u32,4,(24u+r1),r5,4573139u);
ST(u32,4,(20u+r1),r3,4573142u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573145u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4573146u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4573154u,4573149u);r4=p;pc=t;goto out;}
L45c7e2:steps+=5;
r2=LD(u32,4,(120u+r4),4573154u);
r1=LD(u32,4,(240u+r4),4573158u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(224u+r4),2u,4573167u);
{u32 t=LD(u32,4,(236u+r4),4573175u),p=r4-4;ST(u32,4,p,4573182u,4573175u);r4=p;pc=t;goto out;}
L45c7fe:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),4573187u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45c816;
L45c809:steps+=3;
r0=LD(u32,4,(68u+r4),4573193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573197u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4573203u,4573198u);r4=p;pc=t;goto out;}
L45c813:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c816:steps+=5;
{u32 x=LD(u32,4,(60u+r4),4573206u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r5,4573210u);
ST(u32,4,(84u+r4),r3,4573214u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4573218u);
if(cf)goto L45c835;
L45c828:steps+=3;
r1=LD(u32,4,(40u+r4),4573224u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4573228u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4573234u,4573229u);r4=p;pc=t;goto out;}
L45c832:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c835:steps+=5;
{u32 x=LD(u32,4,(116u+r4),4573237u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,4573241u);
ST(u32,4,(56u+r4),r3,4573245u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4573249u);
if(cf)goto L45c854;
L45c847:steps+=3;
r2=LD(u32,4,(96u+r4),4573255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573259u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4573265u,4573260u);r4=p;pc=t;goto out;}
L45c851:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45c854:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),4573270u);
ST(u32,4,(0u+X->fs),r1,4573274u);
{u32 x=LD(u32,4,r4,4573281u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4573282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4573283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4573284u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4573285u);r4+=4;r3=x;}
r1=LD(u32,4,(100u+r4),4573286u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4573297u,4573292u);r4=p;pc=t;goto out;}
L45c871:steps+=2;
{u32 x=r4,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4573300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45c880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4573312u:goto L45c880;
case 4573391u:goto L45c8cf;
case 4573397u:goto L45c8d5;
case 4573402u:goto L45c8da;
case 4573417u:goto L45c8e9;
case 4573422u:goto L45c8ee;
case 4573426u:goto L45c8f2;
case 4573432u:goto L45c8f8;
case 4573437u:goto L45c8fd;
case 4573442u:goto L45c902;
case 4573449u:goto L45c909;
case 4573451u:goto L45c90b;
case 4573494u:goto L45c936;
case 4573498u:goto L45c93a;
case 4573503u:goto L45c93f;
case 4573511u:goto L45c947;
case 4573516u:goto L45c94c;
case 4573520u:goto L45c950;
case 4573528u:goto L45c958;
case 4573530u:goto L45c95a;
case 4573541u:goto L45c965;
case 4573548u:goto L45c96c;
case 4573552u:goto L45c970;
case 4573567u:goto L45c97f;
case 4573572u:goto L45c984;
case 4573581u:goto L45c98d;
case 4573594u:goto L45c99a;
case 4573613u:goto L45c9ad;
case 4573617u:goto L45c9b1;
case 4573622u:goto L45c9b6;
case 4573631u:goto L45c9bf;
case 4573635u:goto L45c9c3;
case 4573642u:goto L45c9ca;
case 4573653u:goto L45c9d5;
case 4573657u:goto L45c9d9;
case 4573662u:goto L45c9de;
case 4573671u:goto L45c9e7;
case 4573675u:goto L45c9eb;
case 4573690u:goto L45c9fa;
case 4573694u:goto L45c9fe;
case 4573736u:goto L45ca28;
case 4573753u:goto L45ca39;
case 4573760u:goto L45ca40;
case 4573770u:goto L45ca4a;
case 4573773u:goto L45ca4d;
case 4573801u:goto L45ca69;
default:goto out_flags;}
L45c880:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4573312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4573318u);r4=p;}
{u32 x=7945720u,p=r4-4;ST(u32,4,p,x,4573320u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4573325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573331u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4573335u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,4573342u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4573346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4573347u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4573348u);r4=p;}
r0=LD(u32,4,(8474856u),4573349u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573356u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4573361u);
r0=LD(u32,4,(8u+r5),4573367u);
r2=LD(u32,4,(8547524u),4573370u);
ST(u32,4,(20u+r4),r0,4573376u);
r0=LD(u32,4,(120u+r2),4573380u);
r1=LD(u32,4,(12u+r0),4573383u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4573386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c8da;
L45c8cf:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c8da;
L45c8d5:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4573397u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c8e9;
L45c8da:steps+=5;
r1=LD(u32,4,(7980660u),4573402u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4573408u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4573409u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573411u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4573417u,4573412u);r4=p;pc=t;goto out;}
L45c8e9:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4573417u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c909;
L45c8ee:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c909;
L45c8f2:steps+=3;
r0=LD(u32,4,(0u+r1),4573426u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c909;
L45c8f8:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c902;
L45c8fd:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4573437u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c909;
L45c902:steps+=2;
r0=1u;
goto L45c90b;
L45c909:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45c90b:steps+=12;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),4573456u);
ST(u32,4,(84u+r4),15u,4573460u);
ST(u32,4,(80u+r4),r3,4573468u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4573472u);
ST(u32,4,(104u+r4),r3,4573476u);
r7=LD(u32,4,(120u+r2),4573480u);
r6=LD(u32,4,(12u+r7),4573483u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4573489u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c970;
L45c936:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c970;
L45c93a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4573498u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c947;
L45c93f:steps+=3;
r6=LD(u32,4,(8u+r6),4573503u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c96c;
L45c947:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4573516u,4573511u);r4=p;pc=t;goto out;}
L45c94c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c958;
L45c950:steps+=3;
r6=LD(u32,4,(8u+r6),4573520u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45c95a;
L45c958:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45c95a:steps+=4;
r0=LD(u32,4,(16u+r7),4573530u);
r1=LD(u32,4,(60u+r0),4573533u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4573536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45c96c;
L45c965:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4573548u,4573543u);r4=p;pc=t;goto out;}
L45c96c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c97f;
L45c970:steps+=5;
r2=LD(u32,4,(7980676u),4573552u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573558u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4573559u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4573561u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4573567u,4573562u);r4=p;pc=t;goto out;}
L45c97f:steps+=2;
r0=r6;
r2=(1u+r0);
L45c984:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4573572u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4573572u;goto out_flags;}goto L45c984;}
L45c98d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573583u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4573584u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4573594u,4573589u);r4=p;pc=t;goto out;}
L45c99a:steps+=6;
r0=LD(u32,4,(8547524u),4573594u);
r6=LD(u32,4,(120u+r0),4573599u);
r0=LD(u32,4,(12u+r6),4573602u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4573608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c9fa;
L45c9ad:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c9fa;
L45c9b1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4573617u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c9c3;
L45c9b6:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4573631u,4573626u);r4=p;pc=t;goto out;}
L45c9bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c9fa;
L45c9c3:steps+=3;
r3=LD(u32,4,(8u+r0),4573635u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c9fe;
L45c9ca:steps+=4;
r0=LD(u32,4,(12u+r6),4573642u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4573648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45c9eb;
L45c9d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c9eb;
L45c9d9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4573657u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45c9fe;
L45c9de:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4573671u,4573666u);r4=p;pc=t;goto out;}
L45c9e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45c9fe;
L45c9eb:steps+=5;
r1=LD(u32,4,(7980672u),4573675u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4573681u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4573682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4573684u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4573690u,4573685u);r4=p;pc=t;goto out;}
L45c9fa:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4573642u;goto out_flags;}goto L45c9ca;}
L45c9fe:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4573694u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4573700u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4573704u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4573706u);r4=p;}
r2=(100u+r4);
ST(u32,4,(24u+r1),15u,4573712u);
ST(u32,4,(20u+r1),0u,4573719u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573726u);r4=p;}
ST(u8,1,(4u+r1),0u,4573727u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4573736u,4573731u);r4=p;pc=t;goto out;}
L45ca28:steps+=6;
r0=LD(u32,4,(48u+r4),4573736u);
r2=LD(u32,4,(52u+r4),4573740u);
r1=LD(u32,4,(16u+r5),4573744u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573747u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4573750u),p=r4-4;ST(u32,4,p,4573753u,4573750u);r4=p;pc=t;goto out;}
L45ca39:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4573753u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45ca4d;
L45ca40:steps+=3;
r0=LD(u32,4,(64u+r4),4573760u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573764u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4573770u,4573765u);r4=p;pc=t;goto out;}
L45ca4a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ca4d:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),4573775u);
ST(u32,4,(0u+X->fs),r1,4573779u);
{u32 x=LD(u32,4,r4,4573786u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4573787u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4573788u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4573789u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),4573790u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4573801u,4573796u);r4=p;pc=t;goto out;}
L45ca69:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4573803u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4573804u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ca70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4573808u:goto L45ca70;
case 4573900u:goto L45cacc;
case 4573904u:goto L45cad0;
case 4573909u:goto L45cad5;
case 4573917u:goto L45cadd;
case 4573922u:goto L45cae2;
case 4573926u:goto L45cae6;
case 4573934u:goto L45caee;
case 4573936u:goto L45caf0;
case 4573947u:goto L45cafb;
case 4573954u:goto L45cb02;
case 4573956u:goto L45cb04;
case 4573960u:goto L45cb08;
case 4573975u:goto L45cb17;
case 4573984u:goto L45cb20;
case 4573993u:goto L45cb29;
case 4574006u:goto L45cb36;
case 4574021u:goto L45cb45;
case 4574028u:goto L45cb4c;
case 4574038u:goto L45cb56;
case 4574041u:goto L45cb59;
case 4574070u:goto L45cb76;
default:goto out_flags;}
L45ca70:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4573808u);r4=p;}
{u32 x=7945672u,p=r4-4;ST(u32,4,p,x,4573810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4573815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573821u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4573825u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,4573832u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4573836u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4573837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4573838u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4573839u);r4=p;}
r0=LD(u32,4,(8474856u),4573840u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573847u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4573852u);
r5=LD(u32,4,(68u+r4),4573858u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,4573864u);
ST(u32,4,(40u+r4),r3,4573872u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4573876u);
ST(u32,4,(60u+r4),r3,4573880u);
r0=LD(u32,4,(8547524u),4573884u);
r7=LD(u32,4,(120u+r0),4573889u);
r6=LD(u32,4,(12u+r7),4573892u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4573895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45cb08;
L45cacc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cb08;
L45cad0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4573904u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cadd;
L45cad5:steps+=3;
r6=LD(u32,4,(8u+r6),4573909u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45cb04;
L45cadd:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4573922u,4573917u);r4=p;pc=t;goto out;}
L45cae2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45caee;
L45cae6:steps+=3;
r6=LD(u32,4,(8u+r6),4573926u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45caf0;
L45caee:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45caf0:steps+=4;
r0=LD(u32,4,(16u+r7),4573936u);
r1=LD(u32,4,(60u+r0),4573939u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4573942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45cb04;
L45cafb:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4573954u,4573949u);r4=p;pc=t;goto out;}
L45cb02:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45cb04:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cb17;
L45cb08:steps+=5;
r2=LD(u32,4,(7980676u),4573960u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4573966u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4573967u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4573969u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4573975u,4573970u);r4=p;pc=t;goto out;}
L45cb17:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L45cb20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4573984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4573984u;goto out_flags;}goto L45cb20;}
L45cb29:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4573995u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4573996u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4574006u,4574001u);r4=p;pc=t;goto out;}
L45cb36:steps+=5;
r1=LD(u32,4,(76u+r4),4574006u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574014u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(76u+r4),4574017u),p=r4-4;ST(u32,4,p,4574021u,4574017u);r4=p;pc=t;goto out;}
L45cb45:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4574021u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45cb59;
L45cb4c:steps+=3;
r2=LD(u32,4,(24u+r4),4574028u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574032u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4574038u,4574033u);r4=p;pc=t;goto out;}
L45cb56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45cb59:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4574043u);
ST(u32,4,(0u+X->fs),r1,4574047u);
{u32 x=LD(u32,4,r4,4574054u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4574055u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4574056u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4574057u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4574058u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),4574059u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4574070u,4574065u);r4=p;pc=t;goto out;}
L45cb76:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4574073u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45cb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4574080u:goto L45cb80;
case 4574108u:goto L45cb9c;
case 4574112u:goto L45cba0;
case 4574117u:goto L45cba5;
case 4574126u:goto L45cbae;
case 4574130u:goto L45cbb2;
case 4574137u:goto L45cbb9;
case 4574145u:goto L45cbc1;
case 4574149u:goto L45cbc5;
case 4574154u:goto L45cbca;
case 4574163u:goto L45cbd3;
case 4574167u:goto L45cbd7;
case 4574182u:goto L45cbe6;
case 4574186u:goto L45cbea;
case 4574199u:goto L45cbf7;
default:goto out_flags;}
L45cb80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4574080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4574086u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4574094u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574095u);r4=p;}
r6=LD(u32,4,(120u+r0),4574096u);
r0=LD(u32,4,(12u+r6),4574099u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4574102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4574105u);r4=p;}
if(!cf)goto L45cbe6;
L45cb9c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cbe6;
L45cba0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4574112u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cbb2;
L45cba5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4574126u,4574121u);r4=p;pc=t;goto out;}
L45cbae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cbe6;
L45cbb2:steps+=3;
r3=LD(u32,4,(8u+r0),4574130u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cbea;
L45cbb9:steps+=3;
r0=LD(u32,4,(12u+r6),4574137u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4574140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45cbd7;
L45cbc1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cbd7;
L45cbc5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4574149u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cbea;
L45cbca:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4574163u,4574158u);r4=p;pc=t;goto out;}
L45cbd3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cbea;
L45cbd7:steps+=5;
r1=LD(u32,4,(7980672u),4574167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4574173u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4574174u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574176u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4574182u,4574177u);r4=p;pc=t;goto out;}
L45cbe6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4574137u;goto out_flags;}goto L45cbb9;}
L45cbea:steps+=5;
r2=LD(u32,4,(8u+r5),4574186u);
r0=LD(u32,4,(16u+r5),4574189u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4574192u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4574196u),p=r4-4;ST(u32,4,p,4574199u,4574196u);r4=p;pc=t;goto out;}
L45cbf7:steps+=7;
{u32 x=LD(u32,4,r4,4574199u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4574200u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4574203u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4574206u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4574207u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45cc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4574208u:goto L45cc00;
case 4574236u:goto L45cc1c;
case 4574240u:goto L45cc20;
case 4574245u:goto L45cc25;
case 4574254u:goto L45cc2e;
case 4574258u:goto L45cc32;
case 4574265u:goto L45cc39;
case 4574273u:goto L45cc41;
case 4574277u:goto L45cc45;
case 4574282u:goto L45cc4a;
case 4574291u:goto L45cc53;
case 4574295u:goto L45cc57;
case 4574310u:goto L45cc66;
case 4574314u:goto L45cc6a;
case 4574329u:goto L45cc79;
case 4574348u:goto L45cc8c;
default:goto out_flags;}
L45cc00:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4574208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4574214u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4574222u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574223u);r4=p;}
r6=LD(u32,4,(120u+r0),4574224u);
r0=LD(u32,4,(12u+r6),4574227u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4574230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4574233u);r4=p;}
if(!cf)goto L45cc66;
L45cc1c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cc66;
L45cc20:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4574240u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cc32;
L45cc25:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4574254u,4574249u);r4=p;pc=t;goto out;}
L45cc2e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cc66;
L45cc32:steps+=3;
r3=LD(u32,4,(8u+r0),4574258u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cc6a;
L45cc39:steps+=3;
r0=LD(u32,4,(12u+r6),4574265u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4574268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45cc57;
L45cc41:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cc57;
L45cc45:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4574277u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cc6a;
L45cc4a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4574291u,4574286u);r4=p;pc=t;goto out;}
L45cc53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cc6a;
L45cc57:steps+=5;
r1=LD(u32,4,(7980672u),4574295u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4574301u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4574302u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574304u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4574310u,4574305u);r4=p;pc=t;goto out;}
L45cc66:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4574265u;goto out_flags;}goto L45cc39;}
L45cc6a:steps+=4;
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574318u);r4=p;}
r7=2u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,4574329u,4574324u);r4=p;pc=t;goto out;}
L45cc79:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4574329u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4574329u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r5),4574333u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4574336u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4574336u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8u+r5),4574339u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4574342u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4574345u),p=r4-4;ST(u32,4,p,4574348u,4574345u);r4=p;pc=t;goto out;}
L45cc8c:steps+=7;
{u32 x=LD(u32,4,r4,4574348u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4574349u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4574352u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4574355u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4574356u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
