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
u32 a1_f673dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6766032u:goto L673dd0;
case 6766081u:goto L673e01;
case 6766104u:goto L673e18;
case 6766111u:goto L673e1f;
case 6766128u:goto L673e30;
case 6766147u:goto L673e43;
case 6766165u:goto L673e55;
case 6766167u:goto L673e57;
case 6766199u:goto L673e77;
case 6766208u:goto L673e80;
case 6766225u:goto L673e91;
case 6766256u:goto L673eb0;
case 6766265u:goto L673eb9;
case 6766278u:goto L673ec6;
case 6766311u:goto L673ee7;
case 6766322u:goto L673ef2;
case 6766332u:goto L673efc;
case 6766335u:goto L673eff;
case 6766357u:goto L673f15;
case 6766367u:goto L673f1f;
case 6766370u:goto L673f22;
default:goto out_flags;}
L673dd0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6766032u);r4=p;}
{u32 x=7926331u,p=r4-4;ST(u32,4,p,x,6766034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6766039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766045u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6766049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6766050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6766051u);r4=p;}
r0=LD(u32,4,(8474856u),6766052u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766059u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6766064u);
r7=LD(u32,4,(96u+r4),6766070u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6766076u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673e18;
L673e01:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6766083u);
ST(u32,4,(0u+X->fs),r1,6766087u);
{u32 x=LD(u32,4,r4,6766094u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6766095u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6766096u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6766097u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6766101u);r4+=8;goto out;}
L673e18:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6766104u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6766111u,6766106u);r4=p;pc=t;goto out;}
L673e1f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6766116u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6766122u);
if(zf)goto L673e55;
L673e30:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),8039068u,6766132u);
ST(u32,4,(16u+r4),r6,6766138u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6766147u,6766142u);r4=p;pc=t;goto out;}
L673e43:steps+=4;
ST(u32,4,(0u+r6),8138668u,6766147u);
ST(u32,4,(4u+r6),6721344u,6766153u);
ST(u32,4,(8u+r6),r3,6766160u);
goto L673e57;
L673e55:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L673e57:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6766167u);
r0=8136924u;
ST(u32,4,(76u+r4),15u,6766180u);
ST(u32,4,(72u+r4),r3,6766188u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6766192u);
r2=(1u+r0);
L673e77:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6766199u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6766199u;goto out_flags;}goto L673e77;}
L673e80:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766210u);r4=p;}
{u32 x=8136924u,p=r4-4;ST(u32,4,p,x,6766211u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6766225u,6766220u);r4=p;pc=t;goto out;}
L673e91:steps+=7;
ST(u32,4,(88u+r4),1u,6766225u);
r1=LD(u32,4,(0u+r7),6766233u);
r0=r1;
ST(u32,4,(48u+r4),15u,6766237u);
ST(u32,4,(44u+r4),r3,6766245u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6766249u);
r7=(1u+r0);
L673eb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6766256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6766256u;goto out_flags;}goto L673eb0;}
L673eb9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766267u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6766268u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6766278u,6766273u);r4=p;pc=t;goto out;}
L673ec6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6766278u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6766279u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766288u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6766293u);
r2=LD(u32,4,(8547524u),6766298u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6766304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6766305u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6766311u,6766306u);r4=p;pc=t;goto out;}
L673ee7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6766316u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L673eff;
L673ef2:steps+=3;
r0=LD(u32,4,(28u+r4),6766322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766326u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6766332u,6766327u);r4=p;pc=t;goto out;}
L673efc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L673eff:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6766335u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6766339u);
ST(u32,4,(44u+r4),r3,6766347u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6766351u);
if(cf)goto L673f22;
L673f15:steps+=3;
r1=LD(u32,4,(56u+r4),6766357u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6766361u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6766367u,6766362u);r4=p;pc=t;goto out;}
L673f1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L673f22:steps+=9;
r0=LD(u32,4,(96u+r4),6766370u);
r1=LD(u32,4,(80u+r4),6766374u);
ST(u32,4,(0u+X->fs),r1,6766378u);
{u32 x=LD(u32,4,r4,6766385u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6766386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6766387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6766388u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6766392u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6766400u:goto L673f40;
case 6766449u:goto L673f71;
case 6766472u:goto L673f88;
case 6766479u:goto L673f8f;
case 6766496u:goto L673fa0;
case 6766515u:goto L673fb3;
case 6766533u:goto L673fc5;
case 6766535u:goto L673fc7;
case 6766567u:goto L673fe7;
case 6766576u:goto L673ff0;
case 6766593u:goto L674001;
case 6766624u:goto L674020;
case 6766633u:goto L674029;
case 6766646u:goto L674036;
case 6766679u:goto L674057;
case 6766690u:goto L674062;
case 6766700u:goto L67406c;
case 6766703u:goto L67406f;
case 6766725u:goto L674085;
case 6766735u:goto L67408f;
case 6766738u:goto L674092;
default:goto out_flags;}
L673f40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6766400u);r4=p;}
{u32 x=7926267u,p=r4-4;ST(u32,4,p,x,6766402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6766407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766413u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6766417u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6766418u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6766419u);r4=p;}
r0=LD(u32,4,(8474856u),6766420u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766427u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6766432u);
r7=LD(u32,4,(96u+r4),6766438u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6766444u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673f88;
L673f71:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6766451u);
ST(u32,4,(0u+X->fs),r1,6766455u);
{u32 x=LD(u32,4,r4,6766462u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6766463u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6766464u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6766465u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6766469u);r4+=8;goto out;}
L673f88:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6766472u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6766479u,6766474u);r4=p;pc=t;goto out;}
L673f8f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6766484u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6766490u);
if(zf)goto L673fc5;
L673fa0:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),8039068u,6766500u);
ST(u32,4,(16u+r4),r6,6766506u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6766515u,6766510u);r4=p;pc=t;goto out;}
L673fb3:steps+=4;
ST(u32,4,(0u+r6),8138680u,6766515u);
ST(u32,4,(4u+r6),6718464u,6766521u);
ST(u32,4,(8u+r6),r3,6766528u);
goto L673fc7;
L673fc5:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L673fc7:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6766535u);
r0=8136948u;
ST(u32,4,(76u+r4),15u,6766548u);
ST(u32,4,(72u+r4),r3,6766556u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6766560u);
r2=(1u+r0);
L673fe7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6766567u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6766567u;goto out_flags;}goto L673fe7;}
L673ff0:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766578u);r4=p;}
{u32 x=8136948u,p=r4-4;ST(u32,4,p,x,6766579u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6766593u,6766588u);r4=p;pc=t;goto out;}
L674001:steps+=7;
ST(u32,4,(88u+r4),1u,6766593u);
r1=LD(u32,4,(0u+r7),6766601u);
r0=r1;
ST(u32,4,(48u+r4),15u,6766605u);
ST(u32,4,(44u+r4),r3,6766613u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6766617u);
r7=(1u+r0);
L674020:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6766624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6766624u;goto out_flags;}goto L674020;}
L674029:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6766636u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6766646u,6766641u);r4=p;pc=t;goto out;}
L674036:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6766646u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6766647u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766656u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6766661u);
r2=LD(u32,4,(8547524u),6766666u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6766672u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6766673u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6766679u,6766674u);r4=p;pc=t;goto out;}
L674057:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6766684u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67406f;
L674062:steps+=3;
r0=LD(u32,4,(28u+r4),6766690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766694u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6766700u,6766695u);r4=p;pc=t;goto out;}
L67406c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67406f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6766703u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6766707u);
ST(u32,4,(44u+r4),r3,6766715u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6766719u);
if(cf)goto L674092;
L674085:steps+=3;
r1=LD(u32,4,(56u+r4),6766725u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6766729u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6766735u,6766730u);r4=p;pc=t;goto out;}
L67408f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674092:steps+=9;
r0=LD(u32,4,(96u+r4),6766738u);
r1=LD(u32,4,(80u+r4),6766742u);
ST(u32,4,(0u+X->fs),r1,6766746u);
{u32 x=LD(u32,4,r4,6766753u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6766754u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6766755u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6766756u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6766760u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6740b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6766768u:goto L6740b0;
case 6766817u:goto L6740e1;
case 6766840u:goto L6740f8;
case 6766847u:goto L6740ff;
case 6766864u:goto L674110;
case 6766883u:goto L674123;
case 6766901u:goto L674135;
case 6766903u:goto L674137;
case 6766935u:goto L674157;
case 6766944u:goto L674160;
case 6766961u:goto L674171;
case 6766992u:goto L674190;
case 6767001u:goto L674199;
case 6767014u:goto L6741a6;
case 6767047u:goto L6741c7;
case 6767058u:goto L6741d2;
case 6767068u:goto L6741dc;
case 6767071u:goto L6741df;
case 6767093u:goto L6741f5;
case 6767103u:goto L6741ff;
case 6767106u:goto L674202;
default:goto out_flags;}
L6740b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6766768u);r4=p;}
{u32 x=7926203u,p=r4-4;ST(u32,4,p,x,6766770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6766775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766781u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6766785u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6766786u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6766787u);r4=p;}
r0=LD(u32,4,(8474856u),6766788u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766795u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6766800u);
r7=LD(u32,4,(96u+r4),6766806u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6766812u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6740f8;
L6740e1:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6766819u);
ST(u32,4,(0u+X->fs),r1,6766823u);
{u32 x=LD(u32,4,r4,6766830u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6766831u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6766832u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6766833u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6766837u);r4+=8;goto out;}
L6740f8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6766840u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6766847u,6766842u);r4=p;pc=t;goto out;}
L6740ff:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6766852u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6766858u);
if(zf)goto L674135;
L674110:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),8039068u,6766868u);
ST(u32,4,(16u+r4),r6,6766874u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6766883u,6766878u);r4=p;pc=t;goto out;}
L674123:steps+=4;
ST(u32,4,(0u+r6),8138692u,6766883u);
ST(u32,4,(4u+r6),6718496u,6766889u);
ST(u32,4,(8u+r6),r3,6766896u);
goto L674137;
L674135:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L674137:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6766903u);
r0=8136956u;
ST(u32,4,(76u+r4),15u,6766916u);
ST(u32,4,(72u+r4),r3,6766924u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6766928u);
r2=(1u+r0);
L674157:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6766935u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6766935u;goto out_flags;}goto L674157;}
L674160:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766946u);r4=p;}
{u32 x=8136956u,p=r4-4;ST(u32,4,p,x,6766947u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6766961u,6766956u);r4=p;pc=t;goto out;}
L674171:steps+=7;
ST(u32,4,(88u+r4),1u,6766961u);
r1=LD(u32,4,(0u+r7),6766969u);
r0=r1;
ST(u32,4,(48u+r4),15u,6766973u);
ST(u32,4,(44u+r4),r3,6766981u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6766985u);
r7=(1u+r0);
L674190:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6766992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6766992u;goto out_flags;}goto L674190;}
L674199:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6767004u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6767014u,6767009u);r4=p;pc=t;goto out;}
L6741a6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6767014u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6767015u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767024u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6767029u);
r2=LD(u32,4,(8547524u),6767034u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6767040u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6767041u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6767047u,6767042u);r4=p;pc=t;goto out;}
L6741c7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6767052u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6741df;
L6741d2:steps+=3;
r0=LD(u32,4,(28u+r4),6767058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767062u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6767068u,6767063u);r4=p;pc=t;goto out;}
L6741dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6741df:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6767071u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6767075u);
ST(u32,4,(44u+r4),r3,6767083u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6767087u);
if(cf)goto L674202;
L6741f5:steps+=3;
r1=LD(u32,4,(56u+r4),6767093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6767097u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6767103u,6767098u);r4=p;pc=t;goto out;}
L6741ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674202:steps+=9;
r0=LD(u32,4,(96u+r4),6767106u);
r1=LD(u32,4,(80u+r4),6767110u);
ST(u32,4,(0u+X->fs),r1,6767114u);
{u32 x=LD(u32,4,r4,6767121u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6767122u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6767123u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6767124u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6767128u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f674220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6767136u:goto L674220;
case 6767185u:goto L674251;
case 6767208u:goto L674268;
case 6767215u:goto L67426f;
case 6767232u:goto L674280;
case 6767251u:goto L674293;
case 6767269u:goto L6742a5;
case 6767271u:goto L6742a7;
case 6767303u:goto L6742c7;
case 6767312u:goto L6742d0;
case 6767329u:goto L6742e1;
case 6767360u:goto L674300;
case 6767369u:goto L674309;
case 6767382u:goto L674316;
case 6767415u:goto L674337;
case 6767426u:goto L674342;
case 6767436u:goto L67434c;
case 6767439u:goto L67434f;
case 6767461u:goto L674365;
case 6767471u:goto L67436f;
case 6767474u:goto L674372;
default:goto out_flags;}
L674220:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6767136u);r4=p;}
{u32 x=7926139u,p=r4-4;ST(u32,4,p,x,6767138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6767143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767149u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6767153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6767154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6767155u);r4=p;}
r0=LD(u32,4,(8474856u),6767156u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767163u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6767168u);
r7=LD(u32,4,(96u+r4),6767174u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6767180u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674268;
L674251:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6767187u);
ST(u32,4,(0u+X->fs),r1,6767191u);
{u32 x=LD(u32,4,r4,6767198u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6767199u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6767200u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6767201u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6767205u);r4+=8;goto out;}
L674268:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6767208u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6767215u,6767210u);r4=p;pc=t;goto out;}
L67426f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6767220u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6767226u);
if(zf)goto L6742a5;
L674280:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),8039068u,6767236u);
ST(u32,4,(16u+r4),r6,6767242u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6767251u,6767246u);r4=p;pc=t;goto out;}
L674293:steps+=4;
ST(u32,4,(0u+r6),8138704u,6767251u);
ST(u32,4,(4u+r6),6718528u,6767257u);
ST(u32,4,(8u+r6),r3,6767264u);
goto L6742a7;
L6742a5:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6742a7:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6767271u);
r0=8136972u;
ST(u32,4,(76u+r4),15u,6767284u);
ST(u32,4,(72u+r4),r3,6767292u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6767296u);
r2=(1u+r0);
L6742c7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6767303u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6767303u;goto out_flags;}goto L6742c7;}
L6742d0:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767314u);r4=p;}
{u32 x=8136972u,p=r4-4;ST(u32,4,p,x,6767315u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6767329u,6767324u);r4=p;pc=t;goto out;}
L6742e1:steps+=7;
ST(u32,4,(88u+r4),1u,6767329u);
r1=LD(u32,4,(0u+r7),6767337u);
r0=r1;
ST(u32,4,(48u+r4),15u,6767341u);
ST(u32,4,(44u+r4),r3,6767349u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6767353u);
r7=(1u+r0);
L674300:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6767360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6767360u;goto out_flags;}goto L674300;}
L674309:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6767372u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6767382u,6767377u);r4=p;pc=t;goto out;}
L674316:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6767382u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6767383u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767392u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6767397u);
r2=LD(u32,4,(8547524u),6767402u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6767408u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6767409u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6767415u,6767410u);r4=p;pc=t;goto out;}
L674337:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6767420u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67434f;
L674342:steps+=3;
r0=LD(u32,4,(28u+r4),6767426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767430u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6767436u,6767431u);r4=p;pc=t;goto out;}
L67434c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67434f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6767439u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6767443u);
ST(u32,4,(44u+r4),r3,6767451u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6767455u);
if(cf)goto L674372;
L674365:steps+=3;
r1=LD(u32,4,(56u+r4),6767461u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6767465u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6767471u,6767466u);r4=p;pc=t;goto out;}
L67436f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674372:steps+=9;
r0=LD(u32,4,(96u+r4),6767474u);
r1=LD(u32,4,(80u+r4),6767478u);
ST(u32,4,(0u+X->fs),r1,6767482u);
{u32 x=LD(u32,4,r4,6767489u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6767490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6767491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6767492u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6767496u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f674390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6767504u:goto L674390;
case 6767553u:goto L6743c1;
case 6767576u:goto L6743d8;
case 6767583u:goto L6743df;
case 6767600u:goto L6743f0;
case 6767619u:goto L674403;
case 6767637u:goto L674415;
case 6767639u:goto L674417;
case 6767671u:goto L674437;
case 6767680u:goto L674440;
case 6767697u:goto L674451;
case 6767728u:goto L674470;
case 6767737u:goto L674479;
case 6767750u:goto L674486;
case 6767783u:goto L6744a7;
case 6767794u:goto L6744b2;
case 6767804u:goto L6744bc;
case 6767807u:goto L6744bf;
case 6767829u:goto L6744d5;
case 6767839u:goto L6744df;
case 6767842u:goto L6744e2;
default:goto out_flags;}
L674390:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6767504u);r4=p;}
{u32 x=7926075u,p=r4-4;ST(u32,4,p,x,6767506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6767511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767517u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6767521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6767522u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6767523u);r4=p;}
r0=LD(u32,4,(8474856u),6767524u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767531u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6767536u);
r7=LD(u32,4,(96u+r4),6767542u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6767548u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6743d8;
L6743c1:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6767555u);
ST(u32,4,(0u+X->fs),r1,6767559u);
{u32 x=LD(u32,4,r4,6767566u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6767567u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6767568u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6767569u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6767573u);r4+=8;goto out;}
L6743d8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6767576u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6767583u,6767578u);r4=p;pc=t;goto out;}
L6743df:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6767588u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6767594u);
if(zf)goto L674415;
L6743f0:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),8039068u,6767604u);
ST(u32,4,(16u+r4),r6,6767610u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6767619u,6767614u);r4=p;pc=t;goto out;}
L674403:steps+=4;
ST(u32,4,(0u+r6),8138716u,6767619u);
ST(u32,4,(4u+r6),6718608u,6767625u);
ST(u32,4,(8u+r6),r3,6767632u);
goto L674417;
L674415:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L674417:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6767639u);
r0=8136984u;
ST(u32,4,(76u+r4),15u,6767652u);
ST(u32,4,(72u+r4),r3,6767660u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6767664u);
r2=(1u+r0);
L674437:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6767671u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6767671u;goto out_flags;}goto L674437;}
L674440:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767682u);r4=p;}
{u32 x=8136984u,p=r4-4;ST(u32,4,p,x,6767683u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6767697u,6767692u);r4=p;pc=t;goto out;}
L674451:steps+=7;
ST(u32,4,(88u+r4),1u,6767697u);
r1=LD(u32,4,(0u+r7),6767705u);
r0=r1;
ST(u32,4,(48u+r4),15u,6767709u);
ST(u32,4,(44u+r4),r3,6767717u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6767721u);
r7=(1u+r0);
L674470:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6767728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6767728u;goto out_flags;}goto L674470;}
L674479:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6767740u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6767750u,6767745u);r4=p;pc=t;goto out;}
L674486:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6767750u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6767751u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767760u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6767765u);
r2=LD(u32,4,(8547524u),6767770u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6767776u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6767777u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6767783u,6767778u);r4=p;pc=t;goto out;}
L6744a7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6767788u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6744bf;
L6744b2:steps+=3;
r0=LD(u32,4,(28u+r4),6767794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767798u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6767804u,6767799u);r4=p;pc=t;goto out;}
L6744bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6744bf:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6767807u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6767811u);
ST(u32,4,(44u+r4),r3,6767819u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6767823u);
if(cf)goto L6744e2;
L6744d5:steps+=3;
r1=LD(u32,4,(56u+r4),6767829u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6767833u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6767839u,6767834u);r4=p;pc=t;goto out;}
L6744df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6744e2:steps+=9;
r0=LD(u32,4,(96u+r4),6767842u);
r1=LD(u32,4,(80u+r4),6767846u);
ST(u32,4,(0u+X->fs),r1,6767850u);
{u32 x=LD(u32,4,r4,6767857u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6767858u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6767859u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6767860u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6767864u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f674500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6767872u:goto L674500;
case 6767921u:goto L674531;
case 6767944u:goto L674548;
case 6767951u:goto L67454f;
case 6767968u:goto L674560;
case 6767987u:goto L674573;
case 6768005u:goto L674585;
case 6768007u:goto L674587;
case 6768039u:goto L6745a7;
case 6768048u:goto L6745b0;
case 6768065u:goto L6745c1;
case 6768096u:goto L6745e0;
case 6768105u:goto L6745e9;
case 6768118u:goto L6745f6;
case 6768151u:goto L674617;
case 6768162u:goto L674622;
case 6768172u:goto L67462c;
case 6768175u:goto L67462f;
case 6768197u:goto L674645;
case 6768207u:goto L67464f;
case 6768210u:goto L674652;
default:goto out_flags;}
L674500:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6767872u);r4=p;}
{u32 x=7926011u,p=r4-4;ST(u32,4,p,x,6767874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6767879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767885u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6767889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6767890u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6767891u);r4=p;}
r0=LD(u32,4,(8474856u),6767892u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767899u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6767904u);
r7=LD(u32,4,(96u+r4),6767910u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6767916u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674548;
L674531:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6767923u);
ST(u32,4,(0u+X->fs),r1,6767927u);
{u32 x=LD(u32,4,r4,6767934u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6767935u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6767936u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6767937u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6767941u);r4+=8;goto out;}
L674548:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6767944u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6767951u,6767946u);r4=p;pc=t;goto out;}
L67454f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6767956u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6767962u);
if(zf)goto L674585;
L674560:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),8039068u,6767972u);
ST(u32,4,(16u+r4),r6,6767978u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6767987u,6767982u);r4=p;pc=t;goto out;}
L674573:steps+=4;
ST(u32,4,(0u+r6),8138728u,6767987u);
ST(u32,4,(4u+r6),6718912u,6767993u);
ST(u32,4,(8u+r6),r3,6768000u);
goto L674587;
L674585:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L674587:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6768007u);
r0=8136996u;
ST(u32,4,(76u+r4),15u,6768020u);
ST(u32,4,(72u+r4),r3,6768028u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6768032u);
r2=(1u+r0);
L6745a7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6768039u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6768039u;goto out_flags;}goto L6745a7;}
L6745b0:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768050u);r4=p;}
{u32 x=8136996u,p=r4-4;ST(u32,4,p,x,6768051u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6768065u,6768060u);r4=p;pc=t;goto out;}
L6745c1:steps+=7;
ST(u32,4,(88u+r4),1u,6768065u);
r1=LD(u32,4,(0u+r7),6768073u);
r0=r1;
ST(u32,4,(48u+r4),15u,6768077u);
ST(u32,4,(44u+r4),r3,6768085u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6768089u);
r7=(1u+r0);
L6745e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6768096u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6768096u;goto out_flags;}goto L6745e0;}
L6745e9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768107u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6768108u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6768118u,6768113u);r4=p;pc=t;goto out;}
L6745f6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6768118u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6768119u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768128u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6768133u);
r2=LD(u32,4,(8547524u),6768138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6768144u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6768145u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6768151u,6768146u);r4=p;pc=t;goto out;}
L674617:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6768156u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67462f;
L674622:steps+=3;
r0=LD(u32,4,(28u+r4),6768162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768166u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6768172u,6768167u);r4=p;pc=t;goto out;}
L67462c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67462f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6768175u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6768179u);
ST(u32,4,(44u+r4),r3,6768187u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6768191u);
if(cf)goto L674652;
L674645:steps+=3;
r1=LD(u32,4,(56u+r4),6768197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6768201u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6768207u,6768202u);r4=p;pc=t;goto out;}
L67464f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674652:steps+=9;
r0=LD(u32,4,(96u+r4),6768210u);
r1=LD(u32,4,(80u+r4),6768214u);
ST(u32,4,(0u+X->fs),r1,6768218u);
{u32 x=LD(u32,4,r4,6768225u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6768226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6768227u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6768228u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6768232u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f674670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6768240u:goto L674670;
case 6768289u:goto L6746a1;
case 6768312u:goto L6746b8;
case 6768319u:goto L6746bf;
case 6768336u:goto L6746d0;
case 6768355u:goto L6746e3;
case 6768373u:goto L6746f5;
case 6768375u:goto L6746f7;
case 6768407u:goto L674717;
case 6768416u:goto L674720;
case 6768433u:goto L674731;
case 6768464u:goto L674750;
case 6768473u:goto L674759;
case 6768486u:goto L674766;
case 6768519u:goto L674787;
case 6768530u:goto L674792;
case 6768540u:goto L67479c;
case 6768543u:goto L67479f;
case 6768565u:goto L6747b5;
case 6768575u:goto L6747bf;
case 6768578u:goto L6747c2;
default:goto out_flags;}
L674670:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6768240u);r4=p;}
{u32 x=7925947u,p=r4-4;ST(u32,4,p,x,6768242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6768247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768253u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6768257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6768258u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6768259u);r4=p;}
r0=LD(u32,4,(8474856u),6768260u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768267u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6768272u);
r7=LD(u32,4,(96u+r4),6768278u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6768284u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6746b8;
L6746a1:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6768291u);
ST(u32,4,(0u+X->fs),r1,6768295u);
{u32 x=LD(u32,4,r4,6768302u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6768303u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6768304u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6768305u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6768309u);r4+=8;goto out;}
L6746b8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6768312u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6768319u,6768314u);r4=p;pc=t;goto out;}
L6746bf:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6768324u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6768330u);
if(zf)goto L6746f5;
L6746d0:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),8039068u,6768340u);
ST(u32,4,(16u+r4),r6,6768346u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6768355u,6768350u);r4=p;pc=t;goto out;}
L6746e3:steps+=4;
ST(u32,4,(0u+r6),8138740u,6768355u);
ST(u32,4,(4u+r6),6718944u,6768361u);
ST(u32,4,(8u+r6),r3,6768368u);
goto L6746f7;
L6746f5:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6746f7:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6768375u);
r0=8091632u;
ST(u32,4,(76u+r4),15u,6768388u);
ST(u32,4,(72u+r4),r3,6768396u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6768400u);
r2=(1u+r0);
L674717:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6768407u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6768407u;goto out_flags;}goto L674717;}
L674720:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768418u);r4=p;}
{u32 x=8091632u,p=r4-4;ST(u32,4,p,x,6768419u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6768433u,6768428u);r4=p;pc=t;goto out;}
L674731:steps+=7;
ST(u32,4,(88u+r4),1u,6768433u);
r1=LD(u32,4,(0u+r7),6768441u);
r0=r1;
ST(u32,4,(48u+r4),15u,6768445u);
ST(u32,4,(44u+r4),r3,6768453u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6768457u);
r7=(1u+r0);
L674750:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6768464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6768464u;goto out_flags;}goto L674750;}
L674759:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6768476u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6768486u,6768481u);r4=p;pc=t;goto out;}
L674766:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6768486u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6768487u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768496u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6768501u);
r2=LD(u32,4,(8547524u),6768506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6768512u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6768513u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6768519u,6768514u);r4=p;pc=t;goto out;}
L674787:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6768524u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67479f;
L674792:steps+=3;
r0=LD(u32,4,(28u+r4),6768530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768534u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6768540u,6768535u);r4=p;pc=t;goto out;}
L67479c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67479f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6768543u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6768547u);
ST(u32,4,(44u+r4),r3,6768555u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6768559u);
if(cf)goto L6747c2;
L6747b5:steps+=3;
r1=LD(u32,4,(56u+r4),6768565u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6768569u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6768575u,6768570u);r4=p;pc=t;goto out;}
L6747bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6747c2:steps+=9;
r0=LD(u32,4,(96u+r4),6768578u);
r1=LD(u32,4,(80u+r4),6768582u);
ST(u32,4,(0u+X->fs),r1,6768586u);
{u32 x=LD(u32,4,r4,6768593u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6768594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6768595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6768596u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6768600u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6747e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6768608u:goto L6747e0;
case 6768657u:goto L674811;
case 6768680u:goto L674828;
case 6768687u:goto L67482f;
case 6768704u:goto L674840;
case 6768723u:goto L674853;
case 6768741u:goto L674865;
case 6768743u:goto L674867;
case 6768775u:goto L674887;
case 6768784u:goto L674890;
case 6768801u:goto L6748a1;
case 6768832u:goto L6748c0;
case 6768841u:goto L6748c9;
case 6768854u:goto L6748d6;
case 6768887u:goto L6748f7;
case 6768898u:goto L674902;
case 6768908u:goto L67490c;
case 6768911u:goto L67490f;
case 6768933u:goto L674925;
case 6768943u:goto L67492f;
case 6768946u:goto L674932;
default:goto out_flags;}
L6747e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6768608u);r4=p;}
{u32 x=7925883u,p=r4-4;ST(u32,4,p,x,6768610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6768615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768621u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6768625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6768626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6768627u);r4=p;}
r0=LD(u32,4,(8474856u),6768628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768635u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6768640u);
r7=LD(u32,4,(96u+r4),6768646u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6768652u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674828;
L674811:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6768659u);
ST(u32,4,(0u+X->fs),r1,6768663u);
{u32 x=LD(u32,4,r4,6768670u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6768671u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6768672u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6768673u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6768677u);r4+=8;goto out;}
L674828:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6768680u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6768687u,6768682u);r4=p;pc=t;goto out;}
L67482f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6768692u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6768698u);
if(zf)goto L674865;
L674840:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),8039068u,6768708u);
ST(u32,4,(16u+r4),r6,6768714u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6768723u,6768718u);r4=p;pc=t;goto out;}
L674853:steps+=4;
ST(u32,4,(0u+r6),8138752u,6768723u);
ST(u32,4,(4u+r6),6718688u,6768729u);
ST(u32,4,(8u+r6),r3,6768736u);
goto L674867;
L674865:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L674867:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6768743u);
r0=8137008u;
ST(u32,4,(76u+r4),15u,6768756u);
ST(u32,4,(72u+r4),r3,6768764u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6768768u);
r2=(1u+r0);
L674887:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6768775u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6768775u;goto out_flags;}goto L674887;}
L674890:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768786u);r4=p;}
{u32 x=8137008u,p=r4-4;ST(u32,4,p,x,6768787u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6768801u,6768796u);r4=p;pc=t;goto out;}
L6748a1:steps+=7;
ST(u32,4,(88u+r4),1u,6768801u);
r1=LD(u32,4,(0u+r7),6768809u);
r0=r1;
ST(u32,4,(48u+r4),15u,6768813u);
ST(u32,4,(44u+r4),r3,6768821u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6768825u);
r7=(1u+r0);
L6748c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6768832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6768832u;goto out_flags;}goto L6748c0;}
L6748c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768843u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6768844u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6768854u,6768849u);r4=p;pc=t;goto out;}
L6748d6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6768854u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6768855u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768864u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6768869u);
r2=LD(u32,4,(8547524u),6768874u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6768880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6768881u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6768887u,6768882u);r4=p;pc=t;goto out;}
L6748f7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6768892u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67490f;
L674902:steps+=3;
r0=LD(u32,4,(28u+r4),6768898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768902u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6768908u,6768903u);r4=p;pc=t;goto out;}
L67490c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67490f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6768911u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6768915u);
ST(u32,4,(44u+r4),r3,6768923u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6768927u);
if(cf)goto L674932;
L674925:steps+=3;
r1=LD(u32,4,(56u+r4),6768933u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6768937u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6768943u,6768938u);r4=p;pc=t;goto out;}
L67492f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674932:steps+=9;
r0=LD(u32,4,(96u+r4),6768946u);
r1=LD(u32,4,(80u+r4),6768950u);
ST(u32,4,(0u+X->fs),r1,6768954u);
{u32 x=LD(u32,4,r4,6768961u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6768962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6768963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6768964u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6768968u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f674950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6768976u:goto L674950;
case 6769025u:goto L674981;
case 6769048u:goto L674998;
case 6769055u:goto L67499f;
case 6769072u:goto L6749b0;
case 6769091u:goto L6749c3;
case 6769109u:goto L6749d5;
case 6769111u:goto L6749d7;
case 6769143u:goto L6749f7;
case 6769152u:goto L674a00;
case 6769169u:goto L674a11;
case 6769200u:goto L674a30;
case 6769209u:goto L674a39;
case 6769222u:goto L674a46;
case 6769255u:goto L674a67;
case 6769266u:goto L674a72;
case 6769276u:goto L674a7c;
case 6769279u:goto L674a7f;
case 6769301u:goto L674a95;
case 6769311u:goto L674a9f;
case 6769314u:goto L674aa2;
default:goto out_flags;}
L674950:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6768976u);r4=p;}
{u32 x=7925819u,p=r4-4;ST(u32,4,p,x,6768978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6768983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768989u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6768993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6768994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6768995u);r4=p;}
r0=LD(u32,4,(8474856u),6768996u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769003u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6769008u);
r7=LD(u32,4,(96u+r4),6769014u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6769020u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674998;
L674981:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6769027u);
ST(u32,4,(0u+X->fs),r1,6769031u);
{u32 x=LD(u32,4,r4,6769038u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6769039u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6769040u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6769041u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6769045u);r4+=8;goto out;}
L674998:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6769048u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6769055u,6769050u);r4=p;pc=t;goto out;}
L67499f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6769060u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6769066u);
if(zf)goto L6749d5;
L6749b0:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),8039068u,6769076u);
ST(u32,4,(16u+r4),r6,6769082u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6769091u,6769086u);r4=p;pc=t;goto out;}
L6749c3:steps+=4;
ST(u32,4,(0u+r6),8138764u,6769091u);
ST(u32,4,(4u+r6),6723776u,6769097u);
ST(u32,4,(8u+r6),r3,6769104u);
goto L6749d7;
L6749d5:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6749d7:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6769111u);
r0=8137020u;
ST(u32,4,(76u+r4),15u,6769124u);
ST(u32,4,(72u+r4),r3,6769132u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6769136u);
r2=(1u+r0);
L6749f7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6769143u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6769143u;goto out_flags;}goto L6749f7;}
L674a00:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769154u);r4=p;}
{u32 x=8137020u,p=r4-4;ST(u32,4,p,x,6769155u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6769169u,6769164u);r4=p;pc=t;goto out;}
L674a11:steps+=7;
ST(u32,4,(88u+r4),1u,6769169u);
r1=LD(u32,4,(0u+r7),6769177u);
r0=r1;
ST(u32,4,(48u+r4),15u,6769181u);
ST(u32,4,(44u+r4),r3,6769189u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6769193u);
r7=(1u+r0);
L674a30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6769200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6769200u;goto out_flags;}goto L674a30;}
L674a39:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769211u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6769212u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6769222u,6769217u);r4=p;pc=t;goto out;}
L674a46:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769222u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6769223u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769232u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6769237u);
r2=LD(u32,4,(8547524u),6769242u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6769248u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6769249u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6769255u,6769250u);r4=p;pc=t;goto out;}
L674a67:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6769260u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L674a7f;
L674a72:steps+=3;
r0=LD(u32,4,(28u+r4),6769266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769270u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6769276u,6769271u);r4=p;pc=t;goto out;}
L674a7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674a7f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6769279u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6769283u);
ST(u32,4,(44u+r4),r3,6769291u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6769295u);
if(cf)goto L674aa2;
L674a95:steps+=3;
r1=LD(u32,4,(56u+r4),6769301u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6769305u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6769311u,6769306u);r4=p;pc=t;goto out;}
L674a9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674aa2:steps+=9;
r0=LD(u32,4,(96u+r4),6769314u);
r1=LD(u32,4,(80u+r4),6769318u);
ST(u32,4,(0u+X->fs),r1,6769322u);
{u32 x=LD(u32,4,r4,6769329u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6769330u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6769331u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6769332u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6769336u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f674ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6769344u:goto L674ac0;
case 6769399u:goto L674af7;
case 6769406u:goto L674afe;
case 6769423u:goto L674b0f;
case 6769442u:goto L674b22;
case 6769460u:goto L674b34;
case 6769462u:goto L674b36;
case 6769491u:goto L674b53;
case 6769500u:goto L674b5c;
case 6769513u:goto L674b69;
case 6769552u:goto L674b90;
case 6769561u:goto L674b99;
case 6769574u:goto L674ba6;
case 6769607u:goto L674bc7;
case 6769618u:goto L674bd2;
case 6769628u:goto L674bdc;
case 6769631u:goto L674bdf;
case 6769653u:goto L674bf5;
case 6769663u:goto L674bff;
case 6769666u:goto L674c02;
case 6769670u:goto L674c06;
default:goto out_flags;}
L674ac0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6769344u);r4=p;}
{u32 x=7925755u,p=r4-4;ST(u32,4,p,x,6769346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6769351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769357u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6769361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769362u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6769363u);r4=p;}
r0=LD(u32,4,(8474856u),6769364u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769371u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6769376u);
r7=r1;
r0=LD(u32,4,(96u+r4),6769384u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6769390u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674c06;
L674af7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6769399u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6769406u,6769401u);r4=p;pc=t;goto out;}
L674afe:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6769411u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6769417u);
if(zf)goto L674b34;
L674b0f:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),8039068u,6769427u);
ST(u32,4,(16u+r4),r6,6769433u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6769442u,6769437u);r4=p;pc=t;goto out;}
L674b22:steps+=5;
r0=LD(u32,4,(100u+r4),6769442u);
ST(u32,4,(0u+r6),8138776u,6769446u);
ST(u32,4,(4u+r6),r0,6769452u);
ST(u32,4,(8u+r6),r3,6769455u);
goto L674b36;
L674b34:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L674b36:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6769462u);
r0=r7;
ST(u32,4,(76u+r4),15u,6769472u);
ST(u32,4,(72u+r4),r3,6769480u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6769484u);
r2=(1u+r0);
L674b53:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6769491u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6769491u;goto out_flags;}goto L674b53;}
L674b5c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769502u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6769503u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6769513u,6769508u);r4=p;pc=t;goto out;}
L674b69:steps+=9;
r1=LD(u32,4,(96u+r4),6769513u);
ST(u32,4,(88u+r4),1u,6769517u);
r1=LD(u32,4,(0u+r1),6769525u);
r0=r1;
ST(u32,4,(48u+r4),15u,6769529u);
ST(u32,4,(44u+r4),r3,6769537u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6769541u);
r7=(1u+r0);
r4=(0u+r4);
L674b90:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6769552u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6769552u;goto out_flags;}goto L674b90;}
L674b99:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769563u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6769564u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6769574u,6769569u);r4=p;pc=t;goto out;}
L674ba6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769574u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6769575u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6769584u);r4=p;}
r0=(36u+r4);
ST(u8,1,(100u+r4),2u,6769589u);
r1=LD(u32,4,(8547524u),6769594u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769600u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6769601u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6769607u,6769602u);r4=p;pc=t;goto out;}
L674bc7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6769612u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L674bdf;
L674bd2:steps+=3;
r2=LD(u32,4,(28u+r4),6769618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6769622u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6769628u,6769623u);r4=p;pc=t;goto out;}
L674bdc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674bdf:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6769631u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6769635u);
ST(u32,4,(44u+r4),r3,6769643u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6769647u);
if(cf)goto L674c02;
L674bf5:steps+=3;
r0=LD(u32,4,(56u+r4),6769653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769657u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6769663u,6769658u);r4=p;pc=t;goto out;}
L674bff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674c02:steps+=1;
r0=LD(u32,4,(96u+r4),6769666u);
L674c06:steps+=8;
r1=LD(u32,4,(80u+r4),6769670u);
ST(u32,4,(0u+X->fs),r1,6769674u);
{u32 x=LD(u32,4,r4,6769681u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6769682u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6769683u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6769684u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6769688u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f674c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6769696u:goto L674c20;
case 6769749u:goto L674c55;
case 6769756u:goto L674c5c;
case 6769771u:goto L674c6b;
case 6769788u:goto L674c7c;
case 6769794u:goto L674c82;
case 6769798u:goto L674c86;
case 6769830u:goto L674ca6;
case 6769839u:goto L674caf;
case 6769856u:goto L674cc0;
case 6769888u:goto L674ce0;
case 6769897u:goto L674ce9;
case 6769910u:goto L674cf6;
case 6769946u:goto L674d1a;
case 6769957u:goto L674d25;
case 6769967u:goto L674d2f;
case 6769970u:goto L674d32;
case 6769992u:goto L674d48;
case 6770002u:goto L674d52;
case 6770005u:goto L674d55;
default:goto out_flags;}
L674c20:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6769696u);r4=p;}
{u32 x=7925691u,p=r4-4;ST(u32,4,p,x,6769698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6769703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769709u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6769713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6769714u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6769715u);r4=p;}
r0=LD(u32,4,(8474856u),6769716u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769723u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6769728u);
r5=LD(u32,4,(92u+r4),6769734u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6769740u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674d55;
L674c55:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6769749u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6769756u,6769751u);r4=p;pc=t;goto out;}
L674c5c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6769759u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6769765u);
if(zf)goto L674c82;
L674c6b:steps+=6;
r1=LD(u32,4,(100u+r4),6769771u);
r2=LD(u32,4,(96u+r4),6769775u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6769779u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6769780u);r4=p;}
r6=r0;
{u32 t=6775424u,p=r4-4;ST(u32,4,p,6769788u,6769783u);r4=p;pc=t;goto out;}
L674c7c:steps+=2;
ST(u32,4,(92u+r4),r0,6769788u);
goto L674c86;
L674c82:steps+=1;
ST(u32,4,(92u+r4),r3,6769794u);
L674c86:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6769798u);
r0=8137440u;
ST(u32,4,(72u+r4),15u,6769811u);
ST(u32,4,(68u+r4),r3,6769819u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6769823u);
r2=(1u+r0);
L674ca6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6769830u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6769830u;goto out_flags;}goto L674ca6;}
L674caf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769841u);r4=p;}
{u32 x=8137440u,p=r4-4;ST(u32,4,p,x,6769842u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6769856u,6769851u);r4=p;pc=t;goto out;}
L674cc0:steps+=7;
ST(u32,4,(84u+r4),1u,6769856u);
r1=LD(u32,4,(0u+r5),6769864u);
r0=r1;
ST(u32,4,(44u+r4),15u,6769869u);
ST(u32,4,(40u+r4),r3,6769877u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6769881u);
r6=(1u+r0);
L674ce0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6769888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6769888u;goto out_flags;}goto L674ce0;}
L674ce9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6769900u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6769910u,6769905u);r4=p;pc=t;goto out;}
L674cf6:steps+=11;
ST(u8,1,(84u+r4),2u,6769910u);
r0=LD(u32,4,(92u+r4),6769915u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769919u);r4=p;}
r0=LD(u32,4,(8547524u),6769920u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6769925u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6769934u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6769939u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6769940u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6769946u,6769941u);r4=p;pc=t;goto out;}
L674d1a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6769951u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L674d32;
L674d25:steps+=3;
r1=LD(u32,4,(24u+r4),6769957u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6769961u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6769967u,6769962u);r4=p;pc=t;goto out;}
L674d2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674d32:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6769970u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6769974u);
ST(u32,4,(40u+r4),r3,6769982u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6769986u);
if(cf)goto L674d55;
L674d48:steps+=3;
r2=LD(u32,4,(52u+r4),6769992u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6769996u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6770002u,6769997u);r4=p;pc=t;goto out;}
L674d52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674d55:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6770007u);
ST(u32,4,(0u+X->fs),r1,6770011u);
{u32 x=LD(u32,4,r4,6770018u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6770019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6770020u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6770021u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6770025u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f674d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6770032u:goto L674d70;
case 6770085u:goto L674da5;
case 6770092u:goto L674dac;
case 6770107u:goto L674dbb;
case 6770124u:goto L674dcc;
case 6770130u:goto L674dd2;
case 6770134u:goto L674dd6;
case 6770166u:goto L674df6;
case 6770175u:goto L674dff;
case 6770192u:goto L674e10;
case 6770224u:goto L674e30;
case 6770233u:goto L674e39;
case 6770246u:goto L674e46;
case 6770282u:goto L674e6a;
case 6770293u:goto L674e75;
case 6770303u:goto L674e7f;
case 6770306u:goto L674e82;
case 6770328u:goto L674e98;
case 6770338u:goto L674ea2;
case 6770341u:goto L674ea5;
default:goto out_flags;}
L674d70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6770032u);r4=p;}
{u32 x=7925627u,p=r4-4;ST(u32,4,p,x,6770034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6770039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770045u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6770049u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6770050u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770051u);r4=p;}
r0=LD(u32,4,(8474856u),6770052u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770059u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6770064u);
r5=LD(u32,4,(92u+r4),6770070u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6770076u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674ea5;
L674da5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6770085u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6770092u,6770087u);r4=p;pc=t;goto out;}
L674dac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6770095u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6770101u);
if(zf)goto L674dd2;
L674dbb:steps+=6;
r1=LD(u32,4,(100u+r4),6770107u);
r2=LD(u32,4,(96u+r4),6770111u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770115u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6770116u);r4=p;}
r6=r0;
{u32 t=6775520u,p=r4-4;ST(u32,4,p,6770124u,6770119u);r4=p;pc=t;goto out;}
L674dcc:steps+=2;
ST(u32,4,(92u+r4),r0,6770124u);
goto L674dd6;
L674dd2:steps+=1;
ST(u32,4,(92u+r4),r3,6770130u);
L674dd6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6770134u);
r0=8137452u;
ST(u32,4,(72u+r4),15u,6770147u);
ST(u32,4,(68u+r4),r3,6770155u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6770159u);
r2=(1u+r0);
L674df6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6770166u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6770166u;goto out_flags;}goto L674df6;}
L674dff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770177u);r4=p;}
{u32 x=8137452u,p=r4-4;ST(u32,4,p,x,6770178u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6770192u,6770187u);r4=p;pc=t;goto out;}
L674e10:steps+=7;
ST(u32,4,(84u+r4),1u,6770192u);
r1=LD(u32,4,(0u+r5),6770200u);
r0=r1;
ST(u32,4,(44u+r4),15u,6770205u);
ST(u32,4,(40u+r4),r3,6770213u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6770217u);
r6=(1u+r0);
L674e30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6770224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6770224u;goto out_flags;}goto L674e30;}
L674e39:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770235u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770236u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6770246u,6770241u);r4=p;pc=t;goto out;}
L674e46:steps+=11;
ST(u8,1,(84u+r4),2u,6770246u);
r0=LD(u32,4,(92u+r4),6770251u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770255u);r4=p;}
r0=LD(u32,4,(8547524u),6770256u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6770261u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770270u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6770275u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770276u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6770282u,6770277u);r4=p;pc=t;goto out;}
L674e6a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6770287u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L674e82;
L674e75:steps+=3;
r1=LD(u32,4,(24u+r4),6770293u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770297u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6770303u,6770298u);r4=p;pc=t;goto out;}
L674e7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674e82:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6770306u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6770310u);
ST(u32,4,(40u+r4),r3,6770318u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6770322u);
if(cf)goto L674ea5;
L674e98:steps+=3;
r2=LD(u32,4,(52u+r4),6770328u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6770332u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6770338u,6770333u);r4=p;pc=t;goto out;}
L674ea2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674ea5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6770343u);
ST(u32,4,(0u+X->fs),r1,6770347u);
{u32 x=LD(u32,4,r4,6770354u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6770355u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6770356u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6770357u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6770361u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f674ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6770368u:goto L674ec0;
case 6770423u:goto L674ef7;
case 6770430u:goto L674efe;
case 6770445u:goto L674f0d;
case 6770462u:goto L674f1e;
case 6770468u:goto L674f24;
case 6770472u:goto L674f28;
case 6770501u:goto L674f45;
case 6770510u:goto L674f4e;
case 6770523u:goto L674f5b;
case 6770560u:goto L674f80;
case 6770569u:goto L674f89;
case 6770582u:goto L674f96;
case 6770618u:goto L674fba;
case 6770629u:goto L674fc5;
case 6770639u:goto L674fcf;
case 6770642u:goto L674fd2;
case 6770664u:goto L674fe8;
case 6770674u:goto L674ff2;
case 6770677u:goto L674ff5;
case 6770679u:goto L674ff7;
default:goto out_flags;}
L674ec0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6770368u);r4=p;}
{u32 x=7925563u,p=r4-4;ST(u32,4,p,x,6770370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6770375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770381u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6770385u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6770387u);r4=p;}
r0=LD(u32,4,(8474856u),6770388u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770395u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6770400u);
r7=r1;
r0=LD(u32,4,(92u+r4),6770408u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6770414u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674ff7;
L674ef7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6770423u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6770430u,6770425u);r4=p;pc=t;goto out;}
L674efe:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6770433u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6770439u);
if(zf)goto L674f24;
L674f0d:steps+=6;
r1=LD(u32,4,(100u+r4),6770445u);
r2=LD(u32,4,(96u+r4),6770449u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6770454u);r4=p;}
r6=r0;
{u32 t=6775632u,p=r4-4;ST(u32,4,p,6770462u,6770457u);r4=p;pc=t;goto out;}
L674f1e:steps+=2;
ST(u32,4,(96u+r4),r0,6770462u);
goto L674f28;
L674f24:steps+=1;
ST(u32,4,(96u+r4),r3,6770468u);
L674f28:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6770472u);
r0=r7;
ST(u32,4,(72u+r4),15u,6770482u);
ST(u32,4,(68u+r4),r3,6770490u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6770494u);
r2=(1u+r0);
L674f45:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6770501u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6770501u;goto out_flags;}goto L674f45;}
L674f4e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770512u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6770513u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6770523u,6770518u);r4=p;pc=t;goto out;}
L674f5b:steps+=9;
r7=LD(u32,4,(92u+r4),6770523u);
ST(u32,4,(84u+r4),1u,6770527u);
r1=LD(u32,4,(0u+r7),6770535u);
r0=r1;
ST(u32,4,(44u+r4),15u,6770539u);
ST(u32,4,(40u+r4),r3,6770547u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6770551u);
r6=(1u+r0);
r7=r7;
L674f80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6770560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6770560u;goto out_flags;}goto L674f80;}
L674f89:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770571u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770572u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6770582u,6770577u);r4=p;pc=t;goto out;}
L674f96:steps+=11;
ST(u8,1,(84u+r4),2u,6770582u);
r0=LD(u32,4,(96u+r4),6770587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770591u);r4=p;}
r0=LD(u32,4,(8547524u),6770592u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6770597u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770606u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6770611u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770612u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6770618u,6770613u);r4=p;pc=t;goto out;}
L674fba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6770623u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L674fd2;
L674fc5:steps+=3;
r1=LD(u32,4,(24u+r4),6770629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770633u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6770639u,6770634u);r4=p;pc=t;goto out;}
L674fcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674fd2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6770642u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6770646u);
ST(u32,4,(40u+r4),r3,6770654u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6770658u);
if(cf)goto L674ff5;
L674fe8:steps+=3;
r2=LD(u32,4,(52u+r4),6770664u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6770668u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6770674u,6770669u);r4=p;pc=t;goto out;}
L674ff2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674ff5:steps+=1;
r0=r7;
L674ff7:steps+=8;
r1=LD(u32,4,(76u+r4),6770679u);
ST(u32,4,(0u+X->fs),r1,6770683u);
{u32 x=LD(u32,4,r4,6770690u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6770691u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6770692u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6770693u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6770697u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6770704u:goto L675010;
case 6770757u:goto L675045;
case 6770764u:goto L67504c;
case 6770779u:goto L67505b;
case 6770796u:goto L67506c;
case 6770802u:goto L675072;
case 6770806u:goto L675076;
case 6770838u:goto L675096;
case 6770847u:goto L67509f;
case 6770864u:goto L6750b0;
case 6770896u:goto L6750d0;
case 6770905u:goto L6750d9;
case 6770918u:goto L6750e6;
case 6770954u:goto L67510a;
case 6770965u:goto L675115;
case 6770975u:goto L67511f;
case 6770978u:goto L675122;
case 6771000u:goto L675138;
case 6771010u:goto L675142;
case 6771013u:goto L675145;
default:goto out_flags;}
L675010:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6770704u);r4=p;}
{u32 x=7925499u,p=r4-4;ST(u32,4,p,x,6770706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6770711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770717u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6770721u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6770722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6770723u);r4=p;}
r0=LD(u32,4,(8474856u),6770724u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770731u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6770736u);
r5=LD(u32,4,(92u+r4),6770742u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6770748u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675145;
L675045:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6770757u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6770764u,6770759u);r4=p;pc=t;goto out;}
L67504c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6770767u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6770773u);
if(zf)goto L675072;
L67505b:steps+=6;
r1=LD(u32,4,(100u+r4),6770779u);
r2=LD(u32,4,(96u+r4),6770783u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770787u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6770788u);r4=p;}
r6=r0;
{u32 t=6775728u,p=r4-4;ST(u32,4,p,6770796u,6770791u);r4=p;pc=t;goto out;}
L67506c:steps+=2;
ST(u32,4,(92u+r4),r0,6770796u);
goto L675076;
L675072:steps+=1;
ST(u32,4,(92u+r4),r3,6770802u);
L675076:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6770806u);
r0=8137504u;
ST(u32,4,(72u+r4),15u,6770819u);
ST(u32,4,(68u+r4),r3,6770827u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6770831u);
r2=(1u+r0);
L675096:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6770838u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6770838u;goto out_flags;}goto L675096;}
L67509f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770849u);r4=p;}
{u32 x=8137504u,p=r4-4;ST(u32,4,p,x,6770850u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6770864u,6770859u);r4=p;pc=t;goto out;}
L6750b0:steps+=7;
ST(u32,4,(84u+r4),1u,6770864u);
r1=LD(u32,4,(0u+r5),6770872u);
r0=r1;
ST(u32,4,(44u+r4),15u,6770877u);
ST(u32,4,(40u+r4),r3,6770885u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6770889u);
r6=(1u+r0);
L6750d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6770896u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6770896u;goto out_flags;}goto L6750d0;}
L6750d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770908u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6770918u,6770913u);r4=p;pc=t;goto out;}
L6750e6:steps+=11;
ST(u8,1,(84u+r4),2u,6770918u);
r0=LD(u32,4,(92u+r4),6770923u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770927u);r4=p;}
r0=LD(u32,4,(8547524u),6770928u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6770933u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770942u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6770947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6770948u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6770954u,6770949u);r4=p;pc=t;goto out;}
L67510a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6770959u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675122;
L675115:steps+=3;
r1=LD(u32,4,(24u+r4),6770965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6770969u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6770975u,6770970u);r4=p;pc=t;goto out;}
L67511f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675122:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6770978u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6770982u);
ST(u32,4,(40u+r4),r3,6770990u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6770994u);
if(cf)goto L675145;
L675138:steps+=3;
r2=LD(u32,4,(52u+r4),6771000u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6771004u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6771010u,6771005u);r4=p;pc=t;goto out;}
L675142:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675145:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6771015u);
ST(u32,4,(0u+X->fs),r1,6771019u);
{u32 x=LD(u32,4,r4,6771026u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6771027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6771028u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6771029u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6771033u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6771040u:goto L675160;
case 6771093u:goto L675195;
case 6771100u:goto L67519c;
case 6771115u:goto L6751ab;
case 6771132u:goto L6751bc;
case 6771138u:goto L6751c2;
case 6771142u:goto L6751c6;
case 6771174u:goto L6751e6;
case 6771183u:goto L6751ef;
case 6771200u:goto L675200;
case 6771232u:goto L675220;
case 6771241u:goto L675229;
case 6771254u:goto L675236;
case 6771290u:goto L67525a;
case 6771301u:goto L675265;
case 6771311u:goto L67526f;
case 6771314u:goto L675272;
case 6771336u:goto L675288;
case 6771346u:goto L675292;
case 6771349u:goto L675295;
default:goto out_flags;}
L675160:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6771040u);r4=p;}
{u32 x=7925435u,p=r4-4;ST(u32,4,p,x,6771042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6771047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771053u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6771057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6771058u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6771059u);r4=p;}
r0=LD(u32,4,(8474856u),6771060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771067u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6771072u);
r5=LD(u32,4,(92u+r4),6771078u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6771084u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675295;
L675195:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6771093u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6771100u,6771095u);r4=p;pc=t;goto out;}
L67519c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6771103u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6771109u);
if(zf)goto L6751c2;
L6751ab:steps+=6;
r1=LD(u32,4,(100u+r4),6771115u);
r2=LD(u32,4,(96u+r4),6771119u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6771123u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6771124u);r4=p;}
r6=r0;
{u32 t=6775824u,p=r4-4;ST(u32,4,p,6771132u,6771127u);r4=p;pc=t;goto out;}
L6751bc:steps+=2;
ST(u32,4,(92u+r4),r0,6771132u);
goto L6751c6;
L6751c2:steps+=1;
ST(u32,4,(92u+r4),r3,6771138u);
L6751c6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6771142u);
r0=8137516u;
ST(u32,4,(72u+r4),15u,6771155u);
ST(u32,4,(68u+r4),r3,6771163u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6771167u);
r2=(1u+r0);
L6751e6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6771174u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6771174u;goto out_flags;}goto L6751e6;}
L6751ef:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771185u);r4=p;}
{u32 x=8137516u,p=r4-4;ST(u32,4,p,x,6771186u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6771200u,6771195u);r4=p;pc=t;goto out;}
L675200:steps+=7;
ST(u32,4,(84u+r4),1u,6771200u);
r1=LD(u32,4,(0u+r5),6771208u);
r0=r1;
ST(u32,4,(44u+r4),15u,6771213u);
ST(u32,4,(40u+r4),r3,6771221u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6771225u);
r6=(1u+r0);
L675220:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6771232u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6771232u;goto out_flags;}goto L675220;}
L675229:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771243u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6771244u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6771254u,6771249u);r4=p;pc=t;goto out;}
L675236:steps+=11;
ST(u8,1,(84u+r4),2u,6771254u);
r0=LD(u32,4,(92u+r4),6771259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771263u);r4=p;}
r0=LD(u32,4,(8547524u),6771264u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6771269u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6771278u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6771283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771284u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6771290u,6771285u);r4=p;pc=t;goto out;}
L67525a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6771295u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675272;
L675265:steps+=3;
r1=LD(u32,4,(24u+r4),6771301u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6771305u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6771311u,6771306u);r4=p;pc=t;goto out;}
L67526f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675272:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6771314u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6771318u);
ST(u32,4,(40u+r4),r3,6771326u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6771330u);
if(cf)goto L675295;
L675288:steps+=3;
r2=LD(u32,4,(52u+r4),6771336u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6771340u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6771346u,6771341u);r4=p;pc=t;goto out;}
L675292:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675295:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6771351u);
ST(u32,4,(0u+X->fs),r1,6771355u);
{u32 x=LD(u32,4,r4,6771362u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6771363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6771364u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6771365u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6771369u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6752b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6771376u:goto L6752b0;
case 6771431u:goto L6752e7;
case 6771438u:goto L6752ee;
case 6771453u:goto L6752fd;
case 6771470u:goto L67530e;
case 6771476u:goto L675314;
case 6771480u:goto L675318;
case 6771509u:goto L675335;
case 6771518u:goto L67533e;
case 6771531u:goto L67534b;
case 6771568u:goto L675370;
case 6771577u:goto L675379;
case 6771590u:goto L675386;
case 6771626u:goto L6753aa;
case 6771637u:goto L6753b5;
case 6771647u:goto L6753bf;
case 6771650u:goto L6753c2;
case 6771672u:goto L6753d8;
case 6771682u:goto L6753e2;
case 6771685u:goto L6753e5;
case 6771687u:goto L6753e7;
default:goto out_flags;}
L6752b0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6771376u);r4=p;}
{u32 x=7925371u,p=r4-4;ST(u32,4,p,x,6771378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6771383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771389u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6771393u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6771394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6771395u);r4=p;}
r0=LD(u32,4,(8474856u),6771396u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771403u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6771408u);
r7=r1;
r0=LD(u32,4,(92u+r4),6771416u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6771422u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6753e7;
L6752e7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6771431u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6771438u,6771433u);r4=p;pc=t;goto out;}
L6752ee:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6771441u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6771447u);
if(zf)goto L675314;
L6752fd:steps+=6;
r1=LD(u32,4,(100u+r4),6771453u);
r2=LD(u32,4,(96u+r4),6771457u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6771461u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6771462u);r4=p;}
r6=r0;
{u32 t=6775920u,p=r4-4;ST(u32,4,p,6771470u,6771465u);r4=p;pc=t;goto out;}
L67530e:steps+=2;
ST(u32,4,(96u+r4),r0,6771470u);
goto L675318;
L675314:steps+=1;
ST(u32,4,(96u+r4),r3,6771476u);
L675318:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6771480u);
r0=r7;
ST(u32,4,(72u+r4),15u,6771490u);
ST(u32,4,(68u+r4),r3,6771498u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6771502u);
r2=(1u+r0);
L675335:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6771509u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6771509u;goto out_flags;}goto L675335;}
L67533e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771520u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6771521u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6771531u,6771526u);r4=p;pc=t;goto out;}
L67534b:steps+=9;
r7=LD(u32,4,(92u+r4),6771531u);
ST(u32,4,(84u+r4),1u,6771535u);
r1=LD(u32,4,(0u+r7),6771543u);
r0=r1;
ST(u32,4,(44u+r4),15u,6771547u);
ST(u32,4,(40u+r4),r3,6771555u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6771559u);
r6=(1u+r0);
r7=r7;
L675370:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6771568u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6771568u;goto out_flags;}goto L675370;}
L675379:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771579u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6771580u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6771590u,6771585u);r4=p;pc=t;goto out;}
L675386:steps+=11;
ST(u8,1,(84u+r4),2u,6771590u);
r0=LD(u32,4,(96u+r4),6771595u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771599u);r4=p;}
r0=LD(u32,4,(8547524u),6771600u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6771605u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6771614u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6771619u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771620u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6771626u,6771621u);r4=p;pc=t;goto out;}
L6753aa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6771631u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6753c2;
L6753b5:steps+=3;
r1=LD(u32,4,(24u+r4),6771637u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6771641u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6771647u,6771642u);r4=p;pc=t;goto out;}
L6753bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6753c2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6771650u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6771654u);
ST(u32,4,(40u+r4),r3,6771662u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6771666u);
if(cf)goto L6753e5;
L6753d8:steps+=3;
r2=LD(u32,4,(52u+r4),6771672u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6771676u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6771682u,6771677u);r4=p;pc=t;goto out;}
L6753e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6753e5:steps+=1;
r0=r7;
L6753e7:steps+=8;
r1=LD(u32,4,(76u+r4),6771687u);
ST(u32,4,(0u+X->fs),r1,6771691u);
{u32 x=LD(u32,4,r4,6771698u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6771699u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6771700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6771701u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6771705u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6771712u:goto L675400;
case 6771767u:goto L675437;
case 6771774u:goto L67543e;
case 6771789u:goto L67544d;
case 6771806u:goto L67545e;
case 6771812u:goto L675464;
case 6771816u:goto L675468;
case 6771845u:goto L675485;
case 6771854u:goto L67548e;
case 6771867u:goto L67549b;
case 6771904u:goto L6754c0;
case 6771913u:goto L6754c9;
case 6771926u:goto L6754d6;
case 6771962u:goto L6754fa;
case 6771973u:goto L675505;
case 6771983u:goto L67550f;
case 6771986u:goto L675512;
case 6772008u:goto L675528;
case 6772018u:goto L675532;
case 6772021u:goto L675535;
case 6772023u:goto L675537;
default:goto out_flags;}
L675400:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6771712u);r4=p;}
{u32 x=7925307u,p=r4-4;ST(u32,4,p,x,6771714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6771719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771725u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6771729u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6771730u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6771731u);r4=p;}
r0=LD(u32,4,(8474856u),6771732u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771739u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6771744u);
r7=r1;
r0=LD(u32,4,(92u+r4),6771752u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6771758u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675537;
L675437:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6771767u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6771774u,6771769u);r4=p;pc=t;goto out;}
L67543e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6771777u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6771783u);
if(zf)goto L675464;
L67544d:steps+=6;
r1=LD(u32,4,(100u+r4),6771789u);
r2=LD(u32,4,(96u+r4),6771793u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6771797u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6771798u);r4=p;}
r6=r0;
{u32 t=6776016u,p=r4-4;ST(u32,4,p,6771806u,6771801u);r4=p;pc=t;goto out;}
L67545e:steps+=2;
ST(u32,4,(96u+r4),r0,6771806u);
goto L675468;
L675464:steps+=1;
ST(u32,4,(96u+r4),r3,6771812u);
L675468:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6771816u);
r0=r7;
ST(u32,4,(72u+r4),15u,6771826u);
ST(u32,4,(68u+r4),r3,6771834u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6771838u);
r2=(1u+r0);
L675485:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6771845u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6771845u;goto out_flags;}goto L675485;}
L67548e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771856u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6771857u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6771867u,6771862u);r4=p;pc=t;goto out;}
L67549b:steps+=9;
r7=LD(u32,4,(92u+r4),6771867u);
ST(u32,4,(84u+r4),1u,6771871u);
r1=LD(u32,4,(0u+r7),6771879u);
r0=r1;
ST(u32,4,(44u+r4),15u,6771883u);
ST(u32,4,(40u+r4),r3,6771891u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6771895u);
r6=(1u+r0);
r7=r7;
L6754c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6771904u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6771904u;goto out_flags;}goto L6754c0;}
L6754c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771915u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6771916u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6771926u,6771921u);r4=p;pc=t;goto out;}
L6754d6:steps+=11;
ST(u8,1,(84u+r4),2u,6771926u);
r0=LD(u32,4,(96u+r4),6771931u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771935u);r4=p;}
r0=LD(u32,4,(8547524u),6771936u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6771941u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6771950u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6771955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6771956u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6771962u,6771957u);r4=p;pc=t;goto out;}
L6754fa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6771967u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675512;
L675505:steps+=3;
r1=LD(u32,4,(24u+r4),6771973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6771977u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6771983u,6771978u);r4=p;pc=t;goto out;}
L67550f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675512:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6771986u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6771990u);
ST(u32,4,(40u+r4),r3,6771998u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6772002u);
if(cf)goto L675535;
L675528:steps+=3;
r2=LD(u32,4,(52u+r4),6772008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6772012u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6772018u,6772013u);r4=p;pc=t;goto out;}
L675532:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675535:steps+=1;
r0=r7;
L675537:steps+=8;
r1=LD(u32,4,(76u+r4),6772023u);
ST(u32,4,(0u+X->fs),r1,6772027u);
{u32 x=LD(u32,4,r4,6772034u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6772035u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6772036u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6772037u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6772041u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6772048u:goto L675550;
case 6772101u:goto L675585;
case 6772108u:goto L67558c;
case 6772123u:goto L67559b;
case 6772140u:goto L6755ac;
case 6772146u:goto L6755b2;
case 6772150u:goto L6755b6;
case 6772182u:goto L6755d6;
case 6772191u:goto L6755df;
case 6772208u:goto L6755f0;
case 6772240u:goto L675610;
case 6772249u:goto L675619;
case 6772262u:goto L675626;
case 6772298u:goto L67564a;
case 6772309u:goto L675655;
case 6772319u:goto L67565f;
case 6772322u:goto L675662;
case 6772344u:goto L675678;
case 6772354u:goto L675682;
case 6772357u:goto L675685;
default:goto out_flags;}
L675550:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6772048u);r4=p;}
{u32 x=7925243u,p=r4-4;ST(u32,4,p,x,6772050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6772055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772061u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6772065u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6772066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6772067u);r4=p;}
r0=LD(u32,4,(8474856u),6772068u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772075u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6772080u);
r5=LD(u32,4,(92u+r4),6772086u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6772092u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675685;
L675585:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6772101u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6772108u,6772103u);r4=p;pc=t;goto out;}
L67558c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6772111u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6772117u);
if(zf)goto L6755b2;
L67559b:steps+=6;
r1=LD(u32,4,(100u+r4),6772123u);
r2=LD(u32,4,(96u+r4),6772127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772131u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6772132u);r4=p;}
r6=r0;
{u32 t=6776144u,p=r4-4;ST(u32,4,p,6772140u,6772135u);r4=p;pc=t;goto out;}
L6755ac:steps+=2;
ST(u32,4,(92u+r4),r0,6772140u);
goto L6755b6;
L6755b2:steps+=1;
ST(u32,4,(92u+r4),r3,6772146u);
L6755b6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6772150u);
r0=8137632u;
ST(u32,4,(72u+r4),15u,6772163u);
ST(u32,4,(68u+r4),r3,6772171u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6772175u);
r2=(1u+r0);
L6755d6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6772182u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6772182u;goto out_flags;}goto L6755d6;}
L6755df:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772193u);r4=p;}
{u32 x=8137632u,p=r4-4;ST(u32,4,p,x,6772194u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6772208u,6772203u);r4=p;pc=t;goto out;}
L6755f0:steps+=7;
ST(u32,4,(84u+r4),1u,6772208u);
r1=LD(u32,4,(0u+r5),6772216u);
r0=r1;
ST(u32,4,(44u+r4),15u,6772221u);
ST(u32,4,(40u+r4),r3,6772229u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6772233u);
r6=(1u+r0);
L675610:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6772240u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6772240u;goto out_flags;}goto L675610;}
L675619:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772251u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772252u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6772262u,6772257u);r4=p;pc=t;goto out;}
L675626:steps+=11;
ST(u8,1,(84u+r4),2u,6772262u);
r0=LD(u32,4,(92u+r4),6772267u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772271u);r4=p;}
r0=LD(u32,4,(8547524u),6772272u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6772277u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772286u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6772291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772292u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6772298u,6772293u);r4=p;pc=t;goto out;}
L67564a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6772303u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675662;
L675655:steps+=3;
r1=LD(u32,4,(24u+r4),6772309u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772313u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6772319u,6772314u);r4=p;pc=t;goto out;}
L67565f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675662:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6772322u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6772326u);
ST(u32,4,(40u+r4),r3,6772334u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6772338u);
if(cf)goto L675685;
L675678:steps+=3;
r2=LD(u32,4,(52u+r4),6772344u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6772348u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6772354u,6772349u);r4=p;pc=t;goto out;}
L675682:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675685:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6772359u);
ST(u32,4,(0u+X->fs),r1,6772363u);
{u32 x=LD(u32,4,r4,6772370u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6772371u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6772372u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6772373u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6772377u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6756a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6772384u:goto L6756a0;
case 6772437u:goto L6756d5;
case 6772444u:goto L6756dc;
case 6772459u:goto L6756eb;
case 6772476u:goto L6756fc;
case 6772482u:goto L675702;
case 6772486u:goto L675706;
case 6772518u:goto L675726;
case 6772527u:goto L67572f;
case 6772544u:goto L675740;
case 6772576u:goto L675760;
case 6772585u:goto L675769;
case 6772598u:goto L675776;
case 6772634u:goto L67579a;
case 6772645u:goto L6757a5;
case 6772655u:goto L6757af;
case 6772658u:goto L6757b2;
case 6772680u:goto L6757c8;
case 6772690u:goto L6757d2;
case 6772693u:goto L6757d5;
default:goto out_flags;}
L6756a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6772384u);r4=p;}
{u32 x=7925179u,p=r4-4;ST(u32,4,p,x,6772386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6772391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772397u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6772401u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6772402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6772403u);r4=p;}
r0=LD(u32,4,(8474856u),6772404u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772411u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6772416u);
r5=LD(u32,4,(92u+r4),6772422u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6772428u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6757d5;
L6756d5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6772437u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6772444u,6772439u);r4=p;pc=t;goto out;}
L6756dc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6772447u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6772453u);
if(zf)goto L675702;
L6756eb:steps+=6;
r1=LD(u32,4,(100u+r4),6772459u);
r2=LD(u32,4,(96u+r4),6772463u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772467u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6772468u);r4=p;}
r6=r0;
{u32 t=6776240u,p=r4-4;ST(u32,4,p,6772476u,6772471u);r4=p;pc=t;goto out;}
L6756fc:steps+=2;
ST(u32,4,(92u+r4),r0,6772476u);
goto L675706;
L675702:steps+=1;
ST(u32,4,(92u+r4),r3,6772482u);
L675706:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6772486u);
r0=8137856u;
ST(u32,4,(72u+r4),15u,6772499u);
ST(u32,4,(68u+r4),r3,6772507u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6772511u);
r2=(1u+r0);
L675726:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6772518u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6772518u;goto out_flags;}goto L675726;}
L67572f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772529u);r4=p;}
{u32 x=8137856u,p=r4-4;ST(u32,4,p,x,6772530u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6772544u,6772539u);r4=p;pc=t;goto out;}
L675740:steps+=7;
ST(u32,4,(84u+r4),1u,6772544u);
r1=LD(u32,4,(0u+r5),6772552u);
r0=r1;
ST(u32,4,(44u+r4),15u,6772557u);
ST(u32,4,(40u+r4),r3,6772565u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6772569u);
r6=(1u+r0);
L675760:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6772576u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6772576u;goto out_flags;}goto L675760;}
L675769:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772587u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772588u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6772598u,6772593u);r4=p;pc=t;goto out;}
L675776:steps+=11;
ST(u8,1,(84u+r4),2u,6772598u);
r0=LD(u32,4,(92u+r4),6772603u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772607u);r4=p;}
r0=LD(u32,4,(8547524u),6772608u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6772613u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772622u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6772627u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772628u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6772634u,6772629u);r4=p;pc=t;goto out;}
L67579a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6772639u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6757b2;
L6757a5:steps+=3;
r1=LD(u32,4,(24u+r4),6772645u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772649u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6772655u,6772650u);r4=p;pc=t;goto out;}
L6757af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6757b2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6772658u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6772662u);
ST(u32,4,(40u+r4),r3,6772670u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6772674u);
if(cf)goto L6757d5;
L6757c8:steps+=3;
r2=LD(u32,4,(52u+r4),6772680u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6772684u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6772690u,6772685u);r4=p;pc=t;goto out;}
L6757d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6757d5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6772695u);
ST(u32,4,(0u+X->fs),r1,6772699u);
{u32 x=LD(u32,4,r4,6772706u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6772707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6772708u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6772709u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6772713u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6757f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6772720u:goto L6757f0;
case 6772775u:goto L675827;
case 6772782u:goto L67582e;
case 6772797u:goto L67583d;
case 6772809u:goto L675849;
case 6772815u:goto L67584f;
case 6772819u:goto L675853;
case 6772848u:goto L675870;
case 6772857u:goto L675879;
case 6772870u:goto L675886;
case 6772912u:goto L6758b0;
case 6772921u:goto L6758b9;
case 6772934u:goto L6758c6;
case 6772971u:goto L6758eb;
case 6772982u:goto L6758f6;
case 6772992u:goto L675900;
case 6772995u:goto L675903;
case 6773017u:goto L675919;
case 6773027u:goto L675923;
case 6773030u:goto L675926;
case 6773032u:goto L675928;
default:goto out_flags;}
L6757f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6772720u);r4=p;}
{u32 x=7925115u,p=r4-4;ST(u32,4,p,x,6772722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6772727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772733u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6772737u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6772738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6772739u);r4=p;}
r0=LD(u32,4,(8474856u),6772740u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772747u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6772752u);
r7=r1;
r0=LD(u32,4,(96u+r4),6772760u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6772766u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675928;
L675827:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6772775u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6772782u,6772777u);r4=p;pc=t;goto out;}
L67582e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,6772785u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6772791u);
if(zf)goto L67584f;
L67583d:steps+=4;
r1=LD(u32,4,(100u+r4),6772797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772801u);r4=p;}
r6=r0;
{u32 t=4265568u,p=r4-4;ST(u32,4,p,6772809u,6772804u);r4=p;pc=t;goto out;}
L675849:steps+=2;
ST(u32,4,(100u+r4),r0,6772809u);
goto L675853;
L67584f:steps+=1;
ST(u32,4,(100u+r4),r3,6772815u);
L675853:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6772819u);
r0=r7;
ST(u32,4,(76u+r4),15u,6772829u);
ST(u32,4,(72u+r4),r3,6772837u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6772841u);
r2=(1u+r0);
L675870:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6772848u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6772848u;goto out_flags;}goto L675870;}
L675879:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772859u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6772860u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6772870u,6772865u);r4=p;pc=t;goto out;}
L675886:steps+=9;
r7=LD(u32,4,(96u+r4),6772870u);
ST(u32,4,(88u+r4),1u,6772874u);
r1=LD(u32,4,(0u+r7),6772882u);
r0=r1;
ST(u32,4,(48u+r4),15u,6772886u);
ST(u32,4,(44u+r4),r3,6772894u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6772898u);
r6=(1u+r0);
r4=(0u+r4);
L6758b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6772912u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6772912u;goto out_flags;}goto L6758b0;}
L6758b9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772923u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772924u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6772934u,6772929u);r4=p;pc=t;goto out;}
L6758c6:steps+=11;
r2=LD(u32,4,(100u+r4),6772934u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6772938u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6772939u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772948u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6772953u);
r2=LD(u32,4,(8547524u),6772958u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6772964u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6772965u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6772971u,6772966u);r4=p;pc=t;goto out;}
L6758eb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6772976u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675903;
L6758f6:steps+=3;
r0=LD(u32,4,(28u+r4),6772982u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6772986u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6772992u,6772987u);r4=p;pc=t;goto out;}
L675900:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675903:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6772995u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6772999u);
ST(u32,4,(44u+r4),r3,6773007u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6773011u);
if(cf)goto L675926;
L675919:steps+=3;
r1=LD(u32,4,(56u+r4),6773017u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773021u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6773027u,6773022u);r4=p;pc=t;goto out;}
L675923:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675926:steps+=1;
r0=r7;
L675928:steps+=8;
r1=LD(u32,4,(80u+r4),6773032u);
ST(u32,4,(0u+X->fs),r1,6773036u);
{u32 x=LD(u32,4,r4,6773043u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6773044u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6773045u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6773046u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6773050u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6773056u:goto L675940;
case 6773111u:goto L675977;
case 6773118u:goto L67597e;
case 6773133u:goto L67598d;
case 6773145u:goto L675999;
case 6773151u:goto L67599f;
case 6773155u:goto L6759a3;
case 6773184u:goto L6759c0;
case 6773193u:goto L6759c9;
case 6773206u:goto L6759d6;
case 6773248u:goto L675a00;
case 6773257u:goto L675a09;
case 6773270u:goto L675a16;
case 6773307u:goto L675a3b;
case 6773318u:goto L675a46;
case 6773328u:goto L675a50;
case 6773331u:goto L675a53;
case 6773353u:goto L675a69;
case 6773363u:goto L675a73;
case 6773366u:goto L675a76;
case 6773368u:goto L675a78;
default:goto out_flags;}
L675940:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6773056u);r4=p;}
{u32 x=7925051u,p=r4-4;ST(u32,4,p,x,6773058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6773063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773069u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6773073u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6773074u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6773075u);r4=p;}
r0=LD(u32,4,(8474856u),6773076u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773083u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6773088u);
r7=r1;
r0=LD(u32,4,(96u+r4),6773096u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6773102u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675a78;
L675977:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6773111u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6773118u,6773113u);r4=p;pc=t;goto out;}
L67597e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,6773121u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6773127u);
if(zf)goto L67599f;
L67598d:steps+=4;
r1=LD(u32,4,(100u+r4),6773133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773137u);r4=p;}
r6=r0;
{u32 t=6776336u,p=r4-4;ST(u32,4,p,6773145u,6773140u);r4=p;pc=t;goto out;}
L675999:steps+=2;
ST(u32,4,(100u+r4),r0,6773145u);
goto L6759a3;
L67599f:steps+=1;
ST(u32,4,(100u+r4),r3,6773151u);
L6759a3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6773155u);
r0=r7;
ST(u32,4,(76u+r4),15u,6773165u);
ST(u32,4,(72u+r4),r3,6773173u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6773177u);
r2=(1u+r0);
L6759c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6773184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6773184u;goto out_flags;}goto L6759c0;}
L6759c9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6773196u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6773206u,6773201u);r4=p;pc=t;goto out;}
L6759d6:steps+=9;
r7=LD(u32,4,(96u+r4),6773206u);
ST(u32,4,(88u+r4),1u,6773210u);
r1=LD(u32,4,(0u+r7),6773218u);
r0=r1;
ST(u32,4,(48u+r4),15u,6773222u);
ST(u32,4,(44u+r4),r3,6773230u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6773234u);
r6=(1u+r0);
r4=(0u+r4);
L675a00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6773248u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6773248u;goto out_flags;}goto L675a00;}
L675a09:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773259u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773260u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6773270u,6773265u);r4=p;pc=t;goto out;}
L675a16:steps+=11;
r2=LD(u32,4,(100u+r4),6773270u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6773274u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6773275u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773284u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6773289u);
r2=LD(u32,4,(8547524u),6773294u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773300u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6773301u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6773307u,6773302u);r4=p;pc=t;goto out;}
L675a3b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6773312u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675a53;
L675a46:steps+=3;
r0=LD(u32,4,(28u+r4),6773318u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773322u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6773328u,6773323u);r4=p;pc=t;goto out;}
L675a50:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675a53:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6773331u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6773335u);
ST(u32,4,(44u+r4),r3,6773343u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6773347u);
if(cf)goto L675a76;
L675a69:steps+=3;
r1=LD(u32,4,(56u+r4),6773353u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773357u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6773363u,6773358u);r4=p;pc=t;goto out;}
L675a73:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675a76:steps+=1;
r0=r7;
L675a78:steps+=8;
r1=LD(u32,4,(80u+r4),6773368u);
ST(u32,4,(0u+X->fs),r1,6773372u);
{u32 x=LD(u32,4,r4,6773379u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6773380u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6773381u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6773382u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6773386u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6773392u:goto L675a90;
case 6773447u:goto L675ac7;
case 6773454u:goto L675ace;
case 6773469u:goto L675add;
case 6773481u:goto L675ae9;
case 6773487u:goto L675aef;
case 6773491u:goto L675af3;
case 6773520u:goto L675b10;
case 6773529u:goto L675b19;
case 6773542u:goto L675b26;
case 6773584u:goto L675b50;
case 6773593u:goto L675b59;
case 6773606u:goto L675b66;
case 6773643u:goto L675b8b;
case 6773654u:goto L675b96;
case 6773664u:goto L675ba0;
case 6773667u:goto L675ba3;
case 6773689u:goto L675bb9;
case 6773699u:goto L675bc3;
case 6773702u:goto L675bc6;
case 6773704u:goto L675bc8;
default:goto out_flags;}
L675a90:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6773392u);r4=p;}
{u32 x=7924987u,p=r4-4;ST(u32,4,p,x,6773394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6773399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773405u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6773409u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6773410u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6773411u);r4=p;}
r0=LD(u32,4,(8474856u),6773412u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773419u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6773424u);
r7=r1;
r0=LD(u32,4,(96u+r4),6773432u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6773438u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L675bc8;
L675ac7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6773447u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6773454u,6773449u);r4=p;pc=t;goto out;}
L675ace:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,6773457u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6773463u);
if(zf)goto L675aef;
L675add:steps+=4;
r1=LD(u32,4,(100u+r4),6773469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773473u);r4=p;}
r6=r0;
{u32 t=4265728u,p=r4-4;ST(u32,4,p,6773481u,6773476u);r4=p;pc=t;goto out;}
L675ae9:steps+=2;
ST(u32,4,(100u+r4),r0,6773481u);
goto L675af3;
L675aef:steps+=1;
ST(u32,4,(100u+r4),r3,6773487u);
L675af3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6773491u);
r0=r7;
ST(u32,4,(76u+r4),15u,6773501u);
ST(u32,4,(72u+r4),r3,6773509u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6773513u);
r2=(1u+r0);
L675b10:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6773520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6773520u;goto out_flags;}goto L675b10;}
L675b19:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6773532u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6773542u,6773537u);r4=p;pc=t;goto out;}
L675b26:steps+=9;
r7=LD(u32,4,(96u+r4),6773542u);
ST(u32,4,(88u+r4),1u,6773546u);
r1=LD(u32,4,(0u+r7),6773554u);
r0=r1;
ST(u32,4,(48u+r4),15u,6773558u);
ST(u32,4,(44u+r4),r3,6773566u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6773570u);
r6=(1u+r0);
r4=(0u+r4);
L675b50:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6773584u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6773584u;goto out_flags;}goto L675b50;}
L675b59:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773595u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773596u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6773606u,6773601u);r4=p;pc=t;goto out;}
L675b66:steps+=11;
r2=LD(u32,4,(100u+r4),6773606u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6773610u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6773611u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773620u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6773625u);
r2=LD(u32,4,(8547524u),6773630u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773636u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6773637u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6773643u,6773638u);r4=p;pc=t;goto out;}
L675b8b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6773648u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L675ba3;
L675b96:steps+=3;
r0=LD(u32,4,(28u+r4),6773654u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773658u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6773664u,6773659u);r4=p;pc=t;goto out;}
L675ba0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675ba3:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6773667u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6773671u);
ST(u32,4,(44u+r4),r3,6773679u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6773683u);
if(cf)goto L675bc6;
L675bb9:steps+=3;
r1=LD(u32,4,(56u+r4),6773689u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773693u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6773699u,6773694u);r4=p;pc=t;goto out;}
L675bc3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L675bc6:steps+=1;
r0=r7;
L675bc8:steps+=8;
r1=LD(u32,4,(80u+r4),6773704u);
ST(u32,4,(0u+X->fs),r1,6773708u);
{u32 x=LD(u32,4,r4,6773715u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6773716u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6773717u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6773718u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6773722u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6773728u:goto L675be0;
case 6773754u:goto L675bfa;
case 6773778u:goto L675c12;
default:goto out_flags;}
L675be0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773728u);r4=p;}
ST(u8,1,(0u+r4),0u,6773729u);
r0=LD(u32,4,(0u+r4),6773733u);
r1=LD(u32,4,(0u+r4),6773736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773739u);r4=p;}
r0=LD(u32,4,(12u+r4),6773740u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773744u);r4=p;}
r1=LD(u32,4,(20u+r4),6773745u);
{u32 t=6777536u,p=r4-4;ST(u32,4,p,6773754u,6773749u);r4=p;pc=t;goto out;}
L675bfa:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6773757u);r4+=4;goto out;}
L675c12:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,6773780u);
ST(u32,4,(32u+r6),r0,6773787u);
ST(u8,1,(16u+r6),((r0>>0)&255u),6773790u);
{pc=LD(u32,4,r4,6773793u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6773824u:goto L675c40;
case 6773851u:goto L675c5b;
default:goto out_flags;}
L675c40:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773824u);r4=p;}
r1=LD(u32,4,(12u+r4),6773825u);
ST(u8,1,(0u+r4),0u,6773829u);
r0=LD(u32,4,(0u+r4),6773833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773836u);r4=p;}
r0=LD(u32,4,(16u+r4),6773837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773841u);r4=p;}
r1=LD(u32,4,(16u+r4),6773842u);
{u32 t=6781920u,p=r4-4;ST(u32,4,p,6773851u,6773846u);r4=p;pc=t;goto out;}
L675c5b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6773854u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6773872u:goto L675c70;
case 6773876u:goto L675c74;
case 6773877u:goto L675c75;
case 6773912u:goto L675c98;
case 6773913u:goto L675c99;
default:goto out_flags;}
L675c70:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L675c99;
L675c74:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6773876u);r4=p;}
L675c75:steps+=13;
r6=LD(u32,4,(0u+r1),6773877u);
ST(u32,4,(0u+r0),r6,6773879u);
r6=LD(u32,4,(4u+r1),6773881u);
ST(u32,4,(4u+r0),r6,6773884u);
r6=LD(u32,4,(8u+r1),6773887u);
ST(u32,4,(8u+r0),r6,6773890u);
r6=LD(u32,4,(12u+r1),6773893u);
ST(u32,4,(12u+r0),r6,6773896u);
r6=LD(u32,4,(16u+r1),6773899u);
ST(u32,4,(16u+r0),r6,6773902u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6773877u;goto out_flags;}goto L675c75;}
L675c98:steps+=1;
{u32 x=LD(u32,4,r4,6773912u);r4+=4;r6=x;}
L675c99:steps+=1;
{pc=LD(u32,4,r4,6773913u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6773920u:goto L675ca0;
case 6773952u:goto L675cc0;
default:goto out_flags;}
L675ca0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773920u);r4=p;}
r1=LD(u32,4,(12u+r4),6773921u);
r2=LD(u32,4,(12u+r4),6773925u);
ST(u8,1,(0u+r4),0u,6773929u);
r0=LD(u32,4,(0u+r4),6773933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773936u);r4=p;}
r0=LD(u32,4,(16u+r4),6773937u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6773941u);r4=p;}
r1=LD(u32,4,(16u+r4),6773942u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6773946u);r4=p;}
{u32 t=6778560u,p=r4-4;ST(u32,4,p,6773952u,6773947u);r4=p;pc=t;goto out;}
L675cc0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6773955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6773968u:goto L675cd0;
case 6773983u:goto L675cdf;
case 6774004u:goto L675cf4;
case 6774027u:goto L675d0b;
case 6774040u:goto L675d18;
default:goto out_flags;}
L675cd0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6773973u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6773973u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L675d0b;
L675cdf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6773986u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6773991u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,6774004u,6773999u);r4=p;pc=t;goto out;}
L675cf4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,6774004u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6774013u);r4=p;}
ST(u32,4,(12u+r4),7964336u,6774014u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6774027u,6774022u);r4=p;pc=t;goto out;}
L675d0b:steps+=5;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6774034u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6774040u,6774035u);r4=p;pc=t;goto out;}
L675d18:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6774046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6774064u:goto L675d30;
case 6774079u:goto L675d3f;
case 6774100u:goto L675d54;
case 6774123u:goto L675d6b;
case 6774135u:goto L675d77;
case 6774200u:goto L675db8;
default:goto out_flags;}
L675d30:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6774069u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6774069u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L675d6b;
L675d3f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6774082u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6774087u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,6774100u,6774095u);r4=p;pc=t;goto out;}
L675d54:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,6774100u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6774109u);r4=p;}
ST(u32,4,(12u+r4),7964336u,6774110u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6774123u,6774118u);r4=p;pc=t;goto out;}
L675d6b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6774129u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6774135u,6774130u);r4=p;pc=t;goto out;}
L675d77:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6774141u);r4+=4;goto out;}
L675db8:steps+=1;
{pc=LD(u32,4,r4,6774200u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6774224u:goto L675dd0;
case 6774239u:goto L675ddf;
case 6774260u:goto L675df4;
case 6774283u:goto L675e0b;
case 6774295u:goto L675e17;
case 6774312u:goto L675e28;
case 6774338u:goto L675e42;
case 6774386u:goto L675e72;
default:goto out_flags;}
L675dd0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6774229u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6774229u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L675e0b;
L675ddf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6774242u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6774247u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,6774260u,6774255u);r4=p;pc=t;goto out;}
L675df4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,6774260u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6774269u);r4=p;}
ST(u32,4,(12u+r4),7964336u,6774270u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6774283u,6774278u);r4=p;pc=t;goto out;}
L675e0b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6774289u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6774295u,6774290u);r4=p;pc=t;goto out;}
L675e17:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6774301u);r4+=4;goto out;}
L675e28:steps+=1;
{pc=LD(u32,4,r4,6774312u);r4+=4;goto out;}
L675e42:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,6774340u);
ST(u32,4,(36u+r6),15u,6774343u);
ST(u8,1,(16u+r6),((r0>>0)&255u),6774350u);
r0=r6;
{pc=LD(u32,4,r4,6774355u);r4+=4;goto out;}
L675e72:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,6774388u);
ST(u32,4,(32u+r6),r0,6774395u);
ST(u8,1,(16u+r6),((r0>>0)&255u),6774398u);
{pc=LD(u32,4,r4,6774401u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6774464u:goto L675ec0;
case 6774473u:goto L675ec9;
default:goto out_flags;}
L675ec0:steps+=3;
r0=LD(u32,4,(4u+r1),6774464u);
r1=LD(u32,4,(4u+r4),6774467u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6774473u,6774471u);r4=p;pc=t;goto out;}
L675ec9:steps+=8;
r1=LD(u32,4,(8547524u),6774473u);
r1=LD(u32,4,(120u+r1),6774479u);
r2=LD(u32,4,(8u+r1),6774482u);
ST(u32,4,(8u+r2),r0,6774485u);
ST(u32,4,(0u+r2),4u,6774488u);
{u32 x=LD(u32,4,(8u+r1),6774494u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6774494u);}
r0=1u;
{pc=LD(u32,4,r4,6774503u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6774560u:goto L675f20;
case 6774574u:goto L675f2e;
default:goto out_flags;}
L675f20:steps+=5;
r1=LD(u32,4,(4u+r1),6774560u);
r0=LD(u32,4,(4u+r4),6774563u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6774567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6774568u);r4=p;}
{u32 t=6778704u,p=r4-4;ST(u32,4,p,6774574u,6774569u);r4=p;pc=t;goto out;}
L675f2e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6774577u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6774640u:goto L675f70;
case 6774654u:goto L675f7e;
default:goto out_flags;}
L675f70:steps+=5;
r1=LD(u32,4,(4u+r1),6774640u);
r0=LD(u32,4,(4u+r4),6774643u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6774647u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6774648u);r4=p;}
{u32 t=6778832u,p=r4-4;ST(u32,4,p,6774654u,6774649u);r4=p;pc=t;goto out;}
L675f7e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6774657u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f675fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6774720u:goto L675fc0;
case 6774734u:goto L675fce;
default:goto out_flags;}
L675fc0:steps+=5;
r1=LD(u32,4,(4u+r1),6774720u);
r0=LD(u32,4,(4u+r4),6774723u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6774727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6774728u);r4=p;}
{u32 t=6779088u,p=r4-4;ST(u32,4,p,6774734u,6774729u);r4=p;pc=t;goto out;}
L675fce:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6774737u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6774800u:goto L676010;
case 6774814u:goto L67601e;
default:goto out_flags;}
L676010:steps+=5;
r1=LD(u32,4,(4u+r1),6774800u);
r0=LD(u32,4,(4u+r4),6774803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6774807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6774808u);r4=p;}
{u32 t=6779328u,p=r4-4;ST(u32,4,p,6774814u,6774809u);r4=p;pc=t;goto out;}
L67601e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6774817u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6774880u:goto L676060;
case 6774894u:goto L67606e;
default:goto out_flags;}
L676060:steps+=5;
r1=LD(u32,4,(4u+r1),6774880u);
r0=LD(u32,4,(4u+r4),6774883u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6774887u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6774888u);r4=p;}
{u32 t=6779536u,p=r4-4;ST(u32,4,p,6774894u,6774889u);r4=p;pc=t;goto out;}
L67606e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6774897u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6760b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6774960u:goto L6760b0;
case 6774974u:goto L6760be;
default:goto out_flags;}
L6760b0:steps+=5;
r1=LD(u32,4,(4u+r1),6774960u);
r0=LD(u32,4,(4u+r4),6774963u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6774967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6774968u);r4=p;}
{u32 t=6779808u,p=r4-4;ST(u32,4,p,6774974u,6774969u);r4=p;pc=t;goto out;}
L6760be:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6774977u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775040u:goto L676100;
case 6775050u:goto L67610a;
default:goto out_flags;}
L676100:steps+=4;
r0=LD(u32,4,(4u+r1),6775040u);
r1=LD(u32,4,(4u+r4),6775043u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6775047u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6775050u,6775048u);r4=p;pc=t;goto out;}
L67610a:steps+=12;
r1=LD(u32,4,(8547524u),6775050u);
r1=LD(u32,4,(120u+r1),6775056u);
r6=LD(u32,4,(8u+r1),6775059u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6775069u);
r0=1u;
ST(u32,4,(8u+r6),r2,6775080u);
{u32 x=LD(u32,4,(8u+r1),6775083u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6775083u);}
{u32 x=LD(u32,4,r4,6775087u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6775088u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775152u:goto L676170;
case 6775163u:goto L67617b;
default:goto out_flags;}
L676170:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r4),6775154u);
r0=LD(u32,4,(4u+r0),6775158u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6775163u,6775161u);r4=p;pc=t;goto out;}
L67617b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6775165u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6761b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775216u:goto L6761b0;
case 6775230u:goto L6761be;
default:goto out_flags;}
L6761b0:steps+=5;
r0=LD(u32,4,(4u+r1),6775216u);
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6775223u);r4=p;}
r1=LD(u32,4,(8u+r4),6775224u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6775230u,6775228u);r4=p;pc=t;goto out;}
L6761be:steps+=2;
r0=LD(u32,4,(0u+r0),6775230u);
{pc=LD(u32,4,r4,6775232u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775296u:goto L676200;
case 6775310u:goto L67620e;
default:goto out_flags;}
L676200:steps+=5;
r1=LD(u32,4,(4u+r1),6775296u);
r0=LD(u32,4,(4u+r4),6775299u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6775303u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6775304u);r4=p;}
{u32 t=6780240u,p=r4-4;ST(u32,4,p,6775310u,6775305u);r4=p;pc=t;goto out;}
L67620e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6775313u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775376u:goto L676250;
case 6775385u:goto L676259;
default:goto out_flags;}
L676250:steps+=3;
r0=LD(u32,4,(4u+r1),6775376u);
r1=LD(u32,4,(4u+r4),6775379u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6775385u,6775383u);r4=p;pc=t;goto out;}
L676259:steps+=8;
r1=LD(u32,4,(8547524u),6775385u);
r1=LD(u32,4,(120u+r1),6775391u);
r2=LD(u32,4,(8u+r1),6775394u);
ST(u32,4,(8u+r2),r0,6775397u);
ST(u32,4,(0u+r2),4u,6775400u);
{u32 x=LD(u32,4,(8u+r1),6775406u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6775406u);}
r0=1u;
{pc=LD(u32,4,r4,6775415u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775424u:goto L676280;
case 6775442u:goto L676292;
default:goto out_flags;}
L676280:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6775424u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6775428u);
ST(u32,4,(0u+r4),r6,6775434u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6775442u,6775437u);r4=p;pc=t;goto out;}
L676292:steps+=9;
r0=LD(u32,4,(8u+r4),6775442u);
r1=LD(u32,4,(12u+r4),6775446u);
ST(u32,4,(8u+r6),r0,6775450u);
ST(u32,4,(0u+r6),8138788u,6775453u);
ST(u32,4,(12u+r6),r1,6775459u);
ST(u32,4,(16u+r6),0u,6775462u);
r0=r6;
{u32 x=LD(u32,4,r4,6775471u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6775472u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6762c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775488u:goto L6762c0;
case 6775511u:goto L6762d7;
default:goto out_flags;}
L6762c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6775488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6775494u);
r1=LD(u32,4,(8u+r1),6775497u);
r2=LD(u32,4,(8u+r5),6775500u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6775503u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6775504u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6775505u);r4=p;}
{u32 t=6780432u,p=r4-4;ST(u32,4,p,6775511u,6775506u);r4=p;pc=t;goto out;}
L6762d7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6775516u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6775517u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6762e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775520u:goto L6762e0;
case 6775538u:goto L6762f2;
default:goto out_flags;}
L6762e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6775520u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6775524u);
ST(u32,4,(0u+r4),r6,6775530u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6775538u,6775533u);r4=p;pc=t;goto out;}
L6762f2:steps+=9;
r0=LD(u32,4,(8u+r4),6775538u);
r1=LD(u32,4,(12u+r4),6775542u);
ST(u32,4,(8u+r6),r0,6775546u);
ST(u32,4,(0u+r6),8138800u,6775549u);
ST(u32,4,(12u+r6),r1,6775555u);
ST(u32,4,(16u+r6),0u,6775558u);
r0=r6;
{u32 x=LD(u32,4,r4,6775567u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6775568u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775584u:goto L676320;
case 6775598u:goto L67632e;
default:goto out_flags;}
L676320:steps+=5;
r0=LD(u32,4,(8u+r1),6775584u);
r1=LD(u32,4,(12u+r1),6775587u);
r2=LD(u32,4,(4u+r4),6775590u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6775598u,6775596u);r4=p;pc=t;goto out;}
L67632e:steps+=8;
r1=LD(u32,4,(8547524u),6775598u);
r1=LD(u32,4,(120u+r1),6775604u);
r2=LD(u32,4,(8u+r1),6775607u);
ST(u32,4,(8u+r2),r0,6775610u);
ST(u32,4,(0u+r2),4u,6775613u);
{u32 x=LD(u32,4,(8u+r1),6775619u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6775619u);}
r0=1u;
{pc=LD(u32,4,r4,6775628u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775632u:goto L676350;
case 6775650u:goto L676362;
default:goto out_flags;}
L676350:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6775632u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6775636u);
ST(u32,4,(0u+r4),r6,6775642u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6775650u,6775645u);r4=p;pc=t;goto out;}
L676362:steps+=9;
r0=LD(u32,4,(8u+r4),6775650u);
r1=LD(u32,4,(12u+r4),6775654u);
ST(u32,4,(8u+r6),r0,6775658u);
ST(u32,4,(0u+r6),8138812u,6775661u);
ST(u32,4,(12u+r6),r1,6775667u);
ST(u32,4,(16u+r6),0u,6775670u);
r0=r6;
{u32 x=LD(u32,4,r4,6775679u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6775680u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775696u:goto L676390;
case 6775710u:goto L67639e;
default:goto out_flags;}
L676390:steps+=5;
r0=LD(u32,4,(8u+r1),6775696u);
r1=LD(u32,4,(12u+r1),6775699u);
r2=LD(u32,4,(4u+r4),6775702u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6775710u,6775708u);r4=p;pc=t;goto out;}
L67639e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6775712u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6763b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775728u:goto L6763b0;
case 6775746u:goto L6763c2;
default:goto out_flags;}
L6763b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6775728u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6775732u);
ST(u32,4,(0u+r4),r6,6775738u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6775746u,6775741u);r4=p;pc=t;goto out;}
L6763c2:steps+=9;
r0=LD(u32,4,(8u+r4),6775746u);
r1=LD(u32,4,(12u+r4),6775750u);
ST(u32,4,(8u+r6),r0,6775754u);
ST(u32,4,(0u+r6),8138824u,6775757u);
ST(u32,4,(12u+r6),r1,6775763u);
ST(u32,4,(16u+r6),0u,6775766u);
r0=r6;
{u32 x=LD(u32,4,r4,6775775u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6775776u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6763f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775792u:goto L6763f0;
case 6775815u:goto L676407;
default:goto out_flags;}
L6763f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6775792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6775798u);
r1=LD(u32,4,(8u+r1),6775801u);
r2=LD(u32,4,(8u+r5),6775804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6775807u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6775808u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6775809u);r4=p;}
{u32 t=6780624u,p=r4-4;ST(u32,4,p,6775815u,6775810u);r4=p;pc=t;goto out;}
L676407:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6775820u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6775821u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775824u:goto L676410;
case 6775842u:goto L676422;
default:goto out_flags;}
L676410:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6775824u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6775828u);
ST(u32,4,(0u+r4),r6,6775834u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6775842u,6775837u);r4=p;pc=t;goto out;}
L676422:steps+=9;
r0=LD(u32,4,(8u+r4),6775842u);
r1=LD(u32,4,(12u+r4),6775846u);
ST(u32,4,(8u+r6),r0,6775850u);
ST(u32,4,(0u+r6),8138836u,6775853u);
ST(u32,4,(12u+r6),r1,6775859u);
ST(u32,4,(16u+r6),0u,6775862u);
r0=r6;
{u32 x=LD(u32,4,r4,6775871u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6775872u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775888u:goto L676450;
case 6775911u:goto L676467;
default:goto out_flags;}
L676450:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6775888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6775894u);
r1=LD(u32,4,(8u+r1),6775897u);
r2=LD(u32,4,(8u+r5),6775900u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6775903u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6775904u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6775905u);r4=p;}
{u32 t=6780880u,p=r4-4;ST(u32,4,p,6775911u,6775906u);r4=p;pc=t;goto out;}
L676467:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6775916u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6775917u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775920u:goto L676470;
case 6775938u:goto L676482;
default:goto out_flags;}
L676470:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6775920u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6775924u);
ST(u32,4,(0u+r4),r6,6775930u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6775938u,6775933u);r4=p;pc=t;goto out;}
L676482:steps+=9;
r0=LD(u32,4,(8u+r4),6775938u);
r1=LD(u32,4,(12u+r4),6775942u);
ST(u32,4,(8u+r6),r0,6775946u);
ST(u32,4,(0u+r6),8138848u,6775949u);
ST(u32,4,(12u+r6),r1,6775955u);
ST(u32,4,(16u+r6),0u,6775958u);
r0=r6;
{u32 x=LD(u32,4,r4,6775967u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6775968u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6764b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6775984u:goto L6764b0;
case 6776007u:goto L6764c7;
default:goto out_flags;}
L6764b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6775984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6775990u);
r1=LD(u32,4,(8u+r1),6775993u);
r2=LD(u32,4,(8u+r5),6775996u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6775999u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6776000u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6776001u);r4=p;}
{u32 t=6780960u,p=r4-4;ST(u32,4,p,6776007u,6776002u);r4=p;pc=t;goto out;}
L6764c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6776012u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6776013u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6764d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776016u:goto L6764d0;
case 6776034u:goto L6764e2;
default:goto out_flags;}
L6764d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6776016u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6776020u);
ST(u32,4,(0u+r4),r6,6776026u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6776034u,6776029u);r4=p;pc=t;goto out;}
L6764e2:steps+=9;
r0=LD(u32,4,(8u+r4),6776034u);
r1=LD(u32,4,(12u+r4),6776038u);
ST(u32,4,(8u+r6),r0,6776042u);
ST(u32,4,(0u+r6),8138860u,6776045u);
ST(u32,4,(12u+r6),r1,6776051u);
ST(u32,4,(16u+r6),0u,6776054u);
r0=r6;
{u32 x=LD(u32,4,r4,6776063u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6776064u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776080u:goto L676510;
case 6776095u:goto L67651f;
default:goto out_flags;}
L676510:steps+=6;
r0=LD(u32,4,(8u+r1),6776080u);
r1=LD(u32,4,(12u+r1),6776083u);
r2=LD(u32,4,(4u+r4),6776086u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776090u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6776095u,6776093u);r4=p;pc=t;goto out;}
L67651f:steps+=12;
r1=LD(u32,4,(8547524u),6776095u);
r1=LD(u32,4,(120u+r1),6776101u);
r6=LD(u32,4,(8u+r1),6776104u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6776114u);
r0=1u;
ST(u32,4,(8u+r6),r2,6776125u);
{u32 x=LD(u32,4,(8u+r1),6776128u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6776128u);}
{u32 x=LD(u32,4,r4,6776132u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776133u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776144u:goto L676550;
case 6776162u:goto L676562;
case 6776164u:goto L676564;
default:goto out_flags;}
L676550:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6776144u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6776148u);
ST(u32,4,(0u+r4),r6,6776154u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6776162u,6776157u);r4=p;pc=t;goto out;}
L676562:steps+=9;
r0=LD(u32,4,(8u+r4),6776162u);
r1=LD(u32,4,(12u+r4),6776166u);
ST(u32,4,(8u+r6),r0,6776170u);
ST(u32,4,(0u+r6),8138872u,6776173u);
ST(u32,4,(12u+r6),r1,6776179u);
ST(u32,4,(16u+r6),0u,6776182u);
r0=r6;
{u32 x=LD(u32,4,r4,6776191u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6776192u);r4+=12;goto out;}
L676564:steps+=9;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(12u+r4),6776166u);
ST(u32,4,(8u+r6),r0,6776170u);
ST(u32,4,(0u+r6),8138872u,6776173u);
ST(u32,4,(12u+r6),r1,6776179u);
ST(u32,4,(16u+r6),0u,6776182u);
r0=r6;
{u32 x=LD(u32,4,r4,6776191u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6776192u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776208u:goto L676590;
case 6776231u:goto L6765a7;
default:goto out_flags;}
L676590:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6776208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6776214u);
r1=LD(u32,4,(8u+r1),6776217u);
r2=LD(u32,4,(8u+r5),6776220u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776223u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6776224u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6776225u);r4=p;}
{u32 t=6781136u,p=r4-4;ST(u32,4,p,6776231u,6776226u);r4=p;pc=t;goto out;}
L6765a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6776236u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6776237u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6765b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776240u:goto L6765b0;
case 6776258u:goto L6765c2;
default:goto out_flags;}
L6765b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6776240u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6776244u);
ST(u32,4,(0u+r4),r6,6776250u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6776258u,6776253u);r4=p;pc=t;goto out;}
L6765c2:steps+=9;
r0=LD(u32,4,(8u+r4),6776258u);
r1=LD(u32,4,(12u+r4),6776262u);
ST(u32,4,(8u+r6),r0,6776266u);
ST(u32,4,(0u+r6),8138884u,6776269u);
ST(u32,4,(12u+r6),r1,6776275u);
ST(u32,4,(16u+r6),0u,6776278u);
r0=r6;
{u32 x=LD(u32,4,r4,6776287u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6776288u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6765f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776304u:goto L6765f0;
case 6776327u:goto L676607;
default:goto out_flags;}
L6765f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6776304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6776310u);
r1=LD(u32,4,(8u+r1),6776313u);
r2=LD(u32,4,(8u+r5),6776316u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6776319u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6776320u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6776321u);r4=p;}
{u32 t=6781600u,p=r4-4;ST(u32,4,p,6776327u,6776322u);r4=p;pc=t;goto out;}
L676607:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6776332u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6776333u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776336u:goto L676610;
case 6776358u:goto L676626;
default:goto out_flags;}
L676610:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
ST(u32,4,(0u+r6),8039068u,6776343u);
ST(u32,4,(4u+r4),r6,6776349u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6776358u,6776353u);r4=p;pc=t;goto out;}
L676626:steps+=7;
r0=LD(u32,4,(12u+r4),6776358u);
ST(u32,4,(4u+r6),r0,6776362u);
ST(u32,4,(0u+r6),8138896u,6776365u);
ST(u32,4,(8u+r6),0u,6776371u);
r0=r6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6776383u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776400u:goto L676650;
case 6776410u:goto L67665a;
default:goto out_flags;}
L676650:steps+=4;
r0=LD(u32,4,(4u+r1),6776400u);
r1=LD(u32,4,(4u+r4),6776403u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776407u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6776410u,6776408u);r4=p;pc=t;goto out;}
L67665a:steps+=12;
r1=LD(u32,4,(8547524u),6776410u);
r1=LD(u32,4,(120u+r1),6776416u);
r6=LD(u32,4,(8u+r1),6776419u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6776429u);
r0=1u;
ST(u32,4,(8u+r6),r2,6776440u);
{u32 x=LD(u32,4,(8u+r1),6776443u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6776443u);}
{u32 x=LD(u32,4,r4,6776447u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776448u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776464u:goto L676690;
case 6776480u:goto L6766a0;
case 6776486u:goto L6766a6;
case 6776489u:goto L6766a9;
default:goto out_flags;}
L676690:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776464u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776469u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776472u);
if(zf)goto L6766a9;
L6766a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776480u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776486u,6776481u);r4=p;pc=t;goto out;}
L6766a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6766a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776491u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776492u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6766b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776496u:goto L6766b0;
case 6776512u:goto L6766c0;
case 6776518u:goto L6766c6;
case 6776521u:goto L6766c9;
default:goto out_flags;}
L6766b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776496u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776501u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776504u);
if(zf)goto L6766c9;
L6766c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776512u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776518u,6776513u);r4=p;pc=t;goto out;}
L6766c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6766c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776523u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776524u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6766d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776528u:goto L6766d0;
case 6776544u:goto L6766e0;
case 6776550u:goto L6766e6;
case 6776553u:goto L6766e9;
default:goto out_flags;}
L6766d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776528u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776533u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776536u);
if(zf)goto L6766e9;
L6766e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776544u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776550u,6776545u);r4=p;pc=t;goto out;}
L6766e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6766e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776555u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776556u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6766f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776560u:goto L6766f0;
case 6776576u:goto L676700;
case 6776582u:goto L676706;
case 6776585u:goto L676709;
default:goto out_flags;}
L6766f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776560u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776565u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776568u);
if(zf)goto L676709;
L676700:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776576u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776582u,6776577u);r4=p;pc=t;goto out;}
L676706:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676709:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776587u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776588u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776592u:goto L676710;
case 6776608u:goto L676720;
case 6776614u:goto L676726;
case 6776617u:goto L676729;
default:goto out_flags;}
L676710:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776592u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776597u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776600u);
if(zf)goto L676729;
L676720:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776608u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776614u,6776609u);r4=p;pc=t;goto out;}
L676726:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676729:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776619u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776620u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776624u:goto L676730;
case 6776640u:goto L676740;
case 6776646u:goto L676746;
case 6776649u:goto L676749;
default:goto out_flags;}
L676730:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776624u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776629u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776632u);
if(zf)goto L676749;
L676740:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776640u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776646u,6776641u);r4=p;pc=t;goto out;}
L676746:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676749:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776651u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776652u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776656u:goto L676750;
case 6776672u:goto L676760;
case 6776678u:goto L676766;
case 6776681u:goto L676769;
default:goto out_flags;}
L676750:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776656u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776661u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776664u);
if(zf)goto L676769;
L676760:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776672u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776678u,6776673u);r4=p;pc=t;goto out;}
L676766:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676769:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776683u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776684u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776688u:goto L676770;
case 6776704u:goto L676780;
case 6776710u:goto L676786;
case 6776713u:goto L676789;
default:goto out_flags;}
L676770:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776688u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776693u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776696u);
if(zf)goto L676789;
L676780:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776704u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776710u,6776705u);r4=p;pc=t;goto out;}
L676786:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676789:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776715u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776716u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776720u:goto L676790;
case 6776736u:goto L6767a0;
case 6776742u:goto L6767a6;
case 6776745u:goto L6767a9;
default:goto out_flags;}
L676790:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776720u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776725u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776728u);
if(zf)goto L6767a9;
L6767a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776736u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776742u,6776737u);r4=p;pc=t;goto out;}
L6767a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6767a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776747u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776748u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6767b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776752u:goto L6767b0;
case 6776768u:goto L6767c0;
case 6776774u:goto L6767c6;
case 6776777u:goto L6767c9;
default:goto out_flags;}
L6767b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776752u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776757u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776760u);
if(zf)goto L6767c9;
L6767c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776768u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776774u,6776769u);r4=p;pc=t;goto out;}
L6767c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6767c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776779u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776780u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6767d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776784u:goto L6767d0;
case 6776800u:goto L6767e0;
case 6776806u:goto L6767e6;
case 6776809u:goto L6767e9;
default:goto out_flags;}
L6767d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776784u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776789u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776792u);
if(zf)goto L6767e9;
L6767e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776800u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776806u,6776801u);r4=p;pc=t;goto out;}
L6767e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6767e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776811u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776812u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6767f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776816u:goto L6767f0;
case 6776832u:goto L676800;
case 6776838u:goto L676806;
case 6776841u:goto L676809;
default:goto out_flags;}
L6767f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776816u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776821u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776824u);
if(zf)goto L676809;
L676800:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776832u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776838u,6776833u);r4=p;pc=t;goto out;}
L676806:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676809:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776843u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776844u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776848u:goto L676810;
case 6776864u:goto L676820;
case 6776870u:goto L676826;
case 6776873u:goto L676829;
default:goto out_flags;}
L676810:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776848u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776853u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776856u);
if(zf)goto L676829;
L676820:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776864u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776870u,6776865u);r4=p;pc=t;goto out;}
L676826:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676829:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776875u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776876u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776880u:goto L676830;
case 6776896u:goto L676840;
case 6776902u:goto L676846;
case 6776905u:goto L676849;
default:goto out_flags;}
L676830:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776880u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776885u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776888u);
if(zf)goto L676849;
L676840:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776896u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776902u,6776897u);r4=p;pc=t;goto out;}
L676846:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676849:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776907u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776908u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776912u:goto L676850;
case 6776928u:goto L676860;
case 6776934u:goto L676866;
case 6776937u:goto L676869;
default:goto out_flags;}
L676850:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776912u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776917u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776920u);
if(zf)goto L676869;
L676860:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776928u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776934u,6776929u);r4=p;pc=t;goto out;}
L676866:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676869:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776939u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776940u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776944u:goto L676870;
case 6776960u:goto L676880;
case 6776966u:goto L676886;
case 6776969u:goto L676889;
default:goto out_flags;}
L676870:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776944u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776949u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776952u);
if(zf)goto L676889;
L676880:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776960u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776966u,6776961u);r4=p;pc=t;goto out;}
L676886:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676889:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6776971u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6776972u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6776976u:goto L676890;
case 6776992u:goto L6768a0;
case 6776998u:goto L6768a6;
case 6777001u:goto L6768a9;
default:goto out_flags;}
L676890:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6776976u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776981u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6776984u);
if(zf)goto L6768a9;
L6768a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6776992u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6776998u,6776993u);r4=p;pc=t;goto out;}
L6768a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6768a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6777003u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6777004u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6768b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777008u:goto L6768b0;
case 6777024u:goto L6768c0;
case 6777030u:goto L6768c6;
case 6777033u:goto L6768c9;
default:goto out_flags;}
L6768b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6777008u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6777013u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6777016u);
if(zf)goto L6768c9;
L6768c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6777024u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6777030u,6777025u);r4=p;pc=t;goto out;}
L6768c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6768c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6777035u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6777036u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6768d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777040u:goto L6768d0;
case 6777056u:goto L6768e0;
case 6777062u:goto L6768e6;
case 6777065u:goto L6768e9;
default:goto out_flags;}
L6768d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6777040u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6777045u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6777048u);
if(zf)goto L6768e9;
L6768e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6777056u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6777062u,6777057u);r4=p;pc=t;goto out;}
L6768e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6768e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6777067u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6777068u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6768f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777072u:goto L6768f0;
case 6777088u:goto L676900;
case 6777094u:goto L676906;
case 6777097u:goto L676909;
default:goto out_flags;}
L6768f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6777072u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6777077u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6777080u);
if(zf)goto L676909;
L676900:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6777088u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6777094u,6777089u);r4=p;pc=t;goto out;}
L676906:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676909:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6777099u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6777100u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777104u:goto L676910;
case 6777120u:goto L676920;
case 6777126u:goto L676926;
case 6777129u:goto L676929;
default:goto out_flags;}
L676910:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6777104u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6777109u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6777112u);
if(zf)goto L676929;
L676920:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6777120u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6777126u,6777121u);r4=p;pc=t;goto out;}
L676926:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676929:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6777131u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6777132u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777136u:goto L676930;
case 6777152u:goto L676940;
case 6777158u:goto L676946;
case 6777161u:goto L676949;
default:goto out_flags;}
L676930:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6777136u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6777141u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6777144u);
if(zf)goto L676949;
L676940:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6777152u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6777158u,6777153u);r4=p;pc=t;goto out;}
L676946:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L676949:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6777163u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6777164u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777168u:goto L676950;
default:goto out_flags;}
L676950:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777168u);
{pc=LD(u32,4,r4,6777174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777184u:goto L676960;
default:goto out_flags;}
L676960:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777184u);
{pc=LD(u32,4,r4,6777190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777200u:goto L676970;
default:goto out_flags;}
L676970:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777200u);
{pc=LD(u32,4,r4,6777206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777216u:goto L676980;
default:goto out_flags;}
L676980:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777216u);
{pc=LD(u32,4,r4,6777222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777232u:goto L676990;
default:goto out_flags;}
L676990:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777232u);
{pc=LD(u32,4,r4,6777238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6769a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777248u:goto L6769a0;
default:goto out_flags;}
L6769a0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777248u);
{pc=LD(u32,4,r4,6777254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6769b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777264u:goto L6769b0;
default:goto out_flags;}
L6769b0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777264u);
{pc=LD(u32,4,r4,6777270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6769c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777280u:goto L6769c0;
default:goto out_flags;}
L6769c0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777280u);
{pc=LD(u32,4,r4,6777286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6769d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777296u:goto L6769d0;
default:goto out_flags;}
L6769d0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777296u);
{pc=LD(u32,4,r4,6777302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6769e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777312u:goto L6769e0;
default:goto out_flags;}
L6769e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777312u);
{pc=LD(u32,4,r4,6777318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6769f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777328u:goto L6769f0;
default:goto out_flags;}
L6769f0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777328u);
{pc=LD(u32,4,r4,6777334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777344u:goto L676a00;
default:goto out_flags;}
L676a00:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777344u);
{pc=LD(u32,4,r4,6777350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777360u:goto L676a10;
default:goto out_flags;}
L676a10:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777360u);
{pc=LD(u32,4,r4,6777366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777376u:goto L676a20;
default:goto out_flags;}
L676a20:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777376u);
{pc=LD(u32,4,r4,6777382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777392u:goto L676a30;
default:goto out_flags;}
L676a30:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777392u);
{pc=LD(u32,4,r4,6777398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777408u:goto L676a40;
default:goto out_flags;}
L676a40:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777408u);
{pc=LD(u32,4,r4,6777414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777424u:goto L676a50;
default:goto out_flags;}
L676a50:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777424u);
{pc=LD(u32,4,r4,6777430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777440u:goto L676a60;
default:goto out_flags;}
L676a60:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777440u);
{pc=LD(u32,4,r4,6777446u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777456u:goto L676a70;
default:goto out_flags;}
L676a70:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777456u);
{pc=LD(u32,4,r4,6777462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777472u:goto L676a80;
default:goto out_flags;}
L676a80:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777472u);
{pc=LD(u32,4,r4,6777478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777488u:goto L676a90;
default:goto out_flags;}
L676a90:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777488u);
{pc=LD(u32,4,r4,6777494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777504u:goto L676aa0;
default:goto out_flags;}
L676aa0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6777504u);
{pc=LD(u32,4,r4,6777510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777520u:goto L676ab0;
default:goto out_flags;}
L676ab0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6777520u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),6777521u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6777525u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6777526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777536u:goto L676ac0;
case 6777540u:goto L676ac4;
case 6777541u:goto L676ac5;
case 6777545u:goto L676ac9;
case 6777573u:goto L676ae5;
case 6777583u:goto L676aef;
case 6777584u:goto L676af0;
default:goto out_flags;}
L676ac0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L676af0;
L676ac4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6777540u);r4=p;}
L676ac5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676ae5;
L676ac9:steps+=10;
r6=LD(u32,4,(0u+r2),6777545u);
ST(u32,4,(0u+r0),r6,6777547u);
r6=LD(u32,4,(4u+r2),6777549u);
ST(u32,4,(4u+r0),r6,6777552u);
r6=LD(u32,4,(8u+r2),6777555u);
ST(u32,4,(8u+r0),r6,6777558u);
r6=LD(u32,4,(12u+r2),6777561u);
ST(u32,4,(12u+r0),r6,6777564u);
r6=LD(u32,4,(16u+r2),6777567u);
ST(u32,4,(16u+r0),r6,6777570u);
L676ae5:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6777541u;goto out_flags;}goto L676ac5;}
L676aef:steps+=1;
{u32 x=LD(u32,4,r4,6777583u);r4+=4;r6=x;}
L676af0:steps+=1;
{pc=LD(u32,4,r4,6777584u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777616u:goto L676b10;
case 6777643u:goto L676b2b;
default:goto out_flags;}
L676b10:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6777616u);r4=p;}
r1=LD(u32,4,(12u+r4),6777617u);
ST(u8,1,(0u+r4),0u,6777621u);
r0=LD(u32,4,(0u+r4),6777625u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6777628u);r4=p;}
r0=LD(u32,4,(16u+r4),6777629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6777633u);r4=p;}
r1=LD(u32,4,(16u+r4),6777634u);
{u32 t=6781920u,p=r4-4;ST(u32,4,p,6777643u,6777638u);r4=p;pc=t;goto out;}
L676b2b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6777646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777648u:goto L676b30;
case 6777669u:goto L676b45;
case 6777704u:goto L676b68;
case 6777705u:goto L676b69;
default:goto out_flags;}
L676b30:steps+=2;
r0=LD(u32,4,(0u+r0),6777648u);
{pc=LD(u32,4,r4,6777650u);r4+=4;goto out;}
L676b45:steps+=13;
r6=LD(u32,4,(0u+r1),6777669u);
ST(u32,4,(0u+r0),r6,6777671u);
r6=LD(u32,4,(4u+r1),6777673u);
ST(u32,4,(4u+r0),r6,6777676u);
r6=LD(u32,4,(8u+r1),6777679u);
ST(u32,4,(8u+r0),r6,6777682u);
r6=LD(u32,4,(12u+r1),6777685u);
ST(u32,4,(12u+r0),r6,6777688u);
r6=LD(u32,4,(16u+r1),6777691u);
ST(u32,4,(16u+r0),r6,6777694u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6777669u;goto out_flags;}goto L676b45;}
L676b68:steps+=1;
{u32 x=LD(u32,4,r4,6777704u);r4+=4;r6=x;}
L676b69:steps+=1;
{pc=LD(u32,4,r4,6777705u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777728u:goto L676b80;
default:goto out_flags;}
L676b80:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6777728u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),6777729u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6777733u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6777734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6777744u:goto L676b90;
case 6777775u:goto L676baf;
default:goto out_flags;}
L676b90:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6777744u);r4=p;}
r2=LD(u32,4,(16u+r4),6777745u);
ST(u8,1,(0u+r4),0u,6777749u);
r0=LD(u32,4,(0u+r4),6777753u);
r1=LD(u32,4,(0u+r4),6777756u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6777759u);r4=p;}
r0=LD(u32,4,(16u+r4),6777760u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6777764u);r4=p;}
r1=LD(u32,4,(16u+r4),6777765u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6777769u);r4=p;}
{u32 t=6778560u,p=r4-4;ST(u32,4,p,6777775u,6777770u);r4=p;pc=t;goto out;}
L676baf:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6777778u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778080u:goto L676ce0;
case 6778097u:goto L676cf1;
default:goto out_flags;}
L676ce0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778080u);r4=p;}
r0=LD(u32,4,(12u+r4),6778081u);
r1=LD(u32,4,(8u+r4),6778085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6778089u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778090u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6778091u);r4=p;}
{u32 t=6780432u,p=r4-4;ST(u32,4,p,6778097u,6778092u);r4=p;pc=t;goto out;}
L676cf1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6778100u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6778101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778176u:goto L676d40;
case 6778193u:goto L676d51;
default:goto out_flags;}
L676d40:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778176u);r4=p;}
r0=LD(u32,4,(12u+r4),6778177u);
r1=LD(u32,4,(8u+r4),6778181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6778185u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778186u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6778187u);r4=p;}
{u32 t=6780624u,p=r4-4;ST(u32,4,p,6778193u,6778188u);r4=p;pc=t;goto out;}
L676d51:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6778196u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6778197u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778208u:goto L676d60;
case 6778225u:goto L676d71;
default:goto out_flags;}
L676d60:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778208u);r4=p;}
r0=LD(u32,4,(12u+r4),6778209u);
r1=LD(u32,4,(8u+r4),6778213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6778217u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778218u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6778219u);r4=p;}
{u32 t=6780880u,p=r4-4;ST(u32,4,p,6778225u,6778220u);r4=p;pc=t;goto out;}
L676d71:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6778228u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6778229u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778240u:goto L676d80;
case 6778257u:goto L676d91;
default:goto out_flags;}
L676d80:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778240u);r4=p;}
r0=LD(u32,4,(12u+r4),6778241u);
r1=LD(u32,4,(8u+r4),6778245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6778249u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778250u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6778251u);r4=p;}
{u32 t=6780960u,p=r4-4;ST(u32,4,p,6778257u,6778252u);r4=p;pc=t;goto out;}
L676d91:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6778260u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6778261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778336u:goto L676de0;
case 6778353u:goto L676df1;
default:goto out_flags;}
L676de0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778336u);r4=p;}
r0=LD(u32,4,(12u+r4),6778337u);
r1=LD(u32,4,(8u+r4),6778341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6778345u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778346u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6778347u);r4=p;}
{u32 t=6781136u,p=r4-4;ST(u32,4,p,6778353u,6778348u);r4=p;pc=t;goto out;}
L676df1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6778356u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6778357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778368u:goto L676e00;
case 6778385u:goto L676e11;
case 6778473u:goto L676e69;
case 6778479u:goto L676e6f;
case 6778480u:goto L676e70;
default:goto out_flags;}
L676e00:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778368u);r4=p;}
r0=LD(u32,4,(12u+r4),6778369u);
r1=LD(u32,4,(8u+r4),6778373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6778377u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778378u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6778379u);r4=p;}
{u32 t=6781600u,p=r4-4;ST(u32,4,p,6778385u,6778380u);r4=p;pc=t;goto out;}
L676e11:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6778388u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6778389u);r4+=4;goto out;}
L676e69:steps+=4;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(3435335752u+r1),6778476u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3435335752u+r1),z,6778476u);}
X->fpc=6778482u;X->fault=2;goto fault;
L676e6f:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6778481u;X->fault=2;goto fault;
L676e70:steps+=1;
{pc=LD(u32,4,r4,6778480u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778512u:goto L676e90;
case 6778539u:goto L676eab;
default:goto out_flags;}
L676e90:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778512u);r4=p;}
r1=LD(u32,4,(12u+r4),6778513u);
ST(u8,1,(0u+r4),0u,6778517u);
r0=LD(u32,4,(0u+r4),6778521u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6778524u);r4=p;}
r0=LD(u32,4,(16u+r4),6778525u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778529u);r4=p;}
r1=LD(u32,4,(16u+r4),6778530u);
{u32 t=6781920u,p=r4-4;ST(u32,4,p,6778539u,6778534u);r4=p;pc=t;goto out;}
L676eab:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6778542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778544u:goto L676eb0;
default:goto out_flags;}
L676eb0:steps+=2;
r0=LD(u32,4,(0u+r0),6778544u);
{pc=LD(u32,4,r4,6778546u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778560u:goto L676ec0;
case 6778601u:goto L676ee9;
case 6778608u:goto L676ef0;
case 6778649u:goto L676f19;
default:goto out_flags;}
L676ec0:steps+=18;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6778560u);r4=p;}
r7=r0;
r2=r1;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6778572u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6778572u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=r7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676f19;
L676ee9:steps+=3;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r1);
L676ef0:steps+=13;
r7=LD(u32,4,(4294967276u+r1),6778608u);
{u32 x=r1,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,6778616u);
r7=LD(u32,4,(4u+r1),6778619u);
ST(u32,4,(4u+r2+(r1<<0)),r7,6778622u);
r7=LD(u32,4,(8u+r1),6778626u);
ST(u32,4,(8u+r2+(r1<<0)),r7,6778629u);
r7=LD(u32,4,(12u+r1),6778633u);
ST(u32,4,(12u+r2+(r1<<0)),r7,6778636u);
r7=LD(u32,4,(16u+r1),6778640u);
ST(u32,4,(16u+r2+(r1<<0)),r7,6778643u);
if(!zf){if(steps>=X->end){pc=6778608u;goto out_flags;}goto L676ef0;}
L676f19:steps+=2;
{u32 x=LD(u32,4,r4,6778649u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6778650u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778704u:goto L676f50;
case 6778732u:goto L676f6c;
case 6778736u:goto L676f70;
case 6778741u:goto L676f75;
case 6778750u:goto L676f7e;
case 6778754u:goto L676f82;
case 6778761u:goto L676f89;
case 6778769u:goto L676f91;
case 6778773u:goto L676f95;
case 6778778u:goto L676f9a;
case 6778787u:goto L676fa3;
case 6778791u:goto L676fa7;
case 6778806u:goto L676fb6;
case 6778810u:goto L676fba;
case 6778817u:goto L676fc1;
default:goto out_flags;}
L676f50:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6778704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6778710u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6778718u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6778719u);r4=p;}
r6=LD(u32,4,(120u+r0),6778720u);
r0=LD(u32,4,(12u+r6),6778723u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6778726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6778729u);r4=p;}
if(!cf)goto L676fb6;
L676f6c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676fb6;
L676f70:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6778736u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676f82;
L676f75:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6778750u,6778745u);r4=p;pc=t;goto out;}
L676f7e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676fb6;
L676f82:steps+=3;
r3=LD(u32,4,(8u+r0),6778754u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676fba;
L676f89:steps+=3;
r0=LD(u32,4,(12u+r6),6778761u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6778764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L676fa7;
L676f91:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676fa7;
L676f95:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6778773u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L676fba;
L676f9a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6778787u,6778782u);r4=p;pc=t;goto out;}
L676fa3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L676fba;
L676fa7:steps+=5;
r1=LD(u32,4,(7980672u),6778791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778797u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6778798u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6778800u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6778806u,6778801u);r4=p;pc=t;goto out;}
L676fb6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6778761u;goto out_flags;}goto L676f89;}
L676fba:steps+=3;
r1=LD(u32,4,(8u+r5),6778810u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6778813u);r4=p;}
{u32 t=LD(u32,4,(12u+r5),6778814u),p=r4-4;ST(u32,4,p,6778817u,6778814u);r4=p;pc=t;goto out;}
L676fc1:steps+=7;
{u32 x=LD(u32,4,r4,6778817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6778818u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6778821u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6778824u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6778825u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f676fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6778832u:goto L676fd0;
case 6778860u:goto L676fec;
case 6778864u:goto L676ff0;
case 6778869u:goto L676ff5;
case 6778878u:goto L676ffe;
case 6778882u:goto L677002;
case 6778893u:goto L67700d;
case 6778901u:goto L677015;
case 6778905u:goto L677019;
case 6778910u:goto L67701e;
case 6778919u:goto L677027;
case 6778923u:goto L67702b;
case 6778938u:goto L67703a;
case 6778948u:goto L677044;
case 6778968u:goto L677058;
case 6778972u:goto L67705c;
case 6778977u:goto L677061;
case 6778986u:goto L67706a;
case 6778990u:goto L67706e;
case 6778997u:goto L677075;
case 6779008u:goto L677080;
case 6779012u:goto L677084;
case 6779017u:goto L677089;
case 6779026u:goto L677092;
case 6779030u:goto L677096;
case 6779044u:goto L6770a4;
case 6779048u:goto L6770a8;
case 6779065u:goto L6770b9;
default:goto out_flags;}
L676fd0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6778832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6778838u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6778846u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6778847u);r4=p;}
r6=LD(u32,4,(120u+r0),6778848u);
r0=LD(u32,4,(12u+r6),6778851u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6778854u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6778857u);r4=p;}
if(!cf)goto L67703a;
L676fec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67703a;
L676ff0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6778864u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677002;
L676ff5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6778878u,6778873u);r4=p;pc=t;goto out;}
L676ffe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67703a;
L677002:steps+=4;
r0=LD(u32,4,(8u+r0),6778882u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6778887u);
if(!zf)goto L677044;
L67700d:steps+=3;
r0=LD(u32,4,(12u+r6),6778893u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6778896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67702b;
L677015:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67702b;
L677019:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6778905u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677044;
L67701e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6778919u,6778914u);r4=p;pc=t;goto out;}
L677027:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677044;
L67702b:steps+=5;
r1=LD(u32,4,(7980672u),6778923u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6778929u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6778930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6778932u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6778938u,6778933u);r4=p;pc=t;goto out;}
L67703a:steps+=2;
ST(u32,4,(12u+r4),0u,6778938u);
{if(steps>=X->end){pc=6778893u;goto out_flags;}goto L67700d;}
L677044:steps+=6;
r2=LD(u32,4,(8547524u),6778948u);
r6=LD(u32,4,(120u+r2),6778954u);
r0=LD(u32,4,(12u+r6),6778957u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6778963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6770a4;
L677058:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6770a4;
L67705c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6778972u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67706e;
L677061:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6778986u,6778981u);r4=p;pc=t;goto out;}
L67706a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6770a4;
L67706e:steps+=3;
r3=LD(u32,4,(8u+r0),6778990u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6770a8;
L677075:steps+=4;
r0=LD(u32,4,(12u+r6),6778997u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6779003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677096;
L677080:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677096;
L677084:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6779012u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6770a8;
L677089:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6779026u,6779021u);r4=p;pc=t;goto out;}
L677092:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6770a8;
L677096:steps+=5;
r0=LD(u32,4,(7980672u),6779030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6779035u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6779036u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779038u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6779044u,6779039u);r4=p;pc=t;goto out;}
L6770a4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6778997u;goto out_flags;}goto L677075;}
L6770a8:steps+=7;
r1=LD(u32,4,(12u+r4),6779048u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6779052u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6779053u);r4=p;}
r1=LD(u32,4,(8u+r5),6779054u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6779061u);r4=p;}
{u32 t=LD(u32,4,(12u+r5),6779062u),p=r4-4;ST(u32,4,p,6779065u,6779062u);r4=p;pc=t;goto out;}
L6770b9:steps+=7;
r0=LD(u32,4,(0u+r0),6779065u);
{u32 x=LD(u32,4,r4,6779067u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6779068u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6779069u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6779072u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6779073u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6770d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6779088u:goto L6770d0;
case 6779116u:goto L6770ec;
case 6779120u:goto L6770f0;
case 6779125u:goto L6770f5;
case 6779134u:goto L6770fe;
case 6779138u:goto L677102;
case 6779149u:goto L67710d;
case 6779157u:goto L677115;
case 6779161u:goto L677119;
case 6779166u:goto L67711e;
case 6779175u:goto L677127;
case 6779179u:goto L67712b;
case 6779194u:goto L67713a;
case 6779204u:goto L677144;
case 6779224u:goto L677158;
case 6779228u:goto L67715c;
case 6779233u:goto L677161;
case 6779242u:goto L67716a;
case 6779246u:goto L67716e;
case 6779253u:goto L677175;
case 6779264u:goto L677180;
case 6779268u:goto L677184;
case 6779273u:goto L677189;
case 6779282u:goto L677192;
case 6779286u:goto L677196;
case 6779300u:goto L6771a4;
case 6779304u:goto L6771a8;
case 6779316u:goto L6771b4;
case 6779328u:goto L6771c0;
case 6779345u:goto L6771d1;
case 6779349u:goto L6771d5;
case 6779354u:goto L6771da;
case 6779369u:goto L6771e9;
case 6779374u:goto L6771ee;
case 6779378u:goto L6771f2;
case 6779384u:goto L6771f8;
case 6779389u:goto L6771fd;
case 6779395u:goto L677203;
case 6779402u:goto L67720a;
case 6779404u:goto L67720c;
case 6779423u:goto L67721f;
case 6779427u:goto L677223;
case 6779432u:goto L677228;
case 6779447u:goto L677237;
case 6779458u:goto L677242;
case 6779462u:goto L677246;
case 6779468u:goto L67724c;
case 6779473u:goto L677251;
case 6779479u:goto L677257;
case 6779489u:goto L677261;
case 6779502u:goto L67726e;
case 6779506u:goto L677272;
case 6779526u:goto L677286;
default:goto out_flags;}
L6770d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6779088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6779094u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6779102u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779103u);r4=p;}
r6=LD(u32,4,(120u+r0),6779104u);
r0=LD(u32,4,(12u+r6),6779107u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6779110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6779113u);r4=p;}
if(!cf)goto L67713a;
L6770ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67713a;
L6770f0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6779120u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677102;
L6770f5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6779134u,6779129u);r4=p;pc=t;goto out;}
L6770fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67713a;
L677102:steps+=4;
r0=LD(u32,4,(8u+r0),6779138u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6779143u);
if(!zf)goto L677144;
L67710d:steps+=3;
r0=LD(u32,4,(12u+r6),6779149u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6779152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67712b;
L677115:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67712b;
L677119:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6779161u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677144;
L67711e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6779175u,6779170u);r4=p;pc=t;goto out;}
L677127:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677144;
L67712b:steps+=5;
r1=LD(u32,4,(7980672u),6779179u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6779185u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6779186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779188u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6779194u,6779189u);r4=p;pc=t;goto out;}
L67713a:steps+=2;
ST(u32,4,(12u+r4),0u,6779194u);
{if(steps>=X->end){pc=6779149u;goto out_flags;}goto L67710d;}
L677144:steps+=6;
r2=LD(u32,4,(8547524u),6779204u);
r6=LD(u32,4,(120u+r2),6779210u);
r0=LD(u32,4,(12u+r6),6779213u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6779219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6771a4;
L677158:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6771a4;
L67715c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6779228u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67716e;
L677161:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6779242u,6779237u);r4=p;pc=t;goto out;}
L67716a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6771a4;
L67716e:steps+=3;
r3=LD(u32,4,(8u+r0),6779246u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6771a8;
L677175:steps+=4;
r0=LD(u32,4,(12u+r6),6779253u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6779259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677196;
L677180:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677196;
L677184:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6779268u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6771a8;
L677189:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6779282u,6779277u);r4=p;pc=t;goto out;}
L677192:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6771a8;
L677196:steps+=5;
r0=LD(u32,4,(7980672u),6779286u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6779291u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6779292u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779294u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6779300u,6779295u);r4=p;pc=t;goto out;}
L6771a4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6779253u;goto out_flags;}goto L677175;}
L6771a8:steps+=5;
r1=LD(u32,4,(12u+r4),6779304u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6779308u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6779309u);r4=p;}
r1=LD(u32,4,(8u+r5),6779310u);
{u32 t=LD(u32,4,(12u+r5),6779313u),p=r4-4;ST(u32,4,p,6779316u,6779313u);r4=p;pc=t;goto out;}
L6771b4:steps+=7;
{u32 x=LD(u32,4,r4,6779316u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6779317u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6779320u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6779323u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6779324u);r4+=4;goto out;}
L6771c0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6779328u);r4=p;}
r0=LD(u32,4,(8547524u),6779329u);
r0=LD(u32,4,(120u+r0),6779334u);
r1=LD(u32,4,(12u+r0),6779337u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6779340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6771da;
L6771d1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6771da;
L6771d5:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6779349u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6771e9;
L6771da:steps+=5;
r1=LD(u32,4,(7980660u),6779354u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6779360u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6779361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6779363u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6779369u,6779364u);r4=p;pc=t;goto out;}
L6771e9:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6779369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67720a;
L6771ee:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67720a;
L6771f2:steps+=3;
r2=LD(u32,4,(0u+r1),6779378u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67720a;
L6771f8:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677203;
L6771fd:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6779389u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67720a;
L677203:steps+=2;
r1=1u;
goto L67720c;
L67720a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L67720c:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),6779406u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),6779415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r4),((r2>>0)&255u),6779418u);
if(!cf)goto L677228;
L67721f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677228;
L677223:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6779427u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677237;
L677228:steps+=5;
r1=LD(u32,4,(7980660u),6779432u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6779438u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6779439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6779441u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6779447u,6779442u);r4=p;pc=t;goto out;}
L677237:steps+=4;
r1=LD(u32,4,(12u+r0),6779447u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),6779453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677272;
L677242:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677272;
L677246:steps+=3;
r0=LD(u32,4,(0u+r1),6779462u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677272;
L67724c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677257;
L677251:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6779473u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677272;
L677257:steps+=8;
r1=LD(u32,4,(8u+r4),6779479u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r4),6779490u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6779496u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6779497u);r4=p;}
{u32 t=LD(u32,4,(20u+r4),6779498u),p=r4-4;ST(u32,4,p,6779502u,6779498u);r4=p;pc=t;goto out;}
L677261:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6779489u;if(X->exec(X->cpu,10,66823601988612ull,17179869378ull,0ull)){X->fault=3;*X->steps=steps;return 6779489u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6779496u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6779497u);r4=p;}
{u32 t=LD(u32,4,(20u+r4),6779498u),p=r4-4;ST(u32,4,p,6779502u,6779498u);r4=p;pc=t;goto out;}
L67726e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6779504u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6779505u);r4+=4;goto out;}
L677272:steps+=8;
r1=LD(u32,4,(8u+r4),6779506u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r4),6779514u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6779520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6779521u);r4=p;}
{u32 t=LD(u32,4,(20u+r4),6779522u),p=r4-4;ST(u32,4,p,6779526u,6779522u);r4=p;pc=t;goto out;}
L677286:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6779528u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6779529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6779536u:goto L677290;
case 6779564u:goto L6772ac;
case 6779568u:goto L6772b0;
case 6779573u:goto L6772b5;
case 6779582u:goto L6772be;
case 6779586u:goto L6772c2;
case 6779597u:goto L6772cd;
case 6779605u:goto L6772d5;
case 6779609u:goto L6772d9;
case 6779614u:goto L6772de;
case 6779623u:goto L6772e7;
case 6779627u:goto L6772eb;
case 6779642u:goto L6772fa;
case 6779652u:goto L677304;
case 6779672u:goto L677318;
case 6779676u:goto L67731c;
case 6779681u:goto L677321;
case 6779690u:goto L67732a;
case 6779694u:goto L67732e;
case 6779701u:goto L677335;
case 6779712u:goto L677340;
case 6779716u:goto L677344;
case 6779721u:goto L677349;
case 6779730u:goto L677352;
case 6779734u:goto L677356;
case 6779748u:goto L677364;
case 6779752u:goto L677368;
case 6779764u:goto L677374;
default:goto out_flags;}
L677290:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6779536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6779542u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6779550u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779551u);r4=p;}
r6=LD(u32,4,(120u+r0),6779552u);
r0=LD(u32,4,(12u+r6),6779555u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6779558u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6779561u);r4=p;}
if(!cf)goto L6772fa;
L6772ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6772fa;
L6772b0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6779568u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6772c2;
L6772b5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6779582u,6779577u);r4=p;pc=t;goto out;}
L6772be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6772fa;
L6772c2:steps+=4;
r0=LD(u32,4,(8u+r0),6779586u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6779591u);
if(!zf)goto L677304;
L6772cd:steps+=3;
r0=LD(u32,4,(12u+r6),6779597u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6779600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6772eb;
L6772d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6772eb;
L6772d9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6779609u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677304;
L6772de:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6779623u,6779618u);r4=p;pc=t;goto out;}
L6772e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677304;
L6772eb:steps+=5;
r1=LD(u32,4,(7980672u),6779627u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6779633u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6779634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779636u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6779642u,6779637u);r4=p;pc=t;goto out;}
L6772fa:steps+=2;
ST(u32,4,(12u+r4),0u,6779642u);
{if(steps>=X->end){pc=6779597u;goto out_flags;}goto L6772cd;}
L677304:steps+=6;
r2=LD(u32,4,(8547524u),6779652u);
r3=LD(u32,4,(120u+r2),6779658u);
r0=LD(u32,4,(12u+r3),6779661u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6779667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677364;
L677318:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677364;
L67731c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6779676u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67732e;
L677321:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6779690u,6779685u);r4=p;pc=t;goto out;}
L67732a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677364;
L67732e:steps+=3;
r6=LD(u32,4,(8u+r0),6779694u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677368;
L677335:steps+=4;
r0=LD(u32,4,(12u+r3),6779701u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6779707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677356;
L677340:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677356;
L677344:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6779716u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677368;
L677349:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6779730u,6779725u);r4=p;pc=t;goto out;}
L677352:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677368;
L677356:steps+=5;
r0=LD(u32,4,(7980672u),6779734u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6779739u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6779740u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6779742u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6779748u,6779743u);r4=p;pc=t;goto out;}
L677364:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6779701u;goto out_flags;}goto L677335;}
L677368:steps+=5;
r1=LD(u32,4,(12u+r4),6779752u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779756u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6779757u);r4=p;}
r1=LD(u32,4,(8u+r5),6779758u);
{u32 t=LD(u32,4,(12u+r5),6779761u),p=r4-4;ST(u32,4,p,6779764u,6779761u);r4=p;pc=t;goto out;}
L677374:steps+=13;
r2=LD(u32,4,(8547524u),6779764u);
r1=LD(u32,4,(120u+r2),6779770u);
r2=LD(u32,4,(8u+r1),6779773u);
{u32 x=LD(u32,4,r4,6779776u);r4+=4;r7=x;}
ST(u32,4,(8u+r2),r0,6779777u);
{u32 x=LD(u32,4,r4,6779780u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),4u,6779781u);
{u32 x=LD(u32,4,(8u+r1),6779787u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6779787u);}
r0=1u;
{u32 x=LD(u32,4,r4,6779796u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6779799u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6779800u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6773a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6779808u:goto L6773a0;
case 6779836u:goto L6773bc;
case 6779842u:goto L6773c2;
case 6779847u:goto L6773c7;
case 6779856u:goto L6773d0;
case 6779860u:goto L6773d4;
case 6779871u:goto L6773df;
case 6779879u:goto L6773e7;
case 6779883u:goto L6773eb;
case 6779888u:goto L6773f0;
case 6779897u:goto L6773f9;
case 6779901u:goto L6773fd;
case 6779916u:goto L67740c;
case 6779924u:goto L677414;
case 6779944u:goto L677428;
case 6779948u:goto L67742c;
case 6779953u:goto L677431;
case 6779962u:goto L67743a;
case 6779966u:goto L67743e;
case 6779977u:goto L677449;
case 6779988u:goto L677454;
case 6779992u:goto L677458;
case 6779997u:goto L67745d;
case 6780006u:goto L677466;
case 6780010u:goto L67746a;
case 6780024u:goto L677478;
case 6780030u:goto L67747e;
case 6780050u:goto L677492;
case 6780054u:goto L677496;
case 6780059u:goto L67749b;
case 6780068u:goto L6774a4;
case 6780072u:goto L6774a8;
case 6780079u:goto L6774af;
case 6780090u:goto L6774ba;
case 6780094u:goto L6774be;
case 6780099u:goto L6774c3;
case 6780108u:goto L6774cc;
case 6780112u:goto L6774d0;
case 6780127u:goto L6774df;
case 6780144u:goto L6774f0;
case 6780225u:goto L677541;
case 6780233u:goto L677549;
default:goto out_flags;}
L6773a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6779808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6779814u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6779822u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779823u);r4=p;}
r6=LD(u32,4,(120u+r0),6779824u);
r0=LD(u32,4,(12u+r6),6779827u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6779830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6779833u);r4=p;}
if(!cf)goto L67740c;
L6773bc:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67740c;
L6773c2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6779842u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6773d4;
L6773c7:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6779856u,6779851u);r4=p;pc=t;goto out;}
L6773d0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67740c;
L6773d4:steps+=4;
r0=LD(u32,4,(8u+r0),6779860u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6779865u);
if(!zf)goto L677414;
L6773df:steps+=3;
r0=LD(u32,4,(12u+r6),6779871u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6779874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6773fd;
L6773e7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6773fd;
L6773eb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6779883u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677414;
L6773f0:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6779897u,6779892u);r4=p;pc=t;goto out;}
L6773f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677414;
L6773fd:steps+=5;
r1=LD(u32,4,(7980672u),6779901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6779907u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6779908u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6779910u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6779916u,6779911u);r4=p;pc=t;goto out;}
L67740c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6779918u);
{if(steps>=X->end){pc=6779871u;goto out_flags;}goto L6773df;}
L677414:steps+=6;
r2=LD(u32,4,(8547524u),6779924u);
r6=LD(u32,4,(120u+r2),6779930u);
r0=LD(u32,4,(12u+r6),6779933u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6779939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677478;
L677428:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677478;
L67742c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6779948u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67743e;
L677431:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6779962u,6779957u);r4=p;pc=t;goto out;}
L67743a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677478;
L67743e:steps+=4;
r0=LD(u32,4,(8u+r0),6779966u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6779971u);
if(!zf)goto L67747e;
L677449:steps+=4;
r0=LD(u32,4,(12u+r6),6779977u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6779983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67746a;
L677454:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67746a;
L677458:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6779992u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67747e;
L67745d:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6780006u,6780001u);r4=p;pc=t;goto out;}
L677466:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67747e;
L67746a:steps+=5;
r0=LD(u32,4,(7980672u),6780010u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780015u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6780016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780018u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6780024u,6780019u);r4=p;pc=t;goto out;}
L677478:steps+=2;
ST(u32,4,(16u+r4),r3,6780024u);
{if(steps>=X->end){pc=6779977u;goto out_flags;}goto L677449;}
L67747e:steps+=6;
r1=LD(u32,4,(8547524u),6780030u);
r6=LD(u32,4,(120u+r1),6780036u);
r0=LD(u32,4,(12u+r6),6780039u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6780045u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6774af;
L677492:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6774af;
L677496:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780054u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6774a8;
L67749b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6780068u,6780063u);r4=p;pc=t;goto out;}
L6774a4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6774af;
L6774a8:steps+=3;
r3=LD(u32,4,(8u+r0),6780072u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6774df;
L6774af:steps+=4;
r0=LD(u32,4,(12u+r6),6780079u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6780085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6774d0;
L6774ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6774d0;
L6774be:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780094u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6774df;
L6774c3:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6780108u,6780103u);r4=p;pc=t;goto out;}
L6774cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6774df;
L6774d0:steps+=5;
r2=LD(u32,4,(7980672u),6780112u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6780118u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6780119u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780121u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6780127u,6780122u);r4=p;pc=t;goto out;}
L6774df:steps+=7;
r0=LD(u32,4,(16u+r4),6780127u);
r1=LD(u32,4,(20u+r4),6780131u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780135u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780136u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6780137u);r4=p;}
r1=LD(u32,4,(8u+r5),6780138u);
{u32 t=LD(u32,4,(12u+r5),6780141u),p=r4-4;ST(u32,4,p,6780144u,6780141u);r4=p;pc=t;goto out;}
L6774f0:steps+=7;
{u32 x=LD(u32,4,r4,6780144u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6780145u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6780148u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6780151u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6780152u);r4+=4;goto out;}
L677541:steps+=3;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780228u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),6780229u),p=r4-4;ST(u32,4,p,6780233u,6780229u);r4=p;pc=t;goto out;}
L677549:steps+=3;
r0=LD(u32,4,(0u+r0),6780233u);
{u32 x=LD(u32,4,r4,6780235u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6780236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6780240u:goto L677550;
case 6780258u:goto L677562;
case 6780262u:goto L677566;
case 6780267u:goto L67756b;
case 6780275u:goto L677573;
case 6780280u:goto L677578;
case 6780284u:goto L67757c;
case 6780292u:goto L677584;
case 6780294u:goto L677586;
case 6780305u:goto L677591;
case 6780313u:goto L677599;
case 6780314u:goto L67759a;
case 6780318u:goto L67759e;
case 6780333u:goto L6775ad;
case 6780342u:goto L6775b6;
default:goto out_flags;}
L677550:steps+=7;
r0=LD(u32,4,(8547524u),6780240u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780245u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6780246u);r4=p;}
r7=LD(u32,4,(120u+r0),6780247u);
r6=LD(u32,4,(12u+r7),6780250u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6780253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67759e;
L677562:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67759e;
L677566:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6780262u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677573;
L67756b:steps+=3;
r6=LD(u32,4,(8u+r6),6780267u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L67759a;
L677573:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6780280u,6780275u);r4=p;pc=t;goto out;}
L677578:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677584;
L67757c:steps+=3;
r6=LD(u32,4,(8u+r6),6780284u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L677586;
L677584:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L677586:steps+=4;
r0=LD(u32,4,(16u+r7),6780294u);
r1=LD(u32,4,(60u+r0),6780297u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6780300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67759a;
L677591:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780305u);r4=p;}
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6780313u,6780308u);r4=p;pc=t;goto out;}
L677599:steps+=1;
{u32 x=LD(u32,4,r4,6780313u);r4+=4;r3=x;}
L67759a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6775ad;
L67759e:steps+=5;
r2=LD(u32,4,(7980676u),6780318u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6780324u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6780325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6780327u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6780333u,6780328u);r4=p;pc=t;goto out;}
L6775ad:steps+=3;
r1=LD(u32,4,(12u+r4),6780333u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780337u);r4=p;}
{u32 t=LD(u32,4,(20u+r4),6780338u),p=r4-4;ST(u32,4,p,6780342u,6780338u);r4=p;pc=t;goto out;}
L6775b6:steps+=10;
r1=LD(u32,4,(8547524u),6780342u);
r1=LD(u32,4,(120u+r1),6780348u);
r2=LD(u32,4,(8u+r1),6780351u);
ST(u32,4,(8u+r2),r0,6780354u);
{u32 x=LD(u32,4,r4,6780357u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),4u,6780358u);
{u32 x=LD(u32,4,(8u+r1),6780364u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6780364u);}
r0=1u;
{u32 x=LD(u32,4,r4,6780373u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6780374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6780432u:goto L677610;
case 6780460u:goto L67762c;
case 6780464u:goto L677630;
case 6780469u:goto L677635;
case 6780478u:goto L67763e;
case 6780482u:goto L677642;
case 6780489u:goto L677649;
case 6780497u:goto L677651;
case 6780501u:goto L677655;
case 6780506u:goto L67765a;
case 6780515u:goto L677663;
case 6780519u:goto L677667;
case 6780534u:goto L677676;
case 6780538u:goto L67767a;
case 6780551u:goto L677687;
default:goto out_flags;}
L677610:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6780432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6780438u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780447u);r4=p;}
r6=LD(u32,4,(120u+r0),6780448u);
r0=LD(u32,4,(12u+r6),6780451u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6780454u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6780457u);r4=p;}
if(!cf)goto L677676;
L67762c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677676;
L677630:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780464u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677642;
L677635:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6780478u,6780473u);r4=p;pc=t;goto out;}
L67763e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677676;
L677642:steps+=3;
r3=LD(u32,4,(8u+r0),6780482u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67767a;
L677649:steps+=3;
r0=LD(u32,4,(12u+r6),6780489u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6780492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677667;
L677651:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677667;
L677655:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780501u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67767a;
L67765a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6780515u,6780510u);r4=p;pc=t;goto out;}
L677663:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67767a;
L677667:steps+=5;
r1=LD(u32,4,(7980672u),6780519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6780525u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6780526u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780528u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6780534u,6780529u);r4=p;pc=t;goto out;}
L677676:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6780489u;goto out_flags;}goto L677649;}
L67767a:steps+=5;
r2=LD(u32,4,(8u+r5),6780538u);
r0=LD(u32,4,(16u+r5),6780541u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780544u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6780548u),p=r4-4;ST(u32,4,p,6780551u,6780548u);r4=p;pc=t;goto out;}
L677687:steps+=7;
{u32 x=LD(u32,4,r4,6780551u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6780552u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6780555u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6780558u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6780559u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6776d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6780624u:goto L6776d0;
case 6780652u:goto L6776ec;
case 6780656u:goto L6776f0;
case 6780661u:goto L6776f5;
case 6780670u:goto L6776fe;
case 6780674u:goto L677702;
case 6780685u:goto L67770d;
case 6780693u:goto L677715;
case 6780697u:goto L677719;
case 6780702u:goto L67771e;
case 6780711u:goto L677727;
case 6780715u:goto L67772b;
case 6780730u:goto L67773a;
case 6780740u:goto L677744;
case 6780760u:goto L677758;
case 6780764u:goto L67775c;
case 6780769u:goto L677761;
case 6780778u:goto L67776a;
case 6780782u:goto L67776e;
case 6780789u:goto L677775;
case 6780800u:goto L677780;
case 6780804u:goto L677784;
case 6780809u:goto L677789;
case 6780818u:goto L677792;
case 6780822u:goto L677796;
case 6780836u:goto L6777a4;
case 6780840u:goto L6777a8;
case 6780858u:goto L6777ba;
default:goto out_flags;}
L6776d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6780624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6780630u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780638u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780639u);r4=p;}
r6=LD(u32,4,(120u+r0),6780640u);
r0=LD(u32,4,(12u+r6),6780643u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6780646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6780649u);r4=p;}
if(!cf)goto L67773a;
L6776ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67773a;
L6776f0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780656u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677702;
L6776f5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6780670u,6780665u);r4=p;pc=t;goto out;}
L6776fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67773a;
L677702:steps+=4;
r0=LD(u32,4,(8u+r0),6780674u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6780679u);
if(!zf)goto L677744;
L67770d:steps+=3;
r0=LD(u32,4,(12u+r6),6780685u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6780688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67772b;
L677715:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67772b;
L677719:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780697u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677744;
L67771e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6780711u,6780706u);r4=p;pc=t;goto out;}
L677727:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677744;
L67772b:steps+=5;
r1=LD(u32,4,(7980672u),6780715u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6780721u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6780722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780724u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6780730u,6780725u);r4=p;pc=t;goto out;}
L67773a:steps+=2;
ST(u32,4,(12u+r4),0u,6780730u);
{if(steps>=X->end){pc=6780685u;goto out_flags;}goto L67770d;}
L677744:steps+=6;
r2=LD(u32,4,(8547524u),6780740u);
r6=LD(u32,4,(120u+r2),6780746u);
r0=LD(u32,4,(12u+r6),6780749u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6780755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6777a4;
L677758:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6777a4;
L67775c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780764u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67776e;
L677761:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6780778u,6780773u);r4=p;pc=t;goto out;}
L67776a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6777a4;
L67776e:steps+=3;
r3=LD(u32,4,(8u+r0),6780782u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6777a8;
L677775:steps+=4;
r0=LD(u32,4,(12u+r6),6780789u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6780795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677796;
L677780:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677796;
L677784:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6780804u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6777a8;
L677789:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6780818u,6780813u);r4=p;pc=t;goto out;}
L677792:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6777a8;
L677796:steps+=5;
r0=LD(u32,4,(7980672u),6780822u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780827u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6780828u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6780830u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6780836u,6780831u);r4=p;pc=t;goto out;}
L6777a4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6780789u;goto out_flags;}goto L677775;}
L6777a8:steps+=7;
r1=LD(u32,4,(12u+r4),6780840u);
r2=LD(u32,4,(16u+r5),6780844u);
r0=LD(u32,4,(8u+r5),6780847u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6780850u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6780851u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6780855u),p=r4-4;ST(u32,4,p,6780858u,6780855u);r4=p;pc=t;goto out;}
L6777ba:steps+=7;
{u32 x=LD(u32,4,r4,6780858u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6780859u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6780862u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6780865u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6780866u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6777d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6780880u:goto L6777d0;
case 6780899u:goto L6777e3;
case 6780917u:goto L6777f5;
case 6780947u:goto L677813;
default:goto out_flags;}
L6777d0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6780883u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780888u);r4=p;}
r7=1u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,6780899u,6780894u);r4=p;pc=t;goto out;}
L6777e3:steps+=5;
r1=(12u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6780906u);r4=p;}
r7=2u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,6780917u,6780912u);r4=p;pc=t;goto out;}
L6777f5:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6780917u;if(X->exec(X->cpu,4,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6780917u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),6780921u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6780925u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6780925u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r4),6780928u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6780932u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6780932u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6780936u);r4=p;}
r1=(0u+r2+(r0<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6780940u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6780940u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(32u+r4),6780943u),p=r4-4;ST(u32,4,p,6780947u,6780943u);r4=p;pc=t;goto out;}
L677813:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6780949u);r4+=4;r7=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6780953u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6780960u:goto L677820;
case 6780976u:goto L677830;
case 6780980u:goto L677834;
case 6780985u:goto L677839;
case 6781000u:goto L677848;
case 6781005u:goto L67784d;
case 6781009u:goto L677851;
case 6781015u:goto L677857;
case 6781020u:goto L67785c;
case 6781026u:goto L677862;
case 6781033u:goto L677869;
case 6781035u:goto L67786b;
case 6781055u:goto L67787f;
default:goto out_flags;}
L677820:steps+=5;
r0=LD(u32,4,(8547524u),6780960u);
r0=LD(u32,4,(120u+r0),6780965u);
r1=LD(u32,4,(12u+r0),6780968u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6780971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677839;
L677830:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677839;
L677834:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6780980u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677848;
L677839:steps+=5;
r1=LD(u32,4,(7980660u),6780985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6780991u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6780992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6780994u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6781000u,6780995u);r4=p;pc=t;goto out;}
L677848:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6781000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677869;
L67784d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677869;
L677851:steps+=3;
r0=LD(u32,4,(0u+r1),6781009u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677869;
L677857:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677862;
L67785c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6781020u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677869;
L677862:steps+=2;
r0=1u;
goto L67786b;
L677869:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67786b:steps+=7;
r1=LD(u32,4,(12u+r4),6781035u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),6781041u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6781050u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),6781051u),p=r4-4;ST(u32,4,p,6781055u,6781051u);r4=p;pc=t;goto out;}
L67787f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6781057u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6778d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6781136u:goto L6778d0;
case 6781166u:goto L6778ee;
case 6781170u:goto L6778f2;
case 6781175u:goto L6778f7;
case 6781184u:goto L677900;
case 6781188u:goto L677904;
case 6781199u:goto L67790f;
case 6781207u:goto L677917;
case 6781211u:goto L67791b;
case 6781216u:goto L677920;
case 6781225u:goto L677929;
case 6781229u:goto L67792d;
case 6781244u:goto L67793c;
case 6781250u:goto L677942;
case 6781270u:goto L677956;
case 6781274u:goto L67795a;
case 6781279u:goto L67795f;
case 6781288u:goto L677968;
case 6781292u:goto L67796c;
case 6781303u:goto L677977;
case 6781314u:goto L677982;
case 6781318u:goto L677986;
case 6781323u:goto L67798b;
case 6781332u:goto L677994;
case 6781336u:goto L677998;
case 6781350u:goto L6779a6;
case 6781356u:goto L6779ac;
case 6781376u:goto L6779c0;
case 6781380u:goto L6779c4;
case 6781385u:goto L6779c9;
case 6781394u:goto L6779d2;
case 6781398u:goto L6779d6;
case 6781409u:goto L6779e1;
case 6781420u:goto L6779ec;
case 6781424u:goto L6779f0;
case 6781429u:goto L6779f5;
case 6781438u:goto L6779fe;
case 6781442u:goto L677a02;
case 6781457u:goto L677a11;
case 6781463u:goto L677a17;
case 6781482u:goto L677a2a;
case 6781486u:goto L677a2e;
case 6781491u:goto L677a33;
case 6781500u:goto L677a3c;
case 6781504u:goto L677a40;
case 6781511u:goto L677a47;
case 6781522u:goto L677a52;
case 6781526u:goto L677a56;
case 6781531u:goto L677a5b;
case 6781540u:goto L677a64;
case 6781544u:goto L677a68;
case 6781559u:goto L677a77;
case 6781587u:goto L677a93;
default:goto out_flags;}
L6778d0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6781136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6781142u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6781150u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781151u);r4=p;}
r6=LD(u32,4,(120u+r0),6781152u);
r0=LD(u32,4,(12u+r6),6781155u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6781160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6781163u);r4=p;}
if(!cf)goto L67793c;
L6778ee:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67793c;
L6778f2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781170u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677904;
L6778f7:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6781184u,6781179u);r4=p;pc=t;goto out;}
L677900:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67793c;
L677904:steps+=4;
r0=LD(u32,4,(8u+r0),6781188u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6781193u);
if(!zf)goto L677942;
L67790f:steps+=3;
r0=LD(u32,4,(12u+r6),6781199u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6781202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67792d;
L677917:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67792d;
L67791b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781211u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677942;
L677920:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6781225u,6781220u);r4=p;pc=t;goto out;}
L677929:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677942;
L67792d:steps+=5;
r1=LD(u32,4,(7980672u),6781229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6781235u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6781236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781238u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6781244u,6781239u);r4=p;pc=t;goto out;}
L67793c:steps+=2;
ST(u32,4,(20u+r4),r3,6781244u);
{if(steps>=X->end){pc=6781199u;goto out_flags;}goto L67790f;}
L677942:steps+=6;
r2=LD(u32,4,(8547524u),6781250u);
r6=LD(u32,4,(120u+r2),6781256u);
r0=LD(u32,4,(12u+r6),6781259u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6781265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6779a6;
L677956:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6779a6;
L67795a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781274u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67796c;
L67795f:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6781288u,6781283u);r4=p;pc=t;goto out;}
L677968:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6779a6;
L67796c:steps+=4;
r0=LD(u32,4,(8u+r0),6781292u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6781297u);
if(!zf)goto L6779ac;
L677977:steps+=4;
r0=LD(u32,4,(12u+r6),6781303u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6781309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677998;
L677982:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677998;
L677986:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781318u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6779ac;
L67798b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6781332u,6781327u);r4=p;pc=t;goto out;}
L677994:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6779ac;
L677998:steps+=5;
r0=LD(u32,4,(7980672u),6781336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6781341u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6781342u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781344u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6781350u,6781345u);r4=p;pc=t;goto out;}
L6779a6:steps+=2;
ST(u32,4,(16u+r4),r3,6781350u);
{if(steps>=X->end){pc=6781303u;goto out_flags;}goto L677977;}
L6779ac:steps+=6;
r1=LD(u32,4,(8547524u),6781356u);
r6=LD(u32,4,(120u+r1),6781362u);
r0=LD(u32,4,(12u+r6),6781365u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6781371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677a11;
L6779c0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a11;
L6779c4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781380u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6779d6;
L6779c9:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6781394u,6781389u);r4=p;pc=t;goto out;}
L6779d2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a11;
L6779d6:steps+=4;
r0=LD(u32,4,(8u+r0),6781398u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6781403u);
if(!zf)goto L677a17;
L6779e1:steps+=4;
r0=LD(u32,4,(12u+r6),6781409u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6781415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677a02;
L6779ec:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a02;
L6779f0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781424u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a17;
L6779f5:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6781438u,6781433u);r4=p;pc=t;goto out;}
L6779fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677a17;
L677a02:steps+=5;
r2=LD(u32,4,(7980672u),6781442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6781448u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6781449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781451u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6781457u,6781452u);r4=p;pc=t;goto out;}
L677a11:steps+=2;
ST(u32,4,(12u+r4),r3,6781457u);
{if(steps>=X->end){pc=6781409u;goto out_flags;}goto L6779e1;}
L677a17:steps+=6;
r0=LD(u32,4,(8547524u),6781463u);
r6=LD(u32,4,(120u+r0),6781468u);
r0=LD(u32,4,(12u+r6),6781471u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6781477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677a47;
L677a2a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a47;
L677a2e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781486u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a40;
L677a33:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6781500u,6781495u);r4=p;pc=t;goto out;}
L677a3c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a47;
L677a40:steps+=3;
r3=LD(u32,4,(8u+r0),6781504u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677a77;
L677a47:steps+=4;
r0=LD(u32,4,(12u+r6),6781511u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6781517u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L677a68;
L677a52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a68;
L677a56:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6781526u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677a77;
L677a5b:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6781540u,6781535u);r4=p;pc=t;goto out;}
L677a64:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L677a77;
L677a68:steps+=5;
r1=LD(u32,4,(7980672u),6781544u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6781550u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6781551u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781553u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6781559u,6781554u);r4=p;pc=t;goto out;}
L677a77:steps+=11;
r2=LD(u32,4,(12u+r4),6781559u);
r0=LD(u32,4,(16u+r4),6781563u);
r1=LD(u32,4,(20u+r4),6781567u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6781571u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6781572u);r4=p;}
r2=LD(u32,4,(16u+r5),6781573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6781576u);r4=p;}
r0=LD(u32,4,(8u+r5),6781577u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6781580u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6781584u),p=r4-4;ST(u32,4,p,6781587u,6781584u);r4=p;pc=t;goto out;}
L677a93:steps+=7;
{u32 x=LD(u32,4,r4,6781587u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6781588u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6781591u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6781594u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6781595u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6781600u:goto L677aa0;
case 6781619u:goto L677ab3;
case 6781637u:goto L677ac5;
case 6781655u:goto L677ad7;
case 6781673u:goto L677ae9;
case 6781720u:goto L677b18;
case 6781808u:goto L677b70;
default:goto out_flags;}
L677aa0:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6781603u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6781608u);r4=p;}
r7=1u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,6781619u,6781614u);r4=p;pc=t;goto out;}
L677ab3:steps+=5;
r1=(20u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6781626u);r4=p;}
r7=2u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,6781637u,6781632u);r4=p;pc=t;goto out;}
L677ac5:steps+=5;
r2=(16u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6781644u);r4=p;}
r7=3u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,6781655u,6781650u);r4=p;pc=t;goto out;}
L677ad7:steps+=5;
r0=(12u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6781662u);r4=p;}
r7=4u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,6781673u,6781668u);r4=p;pc=t;goto out;}
L677ae9:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=6781673u;if(X->exec(X->cpu,4,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6781673u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),6781677u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6781681u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6781681u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6781684u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6781684u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(40u+r4),6781688u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6781695u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6781695u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6781701u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6781701u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6781705u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6781705u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6781709u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6781709u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6781713u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6781713u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(48u+r4),6781716u),p=r4-4;ST(u32,4,p,6781720u,6781716u);r4=p;pc=t;goto out;}
L677b18:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6781722u);r4+=4;r7=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6781726u);r4+=4;goto out;}
L677b70:steps+=1;
{pc=LD(u32,4,r4,6781808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6781840u:goto L677b90;
case 6781867u:goto L677bab;
case 6781877u:goto L677bb5;
case 6781916u:goto L677bdc;
case 6781917u:goto L677bdd;
default:goto out_flags;}
L677b90:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6781840u);r4=p;}
r1=LD(u32,4,(8u+r4),6781841u);
ST(u8,1,(0u+r4),0u,6781845u);
r0=LD(u32,4,(0u+r4),6781849u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6781852u);r4=p;}
r0=LD(u32,4,(16u+r4),6781853u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6781857u);r4=p;}
r1=LD(u32,4,(16u+r4),6781858u);
{u32 t=6781920u,p=r4-4;ST(u32,4,p,6781867u,6781862u);r4=p;pc=t;goto out;}
L677bab:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6781870u);r4+=4;goto out;}
L677bb5:steps+=14;
r6=LD(u32,4,(4294967276u+r1),6781877u);
{u32 x=r1,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,6781888u);
r6=LD(u32,4,(4u+r1),6781890u);
ST(u32,4,(4u+r0),r6,6781893u);
r6=LD(u32,4,(8u+r1),6781896u);
ST(u32,4,(8u+r0),r6,6781899u);
r6=LD(u32,4,(12u+r1),6781902u);
ST(u32,4,(12u+r0),r6,6781905u);
r6=LD(u32,4,(16u+r1),6781908u);
ST(u32,4,(16u+r0),r6,6781911u);
if(!zf){if(steps>=X->end){pc=6781877u;goto out_flags;}goto L677bb5;}
L677bdc:steps+=1;
{u32 x=LD(u32,4,r4,6781916u);r4+=4;r6=x;}
L677bdd:steps+=1;
{pc=LD(u32,4,r4,6781917u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6781920u:goto L677be0;
case 6781924u:goto L677be4;
case 6781925u:goto L677be5;
case 6781929u:goto L677be9;
case 6781957u:goto L677c05;
case 6781967u:goto L677c0f;
case 6781968u:goto L677c10;
default:goto out_flags;}
L677be0:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677c10;
L677be4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6781924u);r4=p;}
L677be5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677c05;
L677be9:steps+=10;
r6=LD(u32,4,(0u+r1),6781929u);
ST(u32,4,(0u+r0),r6,6781931u);
r6=LD(u32,4,(4u+r1),6781933u);
ST(u32,4,(4u+r0),r6,6781936u);
r6=LD(u32,4,(8u+r1),6781939u);
ST(u32,4,(8u+r0),r6,6781942u);
r6=LD(u32,4,(12u+r1),6781945u);
ST(u32,4,(12u+r0),r6,6781948u);
r6=LD(u32,4,(16u+r1),6781951u);
ST(u32,4,(16u+r0),r6,6781954u);
L677c05:steps+=4;
{u32 x=r1,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6781925u;goto out_flags;}goto L677be5;}
L677c0f:steps+=1;
{u32 x=LD(u32,4,r4,6781967u);r4+=4;r6=x;}
L677c10:steps+=1;
{pc=LD(u32,4,r4,6781968u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6781984u:goto L677c20;
default:goto out_flags;}
L677c20:steps+=2;
r0=LD(u32,4,(0u+r1),6781984u);
{pc=LD(u32,4,(148u+r0),6781986u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782000u:goto L677c30;
default:goto out_flags;}
L677c30:steps+=2;
r0=LD(u32,4,(0u+r1),6782000u);
{pc=LD(u32,4,(40u+r0),6782002u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782016u:goto L677c40;
default:goto out_flags;}
L677c40:steps+=2;
r0=8134992u;
{pc=LD(u32,4,r4,6782021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782032u:goto L677c50;
default:goto out_flags;}
L677c50:steps+=2;
r0=136u;
{pc=LD(u32,4,r4,6782037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782048u:goto L677c60;
case 6782064u:goto L677c70;
default:goto out_flags;}
L677c60:steps+=3;
r0=LD(u32,4,(4u+r4),6782048u);
ST(u32,4,(236u+r1),r0,6782052u);
{pc=LD(u32,4,r4,6782058u);r4+=8;goto out;}
L677c70:steps+=2;
r0=LD(u32,4,(236u+r1),6782064u);
{pc=LD(u32,4,r4,6782070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782080u:goto L677c80;
case 6782096u:goto L677c90;
default:goto out_flags;}
L677c80:steps+=3;
r0=LD(u32,4,(4u+r4),6782080u);
ST(u32,4,(240u+r1),r0,6782084u);
{pc=LD(u32,4,r4,6782090u);r4+=8;goto out;}
L677c90:steps+=2;
r0=LD(u32,4,(240u+r1),6782096u);
{pc=LD(u32,4,r4,6782102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782112u:goto L677ca0;
default:goto out_flags;}
L677ca0:steps+=2;
r0=8135008u;
{pc=LD(u32,4,r4,6782117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782128u:goto L677cb0;
default:goto out_flags;}
L677cb0:steps+=2;
r0=288u;
{pc=LD(u32,4,r4,6782133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782144u:goto L677cc0;
case 6782168u:goto L677cd8;
case 6782180u:goto L677ce4;
case 6782192u:goto L677cf0;
case 6782202u:goto L677cfa;
default:goto out_flags;}
L677cc0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6782144u);r4=p;}
r0=LD(u32,4,(8u+r4),6782145u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6782149u);r4=p;}
r6=LD(u32,4,(348u+r0),6782150u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6782156u);r4=p;}
r7=LD(u32,4,(20u+r4),6782157u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6782161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6782162u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6782168u,6782163u);r4=p;pc=t;goto out;}
L677cd8:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6782173u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6782174u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6782180u,6782175u);r4=p;pc=t;goto out;}
L677ce4:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6782185u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6782186u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6782192u,6782187u);r4=p;pc=t;goto out;}
L677cf0:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6782195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6782196u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,6782202u,6782197u);r4=p;pc=t;goto out;}
L677cfa:steps+=5;
{u32 x=LD(u32,4,r4,6782202u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6782205u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6782206u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6782207u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782208u:goto L677d00;
case 6782220u:goto L677d0c;
case 6782228u:goto L677d14;
case 6782239u:goto L677d1f;
case 6782252u:goto L677d2c;
case 6782265u:goto L677d39;
case 6782269u:goto L677d3d;
case 6782278u:goto L677d46;
default:goto out_flags;}
L677d00:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6782208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6782209u);r4=p;}
r6=LD(u32,4,(12u+r4),6782210u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6782214u);r4=p;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6782220u,6782215u);r4=p;pc=t;goto out;}
L677d0c:steps+=2;
r3=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6782228u,6782223u);r4=p;pc=t;goto out;}
L677d14:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6782239u,6782234u);r4=p;pc=t;goto out;}
L677d1f:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,6782252u,6782247u);r4=p;pc=t;goto out;}
L677d2c:steps+=4;
r7=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6673216u,p=r4-4;ST(u32,4,p,6782265u,6782260u);r4=p;pc=t;goto out;}
L677d39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L677d46;
L677d3d:steps+=5;
{u32 x=r0,y=(4294966968u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6782274u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6782275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6782276u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6782277u);r4+=4;goto out;}
L677d46:steps+=5;
{u32 x=LD(u32,4,r4,6782278u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6782279u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6782282u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6782283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782288u:goto L677d50;
default:goto out_flags;}
L677d50:steps+=3;
r0=LD(u32,4,(4u+r4),6782288u);
ST(u32,4,(136u+r1),r0,6782292u);
{pc=LD(u32,4,r4,6782298u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782304u:goto L677d60;
default:goto out_flags;}
L677d60:steps+=2;
r0=LD(u32,4,(136u+r1),6782304u);
{pc=LD(u32,4,r4,6782310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782320u:goto L677d70;
default:goto out_flags;}
L677d70:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6782320u)))<<0)&255u);
ST(u8,1,(258u+r1),((r0>>0)&255u),6782324u);
{pc=LD(u32,4,r4,6782330u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782336u:goto L677d80;
default:goto out_flags;}
L677d80:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(258u+r1),6782336u)))<<0)&255u);
{pc=LD(u32,4,r4,6782342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782352u:goto L677d90;
default:goto out_flags;}
L677d90:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6782352u)))<<0)&255u);
ST(u8,1,(256u+r1),((r0>>0)&255u),6782356u);
{pc=LD(u32,4,r4,6782362u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782368u:goto L677da0;
default:goto out_flags;}
L677da0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(256u+r1),6782368u)))<<0)&255u);
{pc=LD(u32,4,r4,6782374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782384u:goto L677db0;
case 6782400u:goto L677dc0;
default:goto out_flags;}
L677db0:steps+=3;
r0=LD(u32,4,(4u+r4),6782384u);
ST(u32,4,(168u+r1),r0,6782388u);
{pc=LD(u32,4,r4,6782394u);r4+=8;goto out;}
L677dc0:steps+=2;
r0=LD(u32,4,(168u+r1),6782400u);
{pc=LD(u32,4,r4,6782406u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782416u:goto L677dd0;
default:goto out_flags;}
L677dd0:steps+=2;
r0=8135024u;
{pc=LD(u32,4,r4,6782421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782432u:goto L677de0;
default:goto out_flags;}
L677de0:steps+=2;
r0=328u;
{pc=LD(u32,4,r4,6782437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782448u:goto L677df0;
default:goto out_flags;}
L677df0:steps+=3;
r0=LD(u32,4,(4u+r4),6782448u);
ST(u32,4,(136u+r1),r0,6782452u);
{pc=LD(u32,4,r4,6782458u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782464u:goto L677e00;
default:goto out_flags;}
L677e00:steps+=2;
r0=LD(u32,4,(136u+r1),6782464u);
{pc=LD(u32,4,r4,6782470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782480u:goto L677e10;
default:goto out_flags;}
L677e10:steps+=3;
r0=LD(u32,4,(4u+r4),6782480u);
ST(u32,4,(320u+r1),r0,6782484u);
{pc=LD(u32,4,r4,6782490u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782496u:goto L677e20;
default:goto out_flags;}
L677e20:steps+=2;
r0=LD(u32,4,(320u+r1),6782496u);
{pc=LD(u32,4,r4,6782502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782512u:goto L677e30;
default:goto out_flags;}
L677e30:steps+=3;
r0=LD(u32,4,(4u+r4),6782512u);
ST(u32,4,(324u+r1),r0,6782516u);
{pc=LD(u32,4,r4,6782522u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782528u:goto L677e40;
default:goto out_flags;}
L677e40:steps+=2;
r0=LD(u32,4,(324u+r1),6782528u);
{pc=LD(u32,4,r4,6782534u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782544u:goto L677e50;
default:goto out_flags;}
L677e50:steps+=2;
r0=8135044u;
{pc=LD(u32,4,r4,6782549u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782560u:goto L677e60;
default:goto out_flags;}
L677e60:steps+=2;
r0=292u;
{pc=LD(u32,4,r4,6782565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782576u:goto L677e70;
default:goto out_flags;}
L677e70:steps+=3;
r0=LD(u32,4,(4u+r4),6782576u);
ST(u32,4,(136u+r1),r0,6782580u);
{pc=LD(u32,4,r4,6782586u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782592u:goto L677e80;
default:goto out_flags;}
L677e80:steps+=2;
r0=LD(u32,4,(136u+r1),6782592u);
{pc=LD(u32,4,r4,6782598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782608u:goto L677e90;
case 6782624u:goto L677ea0;
default:goto out_flags;}
L677e90:steps+=3;
r0=LD(u32,4,(4u+r4),6782608u);
ST(u32,4,(240u+r1),r0,6782612u);
{pc=LD(u32,4,r4,6782618u);r4+=8;goto out;}
L677ea0:steps+=2;
r0=LD(u32,4,(240u+r1),6782624u);
{pc=LD(u32,4,r4,6782630u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782640u:goto L677eb0;
case 6782656u:goto L677ec0;
default:goto out_flags;}
L677eb0:steps+=3;
r0=LD(u32,4,(4u+r4),6782640u);
ST(u32,4,(244u+r1),r0,6782644u);
{pc=LD(u32,4,r4,6782650u);r4+=8;goto out;}
L677ec0:steps+=2;
r0=LD(u32,4,(244u+r1),6782656u);
{pc=LD(u32,4,r4,6782662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782672u:goto L677ed0;
default:goto out_flags;}
L677ed0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6782672u)))<<0)&255u);
ST(u8,1,(217u+r1),((r0>>0)&255u),6782676u);
{pc=LD(u32,4,r4,6782682u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782688u:goto L677ee0;
default:goto out_flags;}
L677ee0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(217u+r1),6782688u)))<<0)&255u);
{pc=LD(u32,4,r4,6782694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782704u:goto L677ef0;
default:goto out_flags;}
L677ef0:steps+=2;
r0=8135060u;
{pc=LD(u32,4,r4,6782709u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782720u:goto L677f00;
default:goto out_flags;}
L677f00:steps+=2;
r0=248u;
{pc=LD(u32,4,r4,6782725u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782736u:goto L677f10;
case 6782752u:goto L677f20;
default:goto out_flags;}
L677f10:steps+=3;
r0=LD(u32,4,(4u+r4),6782736u);
ST(u32,4,(140u+r1),r0,6782740u);
{pc=LD(u32,4,r4,6782746u);r4+=8;goto out;}
L677f20:steps+=2;
r0=LD(u32,4,(140u+r1),6782752u);
{pc=LD(u32,4,r4,6782758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782768u:goto L677f30;
default:goto out_flags;}
L677f30:steps+=3;
r0=LD(u32,4,(4u+r4),6782768u);
ST(u32,4,(152u+r1),r0,6782772u);
{pc=LD(u32,4,r4,6782778u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782784u:goto L677f40;
default:goto out_flags;}
L677f40:steps+=2;
r0=LD(u32,4,(152u+r1),6782784u);
{pc=LD(u32,4,r4,6782790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782800u:goto L677f50;
default:goto out_flags;}
L677f50:steps+=3;
r0=LD(u32,4,(4u+r4),6782800u);
ST(u32,4,(208u+r1),r0,6782804u);
{pc=LD(u32,4,r4,6782810u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782816u:goto L677f60;
default:goto out_flags;}
L677f60:steps+=2;
r0=LD(u32,4,(208u+r1),6782816u);
{pc=LD(u32,4,r4,6782822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782832u:goto L677f70;
case 6782848u:goto L677f80;
default:goto out_flags;}
L677f70:steps+=3;
r0=LD(u32,4,(4u+r4),6782832u);
ST(u32,4,(212u+r1),r0,6782836u);
{pc=LD(u32,4,r4,6782842u);r4+=8;goto out;}
L677f80:steps+=2;
r0=LD(u32,4,(212u+r1),6782848u);
{pc=LD(u32,4,r4,6782854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782864u:goto L677f90;
default:goto out_flags;}
L677f90:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6782864u)))<<0)&255u);
ST(u8,1,(229u+r1),((r0>>0)&255u),6782868u);
{pc=LD(u32,4,r4,6782874u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782880u:goto L677fa0;
default:goto out_flags;}
L677fa0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(229u+r1),6782880u)))<<0)&255u);
{pc=LD(u32,4,r4,6782886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782896u:goto L677fb0;
case 6782912u:goto L677fc0;
default:goto out_flags;}
L677fb0:steps+=3;
r0=LD(u32,4,(4u+r4),6782896u);
ST(u32,4,(236u+r1),r0,6782900u);
{pc=LD(u32,4,r4,6782906u);r4+=8;goto out;}
L677fc0:steps+=2;
r0=LD(u32,4,(236u+r1),6782912u);
{pc=LD(u32,4,r4,6782918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782928u:goto L677fd0;
default:goto out_flags;}
L677fd0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6782928u)))<<0)&255u);
ST(u8,1,(240u+r1),((r0>>0)&255u),6782932u);
{pc=LD(u32,4,r4,6782938u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782944u:goto L677fe0;
default:goto out_flags;}
L677fe0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(240u+r1),6782944u)))<<0)&255u);
{pc=LD(u32,4,r4,6782950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f677ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782960u:goto L677ff0;
default:goto out_flags;}
L677ff0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6782960u)))<<0)&255u);
ST(u8,1,(241u+r1),((r0>>0)&255u),6782964u);
{pc=LD(u32,4,r4,6782970u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782976u:goto L678000;
default:goto out_flags;}
L678000:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(241u+r1),6782976u)))<<0)&255u);
{pc=LD(u32,4,r4,6782982u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6782992u:goto L678010;
default:goto out_flags;}
L678010:steps+=2;
r0=8135076u;
{pc=LD(u32,4,r4,6782997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783008u:goto L678020;
default:goto out_flags;}
L678020:steps+=2;
r0=224u;
{pc=LD(u32,4,r4,6783013u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783024u:goto L678030;
default:goto out_flags;}
L678030:steps+=3;
r0=LD(u32,4,(4u+r4),6783024u);
ST(u32,4,(152u+r1),r0,6783028u);
{pc=LD(u32,4,r4,6783034u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783040u:goto L678040;
default:goto out_flags;}
L678040:steps+=2;
r0=LD(u32,4,(152u+r1),6783040u);
{pc=LD(u32,4,r4,6783046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783056u:goto L678050;
default:goto out_flags;}
L678050:steps+=2;
r0=8135096u;
{pc=LD(u32,4,r4,6783061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783072u:goto L678060;
default:goto out_flags;}
L678060:steps+=2;
r0=236u;
{pc=LD(u32,4,r4,6783077u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783088u:goto L678070;
case 6783104u:goto L678080;
default:goto out_flags;}
L678070:steps+=3;
r0=LD(u32,4,(4u+r4),6783088u);
ST(u32,4,(140u+r1),r0,6783092u);
{pc=LD(u32,4,r4,6783098u);r4+=8;goto out;}
L678080:steps+=2;
r0=LD(u32,4,(140u+r1),6783104u);
{pc=LD(u32,4,r4,6783110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783120u:goto L678090;
default:goto out_flags;}
L678090:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6783120u)))<<0)&255u);
ST(u8,1,(144u+r1),((r0>>0)&255u),6783124u);
{pc=LD(u32,4,r4,6783130u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6780a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783136u:goto L6780a0;
default:goto out_flags;}
L6780a0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(144u+r1),6783136u)))<<0)&255u);
{pc=LD(u32,4,r4,6783142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6780b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783152u:goto L6780b0;
default:goto out_flags;}
L6780b0:steps+=2;
r0=8135116u;
{pc=LD(u32,4,r4,6783157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6780c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783168u:goto L6780c0;
default:goto out_flags;}
L6780c0:steps+=2;
r0=336u;
{pc=LD(u32,4,r4,6783173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6780d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783184u:goto L6780d0;
default:goto out_flags;}
L6780d0:steps+=3;
r0=LD(u32,4,(4u+r4),6783184u);
ST(u32,4,(316u+r1),r0,6783188u);
{pc=LD(u32,4,r4,6783194u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6780e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783200u:goto L6780e0;
default:goto out_flags;}
L6780e0:steps+=2;
r0=LD(u32,4,(316u+r1),6783200u);
{pc=LD(u32,4,r4,6783206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6780f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783216u:goto L6780f0;
case 6783264u:goto L678120;
case 6783373u:goto L67818d;
case 6783444u:goto L6781d4;
case 6783450u:goto L6781da;
case 6783456u:goto L6781e0;
case 6783467u:goto L6781eb;
case 6783478u:goto L6781f6;
case 6783489u:goto L678201;
case 6783500u:goto L67820c;
default:goto out_flags;}
L6780f0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6783216u);r4=p;}
{u32 x=7938534u,p=r4-4;ST(u32,4,p,x,6783218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6783223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783229u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6783233u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6783234u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6783235u);r4=p;}
r0=LD(u32,4,(8474856u),6783236u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783243u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,6783248u);
r6=LD(u32,4,(44u+r4),6783254u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6783258u);r4=p;}
{u32 t=4239536u,p=r4-4;ST(u32,4,p,6783264u,6783259u);r4=p;pc=t;goto out;}
L678120:steps+=16;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,6783266u);
ST(u32,4,(0u+r6),8140308u,6783270u);
ST(u32,4,(136u+r6),8140708u,6783276u);
ST(u32,4,(176u+r6),8140748u,6783286u);
ST(u32,4,(180u+r6),8140788u,6783296u);
ST(u32,4,(184u+r6),8140808u,6783306u);
ST(u32,4,(188u+r6),8140816u,6783316u);
ST(u32,4,(192u+r6),8140824u,6783326u);
ST(u32,4,(228u+r6),15u,6783336u);
ST(u32,4,(224u+r6),r3,6783346u);
ST(u8,1,(208u+r6),((r3>>0)&255u),6783352u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783362u);r4=p;}
ST(u8,1,(40u+r4),1u,6783363u);
{u32 t=6813168u,p=r4-4;ST(u32,4,p,6783373u,6783368u);r4=p;pc=t;goto out;}
L67818d:steps+=30;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6783375u);r4=p;}
r0=6782080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783381u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6783386u);r4=p;}
r2=6782096u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6783392u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783393u);r4=p;}
r0=6782048u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783399u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783402u);r4=p;}
r0=6782064u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783408u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783411u);r4=p;}
r0=6783872u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783417u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783420u);r4=p;}
r0=6783840u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783426u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6783427u);r4=p;}
r0=6783808u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783433u);r4=p;}
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6783438u);r4=p;}
{u32 t=6818944u,p=r4-4;ST(u32,4,p,6783444u,6783439u);r4=p;pc=t;goto out;}
L6781d4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783444u);r4=p;}
{u32 t=6819296u,p=r4-4;ST(u32,4,p,6783450u,6783445u);r4=p;pc=t;goto out;}
L6781da:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783450u);r4=p;}
{u32 t=6819648u,p=r4-4;ST(u32,4,p,6783456u,6783451u);r4=p;pc=t;goto out;}
L6781e0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783456u);r4=p;}
r7=8137044u;
{u32 t=6820000u,p=r4-4;ST(u32,4,p,6783467u,6783462u);r4=p;pc=t;goto out;}
L6781eb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783467u);r4=p;}
r7=8138928u;
{u32 t=6820368u,p=r4-4;ST(u32,4,p,6783478u,6783473u);r4=p;pc=t;goto out;}
L6781f6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783478u);r4=p;}
r7=8138944u;
{u32 t=6820000u,p=r4-4;ST(u32,4,p,6783489u,6783484u);r4=p;pc=t;goto out;}
L678201:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783489u);r4=p;}
r7=8138964u;
{u32 t=6820368u,p=r4-4;ST(u32,4,p,6783500u,6783495u);r4=p;pc=t;goto out;}
L67820c:steps+=14;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(236u+r6),r0,6783503u);
ST(u32,4,(240u+r6),r0,6783509u);
ST(u8,1,(65u+r6),((r3>>0)&255u),6783515u);
ST(u32,4,(232u+r6),r3,6783518u);
r0=r6;
r1=LD(u32,4,(28u+r4),6783526u);
ST(u32,4,(0u+X->fs),r1,6783530u);
{u32 x=LD(u32,4,r4,6783537u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6783538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6783539u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6783540u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6783544u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783552u:goto L678240;
case 6783560u:goto L678248;
case 6783567u:goto L67824f;
case 6783573u:goto L678255;
case 6783576u:goto L678258;
default:goto out_flags;}
L678240:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6783552u);r4=p;}
r6=r1;
{u32 t=6783584u,p=r4-4;ST(u32,4,p,6783560u,6783555u);r4=p;pc=t;goto out;}
L678248:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6783560u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678258;
L67824f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6783567u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6783573u,6783568u);r4=p;pc=t;goto out;}
L678255:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678258:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6783578u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6783579u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783584u:goto L678260;
case 6783708u:goto L6782dc;
case 6783716u:goto L6782e4;
case 6783725u:goto L6782ed;
case 6783737u:goto L6782f9;
case 6783740u:goto L6782fc;
case 6783782u:goto L678326;
default:goto out_flags;}
L678260:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6783584u);r4=p;}
{u32 x=7896198u,p=r4-4;ST(u32,4,p,x,6783586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6783591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783597u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6783598u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6783599u);r4=p;}
r0=LD(u32,4,(8474856u),6783600u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783607u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6783612u);
r6=r1;
ST(u32,4,(8u+r4),r6,6783620u);
ST(u32,4,(0u+r6),8140308u,6783624u);
ST(u32,4,(136u+r6),8140708u,6783630u);
ST(u32,4,(176u+r6),8140748u,6783640u);
ST(u32,4,(180u+r6),8140788u,6783650u);
ST(u32,4,(184u+r6),8140808u,6783660u);
ST(u32,4,(188u+r6),8140816u,6783670u);
ST(u32,4,(192u+r6),8140824u,6783680u);
ST(u32,4,(20u+r4),1u,6783690u);
r1=LD(u32,4,(232u+r6),6783698u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6782e4;
L6782dc:steps+=4;
r0=LD(u32,4,(0u+r1),6783708u);
r2=LD(u32,4,(0u+r0),6783710u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6783712u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6783716u,6783714u);r4=p;pc=t;goto out;}
L6782e4:steps+=2;
{u32 x=LD(u32,4,(228u+r6),6783716u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6782fc;
L6782ed:steps+=3;
r0=LD(u32,4,(208u+r6),6783725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783731u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6783737u,6783732u);r4=p;pc=t;goto out;}
L6782f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6782fc:steps+=6;
ST(u32,4,(228u+r6),15u,6783740u);
ST(u32,4,(224u+r6),0u,6783750u);
r1=r6;
ST(u8,1,(208u+r6),0u,6783762u);
ST(u32,4,(20u+r4),4294967295u,6783769u);
{u32 t=4244592u,p=r4-4;ST(u32,4,p,6783782u,6783777u);r4=p;pc=t;goto out;}
L678326:steps+=6;
r1=LD(u32,4,(12u+r4),6783782u);
ST(u32,4,(0u+X->fs),r1,6783786u);
{u32 x=LD(u32,4,r4,6783793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6783794u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6783798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783808u:goto L678340;
case 6783817u:goto L678349;
case 6783824u:goto L678350;
default:goto out_flags;}
L678340:steps+=2;
{u32 x=LD(u32,4,(228u+r1),6783808u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L678350;
L678349:steps+=2;
r0=LD(u32,4,(208u+r1),6783817u);
{pc=LD(u32,4,r4,6783823u);r4+=4;goto out;}
L678350:steps+=2;
r0=(208u+r1);
{pc=LD(u32,4,r4,6783830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783840u:goto L678360;
case 6783860u:goto L678374;
default:goto out_flags;}
L678360:steps+=6;
r0=LD(u32,4,(4u+r4),6783840u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6783844u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6783846u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783848u);r4=p;}
{u32 x=r1,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6783860u,6783855u);r4=p;pc=t;goto out;}
L678374:steps+=1;
{pc=LD(u32,4,r4,6783860u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783872u:goto L678380;
case 6783885u:goto L67838d;
case 6783893u:goto L678395;
case 6783901u:goto L67839d;
case 6783910u:goto L6783a6;
case 6783920u:goto L6783b0;
case 6783930u:goto L6783ba;
default:goto out_flags;}
L678380:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6783872u);r4=p;}
r6=r1;
r1=LD(u32,4,(232u+r6),6783875u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678395;
L67838d:steps+=4;
r0=LD(u32,4,(0u+r1),6783885u);
r2=LD(u32,4,(0u+r0),6783887u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6783889u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6783893u,6783891u);r4=p;pc=t;goto out;}
L678395:steps+=3;
r0=LD(u32,4,(8u+r4),6783893u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6783b0;
L67839d:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r1),6783903u);
r2=LD(u32,4,(44u+r0),6783905u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6783910u,6783908u);r4=p;pc=t;goto out;}
L6783a6:steps+=3;
ST(u32,4,(232u+r6),r0,6783910u);
{u32 x=LD(u32,4,r4,6783916u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6783917u);r4+=8;goto out;}
L6783b0:steps+=4;
r1=LD(u32,4,(68u+r0),6783920u);
r0=LD(u32,4,(0u+r1),6783923u);
r2=LD(u32,4,(44u+r0),6783925u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6783930u,6783928u);r4=p;pc=t;goto out;}
L6783ba:steps+=3;
ST(u32,4,(232u+r6),r0,6783930u);
{u32 x=LD(u32,4,r4,6783936u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6783937u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6783d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6783952u:goto L6783d0;
case 6784013u:goto L67840d;
case 6784025u:goto L678419;
case 6784033u:goto L678421;
case 6784040u:goto L678428;
case 6784059u:goto L67843b;
case 6784073u:goto L678449;
case 6784100u:goto L678464;
case 6784119u:goto L678477;
case 6784128u:goto L678480;
case 6784131u:goto L678483;
case 6784138u:goto L67848a;
case 6784148u:goto L678494;
case 6784152u:goto L678498;
case 6784162u:goto L6784a2;
case 6784167u:goto L6784a7;
case 6784172u:goto L6784ac;
case 6784193u:goto L6784c1;
case 6784200u:goto L6784c8;
case 6784213u:goto L6784d5;
case 6784275u:goto L678513;
default:goto out_flags;}
L6783d0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6783952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6783958u);r4=p;}
{u32 x=7896139u,p=r4-4;ST(u32,4,p,x,6783960u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6783965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783971u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6783975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6783976u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6783977u);r4=p;}
r0=LD(u32,4,(8474856u),6783978u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6783985u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,6783990u);
r6=r1;
r7=LD(u32,4,(8u+r5),6783998u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6784003u);r4=p;}
ST(u32,4,(24u+r4),r3,6784004u);
{u32 t=4244848u,p=r4-4;ST(u32,4,p,6784013u,6784008u);r4=p;pc=t;goto out;}
L67840d:steps+=2;
{u32 x=LD(u32,4,(224u+r6),6784013u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678513;
L678419:steps+=2;
{u32 x=LD(u32,4,(232u+r6),6784025u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678483;
L678421:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6784033u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6784040u,6784035u);r4=p;pc=t;goto out;}
L678428:steps+=7;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r7,6784045u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,6784053u);
if(zf)goto L678464;
L67843b:steps+=3;
{u32 x=8049656u,p=r4-4;ST(u32,4,p,x,6784059u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,6784073u,6784068u);r4=p;pc=t;goto out;}
L678449:steps+=9;
r0=LD(u32,4,(16u+r6),6784073u);
r1=LD(u32,4,(92u+r0),6784076u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6784079u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6784081u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6784083u);r4=p;}
r2=(36u+r4);
r0=r7;
r3=1u;
{u32 t=5272832u,p=r4-4;ST(u32,4,p,6784100u,6784095u);r4=p;pc=t;goto out;}
L678464:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),4294967295u,6784103u);
ST(u32,4,(232u+r6),r0,6784111u);
if(zf)goto L678480;
L678477:steps+=2;
r1=(24u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6784128u,6784123u);r4=p;pc=t;goto out;}
L678480:steps+=1;
r7=LD(u32,4,(8u+r5),6784128u);
L678483:steps+=3;
r0=LD(u32,4,(96u+r6),6784131u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6784ac;
L67848a:steps+=4;
r2=LD(u32,4,(100u+r6),6784138u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L6784ac;
L678494:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6784a2;
L678498:steps+=4;
r1=LD(u32,4,(100u+r6),6784152u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L6784a7;
L6784a2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6784167u,6784162u);r4=p;pc=t;goto out;}
L6784a7:steps+=2;
r0=LD(u32,4,(96u+r6),6784167u);
goto L6784c1;
L6784ac:steps+=5;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6784177u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,6784193u,6784188u);r4=p;pc=t;goto out;}
L6784c1:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,6784200u,6784195u);r4=p;pc=t;goto out;}
L6784c8:steps+=3;
r1=LD(u32,4,(232u+r6),6784200u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,6784213u,6784208u);r4=p;pc=t;goto out;}
L6784d5:steps+=20;
r2=LD(u32,4,(56u+r6),6784213u);
r1=LD(u32,4,(60u+r6),6784216u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6784219u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784223u);r4=p;}
ST(u32,4,(40u+r4),r2,6784224u);
r2=LD(u32,4,(240u+r6),6784228u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6784234u);r4=p;}
ST(u32,4,(36u+r4),r0,6784235u);
ST(u32,4,(40u+r4),r0,6784239u);
r0=LD(u32,4,(236u+r6),6784243u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784249u);r4=p;}
ST(u32,4,(52u+r4),r1,6784250u);
{u32 x=r6,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6784260u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6784265u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=5203840u,p=r4-4;ST(u32,4,p,6784275u,6784270u);r4=p;pc=t;goto out;}
L678513:steps+=9;
r1=LD(u32,4,(56u+r4),6784275u);
ST(u32,4,(0u+X->fs),r1,6784279u);
{u32 x=LD(u32,4,r4,6784286u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6784287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6784288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6784289u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6784292u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6784293u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6784304u:goto L678530;
case 6784358u:goto L678566;
case 6784507u:goto L6785fb;
case 6784604u:goto L67865c;
case 6784610u:goto L678662;
case 6784616u:goto L678668;
case 6784622u:goto L67866e;
case 6784633u:goto L678679;
case 6784644u:goto L678684;
case 6784655u:goto L67868f;
case 6784666u:goto L67869a;
case 6784677u:goto L6786a5;
case 6784688u:goto L6786b0;
case 6784699u:goto L6786bb;
case 6784710u:goto L6786c6;
case 6784721u:goto L6786d1;
case 6784732u:goto L6786dc;
case 6784743u:goto L6786e7;
case 6784754u:goto L6786f2;
case 6784765u:goto L6786fd;
case 6784776u:goto L678708;
case 6784787u:goto L678713;
case 6784821u:goto L678735;
case 6784845u:goto L67874d;
case 6784852u:goto L678754;
case 6784862u:goto L67875e;
case 6784865u:goto L678761;
default:goto out_flags;}
L678530:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6784304u);r4=p;}
{u32 x=7924928u,p=r4-4;ST(u32,4,p,x,6784306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6784311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784317u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6784321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6784322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6784323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6784324u);r4=p;}
r0=LD(u32,4,(8474856u),6784325u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784332u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,6784337u);
r6=LD(u32,4,(72u+r4),6784343u);
r0=LD(u32,4,(76u+r4),6784347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784351u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6784352u);r4=p;}
{u32 t=6820736u,p=r4-4;ST(u32,4,p,6784358u,6784353u);r4=p;pc=t;goto out;}
L678566:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6784360u);r4=p;}
r0=6782384u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784366u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6784371u);r4=p;}
r2=6782400u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6784377u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784378u);r4=p;}
r5=6782352u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6784384u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784385u);r4=p;}
r0=6782368u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784391u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784394u);r4=p;}
r0=6782320u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784400u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784403u);r4=p;}
r0=6782336u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784409u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784412u);r4=p;}
r0=6782288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784418u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784421u);r4=p;}
r0=6782304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784427u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784430u);r4=p;}
r0=6785296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784436u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784439u);r4=p;}
r0=6785264u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784445u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784448u);r4=p;}
r0=6785232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784454u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784457u);r4=p;}
r0=6785184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784463u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784466u);r4=p;}
r0=6785136u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784472u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784475u);r4=p;}
r0=6785088u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784481u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784484u);r4=p;}
r0=6785040u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784490u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784493u);r4=p;}
r0=6784960u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784499u);r4=p;}
ST(u32,4,(192u+r4),r7,6784500u);
L6785fb:steps+=18;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784511u);r4=p;}
r0=6784944u;
ST(u32,4,(0u+r6),8140844u,6784517u);
ST(u32,4,(288u+r6),8141256u,6784523u);
ST(u32,4,(328u+r6),8141296u,6784533u);
ST(u32,4,(332u+r6),8141336u,6784543u);
ST(u32,4,(336u+r6),8141356u,6784553u);
ST(u32,4,(340u+r6),8141364u,6784563u);
ST(u32,4,(344u+r6),8141372u,6784573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784583u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6784584u);r4=p;}
r0=6784992u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784590u);r4=p;}
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6784598u);r4=p;}
{u32 t=6813424u,p=r4-4;ST(u32,4,p,6784604u,6784599u);r4=p;pc=t;goto out;}
L67865c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784604u);r4=p;}
{u32 t=6821008u,p=r4-4;ST(u32,4,p,6784610u,6784605u);r4=p;pc=t;goto out;}
L678662:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784610u);r4=p;}
{u32 t=6821360u,p=r4-4;ST(u32,4,p,6784616u,6784611u);r4=p;pc=t;goto out;}
L678668:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784616u);r4=p;}
{u32 t=6821712u,p=r4-4;ST(u32,4,p,6784622u,6784617u);r4=p;pc=t;goto out;}
L67866e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784622u);r4=p;}
r7=8139012u;
{u32 t=6822064u,p=r4-4;ST(u32,4,p,6784633u,6784628u);r4=p;pc=t;goto out;}
L678679:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784633u);r4=p;}
r7=8139028u;
{u32 t=6822064u,p=r4-4;ST(u32,4,p,6784644u,6784639u);r4=p;pc=t;goto out;}
L678684:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784644u);r4=p;}
r7=8139040u;
{u32 t=6822064u,p=r4-4;ST(u32,4,p,6784655u,6784650u);r4=p;pc=t;goto out;}
L67868f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784655u);r4=p;}
r7=8139052u;
{u32 t=6822064u,p=r4-4;ST(u32,4,p,6784666u,6784661u);r4=p;pc=t;goto out;}
L67869a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784666u);r4=p;}
r7=8139068u;
{u32 t=6822432u,p=r4-4;ST(u32,4,p,6784677u,6784672u);r4=p;pc=t;goto out;}
L6786a5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784677u);r4=p;}
r7=8139084u;
{u32 t=6822432u,p=r4-4;ST(u32,4,p,6784688u,6784683u);r4=p;pc=t;goto out;}
L6786b0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784688u);r4=p;}
r7=8139100u;
{u32 t=6822432u,p=r4-4;ST(u32,4,p,6784699u,6784694u);r4=p;pc=t;goto out;}
L6786bb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784699u);r4=p;}
r7=8038812u;
{u32 t=6822800u,p=r4-4;ST(u32,4,p,6784710u,6784705u);r4=p;pc=t;goto out;}
L6786c6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784710u);r4=p;}
r7=8139116u;
{u32 t=6823168u,p=r4-4;ST(u32,4,p,6784721u,6784716u);r4=p;pc=t;goto out;}
L6786d1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784721u);r4=p;}
r7=8139124u;
{u32 t=6823536u,p=r4-4;ST(u32,4,p,6784732u,6784727u);r4=p;pc=t;goto out;}
L6786dc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784732u);r4=p;}
r7=8139140u;
{u32 t=6823904u,p=r4-4;ST(u32,4,p,6784743u,6784738u);r4=p;pc=t;goto out;}
L6786e7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784743u);r4=p;}
r7=8139156u;
{u32 t=6823536u,p=r4-4;ST(u32,4,p,6784754u,6784749u);r4=p;pc=t;goto out;}
L6786f2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784754u);r4=p;}
r7=8139168u;
{u32 t=6823904u,p=r4-4;ST(u32,4,p,6784765u,6784760u);r4=p;pc=t;goto out;}
L6786fd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784765u);r4=p;}
r7=8139180u;
{u32 t=6822800u,p=r4-4;ST(u32,4,p,6784776u,6784771u);r4=p;pc=t;goto out;}
L678708:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784776u);r4=p;}
r7=8139196u;
{u32 t=6823168u,p=r4-4;ST(u32,4,p,6784787u,6784782u);r4=p;pc=t;goto out;}
L678713:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,6784789u);r4=p;}
{u32 x=8135008u,p=r4-4;ST(u32,4,p,x,6784791u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,6784800u);
ST(u32,4,(56u+r4),r0,6784808u);
ST(u8,1,(40u+r4),((r0>>0)&255u),6784812u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6784821u,6784816u);r4=p;pc=t;goto out;}
L678735:steps+=5;
{u32 x=6782208u,p=r4-4;ST(u32,4,p,x,6784821u);r4=p;}
{u32 x=6782144u,p=r4-4;ST(u32,4,p,x,6784826u);r4=p;}
r1=(36u+r4);
ST(u8,1,(72u+r4),1u,6784835u);
{u32 t=7154496u,p=r4-4;ST(u32,4,p,6784845u,6784840u);r4=p;pc=t;goto out;}
L67874d:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6784845u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L678761;
L678754:steps+=3;
r2=LD(u32,4,(32u+r4),6784852u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6784856u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6784862u,6784857u);r4=p;pc=t;goto out;}
L67875e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678761:steps+=10;
r0=r6;
r1=LD(u32,4,(56u+r4),6784867u);
ST(u32,4,(0u+X->fs),r1,6784871u);
{u32 x=LD(u32,4,r4,6784878u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6784879u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6784880u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6784881u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6784882u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6784886u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
