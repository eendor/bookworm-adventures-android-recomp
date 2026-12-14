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
u32 a1_f6e4d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7228784u:goto L6e4d70;
case 7228803u:goto L6e4d83;
case 7228814u:goto L6e4d8e;
case 7228823u:goto L6e4d97;
case 7228837u:goto L6e4da5;
case 7228846u:goto L6e4dae;
case 7228849u:goto L6e4db1;
case 7228864u:goto L6e4dc0;
case 7228874u:goto L6e4dca;
default:goto out_flags;}
L6e4d70:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7228784u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7228785u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7228786u);r4=p;}
r6=LD(u32,4,(16u+r4),7228787u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(37u+r6),7228793u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7228796u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L6e4dca;
L6e4d83:steps+=4;
r0=LD(u32,4,(8u+r7),7228803u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7228806u);r4=p;}
r1=r5;
{u32 t=7228784u,p=r4-4;ST(u32,4,p,7228814u,7228809u);r4=p;pc=t;goto out;}
L6e4d8e:steps+=4;
r0=LD(u32,4,(20u+r6),7228814u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),7228819u);
if(zf)goto L6e4db1;
L6e4d97:steps+=5;
r1=LD(u32,4,(20u+r4),7228823u);
r2=LD(u32,4,(24u+r6),7228827u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7228830u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7228831u);r4=p;}
{u32 t=7266752u,p=r4-4;ST(u32,4,p,7228837u,7228832u);r4=p;pc=t;goto out;}
L6e4da5:steps+=3;
r0=LD(u32,4,(20u+r6),7228837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7228840u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7228846u,7228841u);r4=p;pc=t;goto out;}
L6e4dae:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4db1:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7228849u);r4=p;}
ST(u32,4,(20u+r6),r3,7228850u);
ST(u32,4,(24u+r6),r3,7228853u);
ST(u32,4,(28u+r6),r3,7228856u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7228864u,7228859u);r4=p;pc=t;goto out;}
L6e4dc0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(37u+r7),7228867u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=7228803u;goto out_flags;}goto L6e4d83;}
L6e4dca:steps+=5;
{u32 x=LD(u32,4,r4,7228874u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7228875u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7228876u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7228877u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7228878u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7228896u:goto L6e4de0;
case 7228945u:goto L6e4e11;
case 7228980u:goto L6e4e34;
case 7228998u:goto L6e4e46;
case 7229021u:goto L6e4e5d;
case 7229036u:goto L6e4e6c;
case 7229053u:goto L6e4e7d;
case 7229066u:goto L6e4e8a;
case 7229073u:goto L6e4e91;
case 7229082u:goto L6e4e9a;
case 7229086u:goto L6e4e9e;
case 7229097u:goto L6e4ea9;
case 7229100u:goto L6e4eac;
case 7229118u:goto L6e4ebe;
case 7229120u:goto L6e4ec0;
case 7229129u:goto L6e4ec9;
case 7229138u:goto L6e4ed2;
case 7229160u:goto L6e4ee8;
case 7229165u:goto L6e4eed;
case 7229173u:goto L6e4ef5;
case 7229201u:goto L6e4f11;
case 7229203u:goto L6e4f13;
case 7229211u:goto L6e4f1b;
case 7229233u:goto L6e4f31;
case 7229237u:goto L6e4f35;
case 7229245u:goto L6e4f3d;
case 7229273u:goto L6e4f59;
case 7229289u:goto L6e4f69;
default:goto out_flags;}
L6e4de0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7228896u);r4=p;}
{u32 x=7840056u,p=r4-4;ST(u32,4,p,x,7228898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7228903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7228909u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7228913u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7228914u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7228915u);r4=p;}
r0=LD(u32,4,(8474856u),7228916u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7228923u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7228928u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7228936u),y=(178956969u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e4e5d;
L6e4e11:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7228945u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7228949u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7228958u);
ST(u32,4,(48u+r4),r6,7228966u);
ST(u8,1,(32u+r4),0u,7228970u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7228980u,7228975u);r4=p;pc=t;goto out;}
L6e4e34:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7228984u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,7228989u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7228998u,7228993u);r4=p;pc=t;goto out;}
L6e4e46:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7228998u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7229007u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7229008u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7229021u,7229016u);r4=p;pc=t;goto out;}
L6e4e5d:steps+=6;
r0=LD(u32,4,(4u+r7),7229021u);
r1=LD(u32,4,(116u+r4),7229024u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7229028u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7229029u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7229030u);r4=p;}
{u32 t=7242352u,p=r4-4;ST(u32,4,p,7229036u,7229031u);r4=p;pc=t;goto out;}
L6e4e6c:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7229038u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7229046u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7229046u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4e8a;
L6e4e7d:steps+=5;
ST(u32,4,(4u+r0),r5,7229053u);
r2=LD(u32,4,(4u+r7),7229056u);
ST(u32,4,(0u+r2),r5,7229059u);
r0=LD(u32,4,(4u+r7),7229061u);
goto L6e4ea9;
L6e4e8a:steps+=2;
{u32 x=LD(u8,1,(112u+r4),7229066u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e4e9e;
L6e4e91:steps+=4;
ST(u32,4,(0u+r6),r5,7229073u);
r0=LD(u32,4,(4u+r7),7229075u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7229078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4eac;
L6e4e9a:steps+=2;
ST(u32,4,(0u+r0),r5,7229082u);
goto L6e4eac;
L6e4e9e:steps+=4;
ST(u32,4,(8u+r6),r5,7229086u);
r0=LD(u32,4,(4u+r7),7229089u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7229092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4eac;
L6e4ea9:steps+=1;
ST(u32,4,(8u+r0),r5,7229097u);
L6e4eac:steps+=5;
r1=LD(u32,4,(4u+r5),7229100u);
{u32 x=LD(u8,1,(36u+r1),7229103u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6e4f69;
L6e4ebe:steps+=1;
r7=r7;
L6e4ec0:steps+=4;
r1=LD(u32,4,(0u+r0),7229120u);
r2=LD(u32,4,(4u+r1),7229122u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7229125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4f13;
L6e4ec9:steps+=3;
r2=LD(u32,4,(8u+r2),7229129u);
{u32 x=LD(u8,1,(36u+r2),7229132u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4ee8;
L6e4ed2:steps+=8;
ST(u8,1,(36u+r1),((r3>>0)&255u),7229138u);
ST(u8,1,(36u+r2),((r3>>0)&255u),7229141u);
r2=LD(u32,4,(0u+r0),7229144u);
r1=LD(u32,4,(4u+r2),7229146u);
ST(u8,1,(36u+r1),0u,7229149u);
r2=LD(u32,4,(0u+r0),7229153u);
r6=LD(u32,4,(4u+r2),7229155u);
goto L6e4f59;
L6e4ee8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7229160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4ef5;
L6e4eed:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7229165u);r4=p;}
r6=r1;
{u32 t=7242192u,p=r4-4;ST(u32,4,p,7229173u,7229168u);r4=p;pc=t;goto out;}
L6e4ef5:steps+=9;
r0=LD(u32,4,(4u+r6),7229173u);
ST(u8,1,(36u+r0),((r3>>0)&255u),7229176u);
r1=LD(u32,4,(4u+r6),7229179u);
r2=LD(u32,4,(4u+r1),7229182u);
ST(u8,1,(36u+r2),0u,7229185u);
r0=LD(u32,4,(4u+r6),7229189u);
r1=LD(u32,4,(4u+r0),7229192u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7229195u);r4=p;}
{u32 t=7242272u,p=r4-4;ST(u32,4,p,7229201u,7229196u);r4=p;pc=t;goto out;}
L6e4f11:steps+=1;
goto L6e4f59;
L6e4f13:steps+=3;
r2=LD(u32,4,(0u+r2),7229203u);
{u32 x=LD(u8,1,(36u+r2),7229205u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4f31;
L6e4f1b:steps+=8;
ST(u8,1,(36u+r1),((r3>>0)&255u),7229211u);
ST(u8,1,(36u+r2),((r3>>0)&255u),7229214u);
r2=LD(u32,4,(0u+r0),7229217u);
r1=LD(u32,4,(4u+r2),7229219u);
ST(u8,1,(36u+r1),0u,7229222u);
r2=LD(u32,4,(0u+r0),7229226u);
r6=LD(u32,4,(4u+r2),7229228u);
goto L6e4f59;
L6e4f31:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7229233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4f3d;
L6e4f35:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7229237u);r4=p;}
r6=r1;
{u32 t=7242272u,p=r4-4;ST(u32,4,p,7229245u,7229240u);r4=p;pc=t;goto out;}
L6e4f3d:steps+=9;
r0=LD(u32,4,(4u+r6),7229245u);
ST(u8,1,(36u+r0),((r3>>0)&255u),7229248u);
r1=LD(u32,4,(4u+r6),7229251u);
r2=LD(u32,4,(4u+r1),7229254u);
ST(u8,1,(36u+r2),0u,7229257u);
r0=LD(u32,4,(4u+r6),7229261u);
r1=LD(u32,4,(4u+r0),7229264u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7229267u);r4=p;}
{u32 t=7242192u,p=r4-4;ST(u32,4,p,7229273u,7229268u);r4=p;pc=t;goto out;}
L6e4f59:steps+=4;
r1=LD(u32,4,(4u+r6),7229273u);
{u32 x=LD(u8,1,(36u+r1),7229276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7229120u;goto out_flags;}goto L6e4ec0;}
L6e4f69:steps+=14;
r2=LD(u32,4,(4u+r7),7229289u);
r0=LD(u32,4,(4u+r2),7229292u);
ST(u8,1,(36u+r0),((r3>>0)&255u),7229295u);
r0=LD(u32,4,(108u+r4),7229298u);
ST(u32,4,(4u+r0),r5,7229302u);
ST(u32,4,(0u+r0),r7,7229305u);
r1=LD(u32,4,(92u+r4),7229307u);
ST(u32,4,(0u+X->fs),r1,7229311u);
{u32 x=LD(u32,4,r4,7229318u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7229319u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7229320u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7229321u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7229325u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7229328u:goto L6e4f90;
default:goto out_flags;}
L6e4f90:steps+=2;
r0=LD(u32,4,(4u+r0),7229328u);
{pc=LD(u32,4,r4,7229331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7229344u:goto L6e4fa0;
default:goto out_flags;}
L6e4fa0:steps+=3;
r0=LD(u32,4,(4u+r0),7229344u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7229350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7229360u:goto L6e4fb0;
default:goto out_flags;}
L6e4fb0:steps+=3;
r0=LD(u32,4,(4u+r0),7229360u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7229366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7229376u:goto L6e4fc0;
case 7229407u:goto L6e4fdf;
case 7229416u:goto L6e4fe8;
case 7229482u:goto L6e502a;
default:goto out_flags;}
L6e4fc0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7229376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7229385u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7229388u);
r1=LD(u32,4,(0u+r0),7229391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7229393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7229394u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7229395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7229396u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7229401u);r4=p;}
{u32 t=7241888u,p=r4-4;ST(u32,4,p,7229407u,7229402u);r4=p;pc=t;goto out;}
L6e4fdf:steps+=3;
r1=LD(u32,4,(4u+r7),7229407u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7229410u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7229416u,7229411u);r4=p;pc=t;goto out;}
L6e4fe8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7229421u);
ST(u32,4,(8u+r7),r0,7229424u);
{u32 x=LD(u32,4,r4,7229427u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7229430u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7229431u);r4+=4;goto out;}
L6e502a:steps+=4;
r0=LD(u32,4,(12u+r0),7229482u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7229490u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7229504u:goto L6e5040;
case 7229519u:goto L6e504f;
case 7229524u:goto L6e5054;
default:goto out_flags;}
L6e5040:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7229504u);r4=p;}
r3=LD(u32,4,(4u+r7),7229505u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7229508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7229511u);
if((cf|zf))goto L6e5054;
L6e504f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7229524u,7229519u);r4=p;pc=t;goto out;}
L6e5054:steps+=5;
ST(u32,4,(4u+r6),r3,7229524u);
ST(u32,4,(0u+r6),r7,7229527u);
r0=r6;
{u32 x=LD(u32,4,r4,7229531u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7229532u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7229536u:goto L6e5060;
case 7229551u:goto L6e506f;
case 7229556u:goto L6e5074;
default:goto out_flags;}
L6e5060:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7229536u);r4=p;}
r3=LD(u32,4,(8u+r7),7229537u);
{u32 x=LD(u32,4,(4u+r7),7229540u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7229543u);
if((cf|zf))goto L6e5074;
L6e506f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7229556u,7229551u);r4=p;pc=t;goto out;}
L6e5074:steps+=5;
ST(u32,4,(4u+r6),r3,7229556u);
ST(u32,4,(0u+r6),r7,7229559u);
r0=r6;
{u32 x=LD(u32,4,r4,7229563u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7229564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7229568u:goto L6e5080;
case 7229586u:goto L6e5092;
case 7229598u:goto L6e509e;
case 7229602u:goto L6e50a2;
case 7229606u:goto L6e50a6;
case 7229611u:goto L6e50ab;
case 7229615u:goto L6e50af;
case 7229619u:goto L6e50b3;
case 7229624u:goto L6e50b8;
case 7229633u:goto L6e50c1;
case 7229649u:goto L6e50d1;
case 7229657u:goto L6e50d9;
case 7229662u:goto L6e50de;
case 7229674u:goto L6e50ea;
case 7229679u:goto L6e50ef;
case 7229684u:goto L6e50f4;
default:goto out_flags;}
L6e5080:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7229568u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7229569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7229570u);r4=p;}
r5=LD(u32,4,(24u+r4),7229571u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7229575u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7229578u);r4=p;}
r7=LD(u32,4,(4u+r6),7229579u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e509e;
L6e5092:steps+=5;
r0=LD(u32,4,(8u+r6),7229586u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L6e50a2;
L6e509e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6e50c1;
L6e50a2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e50ab;
L6e50a6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7229611u,7229606u);r4=p;pc=t;goto out;}
L6e50ab:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e50b3;
L6e50af:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e50b8;
L6e50b3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7229624u,7229619u);r4=p;pc=t;goto out;}
L6e50b8:steps+=3;
r3=LD(u32,4,(36u+r4),7229624u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L6e50c1:steps+=6;
r2=LD(u32,4,(36u+r4),7229633u);
r0=LD(u32,4,(28u+r4),7229637u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7229641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7229642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7229643u);r4=p;}
{u32 t=7242688u,p=r4-4;ST(u32,4,p,7229649u,7229644u);r4=p;pc=t;goto out;}
L6e50d1:steps+=3;
r7=LD(u32,4,(4u+r6),7229649u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),7229652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e50de;
L6e50d9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7229662u,7229657u);r4=p;pc=t;goto out;}
L6e50de:steps+=4;
ST(u32,4,(36u+r4),r7,7229662u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7229669u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e50ef;
L6e50ea:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7229674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e50f4;
L6e50ef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7229684u,7229679u);r4=p;pc=t;goto out;}
L6e50f4:steps+=9;
r0=LD(u32,4,(24u+r4),7229684u);
ST(u32,4,(4u+r0),r7,7229688u);
{u32 x=LD(u32,4,r4,7229691u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,7229692u);
{u32 x=LD(u32,4,r4,7229694u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7229695u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7229696u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7229697u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7229698u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7229712u:goto L6e5110;
case 7229727u:goto L6e511f;
case 7229733u:goto L6e5125;
case 7229738u:goto L6e512a;
case 7229750u:goto L6e5136;
case 7229772u:goto L6e514c;
case 7229781u:goto L6e5155;
case 7229784u:goto L6e5158;
case 7229791u:goto L6e515f;
case 7229822u:goto L6e517e;
case 7229826u:goto L6e5182;
case 7229833u:goto L6e5189;
case 7229852u:goto L6e519c;
case 7229859u:goto L6e51a3;
case 7229904u:goto L6e51d0;
default:goto out_flags;}
L6e5110:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7229712u);r4=p;}
r5=LD(u32,4,(8u+r4),7229713u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7229717u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7229718u);r4=p;}
r7=LD(u32,4,(20u+r4),7229719u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e5125;
L6e511f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),7229727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e512a;
L6e5125:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7229738u,7229733u);r4=p;pc=t;goto out;}
L6e512a:steps+=4;
r6=LD(u32,4,(24u+r4),7229738u);
r2=LD(u32,4,(32u+r4),7229742u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e515f;
L6e5136:steps+=7;
r0=LD(u32,4,(8u+r3),7229750u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L6e5158;
L6e514c:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7229772u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7229773u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7229774u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7229775u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7229781u,7229776u);r4=p;pc=t;goto out;}
L6e5155:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e5158:steps+=2;
ST(u32,4,(8u+r3),r7,7229784u);
r7=LD(u32,4,(20u+r4),7229787u);
L6e515f:steps+=7;
ST(u32,4,(0u+r5),r7,7229791u);
{u32 x=LD(u32,4,r4,7229794u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7229795u);
{u32 x=LD(u32,4,r4,7229798u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7229801u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7229802u);r4+=24;goto out;}
L6e517e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e519c;
L6e5182:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7229826u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7229833u,7229828u);r4=p;pc=t;goto out;}
L6e5189:steps+=8;
ST(u32,4,(4u+r7),r0,7229833u);
ST(u32,4,(8u+r7),r0,7229836u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,7229842u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7229850u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7229851u);r4+=4;goto out;}
L6e519c:steps+=2;
r1=r6;
{u32 t=7262880u,p=r4-4;ST(u32,4,p,7229859u,7229854u);r4=p;pc=t;goto out;}
L6e51a3:steps+=7;
ST(u32,4,(4u+r7),r0,7229859u);
ST(u32,4,(8u+r7),r0,7229862u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,7229868u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7229873u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7229874u);r4+=4;goto out;}
L6e51d0:steps+=4;
ST(u32,4,(4u+r6),0u,7229904u);
ST(u32,4,(8u+r6),0u,7229911u);
ST(u32,4,(12u+r6),0u,7229918u);
{pc=LD(u32,4,r4,7229925u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e51f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7229936u:goto L6e51f0;
case 7229944u:goto L6e51f8;
case 7229952u:goto L6e5200;
case 7229966u:goto L6e520e;
case 7229967u:goto L6e520f;
case 7230024u:goto L6e5248;
default:goto out_flags;}
L6e51f0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L6e520f;
L6e51f8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7229944u);r4=p;}
r4=(0u+r4);
L6e5200:steps+=6;
r3=LD(u32,4,(0u+r2),7229952u);
ST(u32,4,(0u+r1),r3,7229954u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7229952u;goto out_flags;}goto L6e5200;}
L6e520e:steps+=1;
{u32 x=LD(u32,4,r4,7229966u);r4+=4;r3=x;}
L6e520f:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,7229970u);r4+=4;goto out;}
L6e5248:steps+=9;
r1=LD(u32,4,(12u+r1),7230024u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7230034u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7230034u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7230046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7230048u:goto L6e5260;
case 7230063u:goto L6e526f;
case 7230068u:goto L6e5274;
default:goto out_flags;}
L6e5260:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7230048u);r4=p;}
r3=LD(u32,4,(4u+r7),7230049u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7230052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7230055u);
if((cf|zf))goto L6e5274;
L6e526f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230068u,7230063u);r4=p;pc=t;goto out;}
L6e5274:steps+=5;
ST(u32,4,(4u+r6),r3,7230068u);
ST(u32,4,(0u+r6),r7,7230071u);
r0=r6;
{u32 x=LD(u32,4,r4,7230075u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7230076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7230080u:goto L6e5280;
case 7230095u:goto L6e528f;
case 7230100u:goto L6e5294;
default:goto out_flags;}
L6e5280:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7230080u);r4=p;}
r3=LD(u32,4,(8u+r7),7230081u);
{u32 x=LD(u32,4,(4u+r7),7230084u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7230087u);
if((cf|zf))goto L6e5294;
L6e528f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230100u,7230095u);r4=p;pc=t;goto out;}
L6e5294:steps+=5;
ST(u32,4,(4u+r6),r3,7230100u);
ST(u32,4,(0u+r6),r7,7230103u);
r0=r6;
{u32 x=LD(u32,4,r4,7230107u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7230108u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e52a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7230112u:goto L6e52a0;
case 7230130u:goto L6e52b2;
case 7230156u:goto L6e52cc;
case 7230164u:goto L6e52d4;
case 7230168u:goto L6e52d8;
case 7230173u:goto L6e52dd;
case 7230181u:goto L6e52e5;
case 7230185u:goto L6e52e9;
case 7230190u:goto L6e52ee;
case 7230211u:goto L6e5303;
case 7230223u:goto L6e530f;
case 7230231u:goto L6e5317;
case 7230236u:goto L6e531c;
case 7230253u:goto L6e532d;
case 7230258u:goto L6e5332;
case 7230263u:goto L6e5337;
default:goto out_flags;}
L6e52a0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7230112u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7230113u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7230114u);r4=p;}
r5=LD(u32,4,(28u+r4),7230115u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7230119u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7230120u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),7230123u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e52cc;
L6e52b2:steps+=10;
r3=LD(u32,4,(8u+r7),7230130u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7230142u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7230142u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6e52d4;
L6e52cc:steps+=3;
r3=LD(u32,4,(32u+r4),7230156u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6e5303;
L6e52d4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e52dd;
L6e52d8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230173u,7230168u);r4=p;pc=t;goto out;}
L6e52dd:steps+=3;
r3=LD(u32,4,(32u+r4),7230173u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e52e9;
L6e52e5:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e52ee;
L6e52e9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230190u,7230185u);r4=p;pc=t;goto out;}
L6e52ee:steps+=8;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7230199u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7230199u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6e5303:steps+=5;
r2=LD(u32,4,(28u+r4),7230211u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7230215u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7230216u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7230217u);r4=p;}
{u32 t=7243440u,p=r4-4;ST(u32,4,p,7230223u,7230218u);r4=p;pc=t;goto out;}
L6e530f:steps+=3;
r3=LD(u32,4,(4u+r7),7230223u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7230226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e531c;
L6e5317:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230236u,7230231u);r4=p;pc=t;goto out;}
L6e531c:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),7230244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,7230247u);
if(!(cf|zf))goto L6e5332;
L6e532d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7230253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e5337;
L6e5332:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230263u,7230258u);r4=p;pc=t;goto out;}
L6e5337:steps+=9;
r0=LD(u32,4,(24u+r4),7230263u);
ST(u32,4,(0u+r0),r7,7230267u);
{u32 x=LD(u32,4,r4,7230269u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,7230270u);
{u32 x=LD(u32,4,r4,7230273u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7230274u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7230275u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7230276u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7230277u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7230288u:goto L6e5350;
case 7230303u:goto L6e535f;
case 7230309u:goto L6e5365;
case 7230314u:goto L6e536a;
case 7230326u:goto L6e5376;
case 7230355u:goto L6e5393;
case 7230365u:goto L6e539d;
case 7230400u:goto L6e53c0;
case 7230404u:goto L6e53c4;
case 7230411u:goto L6e53cb;
case 7230416u:goto L6e53d0;
case 7230423u:goto L6e53d7;
case 7230464u:goto L6e5400;
default:goto out_flags;}
L6e5350:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7230288u);r4=p;}
r3=LD(u32,4,(12u+r4),7230289u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7230295u);r4=p;}
r5=LD(u32,4,(12u+r4),7230296u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7230300u);r4=p;}
if(zf)goto L6e5365;
L6e535f:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),7230303u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e536a;
L6e5365:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230314u,7230309u);r4=p;pc=t;goto out;}
L6e536a:steps+=4;
r6=LD(u32,4,(24u+r4),7230314u);
r0=LD(u32,4,(32u+r4),7230318u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e539d;
L6e5376:steps+=10;
r3=LD(u32,4,(8u+r7),7230326u);
ST(u8,1,(16u+r4),0u,7230329u);
r1=LD(u32,4,(16u+r4),7230334u);
r2=LD(u32,4,(16u+r4),7230338u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7230342u);r4=p;}
r1=LD(u32,4,(20u+r4),7230343u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7230347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7230348u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7230349u);r4=p;}
{u32 t=7266560u,p=r4-4;ST(u32,4,p,7230355u,7230350u);r4=p;pc=t;goto out;}
L6e5393:steps+=3;
r3=LD(u32,4,(36u+r4),7230355u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,7230362u);
L6e539d:steps+=7;
ST(u32,4,(4u+r5),r6,7230365u);
{u32 x=LD(u32,4,r4,7230368u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r3,7230369u);
r0=r5;
{u32 x=LD(u32,4,r4,7230374u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7230375u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7230376u);r4+=24;goto out;}
L6e53c0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e53d0;
L6e53c4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7230404u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7230411u,7230406u);r4=p;pc=t;goto out;}
L6e53cb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6e53d7;
L6e53d0:steps+=2;
r1=r6;
{u32 t=7263088u,p=r4-4;ST(u32,4,p,7230423u,7230418u);r4=p;pc=t;goto out;}
L6e53d7:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,7230431u);
ST(u32,4,(8u+r7),r0,7230434u);
ST(u32,4,(12u+r7),r6,7230437u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7230442u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7230443u);r4+=4;goto out;}
L6e5400:steps+=4;
ST(u32,4,(4u+r6),0u,7230464u);
ST(u32,4,(8u+r6),0u,7230471u);
ST(u32,4,(12u+r6),0u,7230478u);
{pc=LD(u32,4,r4,7230485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7230496u:goto L6e5420;
case 7230518u:goto L6e5436;
case 7230626u:goto L6e54a2;
default:goto out_flags;}
L6e5420:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7230496u);r4=p;}
ST(u8,1,(0u+r4),0u,7230497u);
r0=LD(u32,4,(0u+r4),7230501u);
r1=LD(u32,4,(0u+r4),7230504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7230507u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7230508u);r4=p;}
r2=r6;
r0=r7;
{u32 t=7266640u,p=r4-4;ST(u32,4,p,7230518u,7230513u);r4=p;pc=t;goto out;}
L6e5436:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7230531u);r4+=4;goto out;}
L6e54a2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7230628u);
{pc=LD(u32,4,r4,7230630u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e54b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7230640u:goto L6e54b0;
case 7230645u:goto L6e54b5;
case 7230650u:goto L6e54ba;
case 7230666u:goto L6e54ca;
case 7230671u:goto L6e54cf;
case 7230698u:goto L6e54ea;
case 7230708u:goto L6e54f4;
case 7230713u:goto L6e54f9;
default:goto out_flags;}
L6e54b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7230640u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e54ba;
L6e54b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230650u,7230645u);r4=p;pc=t;goto out;}
L6e54ba:steps+=6;
r0=LD(u32,4,(4u+r6),7230650u);
r0=LD(u32,4,(4u+r0),7230653u);
r1=LD(u32,4,(0u+r6),7230656u);
ST(u32,4,(4u+r6),r0,7230658u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),7230661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e54cf;
L6e54ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230671u,7230666u);r4=p;pc=t;goto out;}
L6e54cf:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,7230673u);r4+=4;goto out;}
L6e54ea:steps+=4;
r0=LD(u32,4,(0u+r6),7230698u);
r1=LD(u32,4,(4u+r6),7230700u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7230703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e54f9;
L6e54f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230713u,7230708u);r4=p;pc=t;goto out;}
L6e54f9:steps+=3;
r0=LD(u32,4,(4u+r6),7230713u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7230719u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7230720u:goto L6e5500;
case 7230725u:goto L6e5505;
case 7230730u:goto L6e550a;
case 7230740u:goto L6e5514;
case 7230745u:goto L6e5519;
case 7230778u:goto L6e553a;
case 7230783u:goto L6e553f;
case 7230818u:goto L6e5562;
case 7230851u:goto L6e5583;
case 7230861u:goto L6e558d;
case 7230866u:goto L6e5592;
case 7230890u:goto L6e55aa;
case 7230900u:goto L6e55b4;
case 7230905u:goto L6e55b9;
default:goto out_flags;}
L6e5500:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7230720u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e550a;
L6e5505:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230730u,7230725u);r4=p;pc=t;goto out;}
L6e550a:steps+=4;
r0=LD(u32,4,(0u+r6),7230730u);
r1=LD(u32,4,(4u+r6),7230732u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7230735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5519;
L6e5514:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230745u,7230740u);r4=p;pc=t;goto out;}
L6e5519:steps+=5;
r2=LD(u32,4,(4u+r6),7230745u);
r0=LD(u32,4,(0u+r2),7230748u);
ST(u32,4,(4u+r6),r0,7230750u);
r0=r6;
{pc=LD(u32,4,r4,7230755u);r4+=4;goto out;}
L6e553a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230783u,7230778u);r4=p;pc=t;goto out;}
L6e553f:steps+=6;
r0=LD(u32,4,(4u+r7),7230783u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7230788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7230796u);r4+=4;goto out;}
L6e5562:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7230820u);
{pc=LD(u32,4,r4,7230822u);r4+=4;goto out;}
L6e5583:steps+=4;
r2=LD(u32,4,(0u+r6),7230851u);
r0=LD(u32,4,(4u+r6),7230853u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),7230856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5592;
L6e558d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230866u,7230861u);r4=p;pc=t;goto out;}
L6e5592:steps+=5;
r1=LD(u32,4,(4u+r6),7230866u);
r2=LD(u32,4,(0u+r1),7230869u);
ST(u32,4,(4u+r6),r2,7230871u);
r0=r7;
{pc=LD(u32,4,r4,7230876u);r4+=4;goto out;}
L6e55aa:steps+=4;
r0=LD(u32,4,(0u+r6),7230890u);
r1=LD(u32,4,(4u+r6),7230892u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7230895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e55b9;
L6e55b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230905u,7230900u);r4=p;pc=t;goto out;}
L6e55b9:steps+=3;
r0=LD(u32,4,(4u+r6),7230905u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7230911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e55c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7230912u:goto L6e55c0;
case 7230917u:goto L6e55c5;
case 7230922u:goto L6e55ca;
case 7230932u:goto L6e55d4;
case 7230937u:goto L6e55d9;
case 7230970u:goto L6e55fa;
case 7230975u:goto L6e55ff;
default:goto out_flags;}
L6e55c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7230912u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e55ca;
L6e55c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230922u,7230917u);r4=p;pc=t;goto out;}
L6e55ca:steps+=4;
r0=LD(u32,4,(0u+r6),7230922u);
r1=LD(u32,4,(4u+r6),7230924u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7230927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e55d9;
L6e55d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230937u,7230932u);r4=p;pc=t;goto out;}
L6e55d9:steps+=5;
r2=LD(u32,4,(4u+r6),7230937u);
r0=LD(u32,4,(0u+r2),7230940u);
ST(u32,4,(4u+r6),r0,7230942u);
r0=r6;
{pc=LD(u32,4,r4,7230947u);r4+=4;goto out;}
L6e55fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7230975u,7230970u);r4=p;pc=t;goto out;}
L6e55ff:steps+=6;
r0=LD(u32,4,(4u+r7),7230975u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7230980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7230988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7230992u:goto L6e5610;
case 7231026u:goto L6e5632;
case 7231050u:goto L6e564a;
case 7231060u:goto L6e5654;
case 7231065u:goto L6e5659;
case 7231098u:goto L6e567a;
case 7231103u:goto L6e567f;
default:goto out_flags;}
L6e5610:steps+=2;
r0=LD(u32,4,(4u+r0),7230992u);
{pc=LD(u32,4,r4,7230995u);r4+=4;goto out;}
L6e5632:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7231028u);
{pc=LD(u32,4,r4,7231030u);r4+=4;goto out;}
L6e564a:steps+=4;
r0=LD(u32,4,(0u+r6),7231050u);
r1=LD(u32,4,(4u+r6),7231052u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7231055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5659;
L6e5654:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7231065u,7231060u);r4=p;pc=t;goto out;}
L6e5659:steps+=3;
r0=LD(u32,4,(4u+r6),7231065u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7231071u);r4+=4;goto out;}
L6e567a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7231103u,7231098u);r4=p;pc=t;goto out;}
L6e567f:steps+=6;
r0=LD(u32,4,(4u+r7),7231103u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7231108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7231116u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231120u:goto L6e5690;
case 7231154u:goto L6e56b2;
case 7231178u:goto L6e56ca;
case 7231188u:goto L6e56d4;
case 7231193u:goto L6e56d9;
default:goto out_flags;}
L6e5690:steps+=2;
r0=LD(u32,4,(4u+r0),7231120u);
{pc=LD(u32,4,r4,7231123u);r4+=4;goto out;}
L6e56b2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7231156u);
{pc=LD(u32,4,r4,7231158u);r4+=4;goto out;}
L6e56ca:steps+=4;
r0=LD(u32,4,(0u+r6),7231178u);
r1=LD(u32,4,(4u+r6),7231180u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7231183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e56d9;
L6e56d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7231193u,7231188u);r4=p;pc=t;goto out;}
L6e56d9:steps+=3;
r0=LD(u32,4,(4u+r6),7231193u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7231199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231232u:goto L6e5700;
case 7231266u:goto L6e5722;
case 7231290u:goto L6e573a;
case 7231300u:goto L6e5744;
case 7231305u:goto L6e5749;
case 7231354u:goto L6e577a;
case 7231359u:goto L6e577f;
default:goto out_flags;}
L6e5700:steps+=2;
r0=LD(u32,4,(4u+r0),7231232u);
{pc=LD(u32,4,r4,7231235u);r4+=4;goto out;}
L6e5722:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7231268u);
{pc=LD(u32,4,r4,7231270u);r4+=4;goto out;}
L6e573a:steps+=4;
r0=LD(u32,4,(0u+r6),7231290u);
r1=LD(u32,4,(4u+r6),7231292u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7231295u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5749;
L6e5744:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7231305u,7231300u);r4=p;pc=t;goto out;}
L6e5749:steps+=3;
r0=LD(u32,4,(4u+r6),7231305u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7231311u);r4+=4;goto out;}
L6e577a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7231359u,7231354u);r4=p;pc=t;goto out;}
L6e577f:steps+=6;
r0=LD(u32,4,(4u+r7),7231359u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7231364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7231372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231376u:goto L6e5790;
case 7231410u:goto L6e57b2;
case 7231434u:goto L6e57ca;
case 7231444u:goto L6e57d4;
case 7231449u:goto L6e57d9;
default:goto out_flags;}
L6e5790:steps+=2;
r0=LD(u32,4,(4u+r0),7231376u);
{pc=LD(u32,4,r4,7231379u);r4+=4;goto out;}
L6e57b2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7231412u);
{pc=LD(u32,4,r4,7231414u);r4+=4;goto out;}
L6e57ca:steps+=4;
r0=LD(u32,4,(0u+r6),7231434u);
r1=LD(u32,4,(4u+r6),7231436u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7231439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e57d9;
L6e57d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7231449u,7231444u);r4=p;pc=t;goto out;}
L6e57d9:steps+=3;
r0=LD(u32,4,(4u+r6),7231449u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7231455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231488u:goto L6e5800;
case 7231514u:goto L6e581a;
case 7231524u:goto L6e5824;
case 7231529u:goto L6e5829;
default:goto out_flags;}
L6e5800:steps+=2;
r0=LD(u32,4,(4u+r0),7231488u);
{pc=LD(u32,4,r4,7231491u);r4+=4;goto out;}
L6e581a:steps+=4;
r0=LD(u32,4,(0u+r6),7231514u);
r1=LD(u32,4,(4u+r6),7231516u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7231519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5829;
L6e5824:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7231529u,7231524u);r4=p;pc=t;goto out;}
L6e5829:steps+=3;
r0=LD(u32,4,(4u+r6),7231529u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7231535u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231552u:goto L6e5840;
default:goto out_flags;}
L6e5840:steps+=8;
r2=LD(u32,4,(0u+r1),7231552u);
ST(u32,4,(0u+r0),r2,7231554u);
r1=LD(u32,4,(4u+r1),7231556u);
r2=LD(u32,4,(4u+r4),7231559u);
ST(u32,4,(4u+r0),r1,7231563u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7231566u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7231568u);
{pc=LD(u32,4,r4,7231571u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231584u:goto L6e5860;
default:goto out_flags;}
L6e5860:steps+=8;
r2=LD(u32,4,(0u+r1),7231584u);
ST(u32,4,(0u+r0),r2,7231586u);
r1=LD(u32,4,(4u+r1),7231588u);
r2=LD(u32,4,(4u+r4),7231591u);
ST(u32,4,(4u+r0),r1,7231595u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7231598u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7231600u);
{pc=LD(u32,4,r4,7231603u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231616u:goto L6e5880;
case 7231666u:goto L6e58b2;
case 7231690u:goto L6e58ca;
case 7231700u:goto L6e58d4;
case 7231705u:goto L6e58d9;
case 7231754u:goto L6e590a;
case 7231759u:goto L6e590f;
default:goto out_flags;}
L6e5880:steps+=8;
r2=LD(u32,4,(0u+r1),7231616u);
ST(u32,4,(0u+r0),r2,7231618u);
r1=LD(u32,4,(4u+r1),7231620u);
r2=LD(u32,4,(4u+r4),7231623u);
ST(u32,4,(4u+r0),r1,7231627u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7231630u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7231632u);
{pc=LD(u32,4,r4,7231635u);r4+=8;goto out;}
L6e58b2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7231668u);
{pc=LD(u32,4,r4,7231670u);r4+=4;goto out;}
L6e58ca:steps+=4;
r0=LD(u32,4,(0u+r6),7231690u);
r1=LD(u32,4,(4u+r6),7231692u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7231695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e58d9;
L6e58d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7231705u,7231700u);r4=p;pc=t;goto out;}
L6e58d9:steps+=3;
r0=LD(u32,4,(4u+r6),7231705u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7231711u);r4+=4;goto out;}
L6e590a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7231759u,7231754u);r4=p;pc=t;goto out;}
L6e590f:steps+=6;
r0=LD(u32,4,(4u+r7),7231759u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7231764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7231772u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231776u:goto L6e5920;
default:goto out_flags;}
L6e5920:steps+=2;
r0=LD(u32,4,(4u+r0),7231776u);
{pc=LD(u32,4,r4,7231779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231792u:goto L6e5930;
default:goto out_flags;}
L6e5930:steps+=8;
r2=LD(u32,4,(0u+r1),7231792u);
ST(u32,4,(0u+r0),r2,7231794u);
r1=LD(u32,4,(4u+r1),7231796u);
r2=LD(u32,4,(4u+r4),7231799u);
ST(u32,4,(4u+r0),r1,7231803u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7231806u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7231808u);
{pc=LD(u32,4,r4,7231811u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231824u:goto L6e5950;
default:goto out_flags;}
L6e5950:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7231827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231840u:goto L6e5960;
default:goto out_flags;}
L6e5960:steps+=2;
{u32 x=r0,y=(17u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7231843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231856u:goto L6e5970;
default:goto out_flags;}
L6e5970:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7231859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231888u:goto L6e5990;
default:goto out_flags;}
L6e5990:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7231891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e59a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231904u:goto L6e59a0;
default:goto out_flags;}
L6e59a0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7231907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e59e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7231968u:goto L6e59e0;
case 7232003u:goto L6e5a03;
case 7232008u:goto L6e5a08;
case 7232013u:goto L6e5a0d;
case 7232017u:goto L6e5a11;
case 7232023u:goto L6e5a17;
case 7232024u:goto L6e5a18;
default:goto out_flags;}
L6e59e0:steps+=5;
r2=LD(u32,4,(4u+r1),7231968u);
r2=LD(u32,4,(0u+r2),7231971u);
ST(u32,4,(4u+r0),r2,7231973u);
ST(u32,4,(0u+r0),r1,7231976u);
{pc=LD(u32,4,r4,7231978u);r4+=4;goto out;}
L6e5a03:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7232003u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e5a0d;
L6e5a08:steps+=2;
r1=LD(u32,4,(8u+r1),7232008u);
goto L6e5a11;
L6e5a0d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7232015u);
L6e5a11:steps+=2;
{u32 x=LD(u8,1,(17u+r1),7232017u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7232003u;goto out_flags;}goto L6e5a03;}
L6e5a17:steps+=1;
{u32 x=LD(u32,4,r4,7232023u);r4+=4;r7=x;}
L6e5a18:steps+=3;
ST(u32,4,(4u+r0),r2,7232024u);
ST(u32,4,(0u+r0),r6,7232027u);
{pc=LD(u32,4,r4,7232029u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7232032u:goto L6e5a20;
case 7232081u:goto L6e5a51;
case 7232116u:goto L6e5a74;
case 7232134u:goto L6e5a86;
case 7232157u:goto L6e5a9d;
case 7232173u:goto L6e5aad;
case 7232190u:goto L6e5abe;
case 7232206u:goto L6e5ace;
case 7232213u:goto L6e5ad5;
case 7232222u:goto L6e5ade;
case 7232226u:goto L6e5ae2;
case 7232237u:goto L6e5aed;
case 7232240u:goto L6e5af0;
case 7232258u:goto L6e5b02;
case 7232267u:goto L6e5b0b;
case 7232276u:goto L6e5b14;
case 7232298u:goto L6e5b2a;
case 7232303u:goto L6e5b2f;
case 7232311u:goto L6e5b37;
case 7232339u:goto L6e5b53;
case 7232341u:goto L6e5b55;
case 7232349u:goto L6e5b5d;
case 7232371u:goto L6e5b73;
case 7232375u:goto L6e5b77;
case 7232383u:goto L6e5b7f;
case 7232411u:goto L6e5b9b;
case 7232427u:goto L6e5bab;
default:goto out_flags;}
L6e5a20:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7232032u);r4=p;}
{u32 x=7814552u,p=r4-4;ST(u32,4,p,x,7232034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7232039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7232045u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7232049u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7232050u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7232051u);r4=p;}
r0=LD(u32,4,(8474856u),7232052u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7232059u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7232064u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7232072u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e5a9d;
L6e5a51:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7232081u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7232085u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7232094u);
ST(u32,4,(48u+r4),r6,7232102u);
ST(u8,1,(32u+r4),0u,7232106u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7232116u,7232111u);r4=p;pc=t;goto out;}
L6e5a74:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7232120u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,7232125u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7232134u,7232129u);r4=p;pc=t;goto out;}
L6e5a86:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7232134u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7232143u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7232144u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7232157u,7232152u);r4=p;pc=t;goto out;}
L6e5a9d:steps+=7;
r2=LD(u32,4,(116u+r4),7232157u);
r0=LD(u32,4,(4u+r7),7232161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7232164u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7232165u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7232166u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7232167u);r4=p;}
{u32 t=7245808u,p=r4-4;ST(u32,4,p,7232173u,7232168u);r4=p;pc=t;goto out;}
L6e5aad:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7232175u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7232183u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7232183u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5ace;
L6e5abe:steps+=6;
ST(u32,4,(4u+r0),r5,7232190u);
r0=LD(u32,4,(4u+r7),7232193u);
ST(u32,4,(0u+r0),r5,7232196u);
r1=LD(u32,4,(4u+r7),7232198u);
ST(u32,4,(8u+r1),r5,7232201u);
goto L6e5af0;
L6e5ace:steps+=2;
{u32 x=LD(u8,1,(112u+r4),7232206u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e5ae2;
L6e5ad5:steps+=4;
ST(u32,4,(0u+r6),r5,7232213u);
r0=LD(u32,4,(4u+r7),7232215u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7232218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5af0;
L6e5ade:steps+=2;
ST(u32,4,(0u+r0),r5,7232222u);
goto L6e5af0;
L6e5ae2:steps+=4;
ST(u32,4,(8u+r6),r5,7232226u);
r0=LD(u32,4,(4u+r7),7232229u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7232232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5af0;
L6e5aed:steps+=1;
ST(u32,4,(8u+r0),r5,7232237u);
L6e5af0:steps+=5;
r2=LD(u32,4,(4u+r5),7232240u);
{u32 x=LD(u8,1,(16u+r2),7232243u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6e5bab;
L6e5b02:steps+=4;
r1=LD(u32,4,(0u+r0),7232258u);
r2=LD(u32,4,(4u+r1),7232260u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7232263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5b55;
L6e5b0b:steps+=3;
r2=LD(u32,4,(8u+r2),7232267u);
{u32 x=LD(u8,1,(16u+r2),7232270u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5b2a;
L6e5b14:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),7232276u);
ST(u8,1,(16u+r2),((r3>>0)&255u),7232279u);
r2=LD(u32,4,(0u+r0),7232282u);
r1=LD(u32,4,(4u+r2),7232284u);
ST(u8,1,(16u+r1),0u,7232287u);
r2=LD(u32,4,(0u+r0),7232291u);
r6=LD(u32,4,(4u+r2),7232293u);
goto L6e5b9b;
L6e5b2a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7232298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5b37;
L6e5b2f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7232303u);r4=p;}
r6=r1;
{u32 t=7232496u,p=r4-4;ST(u32,4,p,7232311u,7232306u);r4=p;pc=t;goto out;}
L6e5b37:steps+=9;
r0=LD(u32,4,(4u+r6),7232311u);
ST(u8,1,(16u+r0),((r3>>0)&255u),7232314u);
r1=LD(u32,4,(4u+r6),7232317u);
r2=LD(u32,4,(4u+r1),7232320u);
ST(u8,1,(16u+r2),0u,7232323u);
r0=LD(u32,4,(4u+r6),7232327u);
r1=LD(u32,4,(4u+r0),7232330u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7232333u);r4=p;}
{u32 t=7232672u,p=r4-4;ST(u32,4,p,7232339u,7232334u);r4=p;pc=t;goto out;}
L6e5b53:steps+=1;
goto L6e5b9b;
L6e5b55:steps+=3;
r2=LD(u32,4,(0u+r2),7232341u);
{u32 x=LD(u8,1,(16u+r2),7232343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5b73;
L6e5b5d:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),7232349u);
ST(u8,1,(16u+r2),((r3>>0)&255u),7232352u);
r2=LD(u32,4,(0u+r0),7232355u);
r1=LD(u32,4,(4u+r2),7232357u);
ST(u8,1,(16u+r1),0u,7232360u);
r2=LD(u32,4,(0u+r0),7232364u);
r6=LD(u32,4,(4u+r2),7232366u);
goto L6e5b9b;
L6e5b73:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7232371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5b7f;
L6e5b77:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7232375u);r4=p;}
r6=r1;
{u32 t=7232672u,p=r4-4;ST(u32,4,p,7232383u,7232378u);r4=p;pc=t;goto out;}
L6e5b7f:steps+=9;
r0=LD(u32,4,(4u+r6),7232383u);
ST(u8,1,(16u+r0),((r3>>0)&255u),7232386u);
r1=LD(u32,4,(4u+r6),7232389u);
r2=LD(u32,4,(4u+r1),7232392u);
ST(u8,1,(16u+r2),0u,7232395u);
r0=LD(u32,4,(4u+r6),7232399u);
r1=LD(u32,4,(4u+r0),7232402u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7232405u);r4=p;}
{u32 t=7232496u,p=r4-4;ST(u32,4,p,7232411u,7232406u);r4=p;pc=t;goto out;}
L6e5b9b:steps+=4;
r1=LD(u32,4,(4u+r6),7232411u);
{u32 x=LD(u8,1,(16u+r1),7232414u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7232258u;goto out_flags;}goto L6e5b02;}
L6e5bab:steps+=14;
r2=LD(u32,4,(4u+r7),7232427u);
r0=LD(u32,4,(4u+r2),7232430u);
ST(u8,1,(16u+r0),((r3>>0)&255u),7232433u);
r0=LD(u32,4,(108u+r4),7232436u);
ST(u32,4,(4u+r0),r5,7232440u);
ST(u32,4,(0u+r0),r7,7232443u);
r1=LD(u32,4,(92u+r4),7232445u);
ST(u32,4,(0u+X->fs),r1,7232449u);
{u32 x=LD(u32,4,r4,7232456u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7232457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7232458u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7232459u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7232463u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7232480u:goto L6e5be0;
default:goto out_flags;}
L6e5be0:steps+=2;
r0=LD(u32,4,(4u+r0),7232480u);
{pc=LD(u32,4,r4,7232483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7232496u:goto L6e5bf0;
case 7232512u:goto L6e5c00;
case 7232515u:goto L6e5c03;
case 7232533u:goto L6e5c15;
case 7232544u:goto L6e5c20;
case 7232551u:goto L6e5c27;
case 7232561u:goto L6e5c31;
default:goto out_flags;}
L6e5bf0:steps+=6;
r0=LD(u32,4,(8u+r1),7232496u);
r2=LD(u32,4,(0u+r0),7232499u);
ST(u32,4,(8u+r1),r2,7232501u);
r2=LD(u32,4,(0u+r0),7232504u);
{u32 x=LD(u8,1,(17u+r2),7232506u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5c03;
L6e5c00:steps+=1;
ST(u32,4,(4u+r2),r1,7232512u);
L6e5c03:steps+=6;
r2=LD(u32,4,(4u+r1),7232515u);
ST(u32,4,(4u+r0),r2,7232518u);
r2=LD(u32,4,(4u+r4),7232521u);
r2=LD(u32,4,(4u+r2),7232525u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7232528u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5c20;
L6e5c15:steps+=4;
ST(u32,4,(4u+r2),r0,7232533u);
ST(u32,4,(0u+r0),r1,7232536u);
ST(u32,4,(4u+r1),r0,7232538u);
{pc=LD(u32,4,r4,7232541u);r4+=8;goto out;}
L6e5c20:steps+=3;
r2=LD(u32,4,(4u+r1),7232544u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7232547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5c31;
L6e5c27:steps+=4;
ST(u32,4,(0u+r2),r0,7232551u);
ST(u32,4,(0u+r0),r1,7232553u);
ST(u32,4,(4u+r1),r0,7232555u);
{pc=LD(u32,4,r4,7232558u);r4+=8;goto out;}
L6e5c31:steps+=4;
ST(u32,4,(8u+r2),r0,7232561u);
ST(u32,4,(0u+r0),r1,7232564u);
ST(u32,4,(4u+r1),r0,7232566u);
{pc=LD(u32,4,r4,7232569u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7232576u:goto L6e5c40;
case 7232585u:goto L6e5c49;
case 7232592u:goto L6e5c50;
case 7232603u:goto L6e5c5b;
default:goto out_flags;}
L6e5c40:steps+=3;
r1=LD(u32,4,(8u+r0),7232576u);
{u32 x=LD(u8,1,(17u+r1),7232579u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5c5b;
L6e5c49:steps+=1;
r4=(0u+r4);
L6e5c50:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7232594u);
{u32 x=LD(u8,1,(17u+r1),7232597u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7232592u;goto out_flags;}goto L6e5c50;}
L6e5c5b:steps+=1;
{pc=LD(u32,4,r4,7232603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7232608u:goto L6e5c60;
case 7232616u:goto L6e5c68;
case 7232626u:goto L6e5c72;
default:goto out_flags;}
L6e5c60:steps+=3;
r1=LD(u32,4,(0u+r0),7232608u);
{u32 x=LD(u8,1,(17u+r1),7232610u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5c72;
L6e5c68:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7232618u);
{u32 x=LD(u8,1,(17u+r1),7232620u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7232616u;goto out_flags;}goto L6e5c68;}
L6e5c72:steps+=1;
{pc=LD(u32,4,r4,7232626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7232640u:goto L6e5c80;
default:goto out_flags;}
L6e5c80:steps+=3;
r0=LD(u32,4,(4u+r0),7232640u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7232646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7232656u:goto L6e5c90;
default:goto out_flags;}
L6e5c90:steps+=3;
r0=LD(u32,4,(4u+r0),7232656u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7232662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7232672u:goto L6e5ca0;
case 7232688u:goto L6e5cb0;
case 7232691u:goto L6e5cb3;
case 7232709u:goto L6e5cc5;
case 7232721u:goto L6e5cd1;
case 7232729u:goto L6e5cd9;
case 7232741u:goto L6e5ce5;
case 7232882u:goto L6e5d72;
default:goto out_flags;}
L6e5ca0:steps+=6;
r0=LD(u32,4,(0u+r1),7232672u);
r2=LD(u32,4,(8u+r0),7232674u);
ST(u32,4,(0u+r1),r2,7232677u);
r2=LD(u32,4,(8u+r0),7232679u);
{u32 x=LD(u8,1,(17u+r2),7232682u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5cb3;
L6e5cb0:steps+=1;
ST(u32,4,(4u+r2),r1,7232688u);
L6e5cb3:steps+=6;
r2=LD(u32,4,(4u+r1),7232691u);
ST(u32,4,(4u+r0),r2,7232694u);
r2=LD(u32,4,(4u+r4),7232697u);
r2=LD(u32,4,(4u+r2),7232701u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7232704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5cd1;
L6e5cc5:steps+=4;
ST(u32,4,(4u+r2),r0,7232709u);
ST(u32,4,(8u+r0),r1,7232712u);
ST(u32,4,(4u+r1),r0,7232715u);
{pc=LD(u32,4,r4,7232718u);r4+=8;goto out;}
L6e5cd1:steps+=3;
r2=LD(u32,4,(4u+r1),7232721u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7232724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5ce5;
L6e5cd9:steps+=4;
ST(u32,4,(8u+r2),r0,7232729u);
ST(u32,4,(8u+r0),r1,7232732u);
ST(u32,4,(4u+r1),r0,7232735u);
{pc=LD(u32,4,r4,7232738u);r4+=8;goto out;}
L6e5ce5:steps+=4;
ST(u32,4,(0u+r2),r0,7232741u);
ST(u32,4,(8u+r0),r1,7232743u);
ST(u32,4,(4u+r1),r0,7232746u);
{pc=LD(u32,4,r4,7232749u);r4+=8;goto out;}
L6e5d72:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7232884u);
{pc=LD(u32,4,r4,7232886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7232928u:goto L6e5da0;
default:goto out_flags;}
L6e5da0:steps+=2;
r0=LD(u32,4,(4u+r0),7232928u);
{pc=LD(u32,4,r4,7232931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7232944u:goto L6e5db0;
case 7232994u:goto L6e5de2;
case 7233018u:goto L6e5dfa;
case 7233028u:goto L6e5e04;
case 7233033u:goto L6e5e09;
case 7233082u:goto L6e5e3a;
case 7233087u:goto L6e5e3f;
default:goto out_flags;}
L6e5db0:steps+=8;
r2=LD(u32,4,(0u+r1),7232944u);
ST(u32,4,(0u+r0),r2,7232946u);
r1=LD(u32,4,(4u+r1),7232948u);
r2=LD(u32,4,(4u+r4),7232951u);
ST(u32,4,(4u+r0),r1,7232955u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7232958u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7232960u);
{pc=LD(u32,4,r4,7232963u);r4+=8;goto out;}
L6e5de2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7232996u);
{pc=LD(u32,4,r4,7232998u);r4+=4;goto out;}
L6e5dfa:steps+=4;
r0=LD(u32,4,(0u+r6),7233018u);
r1=LD(u32,4,(4u+r6),7233020u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7233023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5e09;
L6e5e04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7233033u,7233028u);r4=p;pc=t;goto out;}
L6e5e09:steps+=3;
r0=LD(u32,4,(4u+r6),7233033u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7233039u);r4+=4;goto out;}
L6e5e3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7233087u,7233082u);r4=p;pc=t;goto out;}
L6e5e3f:steps+=6;
r0=LD(u32,4,(4u+r7),7233087u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7233092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7233100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7233104u:goto L6e5e50;
default:goto out_flags;}
L6e5e50:steps+=2;
r0=LD(u32,4,(4u+r0),7233104u);
{pc=LD(u32,4,r4,7233107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7233120u:goto L6e5e60;
default:goto out_flags;}
L6e5e60:steps+=8;
r2=LD(u32,4,(0u+r1),7233120u);
ST(u32,4,(0u+r0),r2,7233122u);
r1=LD(u32,4,(4u+r1),7233124u);
r2=LD(u32,4,(4u+r4),7233127u);
ST(u32,4,(4u+r0),r1,7233131u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7233134u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7233136u);
{pc=LD(u32,4,r4,7233139u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7233152u:goto L6e5e80;
case 7233203u:goto L6e5eb3;
case 7233208u:goto L6e5eb8;
case 7233213u:goto L6e5ebd;
case 7233217u:goto L6e5ec1;
case 7233223u:goto L6e5ec7;
case 7233224u:goto L6e5ec8;
case 7233250u:goto L6e5ee2;
case 7233274u:goto L6e5efa;
case 7233284u:goto L6e5f04;
case 7233289u:goto L6e5f09;
default:goto out_flags;}
L6e5e80:steps+=8;
r2=LD(u32,4,(0u+r1),7233152u);
ST(u32,4,(0u+r0),r2,7233154u);
r1=LD(u32,4,(4u+r1),7233156u);
r2=LD(u32,4,(4u+r4),7233159u);
ST(u32,4,(4u+r0),r1,7233163u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7233166u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7233168u);
{pc=LD(u32,4,r4,7233171u);r4+=8;goto out;}
L6e5eb3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7233203u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e5ebd;
L6e5eb8:steps+=2;
r1=LD(u32,4,(8u+r1),7233208u);
goto L6e5ec1;
L6e5ebd:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7233215u);
L6e5ec1:steps+=2;
{u32 x=LD(u8,1,(17u+r1),7233217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7233203u;goto out_flags;}goto L6e5eb3;}
L6e5ec7:steps+=1;
{u32 x=LD(u32,4,r4,7233223u);r4+=4;r7=x;}
L6e5ec8:steps+=3;
ST(u32,4,(4u+r0),r2,7233224u);
ST(u32,4,(0u+r0),r6,7233227u);
{pc=LD(u32,4,r4,7233229u);r4+=8;goto out;}
L6e5ee2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7233252u);
{pc=LD(u32,4,r4,7233254u);r4+=4;goto out;}
L6e5efa:steps+=4;
r0=LD(u32,4,(0u+r6),7233274u);
r1=LD(u32,4,(4u+r6),7233276u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7233279u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e5f09;
L6e5f04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7233289u,7233284u);r4=p;pc=t;goto out;}
L6e5f09:steps+=3;
r0=LD(u32,4,(4u+r6),7233289u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7233295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7233328u:goto L6e5f30;
default:goto out_flags;}
L6e5f30:steps+=2;
r0=LD(u32,4,(4u+r0),7233328u);
{pc=LD(u32,4,r4,7233331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7233344u:goto L6e5f40;
default:goto out_flags;}
L6e5f40:steps+=8;
r2=LD(u32,4,(0u+r1),7233344u);
ST(u32,4,(0u+r0),r2,7233346u);
r1=LD(u32,4,(4u+r1),7233348u);
r2=LD(u32,4,(4u+r4),7233351u);
ST(u32,4,(4u+r0),r1,7233355u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7233358u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7233360u);
{pc=LD(u32,4,r4,7233363u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e5f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7233424u:goto L6e5f90;
case 7233457u:goto L6e5fb1;
case 7233468u:goto L6e5fbc;
case 7233473u:goto L6e5fc1;
case 7233476u:goto L6e5fc4;
case 7233491u:goto L6e5fd3;
case 7233504u:goto L6e5fe0;
case 7233508u:goto L6e5fe4;
case 7233511u:goto L6e5fe7;
case 7233517u:goto L6e5fed;
case 7233539u:goto L6e6003;
default:goto out_flags;}
L6e5f90:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r4),7233427u);
r0=LD(u32,4,(4u+r0),7233431u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7233434u);r4=p;}
r5=LD(u32,4,(28u+r4),7233435u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7233439u);r4=p;}
r6=LD(u32,4,(4u+r0),7233440u);
{u32 x=LD(u8,1,(97u+r6),7233443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7233447u);r4=p;}
r7=r0;
ST(u8,1,(36u+r4),1u,7233450u);
if(!zf)goto L6e5fed;
L6e5fb1:steps+=4;
{u32 x=LD(u32,4,(40u+r6),7233457u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(36u+r6),7233461u);
r7=r6;
if(cf)goto L6e5fc1;
L6e5fbc:steps+=2;
r0=LD(u32,4,(20u+r6),7233468u);
goto L6e5fc4;
L6e5fc1:steps+=1;
r0=(20u+r6);
L6e5fc4:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7233476u);r4=p;}
r1=LD(u32,4,(20u+r5),7233477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7233480u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7233481u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7233482u);r4=p;}
r1=r5;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7233491u,7233486u);r4=p;pc=t;goto out;}
L6e5fd3:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),7233498u);
if(zf)goto L6e5fe4;
L6e5fe0:steps+=2;
r6=LD(u32,4,(0u+r6),7233504u);
goto L6e5fe7;
L6e5fe4:steps+=1;
r6=LD(u32,4,(8u+r6),7233508u);
L6e5fe7:steps+=2;
{u32 x=LD(u8,1,(97u+r6),7233511u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7233457u;goto out_flags;}goto L6e5fb1;}
L6e5fed:steps+=8;
r2=LD(u32,4,(36u+r4),7233517u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7233521u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7233522u);r4=p;}
r0=(24u+r4);
r1=r7;
r7=LD(u32,4,(40u+r4),7233529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7233533u);r4=p;}
{u32 t=7246736u,p=r4-4;ST(u32,4,p,7233539u,7233534u);r4=p;pc=t;goto out;}
L6e6003:steps+=11;
r1=LD(u32,4,(0u+r0),7233539u);
r2=LD(u32,4,(4u+r0),7233541u);
{u32 x=LD(u32,4,r4,7233544u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7233545u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r1,7233546u);
ST(u32,4,(4u+r3),r2,7233548u);
ST(u8,1,(8u+r3),1u,7233551u);
r0=r3;
{u32 x=LD(u32,4,r4,7233557u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7233561u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7233568u:goto L6e6020;
case 7233682u:goto L6e6092;
case 7233706u:goto L6e60aa;
case 7233716u:goto L6e60b4;
case 7233721u:goto L6e60b9;
case 7233754u:goto L6e60da;
case 7233759u:goto L6e60df;
case 7233786u:goto L6e60fa;
default:goto out_flags;}
L6e6020:steps+=2;
r0=LD(u32,4,(4u+r0),7233568u);
{pc=LD(u32,4,r4,7233571u);r4+=4;goto out;}
L6e6092:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7233684u);
{pc=LD(u32,4,r4,7233686u);r4+=4;goto out;}
L6e60aa:steps+=4;
r0=LD(u32,4,(0u+r6),7233706u);
r1=LD(u32,4,(4u+r6),7233708u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7233711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e60b9;
L6e60b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7233721u,7233716u);r4=p;pc=t;goto out;}
L6e60b9:steps+=3;
r0=LD(u32,4,(4u+r6),7233721u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7233727u);r4+=4;goto out;}
L6e60da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7233759u,7233754u);r4=p;pc=t;goto out;}
L6e60df:steps+=6;
r0=LD(u32,4,(4u+r7),7233759u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7233764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7233772u);r4+=4;goto out;}
L6e60fa:steps+=4;
r0=LD(u32,4,(12u+r0),7233786u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7233794u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7233808u:goto L6e6110;
case 7233823u:goto L6e611f;
case 7233828u:goto L6e6124;
case 7233850u:goto L6e613a;
default:goto out_flags;}
L6e6110:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7233808u);r4=p;}
r3=LD(u32,4,(8u+r7),7233809u);
{u32 x=LD(u32,4,(4u+r7),7233812u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7233815u);
if((cf|zf))goto L6e6124;
L6e611f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7233828u,7233823u);r4=p;pc=t;goto out;}
L6e6124:steps+=5;
ST(u32,4,(4u+r6),r3,7233828u);
ST(u32,4,(0u+r6),r7,7233831u);
r0=r6;
{u32 x=LD(u32,4,r4,7233835u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7233836u);r4+=4;goto out;}
L6e613a:steps+=4;
r0=LD(u32,4,(8u+r0),7233850u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7233858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7233872u:goto L6e6150;
case 7233890u:goto L6e6162;
case 7233891u:goto L6e6163;
case 7233893u:goto L6e6165;
case 7233897u:goto L6e6169;
case 7233902u:goto L6e616e;
case 7233904u:goto L6e6170;
case 7233906u:goto L6e6172;
case 7233908u:goto L6e6174;
case 7233910u:goto L6e6176;
case 7233915u:goto L6e617b;
case 7233919u:goto L6e617f;
case 7233923u:goto L6e6183;
case 7233928u:goto L6e6188;
case 7233937u:goto L6e6191;
case 7233953u:goto L6e61a1;
case 7233961u:goto L6e61a9;
case 7233966u:goto L6e61ae;
case 7233978u:goto L6e61ba;
case 7233983u:goto L6e61bf;
case 7233988u:goto L6e61c4;
case 7234029u:goto L6e61ed;
case 7234033u:goto L6e61f1;
case 7234040u:goto L6e61f8;
case 7234058u:goto L6e620a;
case 7234065u:goto L6e6211;
case 7234112u:goto L6e6240;
default:goto out_flags;}
L6e6150:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7233872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7233873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7233874u);r4=p;}
r5=LD(u32,4,(24u+r4),7233875u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7233879u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7233882u);r4=p;}
r7=LD(u32,4,(4u+r6),7233883u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e616e;
L6e6162:steps+=1;
r0=LD(u32,4,(8u+r6),7233890u);
goto L6e6165;
L6e6163:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(3251579848u+r3),7233892u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3251579848u+r3),z,7233892u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7233898u;if(X->exec(X->cpu,43,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7233898u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r2>>8)&255u),y=(LD(u8,1,(4u+r5),7233899u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
goto L6e616e;
L6e6165:steps+=2;
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6e6169:steps+=2;
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L6e6172;
L6e616e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6e6170:steps+=1;
goto L6e6191;
L6e6172:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6e6174:steps+=1;
if((cf|zf))goto L6e617b;
L6e6176:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7233915u,7233910u);r4=p;pc=t;goto out;}
L6e617b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e6183;
L6e617f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e6188;
L6e6183:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7233928u,7233923u);r4=p;pc=t;goto out;}
L6e6188:steps+=3;
r3=LD(u32,4,(36u+r4),7233928u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L6e6191:steps+=6;
r2=LD(u32,4,(36u+r4),7233937u);
r0=LD(u32,4,(28u+r4),7233941u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7233945u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7233946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7233947u);r4=p;}
{u32 t=7247536u,p=r4-4;ST(u32,4,p,7233953u,7233948u);r4=p;pc=t;goto out;}
L6e61a1:steps+=3;
r7=LD(u32,4,(4u+r6),7233953u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),7233956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e61ae;
L6e61a9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7233966u,7233961u);r4=p;pc=t;goto out;}
L6e61ae:steps+=4;
ST(u32,4,(36u+r4),r7,7233966u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7233973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e61bf;
L6e61ba:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7233978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e61c4;
L6e61bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7233988u,7233983u);r4=p;pc=t;goto out;}
L6e61c4:steps+=9;
r0=LD(u32,4,(24u+r4),7233988u);
ST(u32,4,(4u+r0),r7,7233992u);
{u32 x=LD(u32,4,r4,7233995u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,7233996u);
{u32 x=LD(u32,4,r4,7233998u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7233999u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7234000u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7234001u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7234002u);r4+=20;goto out;}
L6e61ed:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e620a;
L6e61f1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7234033u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7234040u,7234035u);r4=p;pc=t;goto out;}
L6e61f8:steps+=7;
ST(u32,4,(4u+r7),r0,7234040u);
ST(u32,4,(8u+r7),r0,7234043u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,7234049u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,7234057u);r4+=4;goto out;}
L6e620a:steps+=2;
r1=r6;
{u32 t=7262176u,p=r4-4;ST(u32,4,p,7234065u,7234060u);r4=p;pc=t;goto out;}
L6e6211:steps+=6;
ST(u32,4,(4u+r7),r0,7234065u);
ST(u32,4,(8u+r7),r0,7234068u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,7234074u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,7234079u);r4+=4;goto out;}
L6e6240:steps+=4;
ST(u32,4,(4u+r6),0u,7234112u);
ST(u32,4,(8u+r6),0u,7234119u);
ST(u32,4,(12u+r6),0u,7234126u);
{pc=LD(u32,4,r4,7234133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7234144u:goto L6e6260;
case 7234152u:goto L6e6268;
case 7234160u:goto L6e6270;
case 7234174u:goto L6e627e;
case 7234175u:goto L6e627f;
case 7234218u:goto L6e62aa;
case 7234228u:goto L6e62b4;
case 7234233u:goto L6e62b9;
case 7234237u:goto L6e62bd;
case 7234256u:goto L6e62d0;
case 7234264u:goto L6e62d8;
case 7234269u:goto L6e62dd;
case 7234274u:goto L6e62e2;
case 7234298u:goto L6e62fa;
case 7234308u:goto L6e6304;
case 7234313u:goto L6e6309;
case 7234317u:goto L6e630d;
case 7234336u:goto L6e6320;
case 7234344u:goto L6e6328;
case 7234349u:goto L6e632d;
case 7234354u:goto L6e6332;
default:goto out_flags;}
L6e6260:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L6e627f;
L6e6268:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7234152u);r4=p;}
r4=(0u+r4);
L6e6270:steps+=6;
r3=LD(u32,4,(0u+r2),7234160u);
ST(u32,4,(0u+r1),r3,7234162u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7234160u;goto out_flags;}goto L6e6270;}
L6e627e:steps+=1;
{u32 x=LD(u32,4,r4,7234174u);r4+=4;r3=x;}
L6e627f:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,7234178u);r4+=4;goto out;}
L6e62aa:steps+=4;
r0=LD(u32,4,(0u+r6),7234218u);
r1=LD(u32,4,(4u+r6),7234220u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7234223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e62bd;
L6e62b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7234233u,7234228u);r4=p;pc=t;goto out;}
L6e62b9:steps+=2;
r0=LD(u32,4,(4u+r6),7234233u);
{pc=LD(u32,4,r4,7234236u);r4+=4;goto out;}
L6e62bd:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7234239u);r4+=4;goto out;}
L6e62d0:steps+=3;
r0=(4294967268u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7234259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e62dd;
L6e62d8:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),7234264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e62e2;
L6e62dd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7234274u,7234269u);r4=p;pc=t;goto out;}
L6e62e2:steps+=7;
{u32 x=r7,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r3),r7,7234277u);
{u32 x=LD(u32,4,r4,7234280u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,7234281u);
r0=r3;
{u32 x=LD(u32,4,r4,7234285u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7234286u);r4+=4;goto out;}
L6e62fa:steps+=4;
r0=LD(u32,4,(0u+r6),7234298u);
r1=LD(u32,4,(4u+r6),7234300u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7234303u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e630d;
L6e6304:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7234313u,7234308u);r4=p;pc=t;goto out;}
L6e6309:steps+=2;
r0=LD(u32,4,(4u+r6),7234313u);
{pc=LD(u32,4,r4,7234316u);r4+=4;goto out;}
L6e630d:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7234319u);r4+=4;goto out;}
L6e6320:steps+=3;
r0=(4294967292u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7234339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e632d;
L6e6328:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),7234344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e6332;
L6e632d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7234354u,7234349u);r4=p;pc=t;goto out;}
L6e6332:steps+=7;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r3),r7,7234357u);
{u32 x=LD(u32,4,r4,7234360u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,7234361u);
r0=r3;
{u32 x=LD(u32,4,r4,7234365u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7234366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7234368u:goto L6e6340;
case 7234383u:goto L6e634f;
case 7234388u:goto L6e6354;
default:goto out_flags;}
L6e6340:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7234368u);r4=p;}
r3=LD(u32,4,(4u+r7),7234369u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7234372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7234375u);
if((cf|zf))goto L6e6354;
L6e634f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7234388u,7234383u);r4=p;pc=t;goto out;}
L6e6354:steps+=5;
ST(u32,4,(4u+r6),r3,7234388u);
ST(u32,4,(0u+r6),r7,7234391u);
r0=r6;
{u32 x=LD(u32,4,r4,7234395u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7234396u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7234400u:goto L6e6360;
case 7234415u:goto L6e636f;
case 7234420u:goto L6e6374;
default:goto out_flags;}
L6e6360:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7234400u);r4=p;}
r3=LD(u32,4,(4u+r7),7234401u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7234404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7234407u);
if((cf|zf))goto L6e6374;
L6e636f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7234420u,7234415u);r4=p;pc=t;goto out;}
L6e6374:steps+=5;
ST(u32,4,(4u+r6),r3,7234420u);
ST(u32,4,(0u+r6),r7,7234423u);
r0=r6;
{u32 x=LD(u32,4,r4,7234427u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7234428u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7234432u:goto L6e6380;
case 7234447u:goto L6e638f;
case 7234452u:goto L6e6394;
default:goto out_flags;}
L6e6380:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7234432u);r4=p;}
r3=LD(u32,4,(8u+r7),7234433u);
{u32 x=LD(u32,4,(4u+r7),7234436u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7234439u);
if((cf|zf))goto L6e6394;
L6e638f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7234452u,7234447u);r4=p;pc=t;goto out;}
L6e6394:steps+=5;
ST(u32,4,(4u+r6),r3,7234452u);
ST(u32,4,(0u+r6),r7,7234455u);
r0=r6;
{u32 x=LD(u32,4,r4,7234459u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7234460u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e63a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7234464u:goto L6e63a0;
default:goto out_flags;}
L6e63a0:steps+=2;
r0=76695844u;
{pc=LD(u32,4,r4,7234469u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e63b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7234480u:goto L6e63b0;
case 7234495u:goto L6e63bf;
default:goto out_flags;}
L6e63b0:steps+=5;
r0=LD(u32,4,(4u+r4),7234480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7234484u);r4=p;}
r0=LD(u32,4,(8u+r4),7234485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7234489u);r4=p;}
{u32 t=7266752u,p=r4-4;ST(u32,4,p,7234495u,7234490u);r4=p;pc=t;goto out;}
L6e63bf:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7234498u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e63d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7234512u:goto L6e63d0;
case 7234572u:goto L6e640c;
case 7234584u:goto L6e6418;
case 7234608u:goto L6e6430;
case 7234612u:goto L6e6434;
case 7234616u:goto L6e6438;
case 7234640u:goto L6e6450;
case 7234652u:goto L6e645c;
case 7234657u:goto L6e6461;
case 7234661u:goto L6e6465;
case 7234665u:goto L6e6469;
case 7234689u:goto L6e6481;
case 7234700u:goto L6e648c;
case 7234715u:goto L6e649b;
case 7234719u:goto L6e649f;
case 7234721u:goto L6e64a1;
case 7234725u:goto L6e64a5;
case 7234729u:goto L6e64a9;
case 7234753u:goto L6e64c1;
case 7234760u:goto L6e64c8;
case 7234767u:goto L6e64cf;
case 7234772u:goto L6e64d4;
case 7234776u:goto L6e64d8;
case 7234783u:goto L6e64df;
case 7234791u:goto L6e64e7;
case 7234798u:goto L6e64ee;
case 7234801u:goto L6e64f1;
case 7234833u:goto L6e6511;
case 7234868u:goto L6e6534;
case 7234881u:goto L6e6541;
case 7234882u:goto L6e6542;
case 7234902u:goto L6e6556;
case 7234912u:goto L6e6560;
case 7234916u:goto L6e6564;
case 7234917u:goto L6e6565;
case 7234921u:goto L6e6569;
case 7234924u:goto L6e656c;
case 7234928u:goto L6e6570;
case 7234940u:goto L6e657c;
case 7234950u:goto L6e6586;
case 7234965u:goto L6e6595;
case 7234974u:goto L6e659e;
case 7234980u:goto L6e65a4;
case 7235021u:goto L6e65cd;
case 7235033u:goto L6e65d9;
case 7235039u:goto L6e65df;
case 7235051u:goto L6e65eb;
case 7235086u:goto L6e660e;
case 7235095u:goto L6e6617;
case 7235140u:goto L6e6644;
case 7235169u:goto L6e6661;
case 7235174u:goto L6e6666;
case 7235195u:goto L6e667b;
case 7235204u:goto L6e6684;
case 7235215u:goto L6e668f;
case 7235228u:goto L6e669c;
case 7235242u:goto L6e66aa;
case 7235245u:goto L6e66ad;
case 7235255u:goto L6e66b7;
case 7235264u:goto L6e66c0;
case 7235267u:goto L6e66c3;
case 7235290u:goto L6e66da;
case 7235299u:goto L6e66e3;
case 7235302u:goto L6e66e6;
case 7235326u:goto L6e66fe;
default:goto out_flags;}
L6e63d0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7234512u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7234515u);r4=p;}
{u32 x=7814504u,p=r4-4;ST(u32,4,p,x,7234517u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7234522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7234528u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7234532u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,7234539u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7234542u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7234543u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7234544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7234545u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7234549u);
ST(u32,4,(4294967280u+r5),r4,7234555u);
r0=(4294967220u+r5);
r3=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7234563u);r4=p;}
ST(u32,4,(4294967216u+r5),r3,7234564u);
{u32 t=7249264u,p=r4-4;ST(u32,4,p,7234572u,7234567u);r4=p;pc=t;goto out;}
L6e640c:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,7234574u);
r1=LD(u32,4,(4u+r3),7234577u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e6430;
L6e6418:steps+=9;
r6=LD(u32,4,(12u+r3),7234584u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7234594u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7234594u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6e6430:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e6438;
L6e6434:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6e6450;
L6e6438:steps+=9;
r6=LD(u32,4,(8u+r3),7234616u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7234626u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7234626u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6e6450:steps+=4;
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e6461;
L6e645c:steps+=1;
{u32 t=7235344u,p=r4-4;ST(u32,4,p,7234657u,7234652u);r4=p;pc=t;goto out;}
L6e6461:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e6469;
L6e6465:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6e6481;
L6e6469:steps+=9;
r6=LD(u32,4,(8u+r3),7234665u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7234675u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7234675u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6e6481:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e65eb;
L6e648c:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e649f;
L6e649b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6e64a1;
L6e649f:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6e64a1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e64a9;
L6e64a5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6e64c1;
L6e64a9:steps+=9;
r6=LD(u32,4,(8u+r3),7234729u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7234739u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7234739u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6e64c1:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e64d4;
L6e64c8:steps+=2;
r1=r3;
{u32 t=7208592u,p=r4-4;ST(u32,4,p,7234767u,7234762u);r4=p;pc=t;goto out;}
L6e64cf:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6e64d4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e64e7;
L6e64d8:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7234776u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7234783u,7234778u);r4=p;pc=t;goto out;}
L6e64df:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967212u+r5),r0,7234786u);
goto L6e64f1;
L6e64e7:steps+=2;
r1=r7;
{u32 t=7261920u,p=r4-4;ST(u32,4,p,7234798u,7234793u);r4=p;pc=t;goto out;}
L6e64ee:steps+=1;
ST(u32,4,(4294967212u+r5),r0,7234798u);
L6e64f1:steps+=12;
ST(u8,1,(4294967292u+r5),1u,7234801u);
r1=LD(u32,4,(4u+r3),7234805u);
ST(u8,1,(4294967216u+r5),0u,7234808u);
r2=LD(u32,4,(4294967216u+r5),7234812u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7234815u);r4=p;}
r2=LD(u32,4,(4294967216u+r5),7234816u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7234819u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7234820u);r4=p;}
ST(u32,4,(4294967208u+r5),r0,7234821u);
r0=LD(u32,4,(12u+r5),7234824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7234827u);r4=p;}
{u32 t=7269936u,p=r4-4;ST(u32,4,p,7234833u,7234828u);r4=p;pc=t;goto out;}
L6e6511:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967216u+r5),0u,7234836u);
r1=LD(u32,4,(4294967216u+r5),7234840u);
r2=LD(u32,4,(4294967216u+r5),7234843u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7234846u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7234849u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7234853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7234854u);r4=p;}
r1=1u;
ST(u32,4,(4294967208u+r5),r6,7234860u);
{u32 t=7265552u,p=r4-4;ST(u32,4,p,7234868u,7234863u);r4=p;pc=t;goto out;}
L6e6534:steps+=4;
r0=LD(u32,4,(8u+r3),7234868u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967216u+r5),0u,7234874u);
r1=LD(u32,4,(4294967216u+r5),7234878u);
L6e6541:steps+=9;
r2=LD(u32,4,(4294967216u+r5),7234881u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7234884u);r4=p;}
r1=LD(u32,4,(12u+r5),7234885u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7234888u);r4=p;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7234892u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7234893u);r4=p;}
ST(u32,4,(4294967208u+r5),r6,7234894u);
{u32 t=7269936u,p=r4-4;ST(u32,4,p,7234902u,7234897u);r4=p;pc=t;goto out;}
L6e6542:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7234882u);r4=p;}
r0=(r0&4294967040u)|((((u32)(81u))<<0)&255u);
r1=LD(u32,4,(12u+r5),7234885u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7234888u);r4=p;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7234892u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7234893u);r4=p;}
ST(u32,4,(4294967208u+r5),r6,7234894u);
{u32 t=7269936u,p=r4-4;ST(u32,4,p,7234902u,7234897u);r4=p;pc=t;goto out;}
L6e6556:steps+=4;
r6=LD(u32,4,(4u+r3),7234902u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e6564;
L6e6560:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6e657c;
L6e6564:steps+=2;
r1=LD(u32,4,(8u+r3),7234916u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e6569;
L6e6565:steps+=3;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(0u+r3),7234918u),y=(((r1>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,7234918u);}
X->fpc=7234920u;X->fault=2;goto fault;
L6e6569:steps+=2;
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7234926u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7234926u;}LOAD_REGS;LOAD_FLAGS;
goto L6e6570;
L6e656c:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=r0;r0=x;r2=y;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7234926u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7234926u;}LOAD_REGS;LOAD_FLAGS;
L6e6570:steps+=5;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6e657c:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967216u+r5),r0,7234945u);
if(zf)goto L6e65a4;
L6e6586:steps+=6;
r0=LD(u32,4,(4294967216u+r5),7234950u);
r1=LD(u32,4,(8u+r3),7234953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7234956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7234957u);r4=p;}
r0=r6;
{u32 t=7266752u,p=r4-4;ST(u32,4,p,7234965u,7234960u);r4=p;pc=t;goto out;}
L6e6595:steps+=3;
r2=LD(u32,4,(4u+r3),7234965u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7234968u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7234974u,7234969u);r4=p;pc=t;goto out;}
L6e659e:steps+=2;
r0=LD(u32,4,(4294967216u+r5),7234974u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e65a4:steps+=11;
r1=LD(u32,4,(4294967212u+r5),7234980u);
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(0u+r1+(r2<<3));
ST(u32,4,(12u+r3),r2,7234995u);
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r1+(r2<<3));
ST(u32,4,(8u+r3),r0,7235010u);
ST(u32,4,(4u+r3),r1,7235013u);
goto L6e66ad;
L6e65cd:steps+=4;
r6=LD(u32,4,(4294967212u+r5),7235021u);
r1=LD(u32,4,(4294967208u+r5),7235024u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7235027u);r4=p;}
{u32 t=7234480u,p=r4-4;ST(u32,4,p,7235033u,7235028u);r4=p;pc=t;goto out;}
L6e65d9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7235033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7235039u,7235034u);r4=p;pc=t;goto out;}
L6e65df:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7235042u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7235044u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7235051u,7235046u);r4=p;pc=t;goto out;}
L6e65eb:steps+=14;
r7=LD(u32,4,(8u+r3),7235051u);
r6=LD(u32,4,(12u+r5),7235054u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7235066u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7235066u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7235083u);r4=p;}
if(!cf)goto L6e6684;
L6e660e:steps+=3;
r2=(56u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7235089u);r4=p;}
{u32 t=7261808u,p=r4-4;ST(u32,4,p,7235095u,7235090u);r4=p;pc=t;goto out;}
L6e6617:steps+=15;
ST(u8,1,(4294967292u+r5),3u,7235095u);
r7=LD(u32,4,(8u+r3),7235099u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7235111u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7235111u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967220u+r5);
{u32 t=7221632u,p=r4-4;ST(u32,4,p,7235140u,7235135u);r4=p;pc=t;goto out;}
L6e6644:steps+=8;
r0=LD(u32,4,(12u+r5),7235140u);
ST(u32,4,(4294967292u+r5),0u,7235143u);
{u32 x=LD(u32,4,(8u+r3),7235150u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7235150u);}
r3=LD(u32,4,(8u+r3),7235154u);
{u32 x=r3,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7235160u);r4=p;}
r3=(4294967220u+r5);
{u32 t=7266912u,p=r4-4;ST(u32,4,p,7235169u,7235164u);r4=p;pc=t;goto out;}
L6e6661:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6e66ad;
L6e6666:steps+=7;
r1=LD(u32,4,(4294967216u+r5),7235174u);
r2=LD(u32,4,(12u+r5),7235177u);
r1=LD(u32,4,(8u+r1),7235180u);
{u32 x=r2,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7235189u);r4=p;}
{u32 t=7234480u,p=r4-4;ST(u32,4,p,7235195u,7235190u);r4=p;pc=t;goto out;}
L6e667b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7235195u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7235197u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7235204u,7235199u);r4=p;pc=t;goto out;}
L6e6684:steps+=4;
r0=(4294967240u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7235207u);r4=p;}
r2=r7;
{u32 t=7261808u,p=r4-4;ST(u32,4,p,7235215u,7235210u);r4=p;pc=t;goto out;}
L6e668f:steps+=5;
ST(u32,4,(8u+r3),r0,7235215u);
r0=(4294967240u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7235221u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7235222u);r4=p;}
{u32 t=7261872u,p=r4-4;ST(u32,4,p,7235228u,7235223u);r4=p;pc=t;goto out;}
L6e669c:steps+=5;
r0=(56u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7235231u);r4=p;}
r3=(4294967220u+r5);
r0=r6;
{u32 t=7266912u,p=r4-4;ST(u32,4,p,7235242u,7235237u);r4=p;pc=t;goto out;}
L6e66aa:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e66ad:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967272u+r5),7235250u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e66c3;
L6e66b7:steps+=3;
r1=LD(u32,4,(4294967252u+r5),7235255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7235258u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7235264u,7235259u);r4=p;pc=t;goto out;}
L6e66c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e66c3:steps+=5;
{u32 x=LD(u32,4,(4294967244u+r5),7235267u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),15u,7235270u);
ST(u32,4,(4294967268u+r5),0u,7235277u);
ST(u8,1,(4294967252u+r5),0u,7235284u);
if(cf)goto L6e66e6;
L6e66da:steps+=3;
r2=LD(u32,4,(4294967224u+r5),7235290u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7235293u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7235299u,7235294u);r4=p;pc=t;goto out;}
L6e66e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e66e6:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7235302u);
ST(u32,4,(0u+X->fs),r1,7235305u);
{u32 x=LD(u32,4,r4,7235312u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7235313u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7235314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7235315u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),7235316u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7235326u,7235321u);r4=p;pc=t;goto out;}
L6e66fe:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7235328u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7235329u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7235344u:goto L6e6710;
case 7235416u:goto L6e6758;
case 7235438u:goto L6e676e;
case 7235461u:goto L6e6785;
case 7235519u:goto L6e67bf;
default:goto out_flags;}
L6e6710:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7235344u);r4=p;}
{u32 x=7814456u,p=r4-4;ST(u32,4,p,x,7235346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7235351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7235357u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7235361u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7235368u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,7235373u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7235379u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7235381u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,7235390u);
ST(u32,4,(32u+r4),0u,7235398u);
ST(u8,1,(16u+r4),0u,7235406u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7235416u,7235411u);r4=p;pc=t;goto out;}
L6e6758:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7235420u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,7235425u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7235438u,7235433u);r4=p;pc=t;goto out;}
L6e676e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7235438u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7235447u);r4=p;}
ST(u32,4,(40u+r4),7964372u,7235448u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7235461u,7235456u);r4=p;pc=t;goto out;}
L6e6785:steps+=1;
X->fpc=7235461u;X->fault=2;goto fault;
L6e67bf:steps+=1;
{pc=7261920u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e67d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7235536u:goto L6e67d0;
default:goto out_flags;}
L6e67d0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7235539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e67e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7235552u:goto L6e67e0;
default:goto out_flags;}
L6e67e0:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,7235557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7235600u:goto L6e6810;
case 7235624u:goto L6e6828;
case 7235645u:goto L6e683d;
case 7235653u:goto L6e6845;
case 7235663u:goto L6e684f;
case 7235680u:goto L6e6860;
case 7235691u:goto L6e686b;
case 7235697u:goto L6e6871;
default:goto out_flags;}
L6e6810:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7235600u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),7235603u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7235606u);r4=p;}
r7=LD(u32,4,(4u+r6),7235607u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),7235613u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7235615u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7235616u);r4=p;}
r1=r6;
{u32 t=7249584u,p=r4-4;ST(u32,4,p,7235624u,7235619u);r4=p;pc=t;goto out;}
L6e6828:steps+=7;
ST(u32,4,(4u+r7),r0,7235624u);
r1=LD(u32,4,(8u+r3),7235627u);
r2=LD(u32,4,(4u+r6),7235630u);
ST(u32,4,(8u+r6),r1,7235633u);
r0=LD(u32,4,(4u+r2),7235636u);
{u32 x=LD(u8,1,(53u+r0),7235639u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e6871;
L6e683d:steps+=3;
r1=LD(u32,4,(0u+r0),7235645u);
{u32 x=LD(u8,1,(53u+r1),7235647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e684f;
L6e6845:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7235655u);
{u32 x=LD(u8,1,(53u+r1),7235657u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7235653u;goto out_flags;}goto L6e6845;}
L6e684f:steps+=6;
ST(u32,4,(0u+r2),r0,7235663u);
r6=LD(u32,4,(4u+r6),7235665u);
r1=LD(u32,4,(4u+r6),7235668u);
r0=LD(u32,4,(8u+r1),7235671u);
{u32 x=LD(u8,1,(53u+r0),7235674u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e686b;
L6e6860:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7235682u);
{u32 x=LD(u8,1,(53u+r0),7235685u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7235680u;goto out_flags;}goto L6e6860;}
L6e686b:steps+=4;
{u32 x=LD(u32,4,r4,7235691u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,7235692u);
{u32 x=LD(u32,4,r4,7235695u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7235696u);r4+=4;goto out;}
L6e6871:steps+=6;
ST(u32,4,(0u+r2),r2,7235697u);
r6=LD(u32,4,(4u+r6),7235699u);
{u32 x=LD(u32,4,r4,7235702u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,7235703u);
{u32 x=LD(u32,4,r4,7235706u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7235707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e68b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7235760u:goto L6e68b0;
case 7235813u:goto L6e68e5;
case 7235839u:goto L6e68ff;
case 7235861u:goto L6e6915;
case 7235883u:goto L6e692b;
case 7235892u:goto L6e6934;
case 7235904u:goto L6e6940;
case 7235955u:goto L6e6973;
default:goto out_flags;}
L6e68b0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7235760u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7235763u);r4=p;}
{u32 x=7791969u,p=r4-4;ST(u32,4,p,x,7235765u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7235770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7235776u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7235780u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7235781u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7235782u);r4=p;}
r0=LD(u32,4,(8474856u),7235783u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7235790u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7235794u);
ST(u32,4,(4294967280u+r5),r4,7235800u);
r1=1u;
{u32 t=7263328u,p=r4-4;ST(u32,4,p,7235813u,7235808u);r4=p;pc=t;goto out;}
L6e68e5:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,7235815u);
ST(u32,4,(4294967276u+r5),r6,7235822u);
ST(u32,4,(4294967272u+r5),r6,7235825u);
ST(u32,4,(4294967268u+r5),r6,7235828u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7235833u);
if(zf)goto L6e6915;
L6e68ff:steps+=8;
r0=LD(u32,4,(24u+r5),7235839u);
r1=LD(u32,4,(20u+r5),7235842u);
r2=LD(u32,4,(16u+r5),7235845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7235848u);r4=p;}
r0=LD(u32,4,(8u+r5),7235849u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7235852u);r4=p;}
r1=LD(u32,4,(12u+r5),7235853u);
{u32 t=7257968u,p=r4-4;ST(u32,4,p,7235861u,7235856u);r4=p;pc=t;goto out;}
L6e6915:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7235863u);
ST(u32,4,(0u+X->fs),r1,7235866u);
{u32 x=LD(u32,4,r4,7235873u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7235874u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7235875u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7235876u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7235879u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7235880u);r4+=24;goto out;}
L6e692b:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7235883u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7235886u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7235892u,7235887u);r4=p;pc=t;goto out;}
L6e6934:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7235895u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7235897u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7235904u,7235899u);r4=p;pc=t;goto out;}
L6e6940:steps+=1;
X->fpc=7235904u;X->fault=2;goto fault;
L6e6973:steps+=1;
{pc=LD(u32,4,r4,7235955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7235968u:goto L6e6980;
default:goto out_flags;}
L6e6980:steps+=5;
r2=LD(u32,4,(4u+r1),7235968u);
r2=LD(u32,4,(0u+r2),7235971u);
ST(u32,4,(4u+r0),r2,7235973u);
ST(u32,4,(0u+r0),r1,7235976u);
{pc=LD(u32,4,r4,7235978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7235984u:goto L6e6990;
default:goto out_flags;}
L6e6990:steps+=4;
r2=LD(u32,4,(4u+r1),7235984u);
ST(u32,4,(4u+r0),r2,7235987u);
ST(u32,4,(0u+r0),r1,7235990u);
{pc=LD(u32,4,r4,7235992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e69a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236000u:goto L6e69a0;
case 7236010u:goto L6e69aa;
case 7236014u:goto L6e69ae;
case 7236020u:goto L6e69b4;
case 7236027u:goto L6e69bb;
case 7236033u:goto L6e69c1;
case 7236040u:goto L6e69c8;
case 7236090u:goto L6e69fa;
default:goto out_flags;}
L6e69a0:steps+=2;
r1=1u;
{u32 t=7262032u,p=r4-4;ST(u32,4,p,7236010u,7236005u);r4=p;pc=t;goto out;}
L6e69aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e69b4;
L6e69ae:steps+=2;
r1=LD(u32,4,(4u+r4),7236014u);
ST(u32,4,(0u+r0),r1,7236018u);
L6e69b4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e69c1;
L6e69bb:steps+=2;
r2=LD(u32,4,(8u+r4),7236027u);
ST(u32,4,(0u+r1),r2,7236031u);
L6e69c1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e69fa;
L6e69c8:steps+=15;
ST(u32,4,(0u+r1),8160716u,7236040u);
r2=LD(u32,4,(4u+r6),7236046u);
ST(u32,4,(4u+r1),r2,7236049u);
r2=LD(u32,4,(8u+r6),7236052u);
ST(u32,4,(8u+r1),r2,7236055u);
r2=LD(u32,4,(12u+r6),7236058u);
ST(u32,4,(12u+r1),r2,7236061u);
r2=LD(u32,4,(16u+r6),7236064u);
ST(u32,4,(16u+r1),r2,7236067u);
r2=LD(u32,4,(20u+r6),7236070u);
ST(u32,4,(20u+r1),r2,7236073u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(24u+r6),7236076u)))<<0)&65535u);
ST(u16,2,(24u+r1),((r2>>0)&65535u),7236080u);
r2=LD(u32,4,(28u+r6),7236084u);
ST(u32,4,(28u+r1),r2,7236087u);
L6e69fa:steps+=1;
{pc=LD(u32,4,r4,7236090u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236096u:goto L6e6a00;
case 7236146u:goto L6e6a32;
case 7236183u:goto L6e6a57;
case 7236205u:goto L6e6a6d;
case 7236228u:goto L6e6a84;
default:goto out_flags;}
L6e6a00:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7236096u);r4=p;}
{u32 x=7814408u,p=r4-4;ST(u32,4,p,x,7236098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7236103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7236109u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7236113u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7236120u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,7236125u);
r0=LD(u32,4,(8u+r1),7236131u);
r2=134217727u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e6a84;
L6e6a32:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7236146u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,7236148u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,7236157u);
ST(u32,4,(32u+r4),0u,7236165u);
ST(u8,1,(16u+r4),0u,7236173u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7236183u,7236178u);r4=p;pc=t;goto out;}
L6e6a57:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7236187u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,7236192u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7236205u,7236200u);r4=p;pc=t;goto out;}
L6e6a6d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7236205u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7236214u);r4=p;}
ST(u32,4,(40u+r4),7964372u,7236215u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7236228u,7236223u);r4=p;pc=t;goto out;}
L6e6a84:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7236231u);
r1=LD(u32,4,(72u+r4),7236234u);
ST(u32,4,(0u+X->fs),r1,7236238u);
{u32 x=LD(u32,4,r4,7236245u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7236249u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236288u:goto L6e6ac0;
case 7236312u:goto L6e6ad8;
default:goto out_flags;}
L6e6ac0:steps+=2;
r1=1u;
{pc=7262032u;goto out_flags;}
L6e6ad8:steps+=1;
{pc=LD(u32,4,r4,7236312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236336u:goto L6e6af0;
default:goto out_flags;}
L6e6af0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7236339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236352u:goto L6e6b00;
default:goto out_flags;}
L6e6b00:steps+=5;
r2=LD(u32,4,(4u+r1),7236352u);
r2=LD(u32,4,(0u+r2),7236355u);
ST(u32,4,(4u+r0),r2,7236357u);
ST(u32,4,(0u+r0),r1,7236360u);
{pc=LD(u32,4,r4,7236362u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236368u:goto L6e6b10;
default:goto out_flags;}
L6e6b10:steps+=4;
r2=LD(u32,4,(4u+r1),7236368u);
ST(u32,4,(4u+r0),r2,7236371u);
ST(u32,4,(0u+r0),r1,7236374u);
{pc=LD(u32,4,r4,7236376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236384u:goto L6e6b20;
case 7236409u:goto L6e6b39;
case 7236416u:goto L6e6b40;
case 7236424u:goto L6e6b48;
case 7236434u:goto L6e6b52;
case 7236435u:goto L6e6b53;
default:goto out_flags;}
L6e6b20:steps+=8;
r1=LD(u32,4,(4u+r6),7236384u);
r0=LD(u32,4,(0u+r1),7236387u);
ST(u32,4,(0u+r1),r1,7236389u);
r1=LD(u32,4,(4u+r6),7236391u);
ST(u32,4,(4u+r1),r1,7236394u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7236397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,7236400u);
if(zf)goto L6e6b53;
L6e6b39:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7236409u);r4=p;}
r3=(0u+r3);
L6e6b40:steps+=3;
r7=LD(u32,4,(0u+r0),7236416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7236418u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7236424u,7236419u);r4=p;pc=t;goto out;}
L6e6b48:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),7236427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=7236416u;goto out_flags;}goto L6e6b40;}
L6e6b52:steps+=1;
{u32 x=LD(u32,4,r4,7236434u);r4+=4;r7=x;}
L6e6b53:steps+=1;
{pc=LD(u32,4,r4,7236435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236448u:goto L6e6b60;
case 7236458u:goto L6e6b6a;
case 7236462u:goto L6e6b6e;
case 7236468u:goto L6e6b74;
case 7236475u:goto L6e6b7b;
case 7236481u:goto L6e6b81;
case 7236488u:goto L6e6b88;
case 7236496u:goto L6e6b90;
default:goto out_flags;}
L6e6b60:steps+=2;
r1=1u;
{u32 t=7262256u,p=r4-4;ST(u32,4,p,7236458u,7236453u);r4=p;pc=t;goto out;}
L6e6b6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e6b74;
L6e6b6e:steps+=2;
r1=LD(u32,4,(4u+r4),7236462u);
ST(u32,4,(0u+r0),r1,7236466u);
L6e6b74:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e6b81;
L6e6b7b:steps+=2;
r2=LD(u32,4,(8u+r4),7236475u);
ST(u32,4,(0u+r1),r2,7236479u);
L6e6b81:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e6b90;
L6e6b88:steps+=3;
r2=LD(u32,4,(12u+r4),7236488u);
r2=LD(u32,4,(0u+r2),7236492u);
ST(u32,4,(0u+r1),r2,7236494u);
L6e6b90:steps+=1;
{pc=LD(u32,4,r4,7236496u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236512u:goto L6e6ba0;
case 7236562u:goto L6e6bd2;
case 7236599u:goto L6e6bf7;
case 7236621u:goto L6e6c0d;
case 7236644u:goto L6e6c24;
case 7236735u:goto L6e6c7f;
default:goto out_flags;}
L6e6ba0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7236512u);r4=p;}
{u32 x=7814360u,p=r4-4;ST(u32,4,p,x,7236514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7236519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7236525u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7236529u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7236536u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,7236541u);
r0=LD(u32,4,(8u+r1),7236547u);
r2=1073741823u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e6c24;
L6e6bd2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7236562u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,7236564u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,7236573u);
ST(u32,4,(32u+r4),0u,7236581u);
ST(u8,1,(16u+r4),0u,7236589u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7236599u,7236594u);r4=p;pc=t;goto out;}
L6e6bf7:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7236603u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,7236608u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7236621u,7236616u);r4=p;pc=t;goto out;}
L6e6c0d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7236621u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7236630u);r4=p;}
ST(u32,4,(40u+r4),7964372u,7236631u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7236644u,7236639u);r4=p;pc=t;goto out;}
L6e6c24:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7236647u);
r1=LD(u32,4,(72u+r4),7236650u);
ST(u32,4,(0u+X->fs),r1,7236654u);
{u32 x=LD(u32,4,r4,7236661u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7236665u);r4+=4;goto out;}
L6e6c7f:steps+=1;
{pc=7262176u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236752u:goto L6e6c90;
case 7236776u:goto L6e6ca8;
default:goto out_flags;}
L6e6c90:steps+=2;
r1=1u;
{pc=7262256u;goto out_flags;}
L6e6ca8:steps+=1;
{pc=LD(u32,4,r4,7236776u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236800u:goto L6e6cc0;
default:goto out_flags;}
L6e6cc0:steps+=2;
{u32 x=r0,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7236803u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236816u:goto L6e6cd0;
default:goto out_flags;}
L6e6cd0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7236819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236832u:goto L6e6ce0;
default:goto out_flags;}
L6e6ce0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7236835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236848u:goto L6e6cf0;
default:goto out_flags;}
L6e6cf0:steps+=2;
r0=41297762u;
{pc=LD(u32,4,r4,7236853u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7236864u:goto L6e6d00;
case 7236883u:goto L6e6d13;
case 7236887u:goto L6e6d17;
case 7236892u:goto L6e6d1c;
case 7236900u:goto L6e6d24;
case 7236911u:goto L6e6d2f;
case 7236915u:goto L6e6d33;
case 7236920u:goto L6e6d38;
case 7236926u:goto L6e6d3e;
case 7236940u:goto L6e6d4c;
case 7236992u:goto L6e6d80;
case 7236996u:goto L6e6d84;
case 7237002u:goto L6e6d8a;
case 7237007u:goto L6e6d8f;
case 7237013u:goto L6e6d95;
case 7237022u:goto L6e6d9e;
case 7237035u:goto L6e6dab;
case 7237045u:goto L6e6db5;
default:goto out_flags;}
L6e6d00:steps+=9;
r0=LD(u32,4,(4u+r7),7236864u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7236870u);r4=p;}
r3=LD(u32,4,(24u+r4),7236871u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7236877u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7236878u);r4=p;}
r6=LD(u32,4,(0u+r0),7236879u);
if(zf)goto L6e6d17;
L6e6d13:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e6d1c;
L6e6d17:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7236892u,7236887u);r4=p;pc=t;goto out;}
L6e6d1c:steps+=3;
r5=LD(u32,4,(36u+r4),7236892u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e6d80;
L6e6d24:steps+=4;
r0=LD(u32,4,(40u+r4),7236900u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7236906u);
if(zf)goto L6e6d33;
L6e6d2f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e6d38;
L6e6d33:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7236920u,7236915u);r4=p;pc=t;goto out;}
L6e6d38:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7236920u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e6d80;
L6e6d3e:steps+=5;
r1=LD(u32,4,(4u+r7),7236926u);
r2=LD(u32,4,(4u+r1),7236929u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7236932u);r4=p;}
r1=r7;
{u32 t=7259088u,p=r4-4;ST(u32,4,p,7236940u,7236935u);r4=p;pc=t;goto out;}
L6e6d4c:steps+=17;
r0=LD(u32,4,(4u+r7),7236940u);
ST(u32,4,(4u+r0),r0,7236943u);
r0=LD(u32,4,(4u+r7),7236946u);
ST(u32,4,(8u+r7),0u,7236949u);
ST(u32,4,(0u+r0),r0,7236956u);
r0=LD(u32,4,(4u+r7),7236958u);
ST(u32,4,(8u+r0),r0,7236961u);
r0=LD(u32,4,(4u+r7),7236964u);
r1=LD(u32,4,(0u+r0),7236967u);
r0=LD(u32,4,(28u+r4),7236969u);
ST(u32,4,(4u+r0),r1,7236973u);
ST(u32,4,(0u+r0),r7,7236976u);
{u32 x=LD(u32,4,r4,7236978u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7236979u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7236980u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7236984u);r4+=24;goto out;}
L6e6d80:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e6d8a;
L6e6d84:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7236996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e6d8f;
L6e6d8a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7237007u,7237002u);r4=p;pc=t;goto out;}
L6e6d8f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7237007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e6db5;
L6e6d95:steps+=2;
r6=(32u+r4);
{u32 t=7244736u,p=r4-4;ST(u32,4,p,7237022u,7237017u);r4=p;pc=t;goto out;}
L6e6d9e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7237022u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7237023u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7237028u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7237029u);r4=p;}
{u32 t=7250048u,p=r4-4;ST(u32,4,p,7237035u,7237030u);r4=p;pc=t;goto out;}
L6e6dab:steps+=3;
r5=LD(u32,4,(36u+r4),7237035u);
r3=LD(u32,4,(32u+r4),7237039u);
{if(steps>=X->end){pc=7236992u;goto out_flags;}goto L6e6d80;}
L6e6db5:steps+=8;
r0=LD(u32,4,(28u+r4),7237045u);
{u32 x=LD(u32,4,r4,7237049u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7237050u);
{u32 x=LD(u32,4,r4,7237053u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7237054u);
{u32 x=LD(u32,4,r4,7237056u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7237060u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7237120u:goto L6e6e00;
case 7237136u:goto L6e6e10;
case 7237140u:goto L6e6e14;
case 7237152u:goto L6e6e20;
case 7237156u:goto L6e6e24;
case 7237158u:goto L6e6e26;
case 7237171u:goto L6e6e33;
case 7237175u:goto L6e6e37;
case 7237180u:goto L6e6e3c;
case 7237184u:goto L6e6e40;
case 7237190u:goto L6e6e46;
case 7237193u:goto L6e6e49;
default:goto out_flags;}
L6e6e00:steps+=7;
r0=LD(u32,4,(4u+r0),7237120u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7237123u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7237124u);r4=p;}
r6=LD(u32,4,(4u+r0),7237125u);
{u32 x=LD(u8,1,(117u+r6),7237128u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L6e6e49;
L6e6e10:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7237136u);r4=p;}
r3=(4u+r7);
L6e6e14:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7237140u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7237144u);
r1=(12u+r6);
if(cf)goto L6e6e24;
L6e6e20:steps+=2;
r0=LD(u32,4,(0u+r3),7237152u);
goto L6e6e26;
L6e6e24:steps+=1;
r0=r3;
L6e6e26:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7237158u);r4=p;}
r2=LD(u32,4,(20u+r1),7237159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7237162u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7237163u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7237164u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7237171u,7237166u);r4=p;pc=t;goto out;}
L6e6e33:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e6e3c;
L6e6e37:steps+=2;
r6=LD(u32,4,(8u+r6),7237175u);
goto L6e6e40;
L6e6e3c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),7237182u);
L6e6e40:steps+=2;
{u32 x=LD(u8,1,(117u+r6),7237184u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7237140u;goto out_flags;}goto L6e6e14;}
L6e6e46:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,7237192u);r4+=4;r3=x;}
L6e6e49:steps+=3;
{u32 x=LD(u32,4,r4,7237193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7237194u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7237195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7237200u:goto L6e6e50;
case 7237216u:goto L6e6e60;
case 7237219u:goto L6e6e63;
case 7237237u:goto L6e6e75;
case 7237248u:goto L6e6e80;
case 7237255u:goto L6e6e87;
case 7237265u:goto L6e6e91;
default:goto out_flags;}
L6e6e50:steps+=6;
r0=LD(u32,4,(8u+r1),7237200u);
r2=LD(u32,4,(0u+r0),7237203u);
ST(u32,4,(8u+r1),r2,7237205u);
r2=LD(u32,4,(0u+r0),7237208u);
{u32 x=LD(u8,1,(117u+r2),7237210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e6e63;
L6e6e60:steps+=1;
ST(u32,4,(4u+r2),r1,7237216u);
L6e6e63:steps+=6;
r2=LD(u32,4,(4u+r1),7237219u);
ST(u32,4,(4u+r0),r2,7237222u);
r2=LD(u32,4,(4u+r4),7237225u);
r2=LD(u32,4,(4u+r2),7237229u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7237232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e6e80;
L6e6e75:steps+=4;
ST(u32,4,(4u+r2),r0,7237237u);
ST(u32,4,(0u+r0),r1,7237240u);
ST(u32,4,(4u+r1),r0,7237242u);
{pc=LD(u32,4,r4,7237245u);r4+=8;goto out;}
L6e6e80:steps+=3;
r2=LD(u32,4,(4u+r1),7237248u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7237251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e6e91;
L6e6e87:steps+=4;
ST(u32,4,(0u+r2),r0,7237255u);
ST(u32,4,(0u+r0),r1,7237257u);
ST(u32,4,(4u+r1),r0,7237259u);
{pc=LD(u32,4,r4,7237262u);r4+=8;goto out;}
L6e6e91:steps+=4;
ST(u32,4,(8u+r2),r0,7237265u);
ST(u32,4,(0u+r0),r1,7237268u);
ST(u32,4,(4u+r1),r0,7237270u);
{pc=LD(u32,4,r4,7237273u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7237280u:goto L6e6ea0;
default:goto out_flags;}
L6e6ea0:steps+=3;
r0=LD(u32,4,(4u+r0),7237280u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7237286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7237296u:goto L6e6eb0;
case 7237312u:goto L6e6ec0;
case 7237315u:goto L6e6ec3;
case 7237333u:goto L6e6ed5;
case 7237345u:goto L6e6ee1;
case 7237353u:goto L6e6ee9;
case 7237365u:goto L6e6ef5;
default:goto out_flags;}
L6e6eb0:steps+=6;
r0=LD(u32,4,(0u+r1),7237296u);
r2=LD(u32,4,(8u+r0),7237298u);
ST(u32,4,(0u+r1),r2,7237301u);
r2=LD(u32,4,(8u+r0),7237303u);
{u32 x=LD(u8,1,(117u+r2),7237306u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e6ec3;
L6e6ec0:steps+=1;
ST(u32,4,(4u+r2),r1,7237312u);
L6e6ec3:steps+=6;
r2=LD(u32,4,(4u+r1),7237315u);
ST(u32,4,(4u+r0),r2,7237318u);
r2=LD(u32,4,(4u+r4),7237321u);
r2=LD(u32,4,(4u+r2),7237325u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7237328u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e6ee1;
L6e6ed5:steps+=4;
ST(u32,4,(4u+r2),r0,7237333u);
ST(u32,4,(8u+r0),r1,7237336u);
ST(u32,4,(4u+r1),r0,7237339u);
{pc=LD(u32,4,r4,7237342u);r4+=8;goto out;}
L6e6ee1:steps+=3;
r2=LD(u32,4,(4u+r1),7237345u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7237348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e6ef5;
L6e6ee9:steps+=4;
ST(u32,4,(8u+r2),r0,7237353u);
ST(u32,4,(8u+r0),r1,7237356u);
ST(u32,4,(4u+r1),r0,7237359u);
{pc=LD(u32,4,r4,7237362u);r4+=8;goto out;}
L6e6ef5:steps+=4;
ST(u32,4,(0u+r2),r0,7237365u);
ST(u32,4,(8u+r0),r1,7237367u);
ST(u32,4,(4u+r1),r0,7237370u);
{pc=LD(u32,4,r4,7237373u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7237376u:goto L6e6f00;
case 7237429u:goto L6e6f35;
case 7237453u:goto L6e6f4d;
case 7237482u:goto L6e6f6a;
case 7237488u:goto L6e6f70;
case 7237492u:goto L6e6f74;
case 7237510u:goto L6e6f86;
case 7237519u:goto L6e6f8f;
case 7237531u:goto L6e6f9b;
default:goto out_flags;}
L6e6f00:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7237376u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7237379u);r4=p;}
{u32 x=7853873u,p=r4-4;ST(u32,4,p,x,7237381u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7237386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7237392u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7237396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7237397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7237398u);r4=p;}
r0=LD(u32,4,(8474856u),7237399u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7237406u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7237410u);
ST(u32,4,(4294967280u+r5),r4,7237416u);
r1=1u;
{u32 t=7263552u,p=r4-4;ST(u32,4,p,7237429u,7237424u);r4=p;pc=t;goto out;}
L6e6f35:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,7237433u);
ST(u32,4,(4294967276u+r5),r6,7237436u);
ST(u32,4,(4294967272u+r5),r6,7237439u);
ST(u32,4,(4294967268u+r5),r6,7237442u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7237447u);
if(zf)goto L6e6f70;
L6e6f4d:steps+=10;
r0=LD(u32,4,(8u+r5),7237453u);
r1=LD(u32,4,(12u+r5),7237456u);
r2=LD(u32,4,(16u+r5),7237459u);
ST(u32,4,(0u+r6),r0,7237462u);
r0=(12u+r6);
ST(u32,4,(4u+r6),r1,7237467u);
r1=LD(u32,4,(20u+r5),7237470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7237473u);r4=p;}
ST(u32,4,(8u+r6),r2,7237474u);
{u32 t=7258576u,p=r4-4;ST(u32,4,p,7237482u,7237477u);r4=p;pc=t;goto out;}
L6e6f6a:steps+=2;
ST(u8,1,(116u+r6),((r3>>0)&255u),7237482u);
ST(u8,1,(117u+r6),((r3>>0)&255u),7237485u);
L6e6f70:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7237490u);
ST(u32,4,(0u+X->fs),r1,7237493u);
{u32 x=LD(u32,4,r4,7237500u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7237501u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7237502u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7237503u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7237506u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7237507u);r4+=20;goto out;}
L6e6f74:steps+=1;
X->fpc=7237492u;X->fault=2;goto fault;
L6e6f86:steps+=3;
r1=LD(u32,4,(4294967276u+r5),7237510u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7237513u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7237519u,7237514u);r4=p;pc=t;goto out;}
L6e6f8f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7237524u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7237525u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7237531u,7237526u);r4=p;pc=t;goto out;}
L6e6f9b:steps+=1;
X->fpc=7237531u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e6fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7237600u:goto L6e6fe0;
default:goto out_flags;}
L6e6fe0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7237605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7237632u:goto L6e7000;
case 7237656u:goto L6e7018;
case 7237660u:goto L6e701c;
case 7237670u:goto L6e7026;
case 7237674u:goto L6e702a;
case 7237678u:goto L6e702e;
case 7237686u:goto L6e7036;
case 7237698u:goto L6e7042;
case 7237703u:goto L6e7047;
case 7237707u:goto L6e704b;
case 7237711u:goto L6e704f;
case 7237719u:goto L6e7057;
case 7237730u:goto L6e7062;
case 7237745u:goto L6e7071;
case 7237759u:goto L6e707f;
case 7237765u:goto L6e7085;
case 7237769u:goto L6e7089;
case 7237773u:goto L6e708d;
case 7237781u:goto L6e7095;
case 7237788u:goto L6e709c;
case 7237792u:goto L6e70a0;
case 7237796u:goto L6e70a4;
case 7237804u:goto L6e70ac;
case 7237813u:goto L6e70b5;
case 7237817u:goto L6e70b9;
case 7237824u:goto L6e70c0;
case 7237835u:goto L6e70cb;
case 7237842u:goto L6e70d2;
case 7237848u:goto L6e70d8;
case 7237874u:goto L6e70f2;
case 7237883u:goto L6e70fb;
case 7237886u:goto L6e70fe;
case 7237900u:goto L6e710c;
case 7237910u:goto L6e7116;
case 7237923u:goto L6e7123;
case 7237926u:goto L6e7126;
case 7237933u:goto L6e712d;
case 7237937u:goto L6e7131;
case 7237945u:goto L6e7139;
case 7237949u:goto L6e713d;
case 7237955u:goto L6e7143;
case 7237958u:goto L6e7146;
case 7237992u:goto L6e7168;
case 7238013u:goto L6e717d;
case 7238023u:goto L6e7187;
case 7238049u:goto L6e71a1;
case 7238065u:goto L6e71b1;
case 7238078u:goto L6e71be;
case 7238088u:goto L6e71c8;
case 7238100u:goto L6e71d4;
case 7238114u:goto L6e71e2;
case 7238121u:goto L6e71e9;
case 7238128u:goto L6e71f0;
case 7238141u:goto L6e71fd;
default:goto out_flags;}
L6e7000:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),7237635u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7237637u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7237638u);r4=p;}
r5=LD(u32,4,(20u+r4),7237639u);
r0=LD(u32,4,(4u+r5),7237643u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7237648u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7237649u);r4=p;}
ST(u32,4,(16u+r4),r1,7237650u);
if(!zf)goto L6e701c;
L6e7018:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6e7026;
L6e701c:steps+=4;
r1=LD(u32,4,(12u+r5),7237660u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L6e7026:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e702e;
L6e702a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e7036;
L6e702e:steps+=3;
r1=LD(u32,4,(8u+r5),7237678u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6e7036:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e7047;
L6e7042:steps+=1;
{u32 t=7238160u,p=r4-4;ST(u32,4,p,7237703u,7237698u);r4=p;pc=t;goto out;}
L6e7047:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e704f;
L6e704b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e7057;
L6e704f:steps+=3;
r1=LD(u32,4,(8u+r5),7237711u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6e7057:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e7168;
L6e7062:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e707f;
L6e7071:steps+=3;
ST(u32,4,(28u+r4),0u,7237745u);
r2=LD(u32,4,(28u+r4),7237753u);
goto L6e7085;
L6e707f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,7237761u);
L6e7085:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e708d;
L6e7089:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e7095;
L6e708d:steps+=3;
r1=LD(u32,4,(8u+r5),7237773u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6e7095:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e70b5;
L6e709c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e70a4;
L6e70a0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e70ac;
L6e70a4:steps+=3;
r1=LD(u32,4,(8u+r5),7237796u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6e70ac:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,7237807u);
r2=r1;
L6e70b5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e70cb;
L6e70b9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7237817u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7237824u,7237819u);r4=p;pc=t;goto out;}
L6e70c0:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,7237829u);
goto L6e70d8;
L6e70cb:steps+=2;
r1=r2;
{u32 t=7262512u,p=r4-4;ST(u32,4,p,7237842u,7237837u);r4=p;pc=t;goto out;}
L6e70d2:steps+=2;
ST(u32,4,(20u+r4),r0,7237842u);
r2=r0;
L6e70d8:steps+=8;
r3=LD(u32,4,(36u+r4),7237848u);
r1=LD(u32,4,(4u+r5),7237852u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L6e70fe;
L6e70f2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7237874u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7237875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7237876u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7237877u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7237883u,7237878u);r4=p;pc=t;goto out;}
L6e70fb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e70fe:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=7224304u,p=r4-4;ST(u32,4,p,7237900u,7237895u);r4=p;pc=t;goto out;}
L6e710c:steps+=4;
r1=LD(u32,4,(8u+r5),7237900u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L6e7126;
L6e7116:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7237914u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7237915u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7237916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7237917u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7237923u,7237918u);r4=p;pc=t;goto out;}
L6e7123:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e7126:steps+=3;
r0=LD(u32,4,(4u+r5),7237926u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7131;
L6e712d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6e7139;
L6e7131:steps+=3;
r6=LD(u32,4,(8u+r5),7237937u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L6e7139:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7146;
L6e713d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7237949u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7237955u,7237950u);r4=p;pc=t;goto out;}
L6e7143:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e7146:steps+=13;
r0=LD(u32,4,(20u+r4),7237958u);
r2=LD(u32,4,(28u+r4),7237962u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,7237973u);
ST(u32,4,(8u+r5),r2,7237976u);
ST(u32,4,(4u+r5),r0,7237979u);
{u32 x=LD(u32,4,r4,7237982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7237983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7237984u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7237985u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7237989u);r4+=16;goto out;}
L6e7168:steps+=8;
r7=LD(u32,4,(8u+r5),7237992u);
r3=LD(u32,4,(36u+r4),7237995u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L6e71c8;
L6e717d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=7262400u,p=r4-4;ST(u32,4,p,7238023u,7238018u);r4=p;pc=t;goto out;}
L6e7187:steps+=8;
r7=LD(u32,4,(8u+r5),7238023u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=7224304u,p=r4-4;ST(u32,4,p,7238049u,7238044u);r4=p;pc=t;goto out;}
L6e71a1:steps+=6;
{u32 x=LD(u32,4,(8u+r5),7238049u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7238049u);}
r5=LD(u32,4,(8u+r5),7238053u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L6e71fd;
L6e71b1:steps+=5;
r2=LD(u32,4,(16u+r4),7238065u);
ST(u32,4,(0u+r0),r2,7238069u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7238065u;goto out_flags;}goto L6e71b1;}
L6e71be:steps+=6;
{u32 x=LD(u32,4,r4,7238078u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7238079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7238080u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7238081u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7238085u);r4+=16;goto out;}
L6e71c8:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=7262400u,p=r4-4;ST(u32,4,p,7238100u,7238095u);r4=p;pc=t;goto out;}
L6e71d4:steps+=5;
ST(u32,4,(8u+r5),r0,7238100u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=7262464u,p=r4-4;ST(u32,4,p,7238114u,7238109u);r4=p;pc=t;goto out;}
L6e71e2:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e71fd;
L6e71e9:steps+=1;
r4=(0u+r4);
L6e71f0:steps+=5;
r1=LD(u32,4,(16u+r4),7238128u);
ST(u32,4,(0u+r3),r1,7238132u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7238128u;goto out_flags;}goto L6e71f0;}
L6e71fd:steps+=6;
{u32 x=LD(u32,4,r4,7238141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7238142u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7238143u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7238144u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7238148u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7238160u:goto L6e7210;
case 7238232u:goto L6e7258;
case 7238254u:goto L6e726e;
case 7238261u:goto L6e7275;
case 7238277u:goto L6e7285;
case 7238335u:goto L6e72bf;
default:goto out_flags;}
L6e7210:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7238160u);r4=p;}
{u32 x=7814312u,p=r4-4;ST(u32,4,p,x,7238162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7238167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7238173u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7238177u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7238184u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,7238189u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7238195u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7238197u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,7238206u);
ST(u32,4,(32u+r4),0u,7238214u);
ST(u8,1,(16u+r4),0u,7238222u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7238232u,7238227u);r4=p;pc=t;goto out;}
L6e7258:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7238236u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,7238241u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7238254u,7238249u);r4=p;pc=t;goto out;}
L6e726e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7238254u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7238263u);r4=p;}
ST(u32,4,(40u+r4),7964372u,7238264u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7238277u,7238272u);r4=p;pc=t;goto out;}
L6e7275:steps+=4;
{u32 x=((r0>>0)&255u),y=(36u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7238263u);r4=p;}
ST(u32,4,(40u+r4),7964372u,7238264u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7238277u,7238272u);r4=p;pc=t;goto out;}
L6e7285:steps+=1;
X->fpc=7238277u;X->fault=2;goto fault;
L6e72bf:steps+=1;
{pc=7262512u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e72d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7238352u:goto L6e72d0;
default:goto out_flags;}
L6e72d0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7238355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e72e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7238368u:goto L6e72e0;
default:goto out_flags;}
L6e72e0:steps+=2;
r0=53687091u;
{pc=LD(u32,4,r4,7238373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e72f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7238384u:goto L6e72f0;
case 7238403u:goto L6e7303;
case 7238407u:goto L6e7307;
case 7238412u:goto L6e730c;
case 7238420u:goto L6e7314;
case 7238431u:goto L6e731f;
case 7238435u:goto L6e7323;
case 7238440u:goto L6e7328;
case 7238446u:goto L6e732e;
case 7238460u:goto L6e733c;
case 7238512u:goto L6e7370;
case 7238516u:goto L6e7374;
case 7238522u:goto L6e737a;
case 7238527u:goto L6e737f;
case 7238533u:goto L6e7385;
case 7238542u:goto L6e738e;
case 7238555u:goto L6e739b;
case 7238565u:goto L6e73a5;
case 7238656u:goto L6e7400;
case 7238661u:goto L6e7405;
case 7238666u:goto L6e740a;
case 7238670u:goto L6e740e;
case 7238676u:goto L6e7414;
default:goto out_flags;}
L6e72f0:steps+=9;
r0=LD(u32,4,(4u+r7),7238384u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7238390u);r4=p;}
r3=LD(u32,4,(24u+r4),7238391u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7238397u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7238398u);r4=p;}
r6=LD(u32,4,(0u+r0),7238399u);
if(zf)goto L6e7307;
L6e7303:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e730c;
L6e7307:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7238412u,7238407u);r4=p;pc=t;goto out;}
L6e730c:steps+=3;
r5=LD(u32,4,(36u+r4),7238412u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7370;
L6e7314:steps+=4;
r0=LD(u32,4,(40u+r4),7238420u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7238426u);
if(zf)goto L6e7323;
L6e731f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7328;
L6e7323:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7238440u,7238435u);r4=p;pc=t;goto out;}
L6e7328:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7238440u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7370;
L6e732e:steps+=5;
r1=LD(u32,4,(4u+r7),7238446u);
r2=LD(u32,4,(4u+r1),7238449u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7238452u);r4=p;}
r1=r7;
{u32 t=7259296u,p=r4-4;ST(u32,4,p,7238460u,7238455u);r4=p;pc=t;goto out;}
L6e733c:steps+=17;
r0=LD(u32,4,(4u+r7),7238460u);
ST(u32,4,(4u+r0),r0,7238463u);
r0=LD(u32,4,(4u+r7),7238466u);
ST(u32,4,(8u+r7),0u,7238469u);
ST(u32,4,(0u+r0),r0,7238476u);
r0=LD(u32,4,(4u+r7),7238478u);
ST(u32,4,(8u+r0),r0,7238481u);
r0=LD(u32,4,(4u+r7),7238484u);
r1=LD(u32,4,(0u+r0),7238487u);
r0=LD(u32,4,(28u+r4),7238489u);
ST(u32,4,(4u+r0),r1,7238493u);
ST(u32,4,(0u+r0),r7,7238496u);
{u32 x=LD(u32,4,r4,7238498u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7238499u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7238500u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7238504u);r4+=24;goto out;}
L6e7370:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e737a;
L6e7374:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7238516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e737f;
L6e737a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7238527u,7238522u);r4=p;pc=t;goto out;}
L6e737f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7238527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e73a5;
L6e7385:steps+=2;
r6=(32u+r4);
{u32 t=7246288u,p=r4-4;ST(u32,4,p,7238542u,7238537u);r4=p;pc=t;goto out;}
L6e738e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7238542u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7238543u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7238548u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7238549u);r4=p;}
{u32 t=7211056u,p=r4-4;ST(u32,4,p,7238555u,7238550u);r4=p;pc=t;goto out;}
L6e739b:steps+=3;
r5=LD(u32,4,(36u+r4),7238555u);
r3=LD(u32,4,(32u+r4),7238559u);
{if(steps>=X->end){pc=7238512u;goto out_flags;}goto L6e7370;}
L6e73a5:steps+=8;
r0=LD(u32,4,(28u+r4),7238565u);
{u32 x=LD(u32,4,r4,7238569u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7238570u);
{u32 x=LD(u32,4,r4,7238573u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7238574u);
{u32 x=LD(u32,4,r4,7238576u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7238580u);r4+=24;goto out;}
L6e7400:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7238656u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e740a;
L6e7405:steps+=2;
r1=LD(u32,4,(8u+r1),7238661u);
goto L6e740e;
L6e740a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),7238668u);
L6e740e:steps+=2;
{u32 x=LD(u8,1,(93u+r1),7238670u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7238656u;goto out_flags;}goto L6e7400;}
L6e7414:steps+=1;
{pc=LD(u32,4,r4,7238676u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7238688u:goto L6e7420;
case 7238722u:goto L6e7442;
case 7238743u:goto L6e7457;
case 7238767u:goto L6e746f;
case 7238801u:goto L6e7491;
case 7238807u:goto L6e7497;
case 7238829u:goto L6e74ad;
case 7238838u:goto L6e74b6;
case 7238850u:goto L6e74c2;
default:goto out_flags;}
L6e7420:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7238688u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7238691u);r4=p;}
{u32 x=7798689u,p=r4-4;ST(u32,4,p,x,7238693u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7238698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7238704u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7238708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7238709u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7238710u);r4=p;}
r0=LD(u32,4,(8474856u),7238711u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7238718u);r4=p;}
r0=(4294967284u+r5);
L6e7442:steps+=5;
ST(u32,4,(0u+X->fs),r0,7238722u);
ST(u32,4,(4294967280u+r5),r4,7238728u);
r7=r1;
r1=1u;
{u32 t=7263664u,p=r4-4;ST(u32,4,p,7238743u,7238738u);r4=p;pc=t;goto out;}
L6e7457:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,7238747u);
ST(u32,4,(4294967276u+r5),r6,7238750u);
ST(u32,4,(4294967272u+r5),r6,7238753u);
ST(u32,4,(4294967268u+r5),r6,7238756u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7238761u);
if(zf)goto L6e7497;
L6e746f:steps+=12;
r1=LD(u32,4,(12u+r5),7238767u);
r0=LD(u32,4,(8u+r5),7238770u);
r2=LD(u32,4,(16u+r5),7238773u);
ST(u32,4,(4u+r6),r1,7238776u);
ST(u32,4,(0u+r6),r0,7238779u);
ST(u32,4,(8u+r6),r2,7238781u);
r0=LD(u32,4,(0u+r7),7238784u);
r1=(16u+r6);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7238792u);r4=p;}
ST(u32,4,(12u+r6),r0,7238793u);
{u32 t=7220720u,p=r4-4;ST(u32,4,p,7238801u,7238796u);r4=p;pc=t;goto out;}
L6e7491:steps+=2;
ST(u8,1,(92u+r6),((r3>>0)&255u),7238801u);
ST(u8,1,(93u+r6),((r3>>0)&255u),7238804u);
L6e7497:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7238809u);
ST(u32,4,(0u+X->fs),r1,7238812u);
{u32 x=LD(u32,4,r4,7238819u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7238820u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7238821u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7238822u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7238825u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7238826u);r4+=16;goto out;}
L6e74ad:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7238829u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7238832u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7238838u,7238833u);r4=p;pc=t;goto out;}
L6e74b6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7238843u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7238844u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7238850u,7238845u);r4=p;pc=t;goto out;}
L6e74c2:steps+=1;
X->fpc=7238850u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7238912u:goto L6e7500;
default:goto out_flags;}
L6e7500:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7238915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7238928u:goto L6e7510;
default:goto out_flags;}
L6e7510:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7238931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7238944u:goto L6e7520;
default:goto out_flags;}
L6e7520:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7238949u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7238960u:goto L6e7530;
case 7238979u:goto L6e7543;
case 7238983u:goto L6e7547;
case 7238986u:goto L6e754a;
case 7238988u:goto L6e754c;
case 7238995u:goto L6e7553;
case 7238996u:goto L6e7554;
case 7239007u:goto L6e755f;
case 7239011u:goto L6e7563;
case 7239016u:goto L6e7568;
case 7239022u:goto L6e756e;
case 7239036u:goto L6e757c;
case 7239088u:goto L6e75b0;
case 7239092u:goto L6e75b4;
case 7239098u:goto L6e75ba;
case 7239103u:goto L6e75bf;
case 7239109u:goto L6e75c5;
case 7239118u:goto L6e75ce;
case 7239131u:goto L6e75db;
case 7239141u:goto L6e75e5;
default:goto out_flags;}
L6e7530:steps+=9;
r0=LD(u32,4,(4u+r7),7238960u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7238966u);r4=p;}
r3=LD(u32,4,(24u+r4),7238967u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7238973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7238974u);r4=p;}
r6=LD(u32,4,(0u+r0),7238975u);
if(zf)goto L6e7547;
L6e7543:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e754c;
L6e7547:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7238988u,7238983u);r4=p;pc=t;goto out;}
L6e754a:steps+=1;
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L6e754c:steps+=3;
r5=LD(u32,4,(36u+r4),7238988u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e75b0;
goto L6e7554;
L6e7553:steps+=1;
{u32 x=LD(u32,4,r4,7238995u);r4+=4;r4=x;}
L6e7554:steps+=4;
r0=LD(u32,4,(40u+r4),7238996u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7239002u);
if(zf)goto L6e7563;
L6e755f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7568;
L6e7563:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7239016u,7239011u);r4=p;pc=t;goto out;}
L6e7568:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7239016u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e75b0;
L6e756e:steps+=5;
r1=LD(u32,4,(4u+r7),7239022u);
r2=LD(u32,4,(4u+r1),7239025u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7239028u);r4=p;}
r1=r7;
{u32 t=5006768u,p=r4-4;ST(u32,4,p,7239036u,7239031u);r4=p;pc=t;goto out;}
L6e757c:steps+=17;
r0=LD(u32,4,(4u+r7),7239036u);
ST(u32,4,(4u+r0),r0,7239039u);
r0=LD(u32,4,(4u+r7),7239042u);
ST(u32,4,(8u+r7),0u,7239045u);
ST(u32,4,(0u+r0),r0,7239052u);
r0=LD(u32,4,(4u+r7),7239054u);
ST(u32,4,(8u+r0),r0,7239057u);
r0=LD(u32,4,(4u+r7),7239060u);
r1=LD(u32,4,(0u+r0),7239063u);
r0=LD(u32,4,(28u+r4),7239065u);
ST(u32,4,(4u+r0),r1,7239069u);
ST(u32,4,(0u+r0),r7,7239072u);
{u32 x=LD(u32,4,r4,7239074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7239075u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7239076u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7239080u);r4+=24;goto out;}
L6e75b0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e75ba;
L6e75b4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7239092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e75bf;
L6e75ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7239103u,7239098u);r4=p;pc=t;goto out;}
L6e75bf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7239103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e75e5;
L6e75c5:steps+=2;
r6=(32u+r4);
{u32 t=7244928u,p=r4-4;ST(u32,4,p,7239118u,7239113u);r4=p;pc=t;goto out;}
L6e75ce:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7239118u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7239119u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7239124u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7239125u);r4=p;}
{u32 t=7251184u,p=r4-4;ST(u32,4,p,7239131u,7239126u);r4=p;pc=t;goto out;}
L6e75db:steps+=3;
r5=LD(u32,4,(36u+r4),7239131u);
r3=LD(u32,4,(32u+r4),7239135u);
{if(steps>=X->end){pc=7239088u;goto out_flags;}goto L6e75b0;}
L6e75e5:steps+=8;
r0=LD(u32,4,(28u+r4),7239141u);
{u32 x=LD(u32,4,r4,7239145u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7239146u);
{u32 x=LD(u32,4,r4,7239149u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7239150u);
{u32 x=LD(u32,4,r4,7239152u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7239156u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7239216u:goto L6e7630;
case 7239232u:goto L6e7640;
case 7239235u:goto L6e7643;
case 7239253u:goto L6e7655;
case 7239264u:goto L6e7660;
case 7239271u:goto L6e7667;
case 7239281u:goto L6e7671;
default:goto out_flags;}
L6e7630:steps+=6;
r0=LD(u32,4,(8u+r1),7239216u);
r2=LD(u32,4,(0u+r0),7239219u);
ST(u32,4,(8u+r1),r2,7239221u);
r2=LD(u32,4,(0u+r0),7239224u);
{u32 x=LD(u8,1,(45u+r2),7239226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7643;
L6e7640:steps+=1;
ST(u32,4,(4u+r2),r1,7239232u);
L6e7643:steps+=6;
r2=LD(u32,4,(4u+r1),7239235u);
ST(u32,4,(4u+r0),r2,7239238u);
r2=LD(u32,4,(4u+r4),7239241u);
r2=LD(u32,4,(4u+r2),7239245u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7239248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7660;
L6e7655:steps+=4;
ST(u32,4,(4u+r2),r0,7239253u);
ST(u32,4,(0u+r0),r1,7239256u);
ST(u32,4,(4u+r1),r0,7239258u);
{pc=LD(u32,4,r4,7239261u);r4+=8;goto out;}
L6e7660:steps+=3;
r2=LD(u32,4,(4u+r1),7239264u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7239267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7671;
L6e7667:steps+=4;
ST(u32,4,(0u+r2),r0,7239271u);
ST(u32,4,(0u+r0),r1,7239273u);
ST(u32,4,(4u+r1),r0,7239275u);
{pc=LD(u32,4,r4,7239278u);r4+=8;goto out;}
L6e7671:steps+=4;
ST(u32,4,(8u+r2),r0,7239281u);
ST(u32,4,(0u+r0),r1,7239284u);
ST(u32,4,(4u+r1),r0,7239286u);
{pc=LD(u32,4,r4,7239289u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7239296u:goto L6e7680;
case 7239312u:goto L6e7690;
case 7239315u:goto L6e7693;
case 7239333u:goto L6e76a5;
case 7239345u:goto L6e76b1;
case 7239353u:goto L6e76b9;
case 7239365u:goto L6e76c5;
default:goto out_flags;}
L6e7680:steps+=6;
r0=LD(u32,4,(0u+r1),7239296u);
r2=LD(u32,4,(8u+r0),7239298u);
ST(u32,4,(0u+r1),r2,7239301u);
r2=LD(u32,4,(8u+r0),7239303u);
{u32 x=LD(u8,1,(45u+r2),7239306u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7693;
L6e7690:steps+=1;
ST(u32,4,(4u+r2),r1,7239312u);
L6e7693:steps+=6;
r2=LD(u32,4,(4u+r1),7239315u);
ST(u32,4,(4u+r0),r2,7239318u);
r2=LD(u32,4,(4u+r4),7239321u);
r2=LD(u32,4,(4u+r2),7239325u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7239328u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e76b1;
L6e76a5:steps+=4;
ST(u32,4,(4u+r2),r0,7239333u);
ST(u32,4,(8u+r0),r1,7239336u);
ST(u32,4,(4u+r1),r0,7239339u);
{pc=LD(u32,4,r4,7239342u);r4+=8;goto out;}
L6e76b1:steps+=3;
r2=LD(u32,4,(4u+r1),7239345u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7239348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e76c5;
L6e76b9:steps+=4;
ST(u32,4,(8u+r2),r0,7239353u);
ST(u32,4,(8u+r0),r1,7239356u);
ST(u32,4,(4u+r1),r0,7239359u);
{pc=LD(u32,4,r4,7239362u);r4+=8;goto out;}
L6e76c5:steps+=4;
ST(u32,4,(0u+r2),r0,7239365u);
ST(u32,4,(8u+r0),r1,7239367u);
ST(u32,4,(4u+r1),r0,7239370u);
{pc=LD(u32,4,r4,7239373u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e76d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7239376u:goto L6e76d0;
case 7239429u:goto L6e7705;
case 7239453u:goto L6e771d;
case 7239500u:goto L6e774c;
case 7239515u:goto L6e775b;
case 7239535u:goto L6e776f;
case 7239537u:goto L6e7771;
case 7239546u:goto L6e777a;
case 7239558u:goto L6e7786;
default:goto out_flags;}
L6e76d0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7239376u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7239379u);r4=p;}
{u32 x=7791921u,p=r4-4;ST(u32,4,p,x,7239381u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7239386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7239392u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7239396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7239397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7239398u);r4=p;}
r0=LD(u32,4,(8474856u),7239399u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7239406u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7239410u);
ST(u32,4,(4294967280u+r5),r4,7239416u);
r1=1u;
{u32 t=7263760u,p=r4-4;ST(u32,4,p,7239429u,7239424u);r4=p;pc=t;goto out;}
L6e7705:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,7239433u);
ST(u32,4,(4294967276u+r5),r6,7239436u);
ST(u32,4,(4294967272u+r5),r6,7239439u);
ST(u32,4,(4294967268u+r5),r6,7239442u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7239447u);
if(zf)goto L6e775b;
L6e771d:steps+=16;
r0=LD(u32,4,(8u+r5),7239453u);
r1=LD(u32,4,(12u+r5),7239456u);
r2=LD(u32,4,(16u+r5),7239459u);
ST(u32,4,(0u+r6),r0,7239462u);
r0=LD(u32,4,(20u+r5),7239464u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7239467u);r4=p;}
ST(u32,4,(4u+r6),r1,7239469u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,7239475u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7239478u);r4=p;}
ST(u32,4,(24u+r7),15u,7239479u);
ST(u32,4,(20u+r7),r3,7239486u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7239489u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),7239492u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7239500u,7239495u);r4=p;pc=t;goto out;}
L6e774c:steps+=5;
r1=LD(u32,4,(20u+r5),7239500u);
r2=LD(u32,4,(28u+r1),7239503u);
ST(u32,4,(28u+r7),r2,7239506u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7239509u);
ST(u8,1,(45u+r6),((r3>>0)&255u),7239512u);
L6e775b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7239517u);
ST(u32,4,(0u+X->fs),r1,7239520u);
{u32 x=LD(u32,4,r4,7239527u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7239528u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7239529u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7239530u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7239533u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7239534u);r4+=20;goto out;}
L6e776f:steps+=1;
{u32 x=LD(u8,1,(0u+r0),7239535u),y=(((r0>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7239535u);}
L6e7771:steps+=3;
r0=LD(u32,4,(4294967276u+r5),7239537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7239540u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7239546u,7239541u);r4=p;pc=t;goto out;}
L6e777a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7239551u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7239552u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7239558u,7239553u);r4=p;pc=t;goto out;}
L6e7786:steps+=1;
X->fpc=7239558u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e77c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7239616u:goto L6e77c0;
default:goto out_flags;}
L6e77c0:steps+=2;
{u32 x=r0,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7239619u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e77d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7239632u:goto L6e77d0;
default:goto out_flags;}
L6e77d0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7239635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e77e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7239648u:goto L6e77e0;
default:goto out_flags;}
L6e77e0:steps+=2;
r0=67108863u;
{pc=LD(u32,4,r4,7239653u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e77f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7239664u:goto L6e77f0;
case 7239683u:goto L6e7803;
case 7239687u:goto L6e7807;
case 7239692u:goto L6e780c;
case 7239700u:goto L6e7814;
case 7239711u:goto L6e781f;
case 7239715u:goto L6e7823;
case 7239720u:goto L6e7828;
case 7239726u:goto L6e782e;
case 7239740u:goto L6e783c;
case 7239792u:goto L6e7870;
case 7239796u:goto L6e7874;
case 7239802u:goto L6e787a;
case 7239807u:goto L6e787f;
case 7239813u:goto L6e7885;
case 7239822u:goto L6e788e;
case 7239835u:goto L6e789b;
case 7239845u:goto L6e78a5;
default:goto out_flags;}
L6e77f0:steps+=9;
r0=LD(u32,4,(4u+r7),7239664u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7239670u);r4=p;}
r3=LD(u32,4,(24u+r4),7239671u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7239677u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7239678u);r4=p;}
r6=LD(u32,4,(0u+r0),7239679u);
if(zf)goto L6e7807;
L6e7803:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e780c;
L6e7807:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7239692u,7239687u);r4=p;pc=t;goto out;}
L6e780c:steps+=3;
r5=LD(u32,4,(36u+r4),7239692u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7870;
L6e7814:steps+=4;
r0=LD(u32,4,(40u+r4),7239700u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7239706u);
if(zf)goto L6e7823;
L6e781f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7828;
L6e7823:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7239720u,7239715u);r4=p;pc=t;goto out;}
L6e7828:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7239720u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7870;
L6e782e:steps+=5;
r1=LD(u32,4,(4u+r7),7239726u);
r2=LD(u32,4,(4u+r1),7239729u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7239732u);r4=p;}
r1=r7;
{u32 t=5006912u,p=r4-4;ST(u32,4,p,7239740u,7239735u);r4=p;pc=t;goto out;}
L6e783c:steps+=17;
r0=LD(u32,4,(4u+r7),7239740u);
ST(u32,4,(4u+r0),r0,7239743u);
r0=LD(u32,4,(4u+r7),7239746u);
ST(u32,4,(8u+r7),0u,7239749u);
ST(u32,4,(0u+r0),r0,7239756u);
r0=LD(u32,4,(4u+r7),7239758u);
ST(u32,4,(8u+r0),r0,7239761u);
r0=LD(u32,4,(4u+r7),7239764u);
r1=LD(u32,4,(0u+r0),7239767u);
r0=LD(u32,4,(28u+r4),7239769u);
ST(u32,4,(4u+r0),r1,7239773u);
ST(u32,4,(0u+r0),r7,7239776u);
{u32 x=LD(u32,4,r4,7239778u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7239779u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7239780u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7239784u);r4+=24;goto out;}
L6e7870:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e787a;
L6e7874:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7239796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e787f;
L6e787a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7239807u,7239802u);r4=p;pc=t;goto out;}
L6e787f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7239807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e78a5;
L6e7885:steps+=2;
r6=(32u+r4);
{u32 t=7245120u,p=r4-4;ST(u32,4,p,7239822u,7239817u);r4=p;pc=t;goto out;}
L6e788e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7239822u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7239823u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7239828u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7239829u);r4=p;}
{u32 t=7252080u,p=r4-4;ST(u32,4,p,7239835u,7239830u);r4=p;pc=t;goto out;}
L6e789b:steps+=3;
r5=LD(u32,4,(36u+r4),7239835u);
r3=LD(u32,4,(32u+r4),7239839u);
{if(steps>=X->end){pc=7239792u;goto out_flags;}goto L6e7870;}
L6e78a5:steps+=8;
r0=LD(u32,4,(28u+r4),7239845u);
{u32 x=LD(u32,4,r4,7239849u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7239850u);
{u32 x=LD(u32,4,r4,7239853u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7239854u);
{u32 x=LD(u32,4,r4,7239856u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7239860u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e78f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7239920u:goto L6e78f0;
case 7239936u:goto L6e7900;
case 7239940u:goto L6e7904;
case 7239952u:goto L6e7910;
case 7239956u:goto L6e7914;
case 7239958u:goto L6e7916;
case 7239971u:goto L6e7923;
case 7239975u:goto L6e7927;
case 7239980u:goto L6e792c;
case 7239984u:goto L6e7930;
case 7239990u:goto L6e7936;
case 7239993u:goto L6e7939;
default:goto out_flags;}
L6e78f0:steps+=7;
r0=LD(u32,4,(4u+r0),7239920u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7239923u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7239924u);r4=p;}
r6=LD(u32,4,(4u+r0),7239925u);
{u32 x=LD(u8,1,(77u+r6),7239928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L6e7939;
L6e7900:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7239936u);r4=p;}
r3=(4u+r7);
L6e7904:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7239940u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7239944u);
r1=(12u+r6);
if(cf)goto L6e7914;
L6e7910:steps+=2;
r0=LD(u32,4,(0u+r3),7239952u);
goto L6e7916;
L6e7914:steps+=1;
r0=r3;
L6e7916:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7239958u);r4=p;}
r2=LD(u32,4,(20u+r1),7239959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7239962u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7239963u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7239964u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7239971u,7239966u);r4=p;pc=t;goto out;}
L6e7923:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e792c;
L6e7927:steps+=2;
r6=LD(u32,4,(8u+r6),7239975u);
goto L6e7930;
L6e792c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),7239982u);
L6e7930:steps+=2;
{u32 x=LD(u8,1,(77u+r6),7239984u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7239940u;goto out_flags;}goto L6e7904;}
L6e7936:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,7239992u);r4+=4;r3=x;}
L6e7939:steps+=3;
{u32 x=LD(u32,4,r4,7239993u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7239994u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7239995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7240000u:goto L6e7940;
case 7240016u:goto L6e7950;
case 7240019u:goto L6e7953;
case 7240031u:goto L6e795f;
case 7240037u:goto L6e7965;
case 7240048u:goto L6e7970;
case 7240055u:goto L6e7977;
case 7240065u:goto L6e7981;
default:goto out_flags;}
L6e7940:steps+=6;
r0=LD(u32,4,(8u+r1),7240000u);
r2=LD(u32,4,(0u+r0),7240003u);
ST(u32,4,(8u+r1),r2,7240005u);
r2=LD(u32,4,(0u+r0),7240008u);
{u32 x=LD(u8,1,(77u+r2),7240010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7953;
L6e7950:steps+=1;
ST(u32,4,(4u+r2),r1,7240016u);
L6e7953:steps+=6;
r2=LD(u32,4,(4u+r1),7240019u);
ST(u32,4,(4u+r0),r2,7240022u);
r2=LD(u32,4,(4u+r4),7240025u);
r2=LD(u32,4,(4u+r2),7240029u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7240032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7970;
goto L6e7965;
L6e795f:steps+=6;
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(117u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(LD(u32,4,(143197250u+r1),7240036u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r1),r0,7240042u);
{pc=LD(u32,4,r4,7240045u);r4+=8;goto out;}
L6e7965:steps+=4;
ST(u32,4,(4u+r2),r0,7240037u);
ST(u32,4,(0u+r0),r1,7240040u);
ST(u32,4,(4u+r1),r0,7240042u);
{pc=LD(u32,4,r4,7240045u);r4+=8;goto out;}
L6e7970:steps+=3;
r2=LD(u32,4,(4u+r1),7240048u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7240051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7981;
L6e7977:steps+=4;
ST(u32,4,(0u+r2),r0,7240055u);
ST(u32,4,(0u+r0),r1,7240057u);
ST(u32,4,(4u+r1),r0,7240059u);
{pc=LD(u32,4,r4,7240062u);r4+=8;goto out;}
L6e7981:steps+=4;
ST(u32,4,(8u+r2),r0,7240065u);
ST(u32,4,(0u+r0),r1,7240068u);
ST(u32,4,(4u+r1),r0,7240070u);
{pc=LD(u32,4,r4,7240073u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7240080u:goto L6e7990;
case 7240096u:goto L6e79a0;
case 7240099u:goto L6e79a3;
case 7240117u:goto L6e79b5;
case 7240129u:goto L6e79c1;
case 7240137u:goto L6e79c9;
case 7240149u:goto L6e79d5;
default:goto out_flags;}
L6e7990:steps+=6;
r0=LD(u32,4,(0u+r1),7240080u);
r2=LD(u32,4,(8u+r0),7240082u);
ST(u32,4,(0u+r1),r2,7240085u);
r2=LD(u32,4,(8u+r0),7240087u);
{u32 x=LD(u8,1,(77u+r2),7240090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e79a3;
L6e79a0:steps+=1;
ST(u32,4,(4u+r2),r1,7240096u);
L6e79a3:steps+=6;
r2=LD(u32,4,(4u+r1),7240099u);
ST(u32,4,(4u+r0),r2,7240102u);
r2=LD(u32,4,(4u+r4),7240105u);
r2=LD(u32,4,(4u+r2),7240109u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7240112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e79c1;
L6e79b5:steps+=4;
ST(u32,4,(4u+r2),r0,7240117u);
ST(u32,4,(8u+r0),r1,7240120u);
ST(u32,4,(4u+r1),r0,7240123u);
{pc=LD(u32,4,r4,7240126u);r4+=8;goto out;}
L6e79c1:steps+=3;
r2=LD(u32,4,(4u+r1),7240129u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7240132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e79d5;
L6e79c9:steps+=4;
ST(u32,4,(8u+r2),r0,7240137u);
ST(u32,4,(8u+r0),r1,7240140u);
ST(u32,4,(4u+r1),r0,7240143u);
{pc=LD(u32,4,r4,7240146u);r4+=8;goto out;}
L6e79d5:steps+=4;
ST(u32,4,(0u+r2),r0,7240149u);
ST(u32,4,(8u+r0),r1,7240151u);
ST(u32,4,(4u+r1),r0,7240154u);
{pc=LD(u32,4,r4,7240157u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e79e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7240160u:goto L6e79e0;
case 7240213u:goto L6e7a15;
case 7240237u:goto L6e7a2d;
case 7240266u:goto L6e7a4a;
case 7240272u:goto L6e7a50;
case 7240294u:goto L6e7a66;
case 7240303u:goto L6e7a6f;
case 7240315u:goto L6e7a7b;
default:goto out_flags;}
L6e79e0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7240160u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7240163u);r4=p;}
{u32 x=7853825u,p=r4-4;ST(u32,4,p,x,7240165u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7240170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7240176u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7240180u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7240181u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7240182u);r4=p;}
r0=LD(u32,4,(8474856u),7240183u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7240190u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7240194u);
ST(u32,4,(4294967280u+r5),r4,7240200u);
r1=1u;
{u32 t=7263856u,p=r4-4;ST(u32,4,p,7240213u,7240208u);r4=p;pc=t;goto out;}
L6e7a15:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,7240217u);
ST(u32,4,(4294967276u+r5),r6,7240220u);
ST(u32,4,(4294967272u+r5),r6,7240223u);
ST(u32,4,(4294967268u+r5),r6,7240226u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7240231u);
if(zf)goto L6e7a50;
L6e7a2d:steps+=10;
r0=LD(u32,4,(8u+r5),7240237u);
r1=LD(u32,4,(12u+r5),7240240u);
r2=LD(u32,4,(16u+r5),7240243u);
ST(u32,4,(0u+r6),r0,7240246u);
r0=(12u+r6);
ST(u32,4,(4u+r6),r1,7240251u);
r1=LD(u32,4,(20u+r5),7240254u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7240257u);r4=p;}
ST(u32,4,(8u+r6),r2,7240258u);
{u32 t=7258784u,p=r4-4;ST(u32,4,p,7240266u,7240261u);r4=p;pc=t;goto out;}
L6e7a4a:steps+=2;
ST(u8,1,(76u+r6),((r3>>0)&255u),7240266u);
ST(u8,1,(77u+r6),((r3>>0)&255u),7240269u);
L6e7a50:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7240274u);
ST(u32,4,(0u+X->fs),r1,7240277u);
{u32 x=LD(u32,4,r4,7240284u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7240285u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7240286u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7240287u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7240290u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7240291u);r4+=20;goto out;}
L6e7a66:steps+=3;
r1=LD(u32,4,(4294967276u+r5),7240294u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7240297u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7240303u,7240298u);r4=p;pc=t;goto out;}
L6e7a6f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7240308u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7240309u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7240315u,7240310u);r4=p;pc=t;goto out;}
L6e7a7b:steps+=1;
X->fpc=7240315u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7240368u:goto L6e7ab0;
default:goto out_flags;}
L6e7ab0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7240371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7240384u:goto L6e7ac0;
default:goto out_flags;}
L6e7ac0:steps+=5;
r2=LD(u32,4,(4u+r1),7240384u);
r2=LD(u32,4,(0u+r2),7240387u);
ST(u32,4,(4u+r0),r2,7240389u);
ST(u32,4,(0u+r0),r1,7240392u);
{pc=LD(u32,4,r4,7240394u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7240400u:goto L6e7ad0;
case 7240419u:goto L6e7ae3;
case 7240423u:goto L6e7ae7;
case 7240428u:goto L6e7aec;
case 7240436u:goto L6e7af4;
case 7240447u:goto L6e7aff;
case 7240451u:goto L6e7b03;
case 7240456u:goto L6e7b08;
case 7240462u:goto L6e7b0e;
case 7240476u:goto L6e7b1c;
case 7240528u:goto L6e7b50;
case 7240532u:goto L6e7b54;
case 7240538u:goto L6e7b5a;
case 7240543u:goto L6e7b5f;
case 7240549u:goto L6e7b65;
case 7240558u:goto L6e7b6e;
case 7240571u:goto L6e7b7b;
case 7240581u:goto L6e7b85;
default:goto out_flags;}
L6e7ad0:steps+=9;
r0=LD(u32,4,(4u+r7),7240400u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7240406u);r4=p;}
r3=LD(u32,4,(24u+r4),7240407u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7240413u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7240414u);r4=p;}
r6=LD(u32,4,(0u+r0),7240415u);
if(zf)goto L6e7ae7;
L6e7ae3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7aec;
L6e7ae7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7240428u,7240423u);r4=p;pc=t;goto out;}
L6e7aec:steps+=3;
r5=LD(u32,4,(36u+r4),7240428u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7b50;
L6e7af4:steps+=4;
r0=LD(u32,4,(40u+r4),7240436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7240442u);
if(zf)goto L6e7b03;
L6e7aff:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7b08;
L6e7b03:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7240456u,7240451u);r4=p;pc=t;goto out;}
L6e7b08:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7240456u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7b50;
L6e7b0e:steps+=5;
r1=LD(u32,4,(4u+r7),7240462u);
r2=LD(u32,4,(4u+r1),7240465u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7240468u);r4=p;}
r1=r7;
{u32 t=7227024u,p=r4-4;ST(u32,4,p,7240476u,7240471u);r4=p;pc=t;goto out;}
L6e7b1c:steps+=17;
r0=LD(u32,4,(4u+r7),7240476u);
ST(u32,4,(4u+r0),r0,7240479u);
r0=LD(u32,4,(4u+r7),7240482u);
ST(u32,4,(8u+r7),0u,7240485u);
ST(u32,4,(0u+r0),r0,7240492u);
r0=LD(u32,4,(4u+r7),7240494u);
ST(u32,4,(8u+r0),r0,7240497u);
r0=LD(u32,4,(4u+r7),7240500u);
r1=LD(u32,4,(0u+r0),7240503u);
r0=LD(u32,4,(28u+r4),7240505u);
ST(u32,4,(4u+r0),r1,7240509u);
ST(u32,4,(0u+r0),r7,7240512u);
{u32 x=LD(u32,4,r4,7240514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7240515u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7240516u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7240520u);r4+=24;goto out;}
L6e7b50:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7b5a;
L6e7b54:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7240532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7b5f;
L6e7b5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7240543u,7240538u);r4=p;pc=t;goto out;}
L6e7b5f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7240543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7b85;
L6e7b65:steps+=2;
r6=(32u+r4);
{u32 t=7244544u,p=r4-4;ST(u32,4,p,7240558u,7240553u);r4=p;pc=t;goto out;}
L6e7b6e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7240558u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7240559u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7240564u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7240565u);r4=p;}
{u32 t=7213472u,p=r4-4;ST(u32,4,p,7240571u,7240566u);r4=p;pc=t;goto out;}
L6e7b7b:steps+=3;
r5=LD(u32,4,(36u+r4),7240571u);
r3=LD(u32,4,(32u+r4),7240575u);
{if(steps>=X->end){pc=7240528u;goto out_flags;}goto L6e7b50;}
L6e7b85:steps+=8;
r0=LD(u32,4,(28u+r4),7240581u);
{u32 x=LD(u32,4,r4,7240585u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7240586u);
{u32 x=LD(u32,4,r4,7240589u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7240590u);
{u32 x=LD(u32,4,r4,7240592u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7240596u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7240656u:goto L6e7bd0;
case 7240707u:goto L6e7c03;
case 7240742u:goto L6e7c26;
case 7240760u:goto L6e7c38;
case 7240783u:goto L6e7c4f;
case 7240798u:goto L6e7c5e;
case 7240819u:goto L6e7c73;
case 7240832u:goto L6e7c80;
case 7240839u:goto L6e7c87;
case 7240849u:goto L6e7c91;
case 7240853u:goto L6e7c95;
case 7240864u:goto L6e7ca0;
case 7240867u:goto L6e7ca3;
case 7240883u:goto L6e7cb3;
case 7240892u:goto L6e7cbc;
case 7240901u:goto L6e7cc5;
case 7240923u:goto L6e7cdb;
case 7240928u:goto L6e7ce0;
case 7240936u:goto L6e7ce8;
case 7240964u:goto L6e7d04;
case 7240966u:goto L6e7d06;
case 7240974u:goto L6e7d0e;
case 7240996u:goto L6e7d24;
case 7241000u:goto L6e7d28;
case 7241008u:goto L6e7d30;
case 7241036u:goto L6e7d4c;
case 7241052u:goto L6e7d5c;
case 7241056u:goto L6e7d60;
case 7241120u:goto L6e7da0;
case 7241125u:goto L6e7da5;
case 7241130u:goto L6e7daa;
case 7241134u:goto L6e7dae;
case 7241140u:goto L6e7db4;
default:goto out_flags;}
L6e7bd0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7240656u);r4=p;}
{u32 x=7814264u,p=r4-4;ST(u32,4,p,x,7240658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7240663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7240669u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7240673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7240674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7240675u);r4=p;}
r0=LD(u32,4,(8474856u),7240676u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7240683u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7240688u);
r5=LD(u32,4,(112u+r4),7240694u);
{u32 x=LD(u32,4,(8u+r7),7240698u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e7c4f;
L6e7c03:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7240707u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7240711u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7240720u);
ST(u32,4,(48u+r4),r6,7240728u);
ST(u8,1,(32u+r4),0u,7240732u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7240742u,7240737u);r4=p;pc=t;goto out;}
L6e7c26:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7240746u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7240751u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7240760u,7240755u);r4=p;pc=t;goto out;}
L6e7c38:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7240760u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7240769u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7240770u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7240783u,7240778u);r4=p;pc=t;goto out;}
L6e7c4f:steps+=6;
r0=LD(u32,4,(4u+r7),7240783u);
r6=LD(u32,4,(116u+r4),7240786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7240790u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7240791u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7240792u);r4=p;}
{u32 t=7253040u,p=r4-4;ST(u32,4,p,7240798u,7240793u);r4=p;pc=t;goto out;}
L6e7c5e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),7240800u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7240808u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7240808u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,7240813u);
if(!zf)goto L6e7c80;
L6e7c73:steps+=5;
ST(u32,4,(4u+r0),r6,7240819u);
r2=LD(u32,4,(4u+r7),7240822u);
ST(u32,4,(0u+r2),r6,7240825u);
r0=LD(u32,4,(4u+r7),7240827u);
goto L6e7ca0;
L6e7c80:steps+=2;
{u32 x=LD(u8,1,(108u+r4),7240832u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7c95;
L6e7c87:steps+=4;
ST(u32,4,(0u+r5),r6,7240839u);
r0=LD(u32,4,(4u+r7),7240842u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),7240845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7ca3;
L6e7c91:steps+=2;
ST(u32,4,(0u+r0),r6,7240849u);
goto L6e7ca3;
L6e7c95:steps+=4;
ST(u32,4,(8u+r5),r6,7240853u);
r0=LD(u32,4,(4u+r7),7240856u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),7240859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7ca3;
L6e7ca0:steps+=1;
ST(u32,4,(8u+r0),r6,7240864u);
L6e7ca3:steps+=4;
r1=LD(u32,4,(4u+r6),7240867u);
{u32 x=LD(u8,1,(20u+r1),7240870u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L6e7d60;
L6e7cb3:steps+=4;
r1=LD(u32,4,(0u+r0),7240883u);
r2=LD(u32,4,(4u+r1),7240885u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7240888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7d06;
L6e7cbc:steps+=3;
r2=LD(u32,4,(8u+r2),7240892u);
{u32 x=LD(u8,1,(20u+r2),7240895u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7cdb;
L6e7cc5:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),7240901u);
ST(u8,1,(20u+r2),((r3>>0)&255u),7240904u);
r2=LD(u32,4,(0u+r0),7240907u);
r1=LD(u32,4,(4u+r2),7240909u);
ST(u8,1,(20u+r1),0u,7240912u);
r2=LD(u32,4,(0u+r0),7240916u);
r6=LD(u32,4,(4u+r2),7240918u);
goto L6e7d4c;
L6e7cdb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7240923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7ce8;
L6e7ce0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7240928u);r4=p;}
r6=r1;
{u32 t=7227104u,p=r4-4;ST(u32,4,p,7240936u,7240931u);r4=p;pc=t;goto out;}
L6e7ce8:steps+=9;
r0=LD(u32,4,(4u+r6),7240936u);
ST(u8,1,(20u+r0),((r3>>0)&255u),7240939u);
r1=LD(u32,4,(4u+r6),7240942u);
r2=LD(u32,4,(4u+r1),7240945u);
ST(u8,1,(20u+r2),0u,7240948u);
r0=LD(u32,4,(4u+r6),7240952u);
r1=LD(u32,4,(4u+r0),7240955u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7240958u);r4=p;}
{u32 t=7227280u,p=r4-4;ST(u32,4,p,7240964u,7240959u);r4=p;pc=t;goto out;}
L6e7d04:steps+=1;
goto L6e7d4c;
L6e7d06:steps+=3;
r2=LD(u32,4,(0u+r2),7240966u);
{u32 x=LD(u8,1,(20u+r2),7240968u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7d24;
L6e7d0e:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),7240974u);
ST(u8,1,(20u+r2),((r3>>0)&255u),7240977u);
r2=LD(u32,4,(0u+r0),7240980u);
r1=LD(u32,4,(4u+r2),7240982u);
ST(u8,1,(20u+r1),0u,7240985u);
r2=LD(u32,4,(0u+r0),7240989u);
r6=LD(u32,4,(4u+r2),7240991u);
goto L6e7d4c;
L6e7d24:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7240996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7d30;
L6e7d28:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7241000u);r4=p;}
r6=r1;
{u32 t=7227280u,p=r4-4;ST(u32,4,p,7241008u,7241003u);r4=p;pc=t;goto out;}
L6e7d30:steps+=9;
r0=LD(u32,4,(4u+r6),7241008u);
ST(u8,1,(20u+r0),((r3>>0)&255u),7241011u);
r1=LD(u32,4,(4u+r6),7241014u);
r2=LD(u32,4,(4u+r1),7241017u);
ST(u8,1,(20u+r2),0u,7241020u);
r0=LD(u32,4,(4u+r6),7241024u);
r1=LD(u32,4,(4u+r0),7241027u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7241030u);r4=p;}
{u32 t=7227104u,p=r4-4;ST(u32,4,p,7241036u,7241031u);r4=p;pc=t;goto out;}
L6e7d4c:steps+=4;
r1=LD(u32,4,(4u+r6),7241036u);
{u32 x=LD(u8,1,(20u+r1),7241039u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7240883u;goto out_flags;}goto L6e7cb3;}
L6e7d5c:steps+=1;
r6=LD(u32,4,(112u+r4),7241052u);
L6e7d60:steps+=14;
r2=LD(u32,4,(4u+r7),7241056u);
r0=LD(u32,4,(4u+r2),7241059u);
ST(u8,1,(20u+r0),((r3>>0)&255u),7241062u);
r0=LD(u32,4,(104u+r4),7241065u);
ST(u32,4,(4u+r0),r6,7241069u);
ST(u32,4,(0u+r0),r7,7241072u);
r1=LD(u32,4,(88u+r4),7241074u);
ST(u32,4,(0u+X->fs),r1,7241078u);
{u32 x=LD(u32,4,r4,7241085u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7241086u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7241087u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7241088u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7241092u);r4+=20;goto out;}
L6e7da0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7241120u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e7daa;
L6e7da5:steps+=2;
r1=LD(u32,4,(8u+r1),7241125u);
goto L6e7dae;
L6e7daa:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),7241132u);
L6e7dae:steps+=2;
{u32 x=LD(u8,1,(21u+r1),7241134u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7241120u;goto out_flags;}goto L6e7da0;}
L6e7db4:steps+=1;
{pc=LD(u32,4,r4,7241140u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7241216u:goto L6e7e00;
default:goto out_flags;}
L6e7e00:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7241219u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7241232u:goto L6e7e10;
default:goto out_flags;}
L6e7e10:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7241237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7241248u:goto L6e7e20;
case 7241267u:goto L6e7e33;
case 7241271u:goto L6e7e37;
case 7241276u:goto L6e7e3c;
case 7241284u:goto L6e7e44;
case 7241295u:goto L6e7e4f;
case 7241299u:goto L6e7e53;
case 7241304u:goto L6e7e58;
case 7241310u:goto L6e7e5e;
case 7241324u:goto L6e7e6c;
case 7241376u:goto L6e7ea0;
case 7241380u:goto L6e7ea4;
case 7241386u:goto L6e7eaa;
case 7241391u:goto L6e7eaf;
case 7241397u:goto L6e7eb5;
case 7241406u:goto L6e7ebe;
case 7241419u:goto L6e7ecb;
case 7241429u:goto L6e7ed5;
default:goto out_flags;}
L6e7e20:steps+=9;
r0=LD(u32,4,(4u+r7),7241248u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7241254u);r4=p;}
r3=LD(u32,4,(24u+r4),7241255u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7241261u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7241262u);r4=p;}
r6=LD(u32,4,(0u+r0),7241263u);
if(zf)goto L6e7e37;
L6e7e33:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7e3c;
L6e7e37:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7241276u,7241271u);r4=p;pc=t;goto out;}
L6e7e3c:steps+=3;
r5=LD(u32,4,(36u+r4),7241276u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7ea0;
L6e7e44:steps+=4;
r0=LD(u32,4,(40u+r4),7241284u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7241290u);
if(zf)goto L6e7e53;
L6e7e4f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7e58;
L6e7e53:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7241304u,7241299u);r4=p;pc=t;goto out;}
L6e7e58:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7241304u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e7ea0;
L6e7e5e:steps+=5;
r1=LD(u32,4,(4u+r7),7241310u);
r2=LD(u32,4,(4u+r1),7241313u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7241316u);r4=p;}
r1=r7;
{u32 t=7227648u,p=r4-4;ST(u32,4,p,7241324u,7241319u);r4=p;pc=t;goto out;}
L6e7e6c:steps+=17;
r0=LD(u32,4,(4u+r7),7241324u);
ST(u32,4,(4u+r0),r0,7241327u);
r0=LD(u32,4,(4u+r7),7241330u);
ST(u32,4,(8u+r7),0u,7241333u);
ST(u32,4,(0u+r0),r0,7241340u);
r0=LD(u32,4,(4u+r7),7241342u);
ST(u32,4,(8u+r0),r0,7241345u);
r0=LD(u32,4,(4u+r7),7241348u);
r1=LD(u32,4,(0u+r0),7241351u);
r0=LD(u32,4,(28u+r4),7241353u);
ST(u32,4,(4u+r0),r1,7241357u);
ST(u32,4,(0u+r0),r7,7241360u);
{u32 x=LD(u32,4,r4,7241362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7241363u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7241364u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7241368u);r4+=24;goto out;}
L6e7ea0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7eaa;
L6e7ea4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7241380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7eaf;
L6e7eaa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7241391u,7241386u);r4=p;pc=t;goto out;}
L6e7eaf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7241391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e7ed5;
L6e7eb5:steps+=2;
r6=(32u+r4);
{u32 t=7246048u,p=r4-4;ST(u32,4,p,7241406u,7241401u);r4=p;pc=t;goto out;}
L6e7ebe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7241406u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7241407u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7241412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7241413u);r4=p;}
{u32 t=7214736u,p=r4-4;ST(u32,4,p,7241419u,7241414u);r4=p;pc=t;goto out;}
L6e7ecb:steps+=3;
r5=LD(u32,4,(36u+r4),7241419u);
r3=LD(u32,4,(32u+r4),7241423u);
{if(steps>=X->end){pc=7241376u;goto out_flags;}goto L6e7ea0;}
L6e7ed5:steps+=8;
r0=LD(u32,4,(28u+r4),7241429u);
{u32 x=LD(u32,4,r4,7241433u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7241434u);
{u32 x=LD(u32,4,r4,7241437u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7241438u);
{u32 x=LD(u32,4,r4,7241440u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7241444u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7241504u:goto L6e7f20;
case 7241520u:goto L6e7f30;
case 7241524u:goto L6e7f34;
case 7241536u:goto L6e7f40;
case 7241540u:goto L6e7f44;
case 7241542u:goto L6e7f46;
case 7241555u:goto L6e7f53;
case 7241559u:goto L6e7f57;
case 7241564u:goto L6e7f5c;
case 7241568u:goto L6e7f60;
case 7241574u:goto L6e7f66;
case 7241577u:goto L6e7f69;
default:goto out_flags;}
L6e7f20:steps+=7;
r0=LD(u32,4,(4u+r0),7241504u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7241507u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7241508u);r4=p;}
r6=LD(u32,4,(4u+r0),7241509u);
{u32 x=LD(u8,1,(45u+r6),7241512u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L6e7f69;
L6e7f30:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7241520u);r4=p;}
r3=(4u+r7);
L6e7f34:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7241524u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7241528u);
r1=(12u+r6);
if(cf)goto L6e7f44;
L6e7f40:steps+=2;
r0=LD(u32,4,(0u+r3),7241536u);
goto L6e7f46;
L6e7f44:steps+=1;
r0=r3;
L6e7f46:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7241542u);r4=p;}
r2=LD(u32,4,(20u+r1),7241543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7241546u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7241547u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7241548u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7241555u,7241550u);r4=p;pc=t;goto out;}
L6e7f53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e7f5c;
L6e7f57:steps+=2;
r6=LD(u32,4,(8u+r6),7241559u);
goto L6e7f60;
L6e7f5c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),7241566u);
L6e7f60:steps+=2;
{u32 x=LD(u8,1,(45u+r6),7241568u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7241524u;goto out_flags;}goto L6e7f34;}
L6e7f66:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,7241576u);r4+=4;r3=x;}
L6e7f69:steps+=3;
{u32 x=LD(u32,4,r4,7241577u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7241578u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7241579u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e7f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7241584u:goto L6e7f70;
case 7241637u:goto L6e7fa5;
case 7241661u:goto L6e7fbd;
case 7241708u:goto L6e7fec;
case 7241723u:goto L6e7ffb;
case 7241745u:goto L6e8011;
case 7241754u:goto L6e801a;
case 7241766u:goto L6e8026;
default:goto out_flags;}
L6e7f70:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7241584u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7241587u);r4=p;}
{u32 x=7791873u,p=r4-4;ST(u32,4,p,x,7241589u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7241594u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7241600u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7241604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7241605u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7241606u);r4=p;}
r0=LD(u32,4,(8474856u),7241607u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7241614u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7241618u);
ST(u32,4,(4294967280u+r5),r4,7241624u);
r1=1u;
{u32 t=7263968u,p=r4-4;ST(u32,4,p,7241637u,7241632u);r4=p;pc=t;goto out;}
L6e7fa5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,7241641u);
ST(u32,4,(4294967276u+r5),r6,7241644u);
ST(u32,4,(4294967272u+r5),r6,7241647u);
ST(u32,4,(4294967268u+r5),r6,7241650u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7241655u);
if(zf)goto L6e7ffb;
L6e7fbd:steps+=16;
r0=LD(u32,4,(8u+r5),7241661u);
r1=LD(u32,4,(12u+r5),7241664u);
r2=LD(u32,4,(16u+r5),7241667u);
ST(u32,4,(0u+r6),r0,7241670u);
r0=LD(u32,4,(20u+r5),7241672u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7241675u);r4=p;}
ST(u32,4,(4u+r6),r1,7241677u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,7241683u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7241686u);r4=p;}
ST(u32,4,(24u+r7),15u,7241687u);
ST(u32,4,(20u+r7),r3,7241694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7241697u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),7241700u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7241708u,7241703u);r4=p;pc=t;goto out;}
L6e7fec:steps+=5;
r1=LD(u32,4,(20u+r5),7241708u);
r2=LD(u32,4,(28u+r1),7241711u);
ST(u32,4,(28u+r7),r2,7241714u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7241717u);
ST(u8,1,(45u+r6),((r3>>0)&255u),7241720u);
L6e7ffb:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7241725u);
ST(u32,4,(0u+X->fs),r1,7241728u);
{u32 x=LD(u32,4,r4,7241735u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7241736u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7241737u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7241738u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7241741u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7241742u);r4+=20;goto out;}
L6e8011:steps+=3;
r0=LD(u32,4,(4294967276u+r5),7241745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7241748u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7241754u,7241749u);r4=p;pc=t;goto out;}
L6e801a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7241759u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7241760u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7241766u,7241761u);r4=p;pc=t;goto out;}
L6e8026:steps+=1;
X->fpc=7241766u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7241824u:goto L6e8060;
default:goto out_flags;}
L6e8060:steps+=2;
{u32 x=r0,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7241827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7241840u:goto L6e8070;
default:goto out_flags;}
L6e8070:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7241843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7241856u:goto L6e8080;
default:goto out_flags;}
L6e8080:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7241859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7241872u:goto L6e8090;
default:goto out_flags;}
L6e8090:steps+=2;
r0=178956970u;
{pc=LD(u32,4,r4,7241877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e80a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7241888u:goto L6e80a0;
case 7241907u:goto L6e80b3;
case 7241911u:goto L6e80b7;
case 7241916u:goto L6e80bc;
case 7241924u:goto L6e80c4;
case 7241935u:goto L6e80cf;
case 7241939u:goto L6e80d3;
case 7241944u:goto L6e80d8;
case 7241950u:goto L6e80de;
case 7241964u:goto L6e80ec;
case 7242016u:goto L6e8120;
case 7242020u:goto L6e8124;
case 7242026u:goto L6e812a;
case 7242031u:goto L6e812f;
case 7242037u:goto L6e8135;
case 7242046u:goto L6e813e;
case 7242059u:goto L6e814b;
case 7242069u:goto L6e8155;
case 7242160u:goto L6e81b0;
case 7242165u:goto L6e81b5;
case 7242170u:goto L6e81ba;
case 7242174u:goto L6e81be;
case 7242180u:goto L6e81c4;
default:goto out_flags;}
L6e80a0:steps+=9;
r0=LD(u32,4,(4u+r7),7241888u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7241894u);r4=p;}
r3=LD(u32,4,(24u+r4),7241895u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7241901u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7241902u);r4=p;}
r6=LD(u32,4,(0u+r0),7241903u);
if(zf)goto L6e80b7;
L6e80b3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e80bc;
L6e80b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7241916u,7241911u);r4=p;pc=t;goto out;}
L6e80bc:steps+=3;
r5=LD(u32,4,(36u+r4),7241916u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8120;
L6e80c4:steps+=4;
r0=LD(u32,4,(40u+r4),7241924u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7241930u);
if(zf)goto L6e80d3;
L6e80cf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e80d8;
L6e80d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7241944u,7241939u);r4=p;pc=t;goto out;}
L6e80d8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7241944u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8120;
L6e80de:steps+=5;
r1=LD(u32,4,(4u+r7),7241950u);
r2=LD(u32,4,(4u+r1),7241953u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7241956u);r4=p;}
r1=r7;
{u32 t=7228784u,p=r4-4;ST(u32,4,p,7241964u,7241959u);r4=p;pc=t;goto out;}
L6e80ec:steps+=17;
r0=LD(u32,4,(4u+r7),7241964u);
ST(u32,4,(4u+r0),r0,7241967u);
r0=LD(u32,4,(4u+r7),7241970u);
ST(u32,4,(8u+r7),0u,7241973u);
ST(u32,4,(0u+r0),r0,7241980u);
r0=LD(u32,4,(4u+r7),7241982u);
ST(u32,4,(8u+r0),r0,7241985u);
r0=LD(u32,4,(4u+r7),7241988u);
r1=LD(u32,4,(0u+r0),7241991u);
r0=LD(u32,4,(28u+r4),7241993u);
ST(u32,4,(4u+r0),r1,7241997u);
ST(u32,4,(0u+r0),r7,7242000u);
{u32 x=LD(u32,4,r4,7242002u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7242003u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7242004u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7242008u);r4+=24;goto out;}
L6e8120:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e812a;
L6e8124:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7242020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e812f;
L6e812a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7242031u,7242026u);r4=p;pc=t;goto out;}
L6e812f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7242031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e8155;
L6e8135:steps+=2;
r6=(32u+r4);
{u32 t=7245360u,p=r4-4;ST(u32,4,p,7242046u,7242041u);r4=p;pc=t;goto out;}
L6e813e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7242046u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7242047u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7242052u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7242053u);r4=p;}
{u32 t=7253248u,p=r4-4;ST(u32,4,p,7242059u,7242054u);r4=p;pc=t;goto out;}
L6e814b:steps+=3;
r5=LD(u32,4,(36u+r4),7242059u);
r3=LD(u32,4,(32u+r4),7242063u);
{if(steps>=X->end){pc=7242016u;goto out_flags;}goto L6e8120;}
L6e8155:steps+=8;
r0=LD(u32,4,(28u+r4),7242069u);
{u32 x=LD(u32,4,r4,7242073u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7242074u);
{u32 x=LD(u32,4,r4,7242077u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7242078u);
{u32 x=LD(u32,4,r4,7242080u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7242084u);r4+=24;goto out;}
L6e81b0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7242160u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e81ba;
L6e81b5:steps+=2;
r1=LD(u32,4,(8u+r1),7242165u);
goto L6e81be;
L6e81ba:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),7242172u);
L6e81be:steps+=2;
{u32 x=LD(u8,1,(37u+r1),7242174u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7242160u;goto out_flags;}goto L6e81b0;}
L6e81c4:steps+=1;
{pc=LD(u32,4,r4,7242180u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e81d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7242192u:goto L6e81d0;
case 7242208u:goto L6e81e0;
case 7242211u:goto L6e81e3;
case 7242229u:goto L6e81f5;
case 7242240u:goto L6e8200;
case 7242247u:goto L6e8207;
case 7242257u:goto L6e8211;
default:goto out_flags;}
L6e81d0:steps+=6;
r0=LD(u32,4,(8u+r1),7242192u);
r2=LD(u32,4,(0u+r0),7242195u);
ST(u32,4,(8u+r1),r2,7242197u);
r2=LD(u32,4,(0u+r0),7242200u);
{u32 x=LD(u8,1,(37u+r2),7242202u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e81e3;
L6e81e0:steps+=1;
ST(u32,4,(4u+r2),r1,7242208u);
L6e81e3:steps+=6;
r2=LD(u32,4,(4u+r1),7242211u);
ST(u32,4,(4u+r0),r2,7242214u);
r2=LD(u32,4,(4u+r4),7242217u);
r2=LD(u32,4,(4u+r2),7242221u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7242224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8200;
L6e81f5:steps+=4;
ST(u32,4,(4u+r2),r0,7242229u);
ST(u32,4,(0u+r0),r1,7242232u);
ST(u32,4,(4u+r1),r0,7242234u);
{pc=LD(u32,4,r4,7242237u);r4+=8;goto out;}
L6e8200:steps+=3;
r2=LD(u32,4,(4u+r1),7242240u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7242243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8211;
L6e8207:steps+=4;
ST(u32,4,(0u+r2),r0,7242247u);
ST(u32,4,(0u+r0),r1,7242249u);
ST(u32,4,(4u+r1),r0,7242251u);
{pc=LD(u32,4,r4,7242254u);r4+=8;goto out;}
L6e8211:steps+=4;
ST(u32,4,(8u+r2),r0,7242257u);
ST(u32,4,(0u+r0),r1,7242260u);
ST(u32,4,(4u+r1),r0,7242262u);
{pc=LD(u32,4,r4,7242265u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7242272u:goto L6e8220;
case 7242288u:goto L6e8230;
case 7242291u:goto L6e8233;
case 7242309u:goto L6e8245;
case 7242321u:goto L6e8251;
case 7242329u:goto L6e8259;
case 7242341u:goto L6e8265;
default:goto out_flags;}
L6e8220:steps+=6;
r0=LD(u32,4,(0u+r1),7242272u);
r2=LD(u32,4,(8u+r0),7242274u);
ST(u32,4,(0u+r1),r2,7242277u);
r2=LD(u32,4,(8u+r0),7242279u);
{u32 x=LD(u8,1,(37u+r2),7242282u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8233;
L6e8230:steps+=1;
ST(u32,4,(4u+r2),r1,7242288u);
L6e8233:steps+=6;
r2=LD(u32,4,(4u+r1),7242291u);
ST(u32,4,(4u+r0),r2,7242294u);
r2=LD(u32,4,(4u+r4),7242297u);
r2=LD(u32,4,(4u+r2),7242301u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7242304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8251;
L6e8245:steps+=4;
ST(u32,4,(4u+r2),r0,7242309u);
ST(u32,4,(8u+r0),r1,7242312u);
ST(u32,4,(4u+r1),r0,7242315u);
{pc=LD(u32,4,r4,7242318u);r4+=8;goto out;}
L6e8251:steps+=3;
r2=LD(u32,4,(4u+r1),7242321u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7242324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8265;
L6e8259:steps+=4;
ST(u32,4,(8u+r2),r0,7242329u);
ST(u32,4,(8u+r0),r1,7242332u);
ST(u32,4,(4u+r1),r0,7242335u);
{pc=LD(u32,4,r4,7242338u);r4+=8;goto out;}
L6e8265:steps+=4;
ST(u32,4,(0u+r2),r0,7242341u);
ST(u32,4,(8u+r0),r1,7242343u);
ST(u32,4,(4u+r1),r0,7242346u);
{pc=LD(u32,4,r4,7242349u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7242352u:goto L6e8270;
case 7242407u:goto L6e82a7;
case 7242433u:goto L6e82c1;
case 7242469u:goto L6e82e5;
case 7242483u:goto L6e82f3;
case 7242505u:goto L6e8309;
case 7242514u:goto L6e8312;
case 7242526u:goto L6e831e;
case 7242609u:goto L6e8371;
default:goto out_flags;}
L6e8270:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7242352u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7242355u);r4=p;}
{u32 x=7840017u,p=r4-4;ST(u32,4,p,x,7242357u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7242362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7242368u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7242372u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7242373u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7242374u);r4=p;}
r0=LD(u32,4,(8474856u),7242375u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7242382u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7242386u);
ST(u32,4,(4294967280u+r5),r4,7242392u);
r7=r1;
r1=1u;
{u32 t=7264064u,p=r4-4;ST(u32,4,p,7242407u,7242402u);r4=p;pc=t;goto out;}
L6e82a7:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,7242409u);
ST(u32,4,(4294967276u+r5),r6,7242416u);
ST(u32,4,(4294967272u+r5),r6,7242419u);
ST(u32,4,(4294967268u+r5),r6,7242422u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7242427u);
if(zf)goto L6e82f3;
L6e82c1:steps+=13;
r0=LD(u32,4,(8u+r5),7242433u);
r1=LD(u32,4,(12u+r5),7242436u);
r2=LD(u32,4,(16u+r5),7242439u);
ST(u32,4,(4u+r6),r1,7242442u);
ST(u32,4,(0u+r6),r0,7242445u);
ST(u32,4,(8u+r6),r2,7242447u);
r0=LD(u32,4,(0u+r7),7242450u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(16u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7242458u);r4=p;}
r1=r7;
ST(u32,4,(12u+r6),r0,7242461u);
{u32 t=7220960u,p=r4-4;ST(u32,4,p,7242469u,7242464u);r4=p;pc=t;goto out;}
L6e82e5:steps+=4;
r1=LD(u32,4,(16u+r7),7242469u);
ST(u32,4,(16u+r3),r1,7242472u);
ST(u8,1,(36u+r6),0u,7242475u);
ST(u8,1,(37u+r6),0u,7242479u);
L6e82f3:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7242485u);
ST(u32,4,(0u+X->fs),r1,7242488u);
{u32 x=LD(u32,4,r4,7242495u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7242496u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7242497u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7242498u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7242501u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7242502u);r4+=16;goto out;}
L6e8309:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7242505u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7242508u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7242514u,7242509u);r4=p;pc=t;goto out;}
L6e8312:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7242517u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7242519u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7242526u,7242521u);r4=p;pc=t;goto out;}
L6e831e:steps+=1;
X->fpc=7242526u;X->fault=2;goto fault;
L6e8371:steps+=5;
ST(u32,4,(20u+r6),0u,7242609u);
ST(u32,4,(24u+r6),0u,7242616u);
ST(u32,4,(28u+r6),0u,7242623u);
{u32 x=LD(u32,4,r4,7242630u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7242631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e83a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7242656u:goto L6e83a0;
default:goto out_flags;}
L6e83a0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7242661u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e83c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7242688u:goto L6e83c0;
case 7242712u:goto L6e83d8;
case 7242716u:goto L6e83dc;
case 7242726u:goto L6e83e6;
case 7242730u:goto L6e83ea;
case 7242734u:goto L6e83ee;
case 7242742u:goto L6e83f6;
case 7242754u:goto L6e8402;
case 7242759u:goto L6e8407;
case 7242763u:goto L6e840b;
case 7242767u:goto L6e840f;
case 7242775u:goto L6e8417;
case 7242786u:goto L6e8422;
case 7242801u:goto L6e8431;
case 7242815u:goto L6e843f;
case 7242821u:goto L6e8445;
case 7242825u:goto L6e8449;
case 7242829u:goto L6e844d;
case 7242837u:goto L6e8455;
case 7242844u:goto L6e845c;
case 7242848u:goto L6e8460;
case 7242852u:goto L6e8464;
case 7242860u:goto L6e846c;
case 7242869u:goto L6e8475;
case 7242873u:goto L6e8479;
case 7242880u:goto L6e8480;
case 7242891u:goto L6e848b;
case 7242898u:goto L6e8492;
case 7242904u:goto L6e8498;
case 7242930u:goto L6e84b2;
case 7242939u:goto L6e84bb;
case 7242942u:goto L6e84be;
case 7242956u:goto L6e84cc;
case 7242966u:goto L6e84d6;
case 7242979u:goto L6e84e3;
case 7242982u:goto L6e84e6;
case 7242989u:goto L6e84ed;
case 7242993u:goto L6e84f1;
case 7243001u:goto L6e84f9;
case 7243005u:goto L6e84fd;
case 7243011u:goto L6e8503;
case 7243014u:goto L6e8506;
case 7243048u:goto L6e8528;
case 7243069u:goto L6e853d;
case 7243079u:goto L6e8547;
case 7243105u:goto L6e8561;
case 7243121u:goto L6e8571;
case 7243134u:goto L6e857e;
case 7243144u:goto L6e8588;
case 7243156u:goto L6e8594;
case 7243170u:goto L6e85a2;
case 7243177u:goto L6e85a9;
case 7243184u:goto L6e85b0;
case 7243197u:goto L6e85bd;
default:goto out_flags;}
L6e83c0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),7242691u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7242693u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7242694u);r4=p;}
r5=LD(u32,4,(20u+r4),7242695u);
r0=LD(u32,4,(4u+r5),7242699u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7242704u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7242705u);r4=p;}
ST(u32,4,(16u+r4),r1,7242706u);
if(!zf)goto L6e83dc;
L6e83d8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6e83e6;
L6e83dc:steps+=4;
r1=LD(u32,4,(12u+r5),7242716u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L6e83e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e83ee;
L6e83ea:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e83f6;
L6e83ee:steps+=3;
r1=LD(u32,4,(8u+r5),7242734u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6e83f6:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e8407;
L6e8402:steps+=1;
{u32 t=7243216u,p=r4-4;ST(u32,4,p,7242759u,7242754u);r4=p;pc=t;goto out;}
L6e8407:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e840f;
L6e840b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e8417;
L6e840f:steps+=3;
r1=LD(u32,4,(8u+r5),7242767u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6e8417:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e8528;
L6e8422:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e843f;
L6e8431:steps+=3;
ST(u32,4,(28u+r4),0u,7242801u);
r2=LD(u32,4,(28u+r4),7242809u);
goto L6e8445;
L6e843f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,7242817u);
L6e8445:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e844d;
L6e8449:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e8455;
L6e844d:steps+=3;
r1=LD(u32,4,(8u+r5),7242829u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6e8455:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e8475;
L6e845c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8464;
L6e8460:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e846c;
L6e8464:steps+=3;
r1=LD(u32,4,(8u+r5),7242852u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6e846c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,7242863u);
r2=r1;
L6e8475:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e848b;
L6e8479:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7242873u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7242880u,7242875u);r4=p;pc=t;goto out;}
L6e8480:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,7242885u);
goto L6e8498;
L6e848b:steps+=2;
r1=r2;
{u32 t=7262880u,p=r4-4;ST(u32,4,p,7242898u,7242893u);r4=p;pc=t;goto out;}
L6e8492:steps+=2;
ST(u32,4,(20u+r4),r0,7242898u);
r2=r0;
L6e8498:steps+=8;
r3=LD(u32,4,(36u+r4),7242904u);
r1=LD(u32,4,(4u+r5),7242908u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L6e84be;
L6e84b2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7242930u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7242931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7242932u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7242933u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7242939u,7242934u);r4=p;pc=t;goto out;}
L6e84bb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e84be:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=7229936u,p=r4-4;ST(u32,4,p,7242956u,7242951u);r4=p;pc=t;goto out;}
L6e84cc:steps+=4;
r1=LD(u32,4,(8u+r5),7242956u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L6e84e6;
L6e84d6:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7242970u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7242971u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7242972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7242973u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7242979u,7242974u);r4=p;pc=t;goto out;}
L6e84e3:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e84e6:steps+=3;
r0=LD(u32,4,(4u+r5),7242982u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e84f1;
L6e84ed:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6e84f9;
L6e84f1:steps+=3;
r6=LD(u32,4,(8u+r5),7242993u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L6e84f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e8506;
L6e84fd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7243005u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7243011u,7243006u);r4=p;pc=t;goto out;}
L6e8503:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e8506:steps+=13;
r0=LD(u32,4,(20u+r4),7243014u);
r2=LD(u32,4,(28u+r4),7243018u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,7243029u);
ST(u32,4,(8u+r5),r2,7243032u);
ST(u32,4,(4u+r5),r0,7243035u);
{u32 x=LD(u32,4,r4,7243038u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7243039u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7243040u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7243041u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7243045u);r4+=16;goto out;}
L6e8528:steps+=8;
r7=LD(u32,4,(8u+r5),7243048u);
r3=LD(u32,4,(36u+r4),7243051u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L6e8588;
L6e853d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=7262768u,p=r4-4;ST(u32,4,p,7243079u,7243074u);r4=p;pc=t;goto out;}
L6e8547:steps+=8;
r7=LD(u32,4,(8u+r5),7243079u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=7229936u,p=r4-4;ST(u32,4,p,7243105u,7243100u);r4=p;pc=t;goto out;}
L6e8561:steps+=6;
{u32 x=LD(u32,4,(8u+r5),7243105u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7243105u);}
r5=LD(u32,4,(8u+r5),7243109u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L6e85bd;
L6e8571:steps+=5;
r2=LD(u32,4,(16u+r4),7243121u);
ST(u32,4,(0u+r0),r2,7243125u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7243121u;goto out_flags;}goto L6e8571;}
L6e857e:steps+=6;
{u32 x=LD(u32,4,r4,7243134u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7243135u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7243136u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7243137u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7243141u);r4+=16;goto out;}
L6e8588:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=7262768u,p=r4-4;ST(u32,4,p,7243156u,7243151u);r4=p;pc=t;goto out;}
L6e8594:steps+=5;
ST(u32,4,(8u+r5),r0,7243156u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=7262832u,p=r4-4;ST(u32,4,p,7243170u,7243165u);r4=p;pc=t;goto out;}
L6e85a2:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e85bd;
L6e85a9:steps+=1;
r4=(0u+r4);
L6e85b0:steps+=5;
r1=LD(u32,4,(16u+r4),7243184u);
ST(u32,4,(0u+r3),r1,7243188u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7243184u;goto out_flags;}goto L6e85b0;}
L6e85bd:steps+=6;
{u32 x=LD(u32,4,r4,7243197u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7243198u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7243199u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7243200u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7243204u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e85d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7243216u:goto L6e85d0;
case 7243288u:goto L6e8618;
case 7243310u:goto L6e862e;
case 7243333u:goto L6e8645;
case 7243391u:goto L6e867f;
default:goto out_flags;}
L6e85d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7243216u);r4=p;}
{u32 x=7814216u,p=r4-4;ST(u32,4,p,x,7243218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7243223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7243229u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7243233u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7243240u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,7243245u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7243251u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7243253u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,7243262u);
ST(u32,4,(32u+r4),0u,7243270u);
ST(u8,1,(16u+r4),0u,7243278u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7243288u,7243283u);r4=p;pc=t;goto out;}
L6e8618:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7243292u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,7243297u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7243310u,7243305u);r4=p;pc=t;goto out;}
L6e862e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7243310u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7243319u);r4=p;}
ST(u32,4,(40u+r4),7964372u,7243320u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7243333u,7243328u);r4=p;pc=t;goto out;}
L6e8645:steps+=1;
X->fpc=7243333u;X->fault=2;goto fault;
L6e867f:steps+=1;
{pc=7262880u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7243408u:goto L6e8690;
default:goto out_flags;}
L6e8690:steps+=2;
r0=28256363u;
{pc=LD(u32,4,r4,7243413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e86b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7243440u:goto L6e86b0;
case 7243513u:goto L6e86f9;
case 7243517u:goto L6e86fd;
case 7243539u:goto L6e8713;
case 7243543u:goto L6e8717;
case 7243547u:goto L6e871b;
case 7243569u:goto L6e8731;
case 7243581u:goto L6e873d;
case 7243586u:goto L6e8742;
case 7243590u:goto L6e8746;
case 7243594u:goto L6e874a;
case 7243616u:goto L6e8760;
case 7243627u:goto L6e876b;
case 7243642u:goto L6e877a;
case 7243646u:goto L6e877e;
case 7243648u:goto L6e8780;
case 7243652u:goto L6e8784;
case 7243656u:goto L6e8788;
case 7243678u:goto L6e879e;
case 7243685u:goto L6e87a5;
case 7243692u:goto L6e87ac;
case 7243697u:goto L6e87b1;
case 7243701u:goto L6e87b5;
case 7243707u:goto L6e87bb;
case 7243712u:goto L6e87c0;
case 7243719u:goto L6e87c7;
case 7243750u:goto L6e87e6;
case 7243784u:goto L6e8808;
case 7243818u:goto L6e882a;
case 7243828u:goto L6e8834;
case 7243850u:goto L6e884a;
case 7243860u:goto L6e8854;
case 7243866u:goto L6e885a;
case 7243869u:goto L6e885d;
case 7243917u:goto L6e888d;
case 7243926u:goto L6e8896;
case 7243929u:goto L6e8899;
case 7243938u:goto L6e88a2;
case 7243970u:goto L6e88c2;
case 7243984u:goto L6e88d0;
case 7244035u:goto L6e8903;
case 7244059u:goto L6e891b;
case 7244074u:goto L6e892a;
case 7244089u:goto L6e8939;
case 7244100u:goto L6e8944;
case 7244111u:goto L6e894f;
default:goto out_flags;}
L6e86b0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7243440u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7243443u);r4=p;}
{u32 x=7814176u,p=r4-4;ST(u32,4,p,x,7243445u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7243450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7243456u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7243463u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7243464u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7243465u);r4=p;}
r0=LD(u32,4,(8474856u),7243466u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7243473u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7243477u);
ST(u32,4,(4294967280u+r5),r4,7243483u);
r1=38u;
r6=r2;
r7=(4294967116u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7243499u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7243499u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(8u+r5),7243501u);
r1=LD(u32,4,(4u+r6),7243504u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e86fd;
L6e86f9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6e8713;
L6e86fd:steps+=8;
r2=LD(u32,4,(12u+r6),7243517u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7243527u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7243527u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6e8713:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e871b;
L6e8717:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6e8731;
L6e871b:steps+=8;
r2=LD(u32,4,(8u+r6),7243547u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7243557u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7243557u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6e8731:steps+=4;
r2=28256363u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e8742;
L6e873d:steps+=1;
{u32 t=7244144u,p=r4-4;ST(u32,4,p,7243586u,7243581u);r4=p;pc=t;goto out;}
L6e8742:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e874a;
L6e8746:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6e8760;
L6e874a:steps+=8;
r2=LD(u32,4,(8u+r6),7243594u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7243604u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7243604u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6e8760:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e88a2;
L6e876b:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=28256363u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e877e;
L6e877a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6e8780;
L6e877e:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6e8780:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8788;
L6e8784:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6e879e;
L6e8788:steps+=8;
r2=LD(u32,4,(8u+r6),7243656u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7243666u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7243666u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6e879e:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e87b1;
L6e87a5:steps+=2;
r1=r6;
{u32 t=7216528u,p=r4-4;ST(u32,4,p,7243692u,7243687u);r4=p;pc=t;goto out;}
L6e87ac:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6e87b1:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e87c0;
L6e87b5:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7243701u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7243707u,7243702u);r4=p;pc=t;goto out;}
L6e87bb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6e87c7;
L6e87c0:steps+=2;
r1=r7;
{u32 t=7263088u,p=r4-4;ST(u32,4,p,7243719u,7243714u);r4=p;pc=t;goto out;}
L6e87c7:steps+=11;
ST(u32,4,(4294967292u+r5),r3,7243719u);
r2=LD(u32,4,(4u+r6),7243722u);
ST(u32,4,(8u+r5),r0,7243725u);
r1=LD(u32,4,(8u+r5),7243728u);
ST(u8,1,(4294967268u+r5),((r3>>0)&255u),7243731u);
r0=LD(u32,4,(4294967268u+r5),7243734u);
r3=LD(u32,4,(16u+r5),7243737u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7243740u);r4=p;}
r0=LD(u32,4,(8u+r5),7243741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7243744u);r4=p;}
{u32 t=7270160u,p=r4-4;ST(u32,4,p,7243750u,7243745u);r4=p;pc=t;goto out;}
L6e87e6:steps+=10;
r1=LD(u32,4,(8u+r5),7243750u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,7243756u);
r2=LD(u32,4,(4294967268u+r5),7243760u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7243763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7243764u);r4=p;}
r3=(4294967116u+r5);
r2=1u;
ST(u32,4,(4294967272u+r5),r0,7243776u);
{u32 t=7266640u,p=r4-4;ST(u32,4,p,7243784u,7243779u);r4=p;pc=t;goto out;}
L6e8808:steps+=11;
r0=LD(u32,4,(4294967272u+r5),7243784u);
r1=LD(u32,4,(8u+r5),7243787u);
r3=LD(u32,4,(8u+r6),7243790u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,7243796u);
r2=LD(u32,4,(4294967272u+r5),7243800u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7243803u);r4=p;}
r2=LD(u32,4,(16u+r5),7243804u);
{u32 x=r0,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7243812u);r4=p;}
{u32 t=7270160u,p=r4-4;ST(u32,4,p,7243818u,7243813u);r4=p;pc=t;goto out;}
L6e882a:steps+=4;
r0=LD(u32,4,(4u+r6),7243818u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e884a;
L6e8834:steps+=8;
r1=LD(u32,4,(8u+r6),7243828u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7243838u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7243838u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6e884a:steps+=4;
r3=(1u+r0);
r0=LD(u32,4,(4u+r6),7243853u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e885d;
L6e8854:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7243860u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7243866u,7243861u);r4=p;pc=t;goto out;}
L6e885a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e885d:steps+=17;
r0=LD(u32,4,(8u+r5),7243869u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r6),r7,7243888u);
ST(u32,4,(8u+r6),r3,7243891u);
ST(u32,4,(4u+r6),r0,7243894u);
r1=LD(u32,4,(4294967284u+r5),7243897u);
ST(u32,4,(0u+X->fs),r1,7243900u);
{u32 x=LD(u32,4,r4,7243907u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7243908u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7243909u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7243910u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7243913u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7243914u);r4+=16;goto out;}
L6e888d:steps+=3;
r2=LD(u32,4,(8u+r5),7243917u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7243920u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7243926u,7243921u);r4=p;pc=t;goto out;}
L6e8896:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e8899:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7243929u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7243931u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7243938u,7243933u);r4=p;pc=t;goto out;}
L6e88a2:steps+=12;
r3=LD(u32,4,(8u+r6),7243938u);
r7=LD(u32,4,(16u+r5),7243941u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7243953u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7243953u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e891b;
L6e88c2:steps+=4;
r1=(152u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7243976u);r4=p;}
r2=r7;
{u32 t=7262976u,p=r4-4;ST(u32,4,p,7243984u,7243979u);r4=p;pc=t;goto out;}
L6e88d0:steps+=15;
ST(u32,4,(4294967292u+r5),2u,7243984u);
r1=LD(u32,4,(8u+r6),7243991u);
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7244003u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7244003u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(4294967116u+r5);
r7=r1;
{u32 t=7230496u,p=r4-4;ST(u32,4,p,7244035u,7244030u);r4=p;pc=t;goto out;}
L6e8903:steps+=6;
r0=LD(u32,4,(8u+r5),7244035u);
{u32 x=LD(u32,4,(8u+r0),7244038u),y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7244038u);}
r0=LD(u32,4,(8u+r0),7244045u);
r2=(4294967144u+r0);
r0=LD(u32,4,(16u+r5),7244054u);
goto L6e8944;
L6e891b:steps+=4;
r2=(4294967144u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7244065u);r4=p;}
ST(u32,4,(8u+r5),r2,7244066u);
{u32 t=7262976u,p=r4-4;ST(u32,4,p,7244074u,7244069u);r4=p;pc=t;goto out;}
L6e892a:steps+=6;
r1=LD(u32,4,(8u+r5),7244074u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7244077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7244078u);r4=p;}
r3=r7;
ST(u32,4,(8u+r6),r0,7244081u);
{u32 t=7263040u,p=r4-4;ST(u32,4,p,7244089u,7244084u);r4=p;pc=t;goto out;}
L6e8939:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(152u+r7);
r0=r7;
L6e8944:steps+=2;
r3=(4294967116u+r5);
{u32 t=7263008u,p=r4-4;ST(u32,4,p,7244111u,7244106u);r4=p;pc=t;goto out;}
L6e894f:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7244111u);
ST(u32,4,(0u+X->fs),r1,7244114u);
{u32 x=LD(u32,4,r4,7244121u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7244122u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7244123u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7244124u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7244127u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7244128u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7244144u:goto L6e8970;
case 7244216u:goto L6e89b8;
case 7244238u:goto L6e89ce;
case 7244261u:goto L6e89e5;
case 7244319u:goto L6e8a1f;
case 7244354u:goto L6e8a42;
case 7244378u:goto L6e8a5a;
case 7244394u:goto L6e8a6a;
case 7244399u:goto L6e8a6f;
default:goto out_flags;}
L6e8970:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7244144u);r4=p;}
{u32 x=7814136u,p=r4-4;ST(u32,4,p,x,7244146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7244151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7244157u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7244161u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7244168u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,7244173u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7244179u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7244181u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,7244190u);
ST(u32,4,(32u+r4),0u,7244198u);
ST(u8,1,(16u+r4),0u,7244206u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7244216u,7244211u);r4=p;pc=t;goto out;}
L6e89b8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7244220u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,7244225u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7244238u,7244233u);r4=p;pc=t;goto out;}
L6e89ce:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7244238u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7244247u);r4=p;}
ST(u32,4,(40u+r4),7964372u,7244248u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7244261u,7244256u);r4=p;pc=t;goto out;}
L6e89e5:steps+=1;
X->fpc=7244261u;X->fault=2;goto fault;
L6e8a1f:steps+=1;
{pc=7263088u;goto out_flags;}
L6e8a42:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7244356u);
{pc=LD(u32,4,r4,7244358u);r4+=4;goto out;}
L6e8a5a:steps+=6;
r0=LD(u32,4,(4u+r6),7244378u);
r0=LD(u32,4,(4u+r0),7244381u);
r1=LD(u32,4,(0u+r6),7244384u);
ST(u32,4,(4u+r6),r0,7244386u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),7244389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8a6f;
L6e8a6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7244399u,7244394u);r4=p;pc=t;goto out;}
L6e8a6f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,7244401u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7244416u:goto L6e8a80;
case 7244450u:goto L6e8aa2;
case 7244498u:goto L6e8ad2;
case 7244522u:goto L6e8aea;
case 7244532u:goto L6e8af4;
case 7244537u:goto L6e8af9;
default:goto out_flags;}
L6e8a80:steps+=2;
r0=LD(u32,4,(4u+r0),7244416u);
{pc=LD(u32,4,r4,7244419u);r4+=4;goto out;}
L6e8aa2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7244452u);
{pc=LD(u32,4,r4,7244454u);r4+=4;goto out;}
L6e8ad2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7244500u);
{pc=LD(u32,4,r4,7244502u);r4+=4;goto out;}
L6e8aea:steps+=4;
r0=LD(u32,4,(0u+r6),7244522u);
r1=LD(u32,4,(4u+r6),7244524u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7244527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8af9;
L6e8af4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7244537u,7244532u);r4=p;pc=t;goto out;}
L6e8af9:steps+=3;
r0=LD(u32,4,(4u+r6),7244537u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7244543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7244544u:goto L6e8b00;
case 7244549u:goto L6e8b05;
case 7244554u:goto L6e8b0a;
case 7244563u:goto L6e8b13;
case 7244568u:goto L6e8b18;
case 7244577u:goto L6e8b21;
case 7244585u:goto L6e8b29;
case 7244592u:goto L6e8b30;
case 7244602u:goto L6e8b3a;
case 7244606u:goto L6e8b3e;
case 7244615u:goto L6e8b47;
case 7244623u:goto L6e8b4f;
case 7244637u:goto L6e8b5d;
case 7244674u:goto L6e8b82;
case 7244698u:goto L6e8b9a;
case 7244708u:goto L6e8ba4;
case 7244713u:goto L6e8ba9;
default:goto out_flags;}
L6e8b00:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7244544u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8b0a;
L6e8b05:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7244554u,7244549u);r4=p;pc=t;goto out;}
L6e8b0a:steps+=3;
r0=LD(u32,4,(4u+r6),7244554u);
{u32 x=LD(u8,1,(21u+r0),7244557u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e8b18;
L6e8b13:steps+=1;
{pc=7556434u;goto out_flags;}
L6e8b18:steps+=3;
r1=LD(u32,4,(8u+r0),7244568u);
{u32 x=LD(u8,1,(21u+r1),7244571u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8b3e;
L6e8b21:steps+=3;
r0=LD(u32,4,(0u+r1),7244577u);
{u32 x=LD(u8,1,(21u+r0),7244579u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8b3a;
L6e8b29:steps+=1;
r4=(0u+r4);
L6e8b30:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7244594u);
{u32 x=LD(u8,1,(21u+r0),7244596u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7244592u;goto out_flags;}goto L6e8b30;}
L6e8b3a:steps+=2;
ST(u32,4,(4u+r6),r1,7244602u);
{pc=LD(u32,4,r4,7244605u);r4+=4;goto out;}
L6e8b3e:steps+=3;
r0=LD(u32,4,(4u+r0),7244606u);
{u32 x=LD(u8,1,(21u+r0),7244609u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8b5d;
L6e8b47:steps+=3;
r1=LD(u32,4,(4u+r6),7244615u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7244618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8b5d;
L6e8b4f:steps+=5;
ST(u32,4,(4u+r6),r0,7244623u);
r2=r0;
r0=LD(u32,4,(4u+r2),7244628u);
{u32 x=LD(u8,1,(21u+r0),7244631u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7244615u;goto out_flags;}goto L6e8b47;}
L6e8b5d:steps+=2;
ST(u32,4,(4u+r6),r0,7244637u);
{pc=LD(u32,4,r4,7244640u);r4+=4;goto out;}
L6e8b82:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7244676u);
{pc=LD(u32,4,r4,7244678u);r4+=4;goto out;}
L6e8b9a:steps+=4;
r0=LD(u32,4,(0u+r6),7244698u);
r1=LD(u32,4,(4u+r6),7244700u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7244703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8ba9;
L6e8ba4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7244713u,7244708u);r4=p;pc=t;goto out;}
L6e8ba9:steps+=3;
r0=LD(u32,4,(4u+r6),7244713u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7244719u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7244736u:goto L6e8bc0;
case 7244741u:goto L6e8bc5;
case 7244746u:goto L6e8bca;
case 7244755u:goto L6e8bd3;
case 7244760u:goto L6e8bd8;
case 7244769u:goto L6e8be1;
case 7244777u:goto L6e8be9;
case 7244784u:goto L6e8bf0;
case 7244794u:goto L6e8bfa;
case 7244798u:goto L6e8bfe;
case 7244807u:goto L6e8c07;
case 7244815u:goto L6e8c0f;
case 7244829u:goto L6e8c1d;
case 7244866u:goto L6e8c42;
case 7244890u:goto L6e8c5a;
case 7244900u:goto L6e8c64;
case 7244905u:goto L6e8c69;
default:goto out_flags;}
L6e8bc0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7244736u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8bca;
L6e8bc5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7244746u,7244741u);r4=p;pc=t;goto out;}
L6e8bca:steps+=3;
r0=LD(u32,4,(4u+r6),7244746u);
{u32 x=LD(u8,1,(117u+r0),7244749u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e8bd8;
L6e8bd3:steps+=1;
{pc=7556434u;goto out_flags;}
L6e8bd8:steps+=3;
r1=LD(u32,4,(8u+r0),7244760u);
{u32 x=LD(u8,1,(117u+r1),7244763u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8bfe;
L6e8be1:steps+=3;
r0=LD(u32,4,(0u+r1),7244769u);
{u32 x=LD(u8,1,(117u+r0),7244771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8bfa;
L6e8be9:steps+=1;
r4=(0u+r4);
L6e8bf0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7244786u);
{u32 x=LD(u8,1,(117u+r0),7244788u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7244784u;goto out_flags;}goto L6e8bf0;}
L6e8bfa:steps+=2;
ST(u32,4,(4u+r6),r1,7244794u);
{pc=LD(u32,4,r4,7244797u);r4+=4;goto out;}
L6e8bfe:steps+=3;
r0=LD(u32,4,(4u+r0),7244798u);
{u32 x=LD(u8,1,(117u+r0),7244801u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8c1d;
L6e8c07:steps+=3;
r1=LD(u32,4,(4u+r6),7244807u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7244810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8c1d;
L6e8c0f:steps+=5;
ST(u32,4,(4u+r6),r0,7244815u);
r2=r0;
r0=LD(u32,4,(4u+r2),7244820u);
{u32 x=LD(u8,1,(117u+r0),7244823u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7244807u;goto out_flags;}goto L6e8c07;}
L6e8c1d:steps+=2;
ST(u32,4,(4u+r6),r0,7244829u);
{pc=LD(u32,4,r4,7244832u);r4+=4;goto out;}
L6e8c42:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7244868u);
{pc=LD(u32,4,r4,7244870u);r4+=4;goto out;}
L6e8c5a:steps+=4;
r0=LD(u32,4,(0u+r6),7244890u);
r1=LD(u32,4,(4u+r6),7244892u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7244895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8c69;
L6e8c64:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7244905u,7244900u);r4=p;pc=t;goto out;}
L6e8c69:steps+=3;
r0=LD(u32,4,(4u+r6),7244905u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7244911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7244928u:goto L6e8c80;
case 7244933u:goto L6e8c85;
case 7244938u:goto L6e8c8a;
case 7244947u:goto L6e8c93;
case 7244952u:goto L6e8c98;
case 7244961u:goto L6e8ca1;
case 7244969u:goto L6e8ca9;
case 7244976u:goto L6e8cb0;
case 7244986u:goto L6e8cba;
case 7244990u:goto L6e8cbe;
case 7244999u:goto L6e8cc7;
case 7245007u:goto L6e8ccf;
case 7245021u:goto L6e8cdd;
case 7245058u:goto L6e8d02;
case 7245082u:goto L6e8d1a;
case 7245092u:goto L6e8d24;
case 7245097u:goto L6e8d29;
default:goto out_flags;}
L6e8c80:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7244928u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8c8a;
L6e8c85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7244938u,7244933u);r4=p;pc=t;goto out;}
L6e8c8a:steps+=3;
r0=LD(u32,4,(4u+r6),7244938u);
{u32 x=LD(u8,1,(45u+r0),7244941u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e8c98;
L6e8c93:steps+=1;
{pc=7556434u;goto out_flags;}
L6e8c98:steps+=3;
r1=LD(u32,4,(8u+r0),7244952u);
{u32 x=LD(u8,1,(45u+r1),7244955u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8cbe;
L6e8ca1:steps+=3;
r0=LD(u32,4,(0u+r1),7244961u);
{u32 x=LD(u8,1,(45u+r0),7244963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8cba;
L6e8ca9:steps+=1;
r4=(0u+r4);
L6e8cb0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7244978u);
{u32 x=LD(u8,1,(45u+r0),7244980u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7244976u;goto out_flags;}goto L6e8cb0;}
L6e8cba:steps+=2;
ST(u32,4,(4u+r6),r1,7244986u);
{pc=LD(u32,4,r4,7244989u);r4+=4;goto out;}
L6e8cbe:steps+=3;
r0=LD(u32,4,(4u+r0),7244990u);
{u32 x=LD(u8,1,(45u+r0),7244993u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8cdd;
L6e8cc7:steps+=3;
r1=LD(u32,4,(4u+r6),7244999u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7245002u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8cdd;
L6e8ccf:steps+=5;
ST(u32,4,(4u+r6),r0,7245007u);
r2=r0;
r0=LD(u32,4,(4u+r2),7245012u);
{u32 x=LD(u8,1,(45u+r0),7245015u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7244999u;goto out_flags;}goto L6e8cc7;}
L6e8cdd:steps+=2;
ST(u32,4,(4u+r6),r0,7245021u);
{pc=LD(u32,4,r4,7245024u);r4+=4;goto out;}
L6e8d02:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7245060u);
{pc=LD(u32,4,r4,7245062u);r4+=4;goto out;}
L6e8d1a:steps+=4;
r0=LD(u32,4,(0u+r6),7245082u);
r1=LD(u32,4,(4u+r6),7245084u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7245087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8d29;
L6e8d24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7245097u,7245092u);r4=p;pc=t;goto out;}
L6e8d29:steps+=3;
r0=LD(u32,4,(4u+r6),7245097u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7245103u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7245120u:goto L6e8d40;
case 7245125u:goto L6e8d45;
case 7245130u:goto L6e8d4a;
case 7245139u:goto L6e8d53;
case 7245144u:goto L6e8d58;
case 7245153u:goto L6e8d61;
case 7245161u:goto L6e8d69;
case 7245168u:goto L6e8d70;
case 7245178u:goto L6e8d7a;
case 7245182u:goto L6e8d7e;
case 7245191u:goto L6e8d87;
case 7245199u:goto L6e8d8f;
case 7245213u:goto L6e8d9d;
case 7245242u:goto L6e8dba;
case 7245252u:goto L6e8dc4;
case 7245257u:goto L6e8dc9;
case 7245298u:goto L6e8df2;
case 7245322u:goto L6e8e0a;
case 7245332u:goto L6e8e14;
case 7245337u:goto L6e8e19;
default:goto out_flags;}
L6e8d40:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7245120u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8d4a;
L6e8d45:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7245130u,7245125u);r4=p;pc=t;goto out;}
L6e8d4a:steps+=3;
r0=LD(u32,4,(4u+r6),7245130u);
{u32 x=LD(u8,1,(77u+r0),7245133u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e8d58;
L6e8d53:steps+=1;
{pc=7556434u;goto out_flags;}
L6e8d58:steps+=3;
r1=LD(u32,4,(8u+r0),7245144u);
{u32 x=LD(u8,1,(77u+r1),7245147u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8d7e;
L6e8d61:steps+=3;
r0=LD(u32,4,(0u+r1),7245153u);
{u32 x=LD(u8,1,(77u+r0),7245155u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8d7a;
L6e8d69:steps+=1;
r4=(0u+r4);
L6e8d70:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7245170u);
{u32 x=LD(u8,1,(77u+r0),7245172u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7245168u;goto out_flags;}goto L6e8d70;}
L6e8d7a:steps+=2;
ST(u32,4,(4u+r6),r1,7245178u);
{pc=LD(u32,4,r4,7245181u);r4+=4;goto out;}
L6e8d7e:steps+=3;
r0=LD(u32,4,(4u+r0),7245182u);
{u32 x=LD(u8,1,(77u+r0),7245185u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8d9d;
L6e8d87:steps+=3;
r1=LD(u32,4,(4u+r6),7245191u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7245194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8d9d;
L6e8d8f:steps+=5;
ST(u32,4,(4u+r6),r0,7245199u);
r2=r0;
r0=LD(u32,4,(4u+r2),7245204u);
{u32 x=LD(u8,1,(77u+r0),7245207u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7245191u;goto out_flags;}goto L6e8d87;}
L6e8d9d:steps+=2;
ST(u32,4,(4u+r6),r0,7245213u);
{pc=LD(u32,4,r4,7245216u);r4+=4;goto out;}
L6e8dba:steps+=4;
r0=LD(u32,4,(0u+r6),7245242u);
r1=LD(u32,4,(4u+r6),7245244u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7245247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8dc9;
L6e8dc4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7245257u,7245252u);r4=p;pc=t;goto out;}
L6e8dc9:steps+=3;
r0=LD(u32,4,(4u+r6),7245257u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7245263u);r4+=4;goto out;}
L6e8df2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7245300u);
{pc=LD(u32,4,r4,7245302u);r4+=4;goto out;}
L6e8e0a:steps+=4;
r0=LD(u32,4,(0u+r6),7245322u);
r1=LD(u32,4,(4u+r6),7245324u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7245327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8e19;
L6e8e14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7245337u,7245332u);r4=p;pc=t;goto out;}
L6e8e19:steps+=3;
r0=LD(u32,4,(4u+r6),7245337u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7245343u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7245360u:goto L6e8e30;
case 7245365u:goto L6e8e35;
case 7245370u:goto L6e8e3a;
case 7245379u:goto L6e8e43;
case 7245384u:goto L6e8e48;
case 7245393u:goto L6e8e51;
case 7245401u:goto L6e8e59;
case 7245408u:goto L6e8e60;
case 7245418u:goto L6e8e6a;
case 7245422u:goto L6e8e6e;
case 7245431u:goto L6e8e77;
case 7245439u:goto L6e8e7f;
case 7245453u:goto L6e8e8d;
default:goto out_flags;}
L6e8e30:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7245360u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8e3a;
L6e8e35:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7245370u,7245365u);r4=p;pc=t;goto out;}
L6e8e3a:steps+=3;
r0=LD(u32,4,(4u+r6),7245370u);
{u32 x=LD(u8,1,(37u+r0),7245373u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e8e48;
L6e8e43:steps+=1;
{pc=7556434u;goto out_flags;}
L6e8e48:steps+=3;
r1=LD(u32,4,(8u+r0),7245384u);
{u32 x=LD(u8,1,(37u+r1),7245387u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8e6e;
L6e8e51:steps+=3;
r0=LD(u32,4,(0u+r1),7245393u);
{u32 x=LD(u8,1,(37u+r0),7245395u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8e6a;
L6e8e59:steps+=1;
r4=(0u+r4);
L6e8e60:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7245410u);
{u32 x=LD(u8,1,(37u+r0),7245412u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7245408u;goto out_flags;}goto L6e8e60;}
L6e8e6a:steps+=2;
ST(u32,4,(4u+r6),r1,7245418u);
{pc=LD(u32,4,r4,7245421u);r4+=4;goto out;}
L6e8e6e:steps+=3;
r0=LD(u32,4,(4u+r0),7245422u);
{u32 x=LD(u8,1,(37u+r0),7245425u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8e8d;
L6e8e77:steps+=3;
r1=LD(u32,4,(4u+r6),7245431u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7245434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8e8d;
L6e8e7f:steps+=5;
ST(u32,4,(4u+r6),r0,7245439u);
r2=r0;
r0=LD(u32,4,(4u+r2),7245444u);
{u32 x=LD(u8,1,(37u+r0),7245447u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7245431u;goto out_flags;}goto L6e8e77;}
L6e8e8d:steps+=2;
ST(u32,4,(4u+r6),r0,7245453u);
{pc=LD(u32,4,r4,7245456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7245472u:goto L6e8ea0;
default:goto out_flags;}
L6e8ea0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7245475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7245488u:goto L6e8eb0;
default:goto out_flags;}
L6e8eb0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7245493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7245504u:goto L6e8ec0;
case 7245523u:goto L6e8ed3;
case 7245527u:goto L6e8ed7;
case 7245532u:goto L6e8edc;
case 7245540u:goto L6e8ee4;
case 7245551u:goto L6e8eef;
case 7245555u:goto L6e8ef3;
case 7245560u:goto L6e8ef8;
case 7245566u:goto L6e8efe;
case 7245580u:goto L6e8f0c;
case 7245632u:goto L6e8f40;
case 7245636u:goto L6e8f44;
case 7245642u:goto L6e8f4a;
case 7245647u:goto L6e8f4f;
case 7245653u:goto L6e8f55;
case 7245662u:goto L6e8f5e;
case 7245675u:goto L6e8f6b;
case 7245685u:goto L6e8f75;
case 7245776u:goto L6e8fd0;
case 7245781u:goto L6e8fd5;
case 7245786u:goto L6e8fda;
case 7245790u:goto L6e8fde;
case 7245796u:goto L6e8fe4;
default:goto out_flags;}
L6e8ec0:steps+=9;
r0=LD(u32,4,(4u+r7),7245504u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7245510u);r4=p;}
r3=LD(u32,4,(24u+r4),7245511u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7245517u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7245518u);r4=p;}
r6=LD(u32,4,(0u+r0),7245519u);
if(zf)goto L6e8ed7;
L6e8ed3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e8edc;
L6e8ed7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7245532u,7245527u);r4=p;pc=t;goto out;}
L6e8edc:steps+=3;
r5=LD(u32,4,(36u+r4),7245532u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8f40;
L6e8ee4:steps+=4;
r0=LD(u32,4,(40u+r4),7245540u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7245546u);
if(zf)goto L6e8ef3;
L6e8eef:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e8ef8;
L6e8ef3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7245560u,7245555u);r4=p;pc=t;goto out;}
L6e8ef8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7245560u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e8f40;
L6e8efe:steps+=5;
r1=LD(u32,4,(4u+r7),7245566u);
r2=LD(u32,4,(4u+r1),7245569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7245572u);r4=p;}
r1=r7;
{u32 t=7259856u,p=r4-4;ST(u32,4,p,7245580u,7245575u);r4=p;pc=t;goto out;}
L6e8f0c:steps+=17;
r0=LD(u32,4,(4u+r7),7245580u);
ST(u32,4,(4u+r0),r0,7245583u);
r0=LD(u32,4,(4u+r7),7245586u);
ST(u32,4,(8u+r7),0u,7245589u);
ST(u32,4,(0u+r0),r0,7245596u);
r0=LD(u32,4,(4u+r7),7245598u);
ST(u32,4,(8u+r0),r0,7245601u);
r0=LD(u32,4,(4u+r7),7245604u);
r1=LD(u32,4,(0u+r0),7245607u);
r0=LD(u32,4,(28u+r4),7245609u);
ST(u32,4,(4u+r0),r1,7245613u);
ST(u32,4,(0u+r0),r7,7245616u);
{u32 x=LD(u32,4,r4,7245618u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7245619u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7245620u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7245624u);r4+=24;goto out;}
L6e8f40:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e8f4a;
L6e8f44:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7245636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e8f4f;
L6e8f4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7245647u,7245642u);r4=p;pc=t;goto out;}
L6e8f4f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7245647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e8f75;
L6e8f55:steps+=2;
r6=(32u+r4);
{u32 t=7255312u,p=r4-4;ST(u32,4,p,7245662u,7245657u);r4=p;pc=t;goto out;}
L6e8f5e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7245662u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7245663u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7245668u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7245669u);r4=p;}
{u32 t=7218448u,p=r4-4;ST(u32,4,p,7245675u,7245670u);r4=p;pc=t;goto out;}
L6e8f6b:steps+=3;
r5=LD(u32,4,(36u+r4),7245675u);
r3=LD(u32,4,(32u+r4),7245679u);
{if(steps>=X->end){pc=7245632u;goto out_flags;}goto L6e8f40;}
L6e8f75:steps+=8;
r0=LD(u32,4,(28u+r4),7245685u);
{u32 x=LD(u32,4,r4,7245689u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7245690u);
{u32 x=LD(u32,4,r4,7245693u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7245694u);
{u32 x=LD(u32,4,r4,7245696u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7245700u);r4+=24;goto out;}
L6e8fd0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7245776u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e8fda;
L6e8fd5:steps+=2;
r1=LD(u32,4,(8u+r1),7245781u);
goto L6e8fde;
L6e8fda:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),7245788u);
L6e8fde:steps+=2;
{u32 x=LD(u8,1,(17u+r1),7245790u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7245776u;goto out_flags;}goto L6e8fd0;}
L6e8fe4:steps+=1;
{pc=LD(u32,4,r4,7245796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e8ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7245808u:goto L6e8ff0;
case 7245818u:goto L6e8ffa;
case 7245824u:goto L6e9000;
case 7245859u:goto L6e9023;
case 7245922u:goto L6e9062;
case 7245986u:goto L6e90a2;
case 7246010u:goto L6e90ba;
case 7246020u:goto L6e90c4;
case 7246025u:goto L6e90c9;
default:goto out_flags;}
L6e8ff0:steps+=2;
r1=1u;
{u32 t=7264176u,p=r4-4;ST(u32,4,p,7245818u,7245813u);r4=p;pc=t;goto out;}
L6e8ffa:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e9023;
L6e9000:steps+=11;
r2=LD(u32,4,(4u+r4),7245824u);
ST(u32,4,(0u+r0),r2,7245828u);
r2=LD(u32,4,(8u+r4),7245830u);
ST(u32,4,(4u+r0),r2,7245834u);
r2=LD(u32,4,(12u+r4),7245837u);
ST(u32,4,(8u+r0),r2,7245841u);
r2=LD(u32,4,(16u+r4),7245844u);
r2=LD(u32,4,(0u+r2),7245848u);
ST(u32,4,(12u+r0),r2,7245850u);
ST(u8,1,(16u+r0),((r1>>0)&255u),7245853u);
ST(u8,1,(17u+r0),((r1>>0)&255u),7245856u);
L6e9023:steps+=1;
{pc=LD(u32,4,r4,7245859u);r4+=20;goto out;}
L6e9062:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7245924u);
{pc=LD(u32,4,r4,7245926u);r4+=4;goto out;}
L6e90a2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7245988u);
{pc=LD(u32,4,r4,7245990u);r4+=4;goto out;}
L6e90ba:steps+=4;
r0=LD(u32,4,(0u+r6),7246010u);
r1=LD(u32,4,(4u+r6),7246012u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7246015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e90c9;
L6e90c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7246025u,7246020u);r4=p;pc=t;goto out;}
L6e90c9:steps+=3;
r0=LD(u32,4,(4u+r6),7246025u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7246031u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e90e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7246048u:goto L6e90e0;
case 7246053u:goto L6e90e5;
case 7246058u:goto L6e90ea;
case 7246067u:goto L6e90f3;
case 7246072u:goto L6e90f8;
case 7246081u:goto L6e9101;
case 7246089u:goto L6e9109;
case 7246096u:goto L6e9110;
case 7246106u:goto L6e911a;
case 7246110u:goto L6e911e;
case 7246119u:goto L6e9127;
case 7246127u:goto L6e912f;
case 7246141u:goto L6e913d;
case 7246176u:goto L6e9160;
case 7246181u:goto L6e9165;
case 7246186u:goto L6e916a;
case 7246190u:goto L6e916e;
case 7246196u:goto L6e9174;
case 7246226u:goto L6e9192;
case 7246250u:goto L6e91aa;
case 7246260u:goto L6e91b4;
case 7246265u:goto L6e91b9;
default:goto out_flags;}
L6e90e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7246048u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e90ea;
L6e90e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7246058u,7246053u);r4=p;pc=t;goto out;}
L6e90ea:steps+=3;
r0=LD(u32,4,(4u+r6),7246058u);
{u32 x=LD(u8,1,(45u+r0),7246061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e90f8;
L6e90f3:steps+=1;
{pc=7556434u;goto out_flags;}
L6e90f8:steps+=3;
r1=LD(u32,4,(8u+r0),7246072u);
{u32 x=LD(u8,1,(45u+r1),7246075u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e911e;
L6e9101:steps+=3;
r0=LD(u32,4,(0u+r1),7246081u);
{u32 x=LD(u8,1,(45u+r0),7246083u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e911a;
L6e9109:steps+=1;
r4=(0u+r4);
L6e9110:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7246098u);
{u32 x=LD(u8,1,(45u+r0),7246100u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7246096u;goto out_flags;}goto L6e9110;}
L6e911a:steps+=2;
ST(u32,4,(4u+r6),r1,7246106u);
{pc=LD(u32,4,r4,7246109u);r4+=4;goto out;}
L6e911e:steps+=3;
r0=LD(u32,4,(4u+r0),7246110u);
{u32 x=LD(u8,1,(45u+r0),7246113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e913d;
L6e9127:steps+=3;
r1=LD(u32,4,(4u+r6),7246119u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7246122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e913d;
L6e912f:steps+=5;
ST(u32,4,(4u+r6),r0,7246127u);
r2=r0;
r0=LD(u32,4,(4u+r2),7246132u);
{u32 x=LD(u8,1,(45u+r0),7246135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7246119u;goto out_flags;}goto L6e9127;}
L6e913d:steps+=2;
ST(u32,4,(4u+r6),r0,7246141u);
{pc=LD(u32,4,r4,7246144u);r4+=4;goto out;}
L6e9160:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7246176u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e916a;
L6e9165:steps+=2;
r1=LD(u32,4,(8u+r1),7246181u);
goto L6e916e;
L6e916a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),7246188u);
L6e916e:steps+=2;
{u32 x=LD(u8,1,(17u+r1),7246190u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7246176u;goto out_flags;}goto L6e9160;}
L6e9174:steps+=1;
{pc=LD(u32,4,r4,7246196u);r4+=4;goto out;}
L6e9192:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7246228u);
{pc=LD(u32,4,r4,7246230u);r4+=4;goto out;}
L6e91aa:steps+=4;
r0=LD(u32,4,(0u+r6),7246250u);
r1=LD(u32,4,(4u+r6),7246252u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7246255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e91b9;
L6e91b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7246265u,7246260u);r4=p;pc=t;goto out;}
L6e91b9:steps+=3;
r0=LD(u32,4,(4u+r6),7246265u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7246271u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e91d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7246288u:goto L6e91d0;
case 7246293u:goto L6e91d5;
case 7246298u:goto L6e91da;
case 7246307u:goto L6e91e3;
case 7246312u:goto L6e91e8;
case 7246321u:goto L6e91f1;
case 7246329u:goto L6e91f9;
case 7246336u:goto L6e9200;
case 7246346u:goto L6e920a;
case 7246350u:goto L6e920e;
case 7246359u:goto L6e9217;
case 7246367u:goto L6e921f;
case 7246381u:goto L6e922d;
default:goto out_flags;}
L6e91d0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7246288u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e91da;
L6e91d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7246298u,7246293u);r4=p;pc=t;goto out;}
L6e91da:steps+=3;
r0=LD(u32,4,(4u+r6),7246298u);
{u32 x=LD(u8,1,(93u+r0),7246301u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e91e8;
L6e91e3:steps+=1;
{pc=7556434u;goto out_flags;}
L6e91e8:steps+=3;
r1=LD(u32,4,(8u+r0),7246312u);
{u32 x=LD(u8,1,(93u+r1),7246315u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e920e;
L6e91f1:steps+=3;
r0=LD(u32,4,(0u+r1),7246321u);
{u32 x=LD(u8,1,(93u+r0),7246323u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e920a;
L6e91f9:steps+=1;
r4=(0u+r4);
L6e9200:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7246338u);
{u32 x=LD(u8,1,(93u+r0),7246340u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7246336u;goto out_flags;}goto L6e9200;}
L6e920a:steps+=2;
ST(u32,4,(4u+r6),r1,7246346u);
{pc=LD(u32,4,r4,7246349u);r4+=4;goto out;}
L6e920e:steps+=3;
r0=LD(u32,4,(4u+r0),7246350u);
{u32 x=LD(u8,1,(93u+r0),7246353u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e922d;
L6e9217:steps+=3;
r1=LD(u32,4,(4u+r6),7246359u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7246362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e922d;
L6e921f:steps+=5;
ST(u32,4,(4u+r6),r0,7246367u);
r2=r0;
r0=LD(u32,4,(4u+r2),7246372u);
{u32 x=LD(u8,1,(93u+r0),7246375u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7246359u;goto out_flags;}goto L6e9217;}
L6e922d:steps+=2;
ST(u32,4,(4u+r6),r0,7246381u);
{pc=LD(u32,4,r4,7246384u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7246400u:goto L6e9240;
default:goto out_flags;}
L6e9240:steps+=2;
{u32 x=r0,y=(97u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7246403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7246416u:goto L6e9250;
default:goto out_flags;}
L6e9250:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7246419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7246448u:goto L6e9270;
default:goto out_flags;}
L6e9270:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7246451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7246464u:goto L6e9280;
default:goto out_flags;}
L6e9280:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7246467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7246480u:goto L6e9290;
case 7246499u:goto L6e92a3;
case 7246503u:goto L6e92a7;
case 7246508u:goto L6e92ac;
case 7246516u:goto L6e92b4;
case 7246527u:goto L6e92bf;
case 7246531u:goto L6e92c3;
case 7246536u:goto L6e92c8;
case 7246542u:goto L6e92ce;
case 7246556u:goto L6e92dc;
case 7246608u:goto L6e9310;
case 7246612u:goto L6e9314;
case 7246618u:goto L6e931a;
case 7246623u:goto L6e931f;
case 7246629u:goto L6e9325;
case 7246638u:goto L6e932e;
case 7246651u:goto L6e933b;
case 7246661u:goto L6e9345;
default:goto out_flags;}
L6e9290:steps+=9;
r0=LD(u32,4,(4u+r7),7246480u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7246486u);r4=p;}
r3=LD(u32,4,(24u+r4),7246487u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7246493u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7246494u);r4=p;}
r6=LD(u32,4,(0u+r0),7246495u);
if(zf)goto L6e92a7;
L6e92a3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e92ac;
L6e92a7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7246508u,7246503u);r4=p;pc=t;goto out;}
L6e92ac:steps+=3;
r5=LD(u32,4,(36u+r4),7246508u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e9310;
L6e92b4:steps+=4;
r0=LD(u32,4,(40u+r4),7246516u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7246522u);
if(zf)goto L6e92c3;
L6e92bf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e92c8;
L6e92c3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7246536u,7246531u);r4=p;pc=t;goto out;}
L6e92c8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7246536u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e9310;
L6e92ce:steps+=5;
r1=LD(u32,4,(4u+r7),7246542u);
r2=LD(u32,4,(4u+r1),7246545u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7246548u);r4=p;}
r1=r7;
{u32 t=7259952u,p=r4-4;ST(u32,4,p,7246556u,7246551u);r4=p;pc=t;goto out;}
L6e92dc:steps+=17;
r0=LD(u32,4,(4u+r7),7246556u);
ST(u32,4,(4u+r0),r0,7246559u);
r0=LD(u32,4,(4u+r7),7246562u);
ST(u32,4,(8u+r7),0u,7246565u);
ST(u32,4,(0u+r0),r0,7246572u);
r0=LD(u32,4,(4u+r7),7246574u);
ST(u32,4,(8u+r0),r0,7246577u);
r0=LD(u32,4,(4u+r7),7246580u);
r1=LD(u32,4,(0u+r0),7246583u);
r0=LD(u32,4,(28u+r4),7246585u);
ST(u32,4,(4u+r0),r1,7246589u);
ST(u32,4,(0u+r0),r7,7246592u);
{u32 x=LD(u32,4,r4,7246594u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7246595u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7246596u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7246600u);r4+=24;goto out;}
L6e9310:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e931a;
L6e9314:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7246612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e931f;
L6e931a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7246623u,7246618u);r4=p;pc=t;goto out;}
L6e931f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7246623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e9345;
L6e9325:steps+=2;
r6=(32u+r4);
{u32 t=7247360u,p=r4-4;ST(u32,4,p,7246638u,7246633u);r4=p;pc=t;goto out;}
L6e932e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7246638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7246639u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7246644u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7246645u);r4=p;}
{u32 t=7255792u,p=r4-4;ST(u32,4,p,7246651u,7246646u);r4=p;pc=t;goto out;}
L6e933b:steps+=3;
r5=LD(u32,4,(36u+r4),7246651u);
r3=LD(u32,4,(32u+r4),7246655u);
{if(steps>=X->end){pc=7246608u;goto out_flags;}goto L6e9310;}
L6e9345:steps+=8;
r0=LD(u32,4,(28u+r4),7246661u);
{u32 x=LD(u32,4,r4,7246665u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7246666u);
{u32 x=LD(u32,4,r4,7246669u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7246670u);
{u32 x=LD(u32,4,r4,7246672u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7246676u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7246736u:goto L6e9390;
case 7246785u:goto L6e93c1;
case 7246820u:goto L6e93e4;
case 7246838u:goto L6e93f6;
case 7246861u:goto L6e940d;
case 7246877u:goto L6e941d;
case 7246894u:goto L6e942e;
case 7246910u:goto L6e943e;
case 7246917u:goto L6e9445;
case 7246926u:goto L6e944e;
case 7246930u:goto L6e9452;
case 7246941u:goto L6e945d;
case 7246944u:goto L6e9460;
case 7246962u:goto L6e9472;
case 7246971u:goto L6e947b;
case 7246980u:goto L6e9484;
case 7247002u:goto L6e949a;
case 7247007u:goto L6e949f;
case 7247015u:goto L6e94a7;
case 7247043u:goto L6e94c3;
case 7247045u:goto L6e94c5;
case 7247053u:goto L6e94cd;
case 7247075u:goto L6e94e3;
case 7247079u:goto L6e94e7;
case 7247087u:goto L6e94ef;
case 7247115u:goto L6e950b;
case 7247131u:goto L6e951b;
default:goto out_flags;}
L6e9390:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7246736u);r4=p;}
{u32 x=7814088u,p=r4-4;ST(u32,4,p,x,7246738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7246743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7246749u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7246753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7246754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7246755u);r4=p;}
r0=LD(u32,4,(8474856u),7246756u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7246763u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7246768u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7246776u),y=(53687090u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e940d;
L6e93c1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7246785u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7246789u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7246798u);
ST(u32,4,(48u+r4),r6,7246806u);
ST(u8,1,(32u+r4),0u,7246810u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7246820u,7246815u);r4=p;pc=t;goto out;}
L6e93e4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7246824u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,7246829u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7246838u,7246833u);r4=p;pc=t;goto out;}
L6e93f6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7246838u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7246847u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7246848u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7246861u,7246856u);r4=p;pc=t;goto out;}
L6e940d:steps+=7;
r2=LD(u32,4,(116u+r4),7246861u);
r0=LD(u32,4,(4u+r7),7246865u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7246868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7246869u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7246870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7246871u);r4=p;}
{u32 t=7256896u,p=r4-4;ST(u32,4,p,7246877u,7246872u);r4=p;pc=t;goto out;}
L6e941d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7246879u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7246887u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7246887u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e943e;
L6e942e:steps+=6;
ST(u32,4,(4u+r0),r5,7246894u);
r0=LD(u32,4,(4u+r7),7246897u);
ST(u32,4,(0u+r0),r5,7246900u);
r1=LD(u32,4,(4u+r7),7246902u);
ST(u32,4,(8u+r1),r5,7246905u);
goto L6e9460;
L6e943e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),7246910u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e9452;
L6e9445:steps+=4;
ST(u32,4,(0u+r6),r5,7246917u);
r0=LD(u32,4,(4u+r7),7246919u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7246922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e9460;
L6e944e:steps+=2;
ST(u32,4,(0u+r0),r5,7246926u);
goto L6e9460;
L6e9452:steps+=4;
ST(u32,4,(8u+r6),r5,7246930u);
r0=LD(u32,4,(4u+r7),7246933u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7246936u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e9460;
L6e945d:steps+=1;
ST(u32,4,(8u+r0),r5,7246941u);
L6e9460:steps+=5;
r2=LD(u32,4,(4u+r5),7246944u);
{u32 x=LD(u8,1,(96u+r2),7246947u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6e951b;
L6e9472:steps+=4;
r1=LD(u32,4,(0u+r0),7246962u);
r2=LD(u32,4,(4u+r1),7246964u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7246967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e94c5;
L6e947b:steps+=3;
r2=LD(u32,4,(8u+r2),7246971u);
{u32 x=LD(u8,1,(96u+r2),7246974u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e949a;
L6e9484:steps+=8;
ST(u8,1,(96u+r1),((r3>>0)&255u),7246980u);
ST(u8,1,(96u+r2),((r3>>0)&255u),7246983u);
r2=LD(u32,4,(0u+r0),7246986u);
r1=LD(u32,4,(4u+r2),7246988u);
ST(u8,1,(96u+r1),0u,7246991u);
r2=LD(u32,4,(0u+r0),7246995u);
r6=LD(u32,4,(4u+r2),7246997u);
goto L6e950b;
L6e949a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7247002u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e94a7;
L6e949f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7247007u);r4=p;}
r6=r1;
{u32 t=7256624u,p=r4-4;ST(u32,4,p,7247015u,7247010u);r4=p;pc=t;goto out;}
L6e94a7:steps+=9;
r0=LD(u32,4,(4u+r6),7247015u);
ST(u8,1,(96u+r0),((r3>>0)&255u),7247018u);
r1=LD(u32,4,(4u+r6),7247021u);
r2=LD(u32,4,(4u+r1),7247024u);
ST(u8,1,(96u+r2),0u,7247027u);
r0=LD(u32,4,(4u+r6),7247031u);
r1=LD(u32,4,(4u+r0),7247034u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7247037u);r4=p;}
{u32 t=7256752u,p=r4-4;ST(u32,4,p,7247043u,7247038u);r4=p;pc=t;goto out;}
L6e94c3:steps+=1;
goto L6e950b;
L6e94c5:steps+=3;
r2=LD(u32,4,(0u+r2),7247045u);
{u32 x=LD(u8,1,(96u+r2),7247047u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e94e3;
L6e94cd:steps+=8;
ST(u8,1,(96u+r1),((r3>>0)&255u),7247053u);
ST(u8,1,(96u+r2),((r3>>0)&255u),7247056u);
r2=LD(u32,4,(0u+r0),7247059u);
r1=LD(u32,4,(4u+r2),7247061u);
ST(u8,1,(96u+r1),0u,7247064u);
r2=LD(u32,4,(0u+r0),7247068u);
r6=LD(u32,4,(4u+r2),7247070u);
goto L6e950b;
L6e94e3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7247075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e94ef;
L6e94e7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7247079u);r4=p;}
r6=r1;
{u32 t=7256752u,p=r4-4;ST(u32,4,p,7247087u,7247082u);r4=p;pc=t;goto out;}
L6e94ef:steps+=9;
r0=LD(u32,4,(4u+r6),7247087u);
ST(u8,1,(96u+r0),((r3>>0)&255u),7247090u);
r1=LD(u32,4,(4u+r6),7247093u);
r2=LD(u32,4,(4u+r1),7247096u);
ST(u8,1,(96u+r2),0u,7247099u);
r0=LD(u32,4,(4u+r6),7247103u);
r1=LD(u32,4,(4u+r0),7247106u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7247109u);r4=p;}
{u32 t=7256624u,p=r4-4;ST(u32,4,p,7247115u,7247110u);r4=p;pc=t;goto out;}
L6e950b:steps+=4;
r1=LD(u32,4,(4u+r6),7247115u);
{u32 x=LD(u8,1,(96u+r1),7247118u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7246962u;goto out_flags;}goto L6e9472;}
L6e951b:steps+=14;
r2=LD(u32,4,(4u+r7),7247131u);
r0=LD(u32,4,(4u+r2),7247134u);
ST(u8,1,(96u+r0),((r3>>0)&255u),7247137u);
r0=LD(u32,4,(108u+r4),7247140u);
ST(u32,4,(4u+r0),r5,7247144u);
ST(u32,4,(0u+r0),r7,7247147u);
r1=LD(u32,4,(92u+r4),7247149u);
ST(u32,4,(0u+X->fs),r1,7247153u);
{u32 x=LD(u32,4,r4,7247160u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7247161u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7247162u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7247163u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7247167u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7247184u:goto L6e9550;
case 7247314u:goto L6e95d2;
case 7247338u:goto L6e95ea;
case 7247348u:goto L6e95f4;
case 7247353u:goto L6e95f9;
default:goto out_flags;}
L6e9550:steps+=3;
r0=LD(u32,4,(4u+r0),7247184u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7247190u);r4+=4;goto out;}
L6e95d2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7247316u);
{pc=LD(u32,4,r4,7247318u);r4+=4;goto out;}
L6e95ea:steps+=4;
r0=LD(u32,4,(0u+r6),7247338u);
r1=LD(u32,4,(4u+r6),7247340u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7247343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e95f9;
L6e95f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7247353u,7247348u);r4=p;pc=t;goto out;}
L6e95f9:steps+=3;
r0=LD(u32,4,(4u+r6),7247353u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7247359u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7247360u:goto L6e9600;
case 7247365u:goto L6e9605;
case 7247370u:goto L6e960a;
case 7247379u:goto L6e9613;
case 7247384u:goto L6e9618;
case 7247393u:goto L6e9621;
case 7247401u:goto L6e9629;
case 7247408u:goto L6e9630;
case 7247418u:goto L6e963a;
case 7247422u:goto L6e963e;
case 7247431u:goto L6e9647;
case 7247439u:goto L6e964f;
case 7247453u:goto L6e965d;
default:goto out_flags;}
L6e9600:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7247360u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e960a;
L6e9605:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7247370u,7247365u);r4=p;pc=t;goto out;}
L6e960a:steps+=3;
r0=LD(u32,4,(4u+r6),7247370u);
{u32 x=LD(u8,1,(97u+r0),7247373u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e9618;
L6e9613:steps+=1;
{pc=7556434u;goto out_flags;}
L6e9618:steps+=3;
r1=LD(u32,4,(8u+r0),7247384u);
{u32 x=LD(u8,1,(97u+r1),7247387u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e963e;
L6e9621:steps+=3;
r0=LD(u32,4,(0u+r1),7247393u);
{u32 x=LD(u8,1,(97u+r0),7247395u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e963a;
L6e9629:steps+=1;
r4=(0u+r4);
L6e9630:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7247410u);
{u32 x=LD(u8,1,(97u+r0),7247412u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7247408u;goto out_flags;}goto L6e9630;}
L6e963a:steps+=2;
ST(u32,4,(4u+r6),r1,7247418u);
{pc=LD(u32,4,r4,7247421u);r4+=4;goto out;}
L6e963e:steps+=3;
r0=LD(u32,4,(4u+r0),7247422u);
{u32 x=LD(u8,1,(97u+r0),7247425u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e965d;
L6e9647:steps+=3;
r1=LD(u32,4,(4u+r6),7247431u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7247434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e965d;
L6e964f:steps+=5;
ST(u32,4,(4u+r6),r0,7247439u);
r2=r0;
r0=LD(u32,4,(4u+r2),7247444u);
{u32 x=LD(u8,1,(97u+r0),7247447u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7247431u;goto out_flags;}goto L6e9647;}
L6e965d:steps+=2;
ST(u32,4,(4u+r6),r0,7247453u);
{pc=LD(u32,4,r4,7247456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7247472u:goto L6e9670;
default:goto out_flags;}
L6e9670:steps+=2;
r0=LD(u32,4,(4u+r0),7247472u);
{pc=LD(u32,4,r4,7247475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7247488u:goto L6e9680;
case 7247503u:goto L6e968f;
case 7247508u:goto L6e9694;
default:goto out_flags;}
L6e9680:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7247488u);r4=p;}
r3=LD(u32,4,(4u+r7),7247489u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7247492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7247495u);
if((cf|zf))goto L6e9694;
L6e968f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7247508u,7247503u);r4=p;pc=t;goto out;}
L6e9694:steps+=5;
ST(u32,4,(4u+r6),r3,7247508u);
ST(u32,4,(0u+r6),r7,7247511u);
r0=r6;
{u32 x=LD(u32,4,r4,7247515u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7247516u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e96a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7247520u:goto L6e96a0;
default:goto out_flags;}
L6e96a0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7247525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e96b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7247536u:goto L6e96b0;
case 7247560u:goto L6e96c8;
case 7247564u:goto L6e96cc;
case 7247574u:goto L6e96d6;
case 7247578u:goto L6e96da;
case 7247582u:goto L6e96de;
case 7247590u:goto L6e96e6;
case 7247602u:goto L6e96f2;
case 7247607u:goto L6e96f7;
case 7247611u:goto L6e96fb;
case 7247615u:goto L6e96ff;
case 7247623u:goto L6e9707;
case 7247634u:goto L6e9712;
case 7247649u:goto L6e9721;
case 7247663u:goto L6e972f;
case 7247669u:goto L6e9735;
case 7247673u:goto L6e9739;
case 7247677u:goto L6e973d;
case 7247685u:goto L6e9745;
case 7247692u:goto L6e974c;
case 7247696u:goto L6e9750;
case 7247700u:goto L6e9754;
case 7247708u:goto L6e975c;
case 7247717u:goto L6e9765;
case 7247721u:goto L6e9769;
case 7247728u:goto L6e9770;
case 7247739u:goto L6e977b;
case 7247746u:goto L6e9782;
case 7247752u:goto L6e9788;
case 7247778u:goto L6e97a2;
case 7247787u:goto L6e97ab;
case 7247790u:goto L6e97ae;
case 7247804u:goto L6e97bc;
case 7247814u:goto L6e97c6;
case 7247827u:goto L6e97d3;
case 7247830u:goto L6e97d6;
case 7247837u:goto L6e97dd;
case 7247841u:goto L6e97e1;
case 7247849u:goto L6e97e9;
case 7247853u:goto L6e97ed;
case 7247859u:goto L6e97f3;
case 7247862u:goto L6e97f6;
case 7247896u:goto L6e9818;
case 7247917u:goto L6e982d;
case 7247927u:goto L6e9837;
case 7247953u:goto L6e9851;
case 7247969u:goto L6e9861;
case 7247982u:goto L6e986e;
case 7247992u:goto L6e9878;
case 7248004u:goto L6e9884;
case 7248018u:goto L6e9892;
case 7248025u:goto L6e9899;
case 7248032u:goto L6e98a0;
case 7248045u:goto L6e98ad;
default:goto out_flags;}
L6e96b0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),7247539u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7247541u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7247542u);r4=p;}
r5=LD(u32,4,(20u+r4),7247543u);
r0=LD(u32,4,(4u+r5),7247547u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7247552u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7247553u);r4=p;}
ST(u32,4,(16u+r4),r1,7247554u);
if(!zf)goto L6e96cc;
L6e96c8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6e96d6;
L6e96cc:steps+=4;
r1=LD(u32,4,(12u+r5),7247564u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L6e96d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e96de;
L6e96da:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e96e6;
L6e96de:steps+=3;
r1=LD(u32,4,(8u+r5),7247582u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6e96e6:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e96f7;
L6e96f2:steps+=1;
{u32 t=7248064u,p=r4-4;ST(u32,4,p,7247607u,7247602u);r4=p;pc=t;goto out;}
L6e96f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e96ff;
L6e96fb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e9707;
L6e96ff:steps+=3;
r1=LD(u32,4,(8u+r5),7247615u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6e9707:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e9818;
L6e9712:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e972f;
L6e9721:steps+=3;
ST(u32,4,(28u+r4),0u,7247649u);
r2=LD(u32,4,(28u+r4),7247657u);
goto L6e9735;
L6e972f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,7247665u);
L6e9735:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e973d;
L6e9739:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e9745;
L6e973d:steps+=3;
r1=LD(u32,4,(8u+r5),7247677u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6e9745:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e9765;
L6e974c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e9754;
L6e9750:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e975c;
L6e9754:steps+=3;
r1=LD(u32,4,(8u+r5),7247700u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6e975c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,7247711u);
r2=r1;
L6e9765:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e977b;
L6e9769:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7247721u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7247728u,7247723u);r4=p;pc=t;goto out;}
L6e9770:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,7247733u);
goto L6e9788;
L6e977b:steps+=2;
r1=r2;
{u32 t=7262176u,p=r4-4;ST(u32,4,p,7247746u,7247741u);r4=p;pc=t;goto out;}
L6e9782:steps+=2;
ST(u32,4,(20u+r4),r0,7247746u);
r2=r0;
L6e9788:steps+=8;
r3=LD(u32,4,(36u+r4),7247752u);
r1=LD(u32,4,(4u+r5),7247756u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L6e97ae;
L6e97a2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7247778u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7247779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7247780u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7247781u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7247787u,7247782u);r4=p;pc=t;goto out;}
L6e97ab:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e97ae:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=7234144u,p=r4-4;ST(u32,4,p,7247804u,7247799u);r4=p;pc=t;goto out;}
L6e97bc:steps+=4;
r1=LD(u32,4,(8u+r5),7247804u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L6e97d6;
L6e97c6:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7247818u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7247819u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7247820u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7247821u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7247827u,7247822u);r4=p;pc=t;goto out;}
L6e97d3:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e97d6:steps+=3;
r0=LD(u32,4,(4u+r5),7247830u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e97e1;
L6e97dd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6e97e9;
L6e97e1:steps+=3;
r6=LD(u32,4,(8u+r5),7247841u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L6e97e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e97f6;
L6e97ed:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7247853u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7247859u,7247854u);r4=p;pc=t;goto out;}
L6e97f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e97f6:steps+=13;
r0=LD(u32,4,(20u+r4),7247862u);
r2=LD(u32,4,(28u+r4),7247866u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,7247877u);
ST(u32,4,(8u+r5),r2,7247880u);
ST(u32,4,(4u+r5),r0,7247883u);
{u32 x=LD(u32,4,r4,7247886u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7247887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7247888u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7247889u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7247893u);r4+=16;goto out;}
L6e9818:steps+=8;
r7=LD(u32,4,(8u+r5),7247896u);
r3=LD(u32,4,(36u+r4),7247899u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L6e9878;
L6e982d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=7263200u,p=r4-4;ST(u32,4,p,7247927u,7247922u);r4=p;pc=t;goto out;}
L6e9837:steps+=8;
r7=LD(u32,4,(8u+r5),7247927u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=7234144u,p=r4-4;ST(u32,4,p,7247953u,7247948u);r4=p;pc=t;goto out;}
L6e9851:steps+=6;
{u32 x=LD(u32,4,(8u+r5),7247953u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7247953u);}
r5=LD(u32,4,(8u+r5),7247957u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L6e98ad;
L6e9861:steps+=5;
r2=LD(u32,4,(16u+r4),7247969u);
ST(u32,4,(0u+r0),r2,7247973u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7247969u;goto out_flags;}goto L6e9861;}
L6e986e:steps+=6;
{u32 x=LD(u32,4,r4,7247982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7247983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7247984u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7247985u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7247989u);r4+=16;goto out;}
L6e9878:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=7263200u,p=r4-4;ST(u32,4,p,7248004u,7247999u);r4=p;pc=t;goto out;}
L6e9884:steps+=5;
ST(u32,4,(8u+r5),r0,7248004u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=7263264u,p=r4-4;ST(u32,4,p,7248018u,7248013u);r4=p;pc=t;goto out;}
L6e9892:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e98ad;
L6e9899:steps+=1;
r4=(0u+r4);
L6e98a0:steps+=5;
r1=LD(u32,4,(16u+r4),7248032u);
ST(u32,4,(0u+r3),r1,7248036u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7248032u;goto out_flags;}goto L6e98a0;}
L6e98ad:steps+=6;
{u32 x=LD(u32,4,r4,7248045u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7248046u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7248047u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7248048u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7248052u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
