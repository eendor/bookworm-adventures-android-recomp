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
u32 a1_f696090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6906000u:goto L696090;
case 6906053u:goto L6960c5;
case 6906060u:goto L6960cc;
case 6906075u:goto L6960db;
case 6906092u:goto L6960ec;
case 6906098u:goto L6960f2;
case 6906102u:goto L6960f6;
case 6906134u:goto L696116;
case 6906143u:goto L69611f;
case 6906160u:goto L696130;
case 6906192u:goto L696150;
case 6906201u:goto L696159;
case 6906214u:goto L696166;
case 6906250u:goto L69618a;
case 6906261u:goto L696195;
case 6906271u:goto L69619f;
case 6906274u:goto L6961a2;
case 6906296u:goto L6961b8;
case 6906306u:goto L6961c2;
case 6906309u:goto L6961c5;
default:goto out_flags;}
L696090:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6906000u);r4=p;}
{u32 x=7913995u,p=r4-4;ST(u32,4,p,x,6906002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6906007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906013u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6906017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6906018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6906019u);r4=p;}
r0=LD(u32,4,(8474856u),6906020u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906027u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6906032u);
r5=LD(u32,4,(92u+r4),6906038u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6906044u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6961c5;
L6960c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6906053u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6906060u,6906055u);r4=p;pc=t;goto out;}
L6960cc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6906063u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6906069u);
if(zf)goto L6960f2;
L6960db:steps+=6;
r1=LD(u32,4,(100u+r4),6906075u);
r2=LD(u32,4,(96u+r4),6906079u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6906083u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6906084u);r4=p;}
r6=r0;
{u32 t=6929584u,p=r4-4;ST(u32,4,p,6906092u,6906087u);r4=p;pc=t;goto out;}
L6960ec:steps+=2;
ST(u32,4,(92u+r4),r0,6906092u);
goto L6960f6;
L6960f2:steps+=1;
ST(u32,4,(92u+r4),r3,6906098u);
L6960f6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6906102u);
r0=8039876u;
ST(u32,4,(72u+r4),15u,6906115u);
ST(u32,4,(68u+r4),r3,6906123u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6906127u);
r2=(1u+r0);
L696116:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6906134u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6906134u;goto out_flags;}goto L696116;}
L69611f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906145u);r4=p;}
{u32 x=8039876u,p=r4-4;ST(u32,4,p,x,6906146u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6906160u,6906155u);r4=p;pc=t;goto out;}
L696130:steps+=7;
ST(u32,4,(84u+r4),1u,6906160u);
r1=LD(u32,4,(0u+r5),6906168u);
r0=r1;
ST(u32,4,(44u+r4),15u,6906173u);
ST(u32,4,(40u+r4),r3,6906181u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6906185u);
r6=(1u+r0);
L696150:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6906192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6906192u;goto out_flags;}goto L696150;}
L696159:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906203u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6906204u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6906214u,6906209u);r4=p;pc=t;goto out;}
L696166:steps+=11;
ST(u8,1,(84u+r4),2u,6906214u);
r0=LD(u32,4,(92u+r4),6906219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906223u);r4=p;}
r0=LD(u32,4,(8547524u),6906224u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6906229u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6906238u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6906243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906244u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6906250u,6906245u);r4=p;pc=t;goto out;}
L69618a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6906255u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6961a2;
L696195:steps+=3;
r1=LD(u32,4,(24u+r4),6906261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6906265u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6906271u,6906266u);r4=p;pc=t;goto out;}
L69619f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6961a2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6906274u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6906278u);
ST(u32,4,(40u+r4),r3,6906286u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6906290u);
if(cf)goto L6961c5;
L6961b8:steps+=3;
r2=LD(u32,4,(52u+r4),6906296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6906300u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6906306u,6906301u);r4=p;pc=t;goto out;}
L6961c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6961c5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6906311u);
ST(u32,4,(0u+X->fs),r1,6906315u);
{u32 x=LD(u32,4,r4,6906322u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6906323u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6906324u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6906325u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6906329u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6961e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6906336u:goto L6961e0;
case 6906389u:goto L696215;
case 6906396u:goto L69621c;
case 6906411u:goto L69622b;
case 6906428u:goto L69623c;
case 6906434u:goto L696242;
case 6906438u:goto L696246;
case 6906468u:goto L696264;
case 6906477u:goto L69626d;
case 6906490u:goto L69627a;
case 6906518u:goto L696296;
case 6906527u:goto L69629f;
case 6906540u:goto L6962ac;
case 6906576u:goto L6962d0;
case 6906587u:goto L6962db;
case 6906597u:goto L6962e5;
case 6906600u:goto L6962e8;
case 6906622u:goto L6962fe;
case 6906632u:goto L696308;
case 6906635u:goto L69630b;
default:goto out_flags;}
L6961e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6906336u);r4=p;}
{u32 x=7913931u,p=r4-4;ST(u32,4,p,x,6906338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6906343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906349u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6906353u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6906354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6906355u);r4=p;}
r0=LD(u32,4,(8474856u),6906356u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906363u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6906368u);
r5=LD(u32,4,(92u+r4),6906374u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6906380u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69630b;
L696215:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6906389u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6906396u,6906391u);r4=p;pc=t;goto out;}
L69621c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6906399u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6906405u);
if(zf)goto L696242;
L69622b:steps+=6;
r1=LD(u32,4,(100u+r4),6906411u);
r2=LD(u32,4,(96u+r4),6906415u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6906419u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6906420u);r4=p;}
r6=r0;
{u32 t=6929680u,p=r4-4;ST(u32,4,p,6906428u,6906423u);r4=p;pc=t;goto out;}
L69623c:steps+=2;
ST(u32,4,(92u+r4),r0,6906428u);
goto L696246;
L696242:steps+=1;
ST(u32,4,(92u+r4),r3,6906434u);
L696246:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6906438u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6906453u);
ST(u32,4,(68u+r4),r3,6906457u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6906461u);
r2=(1u+r0);
L696264:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6906468u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6906468u;goto out_flags;}goto L696264;}
L69626d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906479u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6906480u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6906490u,6906485u);r4=p;pc=t;goto out;}
L69627a:steps+=7;
ST(u32,4,(84u+r4),1u,6906490u);
r1=LD(u32,4,(0u+r5),6906498u);
r0=r1;
ST(u32,4,(44u+r4),r6,6906503u);
ST(u32,4,(40u+r4),r3,6906507u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6906511u);
r6=(1u+r0);
L696296:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6906518u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6906518u;goto out_flags;}goto L696296;}
L69629f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6906530u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6906540u,6906535u);r4=p;pc=t;goto out;}
L6962ac:steps+=11;
ST(u8,1,(84u+r4),2u,6906540u);
r0=LD(u32,4,(92u+r4),6906545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906549u);r4=p;}
r0=LD(u32,4,(8547524u),6906550u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6906555u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6906564u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6906569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906570u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6906576u,6906571u);r4=p;pc=t;goto out;}
L6962d0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6906581u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6962e8;
L6962db:steps+=3;
r1=LD(u32,4,(24u+r4),6906587u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6906591u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6906597u,6906592u);r4=p;pc=t;goto out;}
L6962e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6962e8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6906600u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6906604u);
ST(u32,4,(40u+r4),r3,6906612u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6906616u);
if(cf)goto L69630b;
L6962fe:steps+=3;
r2=LD(u32,4,(52u+r4),6906622u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6906626u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6906632u,6906627u);r4=p;pc=t;goto out;}
L696308:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69630b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6906637u);
ST(u32,4,(0u+X->fs),r1,6906641u);
{u32 x=LD(u32,4,r4,6906648u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6906649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6906650u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6906651u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6906655u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f696330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6906672u:goto L696330;
case 6906725u:goto L696365;
case 6906732u:goto L69636c;
case 6906747u:goto L69637b;
case 6906764u:goto L69638c;
case 6906770u:goto L696392;
case 6906774u:goto L696396;
case 6906806u:goto L6963b6;
case 6906815u:goto L6963bf;
case 6906832u:goto L6963d0;
case 6906864u:goto L6963f0;
case 6906873u:goto L6963f9;
case 6906886u:goto L696406;
case 6906922u:goto L69642a;
case 6906933u:goto L696435;
case 6906943u:goto L69643f;
case 6906946u:goto L696442;
case 6906968u:goto L696458;
case 6906978u:goto L696462;
case 6906981u:goto L696465;
default:goto out_flags;}
L696330:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6906672u);r4=p;}
{u32 x=7913867u,p=r4-4;ST(u32,4,p,x,6906674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6906679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906685u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6906689u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6906690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6906691u);r4=p;}
r0=LD(u32,4,(8474856u),6906692u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906699u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6906704u);
r5=LD(u32,4,(92u+r4),6906710u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6906716u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696465;
L696365:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6906725u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6906732u,6906727u);r4=p;pc=t;goto out;}
L69636c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6906735u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6906741u);
if(zf)goto L696392;
L69637b:steps+=6;
r1=LD(u32,4,(100u+r4),6906747u);
r2=LD(u32,4,(96u+r4),6906751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6906755u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6906756u);r4=p;}
r6=r0;
{u32 t=6929776u,p=r4-4;ST(u32,4,p,6906764u,6906759u);r4=p;pc=t;goto out;}
L69638c:steps+=2;
ST(u32,4,(92u+r4),r0,6906764u);
goto L696396;
L696392:steps+=1;
ST(u32,4,(92u+r4),r3,6906770u);
L696396:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6906774u);
r0=8040004u;
ST(u32,4,(72u+r4),15u,6906787u);
ST(u32,4,(68u+r4),r3,6906795u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6906799u);
r2=(1u+r0);
L6963b6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6906806u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6906806u;goto out_flags;}goto L6963b6;}
L6963bf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906817u);r4=p;}
{u32 x=8040004u,p=r4-4;ST(u32,4,p,x,6906818u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6906832u,6906827u);r4=p;pc=t;goto out;}
L6963d0:steps+=7;
ST(u32,4,(84u+r4),1u,6906832u);
r1=LD(u32,4,(0u+r5),6906840u);
r0=r1;
ST(u32,4,(44u+r4),15u,6906845u);
ST(u32,4,(40u+r4),r3,6906853u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6906857u);
r6=(1u+r0);
L6963f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6906864u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6906864u;goto out_flags;}goto L6963f0;}
L6963f9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906875u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6906876u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6906886u,6906881u);r4=p;pc=t;goto out;}
L696406:steps+=11;
ST(u8,1,(84u+r4),2u,6906886u);
r0=LD(u32,4,(92u+r4),6906891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906895u);r4=p;}
r0=LD(u32,4,(8547524u),6906896u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6906901u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6906910u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6906915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906916u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6906922u,6906917u);r4=p;pc=t;goto out;}
L69642a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6906927u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696442;
L696435:steps+=3;
r1=LD(u32,4,(24u+r4),6906933u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6906937u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6906943u,6906938u);r4=p;pc=t;goto out;}
L69643f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696442:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6906946u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6906950u);
ST(u32,4,(40u+r4),r3,6906958u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6906962u);
if(cf)goto L696465;
L696458:steps+=3;
r2=LD(u32,4,(52u+r4),6906968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6906972u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6906978u,6906973u);r4=p;pc=t;goto out;}
L696462:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696465:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6906983u);
ST(u32,4,(0u+X->fs),r1,6906987u);
{u32 x=LD(u32,4,r4,6906994u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6906995u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6906996u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6906997u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6907001u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f696480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6907008u:goto L696480;
case 6907064u:goto L6964b8;
case 6907071u:goto L6964bf;
case 6907086u:goto L6964ce;
case 6907098u:goto L6964da;
case 6907104u:goto L6964e0;
case 6907108u:goto L6964e4;
case 6907140u:goto L696504;
case 6907149u:goto L69650d;
case 6907166u:goto L69651e;
case 6907200u:goto L696540;
case 6907209u:goto L696549;
case 6907222u:goto L696556;
case 6907259u:goto L69657b;
case 6907270u:goto L696586;
case 6907280u:goto L696590;
case 6907283u:goto L696593;
case 6907305u:goto L6965a9;
case 6907315u:goto L6965b3;
case 6907318u:goto L6965b6;
default:goto out_flags;}
L696480:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6907008u);r4=p;}
{u32 x=7913803u,p=r4-4;ST(u32,4,p,x,6907010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6907015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907021u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6907025u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6907026u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907027u);r4=p;}
r0=LD(u32,4,(8474856u),6907028u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907035u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6907040u);
r5=LD(u32,4,(92u+r4),6907046u);
r0=LD(u32,4,(0u+r5),6907050u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6907055u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6965b6;
L6964b8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6907064u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6907071u,6907066u);r4=p;pc=t;goto out;}
L6964bf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6907074u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6907080u);
if(zf)goto L6964e0;
L6964ce:steps+=3;
{u32 x=4275504u,p=r4-4;ST(u32,4,p,x,6907086u);r4=p;}
r6=r0;
{u32 t=4265568u,p=r4-4;ST(u32,4,p,6907098u,6907093u);r4=p;pc=t;goto out;}
L6964da:steps+=2;
ST(u32,4,(92u+r4),r0,6907098u);
goto L6964e4;
L6964e0:steps+=1;
ST(u32,4,(92u+r4),r3,6907104u);
L6964e4:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6907108u);
r0=8039944u;
ST(u32,4,(72u+r4),15u,6907121u);
ST(u32,4,(68u+r4),r3,6907129u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6907133u);
r2=(1u+r0);
L696504:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6907140u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6907140u;goto out_flags;}goto L696504;}
L69650d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907151u);r4=p;}
{u32 x=8039944u,p=r4-4;ST(u32,4,p,x,6907152u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6907166u,6907161u);r4=p;pc=t;goto out;}
L69651e:steps+=8;
ST(u32,4,(84u+r4),1u,6907166u);
r1=LD(u32,4,(0u+r5),6907174u);
r1=LD(u32,4,(0u+r1),6907177u);
r0=r1;
ST(u32,4,(44u+r4),15u,6907181u);
ST(u32,4,(40u+r4),r3,6907189u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6907193u);
r6=(1u+r0);
L696540:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6907200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6907200u;goto out_flags;}goto L696540;}
L696549:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907211u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6907212u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6907222u,6907217u);r4=p;pc=t;goto out;}
L696556:steps+=11;
ST(u8,1,(84u+r4),2u,6907222u);
r2=LD(u32,4,(92u+r4),6907227u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6907231u);r4=p;}
r2=LD(u32,4,(8547524u),6907232u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6907238u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907247u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6907252u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6907253u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6907259u,6907254u);r4=p;pc=t;goto out;}
L69657b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6907264u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696593;
L696586:steps+=3;
r0=LD(u32,4,(24u+r4),6907270u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907274u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6907280u,6907275u);r4=p;pc=t;goto out;}
L696590:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696593:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6907283u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6907287u);
ST(u32,4,(40u+r4),r3,6907295u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6907299u);
if(cf)goto L6965b6;
L6965a9:steps+=3;
r1=LD(u32,4,(52u+r4),6907305u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6907309u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6907315u,6907310u);r4=p;pc=t;goto out;}
L6965b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6965b6:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6907320u);
ST(u32,4,(0u+X->fs),r1,6907324u);
{u32 x=LD(u32,4,r4,6907331u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6907332u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6907333u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6907334u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6907338u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6965d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6907344u:goto L6965d0;
case 6907399u:goto L696607;
case 6907406u:goto L69660e;
case 6907423u:goto L69661f;
case 6907442u:goto L696632;
case 6907460u:goto L696644;
case 6907462u:goto L696646;
case 6907494u:goto L696666;
case 6907503u:goto L69666f;
case 6907520u:goto L696680;
case 6907553u:goto L6966a1;
case 6907562u:goto L6966aa;
case 6907575u:goto L6966b7;
case 6907608u:goto L6966d8;
case 6907619u:goto L6966e3;
case 6907629u:goto L6966ed;
case 6907632u:goto L6966f0;
case 6907654u:goto L696706;
case 6907664u:goto L696710;
case 6907667u:goto L696713;
case 6907692u:goto L69672c;
default:goto out_flags;}
L6965d0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6907344u);r4=p;}
{u32 x=7913739u,p=r4-4;ST(u32,4,p,x,6907346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6907351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907357u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6907361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907362u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6907363u);r4=p;}
r0=LD(u32,4,(8474856u),6907364u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907371u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6907376u);
r7=LD(u32,4,(100u+r4),6907382u);
r0=LD(u32,4,(0u+r7),6907386u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6907390u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69672c;
L696607:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6907399u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6907406u,6907401u);r4=p;pc=t;goto out;}
L69660e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6907411u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6907417u);
if(zf)goto L696644;
L69661f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6907427u);
ST(u32,4,(20u+r4),r6,6907433u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6907442u,6907437u);r4=p;pc=t;goto out;}
L696632:steps+=4;
ST(u32,4,(0u+r6),8041952u,6907442u);
ST(u32,4,(4u+r6),4275440u,6907448u);
ST(u32,4,(8u+r6),r3,6907455u);
goto L696646;
L696644:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L696646:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6907462u);
r0=8039956u;
ST(u32,4,(80u+r4),15u,6907475u);
ST(u32,4,(76u+r4),r3,6907483u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6907487u);
r2=(1u+r0);
L696666:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6907494u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6907494u;goto out_flags;}goto L696666;}
L69666f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907505u);r4=p;}
{u32 x=8039956u,p=r4-4;ST(u32,4,p,x,6907506u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6907520u,6907515u);r4=p;pc=t;goto out;}
L696680:steps+=8;
ST(u32,4,(92u+r4),1u,6907520u);
r1=LD(u32,4,(0u+r7),6907528u);
r1=LD(u32,4,(0u+r1),6907530u);
r0=r1;
ST(u32,4,(52u+r4),15u,6907534u);
ST(u32,4,(48u+r4),r3,6907542u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6907546u);
r7=(1u+r0);
L6966a1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6907553u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6907553u;goto out_flags;}goto L6966a1;}
L6966aa:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907564u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6907565u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6907575u,6907570u);r4=p;pc=t;goto out;}
L6966b7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907575u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6907576u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6907585u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6907590u);
r1=LD(u32,4,(8547524u),6907595u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907601u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6907602u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6907608u,6907603u);r4=p;pc=t;goto out;}
L6966d8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6907613u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6966f0;
L6966e3:steps+=3;
r2=LD(u32,4,(32u+r4),6907619u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6907623u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6907629u,6907624u);r4=p;pc=t;goto out;}
L6966ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6966f0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6907632u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6907636u);
ST(u32,4,(48u+r4),r3,6907644u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6907648u);
if(cf)goto L696713;
L696706:steps+=3;
r0=LD(u32,4,(60u+r4),6907654u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907658u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6907664u,6907659u);r4=p;pc=t;goto out;}
L696710:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696713:steps+=9;
r0=LD(u32,4,(100u+r4),6907667u);
r1=LD(u32,4,(84u+r4),6907671u);
ST(u32,4,(0u+X->fs),r1,6907675u);
{u32 x=LD(u32,4,r4,6907682u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6907683u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6907684u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6907685u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6907689u);r4+=8;goto out;}
L69672c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6907694u);
ST(u32,4,(0u+X->fs),r1,6907698u);
{u32 x=LD(u32,4,r4,6907705u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6907706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6907707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6907708u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6907712u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f696750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6907728u:goto L696750;
case 6907784u:goto L696788;
case 6907791u:goto L69678f;
case 6907806u:goto L69679e;
case 6907818u:goto L6967aa;
case 6907824u:goto L6967b0;
case 6907828u:goto L6967b4;
case 6907860u:goto L6967d4;
case 6907869u:goto L6967dd;
case 6907886u:goto L6967ee;
case 6907920u:goto L696810;
case 6907929u:goto L696819;
case 6907942u:goto L696826;
case 6907979u:goto L69684b;
case 6907990u:goto L696856;
case 6908000u:goto L696860;
case 6908003u:goto L696863;
case 6908025u:goto L696879;
case 6908035u:goto L696883;
case 6908038u:goto L696886;
default:goto out_flags;}
L696750:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6907728u);r4=p;}
{u32 x=7913675u,p=r4-4;ST(u32,4,p,x,6907730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6907735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907741u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6907745u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6907746u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907747u);r4=p;}
r0=LD(u32,4,(8474856u),6907748u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907755u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6907760u);
r5=LD(u32,4,(92u+r4),6907766u);
r0=LD(u32,4,(0u+r5),6907770u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6907775u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696886;
L696788:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6907784u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6907791u,6907786u);r4=p;pc=t;goto out;}
L69678f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6907794u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6907800u);
if(zf)goto L6967b0;
L69679e:steps+=3;
{u32 x=4275696u,p=r4-4;ST(u32,4,p,x,6907806u);r4=p;}
r6=r0;
{u32 t=4265728u,p=r4-4;ST(u32,4,p,6907818u,6907813u);r4=p;pc=t;goto out;}
L6967aa:steps+=2;
ST(u32,4,(92u+r4),r0,6907818u);
goto L6967b4;
L6967b0:steps+=1;
ST(u32,4,(92u+r4),r3,6907824u);
L6967b4:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6907828u);
r0=8039964u;
ST(u32,4,(72u+r4),15u,6907841u);
ST(u32,4,(68u+r4),r3,6907849u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6907853u);
r2=(1u+r0);
L6967d4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6907860u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6907860u;goto out_flags;}goto L6967d4;}
L6967dd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907871u);r4=p;}
{u32 x=8039964u,p=r4-4;ST(u32,4,p,x,6907872u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6907886u,6907881u);r4=p;pc=t;goto out;}
L6967ee:steps+=8;
ST(u32,4,(84u+r4),1u,6907886u);
r1=LD(u32,4,(0u+r5),6907894u);
r1=LD(u32,4,(0u+r1),6907897u);
r0=r1;
ST(u32,4,(44u+r4),15u,6907901u);
ST(u32,4,(40u+r4),r3,6907909u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6907913u);
r6=(1u+r0);
L696810:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6907920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6907920u;goto out_flags;}goto L696810;}
L696819:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6907932u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6907942u,6907937u);r4=p;pc=t;goto out;}
L696826:steps+=11;
ST(u8,1,(84u+r4),2u,6907942u);
r2=LD(u32,4,(92u+r4),6907947u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6907951u);r4=p;}
r2=LD(u32,4,(8547524u),6907952u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6907958u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907967u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6907972u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6907973u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6907979u,6907974u);r4=p;pc=t;goto out;}
L69684b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6907984u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696863;
L696856:steps+=3;
r0=LD(u32,4,(24u+r4),6907990u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907994u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6908000u,6907995u);r4=p;pc=t;goto out;}
L696860:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696863:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6908003u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6908007u);
ST(u32,4,(40u+r4),r3,6908015u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6908019u);
if(cf)goto L696886;
L696879:steps+=3;
r1=LD(u32,4,(52u+r4),6908025u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6908029u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6908035u,6908030u);r4=p;pc=t;goto out;}
L696883:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696886:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6908040u);
ST(u32,4,(0u+X->fs),r1,6908044u);
{u32 x=LD(u32,4,r4,6908051u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6908052u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6908053u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6908054u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6908058u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6968a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6908064u:goto L6968a0;
case 6908119u:goto L6968d7;
case 6908126u:goto L6968de;
case 6908143u:goto L6968ef;
case 6908162u:goto L696902;
case 6908180u:goto L696914;
case 6908182u:goto L696916;
case 6908214u:goto L696936;
case 6908223u:goto L69693f;
case 6908240u:goto L696950;
case 6908273u:goto L696971;
case 6908282u:goto L69697a;
case 6908295u:goto L696987;
case 6908328u:goto L6969a8;
case 6908339u:goto L6969b3;
case 6908349u:goto L6969bd;
case 6908352u:goto L6969c0;
case 6908374u:goto L6969d6;
case 6908384u:goto L6969e0;
case 6908387u:goto L6969e3;
case 6908412u:goto L6969fc;
default:goto out_flags;}
L6968a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6908064u);r4=p;}
{u32 x=7913611u,p=r4-4;ST(u32,4,p,x,6908066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6908071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908077u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908081u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6908082u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908083u);r4=p;}
r0=LD(u32,4,(8474856u),6908084u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908091u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6908096u);
r7=LD(u32,4,(100u+r4),6908102u);
r0=LD(u32,4,(0u+r7),6908106u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6908110u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6969fc;
L6968d7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6908119u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6908126u,6908121u);r4=p;pc=t;goto out;}
L6968de:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6908131u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6908137u);
if(zf)goto L696914;
L6968ef:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6908147u);
ST(u32,4,(20u+r4),r6,6908153u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6908162u,6908157u);r4=p;pc=t;goto out;}
L696902:steps+=4;
ST(u32,4,(0u+r6),8041976u,6908162u);
ST(u32,4,(4u+r6),5358768u,6908168u);
ST(u32,4,(8u+r6),r3,6908175u);
goto L696916;
L696914:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L696916:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6908182u);
r0=8039976u;
ST(u32,4,(80u+r4),15u,6908195u);
ST(u32,4,(76u+r4),r3,6908203u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6908207u);
r2=(1u+r0);
L696936:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6908214u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6908214u;goto out_flags;}goto L696936;}
L69693f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908225u);r4=p;}
{u32 x=8039976u,p=r4-4;ST(u32,4,p,x,6908226u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6908240u,6908235u);r4=p;pc=t;goto out;}
L696950:steps+=8;
ST(u32,4,(92u+r4),1u,6908240u);
r1=LD(u32,4,(0u+r7),6908248u);
r1=LD(u32,4,(0u+r1),6908250u);
r0=r1;
ST(u32,4,(52u+r4),15u,6908254u);
ST(u32,4,(48u+r4),r3,6908262u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6908266u);
r7=(1u+r0);
L696971:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6908273u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6908273u;goto out_flags;}goto L696971;}
L69697a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908284u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6908285u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6908295u,6908290u);r4=p;pc=t;goto out;}
L696987:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6908295u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6908296u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6908305u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6908310u);
r1=LD(u32,4,(8547524u),6908315u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908321u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6908322u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6908328u,6908323u);r4=p;pc=t;goto out;}
L6969a8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6908333u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6969c0;
L6969b3:steps+=3;
r2=LD(u32,4,(32u+r4),6908339u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6908343u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6908349u,6908344u);r4=p;pc=t;goto out;}
L6969bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6969c0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6908352u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6908356u);
ST(u32,4,(48u+r4),r3,6908364u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6908368u);
if(cf)goto L6969e3;
L6969d6:steps+=3;
r0=LD(u32,4,(60u+r4),6908374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908378u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6908384u,6908379u);r4=p;pc=t;goto out;}
L6969e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6969e3:steps+=9;
r0=LD(u32,4,(100u+r4),6908387u);
r1=LD(u32,4,(84u+r4),6908391u);
ST(u32,4,(0u+X->fs),r1,6908395u);
{u32 x=LD(u32,4,r4,6908402u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6908403u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6908404u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6908405u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6908409u);r4+=8;goto out;}
L6969fc:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6908414u);
ST(u32,4,(0u+X->fs),r1,6908418u);
{u32 x=LD(u32,4,r4,6908425u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6908426u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6908427u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6908428u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6908432u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f696a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6908448u:goto L696a20;
case 6908501u:goto L696a55;
case 6908508u:goto L696a5c;
case 6908523u:goto L696a6b;
case 6908540u:goto L696a7c;
case 6908546u:goto L696a82;
case 6908550u:goto L696a86;
case 6908580u:goto L696aa4;
case 6908589u:goto L696aad;
case 6908602u:goto L696aba;
case 6908630u:goto L696ad6;
case 6908639u:goto L696adf;
case 6908652u:goto L696aec;
case 6908688u:goto L696b10;
case 6908699u:goto L696b1b;
case 6908709u:goto L696b25;
case 6908712u:goto L696b28;
case 6908734u:goto L696b3e;
case 6908744u:goto L696b48;
case 6908747u:goto L696b4b;
default:goto out_flags;}
L696a20:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6908448u);r4=p;}
{u32 x=7913547u,p=r4-4;ST(u32,4,p,x,6908450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6908455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908461u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908465u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6908466u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6908467u);r4=p;}
r0=LD(u32,4,(8474856u),6908468u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908475u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6908480u);
r5=LD(u32,4,(92u+r4),6908486u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6908492u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696b4b;
L696a55:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6908501u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6908508u,6908503u);r4=p;pc=t;goto out;}
L696a5c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6908511u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6908517u);
if(zf)goto L696a82;
L696a6b:steps+=6;
r1=LD(u32,4,(100u+r4),6908523u);
r2=LD(u32,4,(96u+r4),6908527u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6908531u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6908532u);r4=p;}
r6=r0;
{u32 t=6929888u,p=r4-4;ST(u32,4,p,6908540u,6908535u);r4=p;pc=t;goto out;}
L696a7c:steps+=2;
ST(u32,4,(92u+r4),r0,6908540u);
goto L696a86;
L696a82:steps+=1;
ST(u32,4,(92u+r4),r3,6908546u);
L696a86:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6908550u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6908565u);
ST(u32,4,(68u+r4),r3,6908569u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6908573u);
r2=(1u+r0);
L696aa4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6908580u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6908580u;goto out_flags;}goto L696aa4;}
L696aad:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908591u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908592u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6908602u,6908597u);r4=p;pc=t;goto out;}
L696aba:steps+=7;
ST(u32,4,(84u+r4),1u,6908602u);
r1=LD(u32,4,(0u+r5),6908610u);
r0=r1;
ST(u32,4,(44u+r4),r6,6908615u);
ST(u32,4,(40u+r4),r3,6908619u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6908623u);
r6=(1u+r0);
L696ad6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6908630u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6908630u;goto out_flags;}goto L696ad6;}
L696adf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908641u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6908642u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6908652u,6908647u);r4=p;pc=t;goto out;}
L696aec:steps+=11;
ST(u8,1,(84u+r4),2u,6908652u);
r0=LD(u32,4,(92u+r4),6908657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908661u);r4=p;}
r0=LD(u32,4,(8547524u),6908662u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6908667u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6908676u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6908681u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908682u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6908688u,6908683u);r4=p;pc=t;goto out;}
L696b10:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6908693u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696b28;
L696b1b:steps+=3;
r1=LD(u32,4,(24u+r4),6908699u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6908703u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6908709u,6908704u);r4=p;pc=t;goto out;}
L696b25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696b28:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6908712u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6908716u);
ST(u32,4,(40u+r4),r3,6908724u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6908728u);
if(cf)goto L696b4b;
L696b3e:steps+=3;
r2=LD(u32,4,(52u+r4),6908734u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6908738u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6908744u,6908739u);r4=p;pc=t;goto out;}
L696b48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696b4b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6908749u);
ST(u32,4,(0u+X->fs),r1,6908753u);
{u32 x=LD(u32,4,r4,6908760u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6908761u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6908762u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6908763u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6908767u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f696b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6908784u:goto L696b70;
case 6908837u:goto L696ba5;
case 6908844u:goto L696bac;
case 6908859u:goto L696bbb;
case 6908876u:goto L696bcc;
case 6908882u:goto L696bd2;
case 6908886u:goto L696bd6;
case 6908916u:goto L696bf4;
case 6908925u:goto L696bfd;
case 6908938u:goto L696c0a;
case 6908966u:goto L696c26;
case 6908975u:goto L696c2f;
case 6908988u:goto L696c3c;
case 6909024u:goto L696c60;
case 6909035u:goto L696c6b;
case 6909045u:goto L696c75;
case 6909048u:goto L696c78;
case 6909070u:goto L696c8e;
case 6909080u:goto L696c98;
case 6909083u:goto L696c9b;
default:goto out_flags;}
L696b70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6908784u);r4=p;}
{u32 x=7913483u,p=r4-4;ST(u32,4,p,x,6908786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6908791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908797u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908801u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6908802u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6908803u);r4=p;}
r0=LD(u32,4,(8474856u),6908804u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908811u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6908816u);
r5=LD(u32,4,(92u+r4),6908822u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6908828u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696c9b;
L696ba5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6908837u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6908844u,6908839u);r4=p;pc=t;goto out;}
L696bac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6908847u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6908853u);
if(zf)goto L696bd2;
L696bbb:steps+=6;
r1=LD(u32,4,(100u+r4),6908859u);
r2=LD(u32,4,(96u+r4),6908863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6908867u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6908868u);r4=p;}
r6=r0;
{u32 t=6929984u,p=r4-4;ST(u32,4,p,6908876u,6908871u);r4=p;pc=t;goto out;}
L696bcc:steps+=2;
ST(u32,4,(92u+r4),r0,6908876u);
goto L696bd6;
L696bd2:steps+=1;
ST(u32,4,(92u+r4),r3,6908882u);
L696bd6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6908886u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6908901u);
ST(u32,4,(68u+r4),r3,6908905u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6908909u);
r2=(1u+r0);
L696bf4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6908916u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6908916u;goto out_flags;}goto L696bf4;}
L696bfd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908927u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908928u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6908938u,6908933u);r4=p;pc=t;goto out;}
L696c0a:steps+=7;
ST(u32,4,(84u+r4),1u,6908938u);
r1=LD(u32,4,(0u+r5),6908946u);
r0=r1;
ST(u32,4,(44u+r4),r6,6908951u);
ST(u32,4,(40u+r4),r3,6908955u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6908959u);
r6=(1u+r0);
L696c26:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6908966u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6908966u;goto out_flags;}goto L696c26;}
L696c2f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908977u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6908978u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6908988u,6908983u);r4=p;pc=t;goto out;}
L696c3c:steps+=11;
ST(u8,1,(84u+r4),2u,6908988u);
r0=LD(u32,4,(92u+r4),6908993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908997u);r4=p;}
r0=LD(u32,4,(8547524u),6908998u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6909003u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6909012u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6909017u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909018u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6909024u,6909019u);r4=p;pc=t;goto out;}
L696c60:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6909029u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696c78;
L696c6b:steps+=3;
r1=LD(u32,4,(24u+r4),6909035u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6909039u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6909045u,6909040u);r4=p;pc=t;goto out;}
L696c75:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696c78:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6909048u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6909052u);
ST(u32,4,(40u+r4),r3,6909060u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6909064u);
if(cf)goto L696c9b;
L696c8e:steps+=3;
r2=LD(u32,4,(52u+r4),6909070u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6909074u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6909080u,6909075u);r4=p;pc=t;goto out;}
L696c98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696c9b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6909085u);
ST(u32,4,(0u+X->fs),r1,6909089u);
{u32 x=LD(u32,4,r4,6909096u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6909097u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6909098u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6909099u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6909103u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f696cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6909120u:goto L696cc0;
case 6909173u:goto L696cf5;
case 6909180u:goto L696cfc;
case 6909195u:goto L696d0b;
case 6909212u:goto L696d1c;
case 6909218u:goto L696d22;
case 6909222u:goto L696d26;
case 6909252u:goto L696d44;
case 6909261u:goto L696d4d;
case 6909274u:goto L696d5a;
case 6909302u:goto L696d76;
case 6909311u:goto L696d7f;
case 6909324u:goto L696d8c;
case 6909360u:goto L696db0;
case 6909371u:goto L696dbb;
case 6909381u:goto L696dc5;
case 6909384u:goto L696dc8;
case 6909406u:goto L696dde;
case 6909416u:goto L696de8;
case 6909419u:goto L696deb;
default:goto out_flags;}
L696cc0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6909120u);r4=p;}
{u32 x=7913419u,p=r4-4;ST(u32,4,p,x,6909122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6909127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909133u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6909137u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6909138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6909139u);r4=p;}
r0=LD(u32,4,(8474856u),6909140u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909147u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6909152u);
r5=LD(u32,4,(92u+r4),6909158u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6909164u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696deb;
L696cf5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6909173u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6909180u,6909175u);r4=p;pc=t;goto out;}
L696cfc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6909183u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6909189u);
if(zf)goto L696d22;
L696d0b:steps+=6;
r1=LD(u32,4,(100u+r4),6909195u);
r2=LD(u32,4,(96u+r4),6909199u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6909203u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6909204u);r4=p;}
r6=r0;
{u32 t=6930080u,p=r4-4;ST(u32,4,p,6909212u,6909207u);r4=p;pc=t;goto out;}
L696d1c:steps+=2;
ST(u32,4,(92u+r4),r0,6909212u);
goto L696d26;
L696d22:steps+=1;
ST(u32,4,(92u+r4),r3,6909218u);
L696d26:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6909222u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6909237u);
ST(u32,4,(68u+r4),r3,6909241u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6909245u);
r2=(1u+r0);
L696d44:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6909252u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6909252u;goto out_flags;}goto L696d44;}
L696d4d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909263u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6909264u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6909274u,6909269u);r4=p;pc=t;goto out;}
L696d5a:steps+=7;
ST(u32,4,(84u+r4),1u,6909274u);
r1=LD(u32,4,(0u+r5),6909282u);
r0=r1;
ST(u32,4,(44u+r4),r6,6909287u);
ST(u32,4,(40u+r4),r3,6909291u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6909295u);
r6=(1u+r0);
L696d76:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6909302u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6909302u;goto out_flags;}goto L696d76;}
L696d7f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909313u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6909314u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6909324u,6909319u);r4=p;pc=t;goto out;}
L696d8c:steps+=11;
ST(u8,1,(84u+r4),2u,6909324u);
r0=LD(u32,4,(92u+r4),6909329u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909333u);r4=p;}
r0=LD(u32,4,(8547524u),6909334u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6909339u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6909348u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6909353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909354u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6909360u,6909355u);r4=p;pc=t;goto out;}
L696db0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6909365u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696dc8;
L696dbb:steps+=3;
r1=LD(u32,4,(24u+r4),6909371u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6909375u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6909381u,6909376u);r4=p;pc=t;goto out;}
L696dc5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696dc8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6909384u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6909388u);
ST(u32,4,(40u+r4),r3,6909396u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6909400u);
if(cf)goto L696deb;
L696dde:steps+=3;
r2=LD(u32,4,(52u+r4),6909406u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6909410u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6909416u,6909411u);r4=p;pc=t;goto out;}
L696de8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696deb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6909421u);
ST(u32,4,(0u+X->fs),r1,6909425u);
{u32 x=LD(u32,4,r4,6909432u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6909433u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6909434u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6909435u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6909439u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f696e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6909456u:goto L696e10;
case 6909509u:goto L696e45;
case 6909516u:goto L696e4c;
case 6909531u:goto L696e5b;
case 6909548u:goto L696e6c;
case 6909554u:goto L696e72;
case 6909558u:goto L696e76;
case 6909588u:goto L696e94;
case 6909597u:goto L696e9d;
case 6909610u:goto L696eaa;
case 6909638u:goto L696ec6;
case 6909647u:goto L696ecf;
case 6909660u:goto L696edc;
case 6909696u:goto L696f00;
case 6909707u:goto L696f0b;
case 6909717u:goto L696f15;
case 6909720u:goto L696f18;
case 6909742u:goto L696f2e;
case 6909752u:goto L696f38;
case 6909755u:goto L696f3b;
default:goto out_flags;}
L696e10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6909456u);r4=p;}
{u32 x=7913355u,p=r4-4;ST(u32,4,p,x,6909458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6909463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909469u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6909473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6909474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6909475u);r4=p;}
r0=LD(u32,4,(8474856u),6909476u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909483u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6909488u);
r5=LD(u32,4,(92u+r4),6909494u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6909500u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696f3b;
L696e45:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6909509u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6909516u,6909511u);r4=p;pc=t;goto out;}
L696e4c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6909519u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6909525u);
if(zf)goto L696e72;
L696e5b:steps+=6;
r1=LD(u32,4,(100u+r4),6909531u);
r2=LD(u32,4,(96u+r4),6909535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6909539u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6909540u);r4=p;}
r6=r0;
{u32 t=6930176u,p=r4-4;ST(u32,4,p,6909548u,6909543u);r4=p;pc=t;goto out;}
L696e6c:steps+=2;
ST(u32,4,(92u+r4),r0,6909548u);
goto L696e76;
L696e72:steps+=1;
ST(u32,4,(92u+r4),r3,6909554u);
L696e76:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6909558u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6909573u);
ST(u32,4,(68u+r4),r3,6909577u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6909581u);
r2=(1u+r0);
L696e94:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6909588u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6909588u;goto out_flags;}goto L696e94;}
L696e9d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909599u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6909600u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6909610u,6909605u);r4=p;pc=t;goto out;}
L696eaa:steps+=7;
ST(u32,4,(84u+r4),1u,6909610u);
r1=LD(u32,4,(0u+r5),6909618u);
r0=r1;
ST(u32,4,(44u+r4),r6,6909623u);
ST(u32,4,(40u+r4),r3,6909627u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6909631u);
r6=(1u+r0);
L696ec6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6909638u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6909638u;goto out_flags;}goto L696ec6;}
L696ecf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909649u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6909650u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6909660u,6909655u);r4=p;pc=t;goto out;}
L696edc:steps+=11;
ST(u8,1,(84u+r4),2u,6909660u);
r0=LD(u32,4,(92u+r4),6909665u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909669u);r4=p;}
r0=LD(u32,4,(8547524u),6909670u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6909675u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6909684u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6909689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909690u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6909696u,6909691u);r4=p;pc=t;goto out;}
L696f00:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6909701u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696f18;
L696f0b:steps+=3;
r1=LD(u32,4,(24u+r4),6909707u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6909711u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6909717u,6909712u);r4=p;pc=t;goto out;}
L696f15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696f18:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6909720u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6909724u);
ST(u32,4,(40u+r4),r3,6909732u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6909736u);
if(cf)goto L696f3b;
L696f2e:steps+=3;
r2=LD(u32,4,(52u+r4),6909742u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6909746u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6909752u,6909747u);r4=p;pc=t;goto out;}
L696f38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696f3b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6909757u);
ST(u32,4,(0u+X->fs),r1,6909761u);
{u32 x=LD(u32,4,r4,6909768u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6909769u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6909770u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6909771u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6909775u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f696f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6909792u:goto L696f60;
case 6909845u:goto L696f95;
case 6909852u:goto L696f9c;
case 6909867u:goto L696fab;
case 6909884u:goto L696fbc;
case 6909890u:goto L696fc2;
case 6909894u:goto L696fc6;
case 6909924u:goto L696fe4;
case 6909933u:goto L696fed;
case 6909946u:goto L696ffa;
case 6909974u:goto L697016;
case 6909983u:goto L69701f;
case 6909996u:goto L69702c;
case 6910032u:goto L697050;
case 6910043u:goto L69705b;
case 6910053u:goto L697065;
case 6910056u:goto L697068;
case 6910078u:goto L69707e;
case 6910088u:goto L697088;
case 6910091u:goto L69708b;
default:goto out_flags;}
L696f60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6909792u);r4=p;}
{u32 x=7913291u,p=r4-4;ST(u32,4,p,x,6909794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6909799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909805u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6909809u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6909810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6909811u);r4=p;}
r0=LD(u32,4,(8474856u),6909812u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909819u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6909824u);
r5=LD(u32,4,(92u+r4),6909830u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6909836u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69708b;
L696f95:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6909845u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6909852u,6909847u);r4=p;pc=t;goto out;}
L696f9c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6909855u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6909861u);
if(zf)goto L696fc2;
L696fab:steps+=6;
r1=LD(u32,4,(100u+r4),6909867u);
r2=LD(u32,4,(96u+r4),6909871u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6909875u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6909876u);r4=p;}
r6=r0;
{u32 t=6930272u,p=r4-4;ST(u32,4,p,6909884u,6909879u);r4=p;pc=t;goto out;}
L696fbc:steps+=2;
ST(u32,4,(92u+r4),r0,6909884u);
goto L696fc6;
L696fc2:steps+=1;
ST(u32,4,(92u+r4),r3,6909890u);
L696fc6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6909894u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6909909u);
ST(u32,4,(68u+r4),r3,6909913u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6909917u);
r2=(1u+r0);
L696fe4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6909924u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6909924u;goto out_flags;}goto L696fe4;}
L696fed:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909935u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6909936u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6909946u,6909941u);r4=p;pc=t;goto out;}
L696ffa:steps+=7;
ST(u32,4,(84u+r4),1u,6909946u);
r1=LD(u32,4,(0u+r5),6909954u);
r0=r1;
ST(u32,4,(44u+r4),r6,6909959u);
ST(u32,4,(40u+r4),r3,6909963u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6909967u);
r6=(1u+r0);
L697016:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6909974u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6909974u;goto out_flags;}goto L697016;}
L69701f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6909985u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6909986u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6909996u,6909991u);r4=p;pc=t;goto out;}
L69702c:steps+=11;
ST(u8,1,(84u+r4),2u,6909996u);
r0=LD(u32,4,(92u+r4),6910001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910005u);r4=p;}
r0=LD(u32,4,(8547524u),6910006u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6910011u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910020u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6910025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910026u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6910032u,6910027u);r4=p;pc=t;goto out;}
L697050:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6910037u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L697068;
L69705b:steps+=3;
r1=LD(u32,4,(24u+r4),6910043u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910047u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6910053u,6910048u);r4=p;pc=t;goto out;}
L697065:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697068:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6910056u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6910060u);
ST(u32,4,(40u+r4),r3,6910068u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6910072u);
if(cf)goto L69708b;
L69707e:steps+=3;
r2=LD(u32,4,(52u+r4),6910078u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6910082u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6910088u,6910083u);r4=p;pc=t;goto out;}
L697088:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69708b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6910093u);
ST(u32,4,(0u+X->fs),r1,6910097u);
{u32 x=LD(u32,4,r4,6910104u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6910105u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6910106u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6910107u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6910111u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6970b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6910128u:goto L6970b0;
case 6910181u:goto L6970e5;
case 6910188u:goto L6970ec;
case 6910203u:goto L6970fb;
case 6910220u:goto L69710c;
case 6910226u:goto L697112;
case 6910230u:goto L697116;
case 6910262u:goto L697136;
case 6910271u:goto L69713f;
case 6910288u:goto L697150;
case 6910320u:goto L697170;
case 6910329u:goto L697179;
case 6910342u:goto L697186;
case 6910378u:goto L6971aa;
case 6910389u:goto L6971b5;
case 6910399u:goto L6971bf;
case 6910402u:goto L6971c2;
case 6910424u:goto L6971d8;
case 6910434u:goto L6971e2;
case 6910437u:goto L6971e5;
default:goto out_flags;}
L6970b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6910128u);r4=p;}
{u32 x=7913227u,p=r4-4;ST(u32,4,p,x,6910130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6910135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910141u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910145u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6910146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6910147u);r4=p;}
r0=LD(u32,4,(8474856u),6910148u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910155u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6910160u);
r5=LD(u32,4,(92u+r4),6910166u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6910172u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6971e5;
L6970e5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6910181u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6910188u,6910183u);r4=p;pc=t;goto out;}
L6970ec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6910191u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6910197u);
if(zf)goto L697112;
L6970fb:steps+=6;
r1=LD(u32,4,(100u+r4),6910203u);
r2=LD(u32,4,(96u+r4),6910207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910211u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6910212u);r4=p;}
r6=r0;
{u32 t=6930368u,p=r4-4;ST(u32,4,p,6910220u,6910215u);r4=p;pc=t;goto out;}
L69710c:steps+=2;
ST(u32,4,(92u+r4),r0,6910220u);
goto L697116;
L697112:steps+=1;
ST(u32,4,(92u+r4),r3,6910226u);
L697116:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6910230u);
r0=8039644u;
ST(u32,4,(72u+r4),15u,6910243u);
ST(u32,4,(68u+r4),r3,6910251u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6910255u);
r2=(1u+r0);
L697136:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6910262u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6910262u;goto out_flags;}goto L697136;}
L69713f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910273u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6910274u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6910288u,6910283u);r4=p;pc=t;goto out;}
L697150:steps+=7;
ST(u32,4,(84u+r4),1u,6910288u);
r1=LD(u32,4,(0u+r5),6910296u);
r0=r1;
ST(u32,4,(44u+r4),15u,6910301u);
ST(u32,4,(40u+r4),r3,6910309u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6910313u);
r6=(1u+r0);
L697170:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6910320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6910320u;goto out_flags;}goto L697170;}
L697179:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910332u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6910342u,6910337u);r4=p;pc=t;goto out;}
L697186:steps+=11;
ST(u8,1,(84u+r4),2u,6910342u);
r0=LD(u32,4,(92u+r4),6910347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910351u);r4=p;}
r0=LD(u32,4,(8547524u),6910352u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6910357u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910366u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6910371u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910372u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6910378u,6910373u);r4=p;pc=t;goto out;}
L6971aa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6910383u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6971c2;
L6971b5:steps+=3;
r1=LD(u32,4,(24u+r4),6910389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910393u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6910399u,6910394u);r4=p;pc=t;goto out;}
L6971bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6971c2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6910402u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6910406u);
ST(u32,4,(40u+r4),r3,6910414u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6910418u);
if(cf)goto L6971e5;
L6971d8:steps+=3;
r2=LD(u32,4,(52u+r4),6910424u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6910428u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6910434u,6910429u);r4=p;pc=t;goto out;}
L6971e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6971e5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6910439u);
ST(u32,4,(0u+X->fs),r1,6910443u);
{u32 x=LD(u32,4,r4,6910450u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6910451u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6910452u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6910453u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6910457u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f697200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6910464u:goto L697200;
case 6910517u:goto L697235;
case 6910524u:goto L69723c;
case 6910534u:goto L697246;
case 6910539u:goto L69724b;
case 6910556u:goto L69725c;
case 6910562u:goto L697262;
case 6910566u:goto L697266;
case 6910598u:goto L697286;
case 6910607u:goto L69728f;
case 6910624u:goto L6972a0;
case 6910656u:goto L6972c0;
case 6910665u:goto L6972c9;
case 6910678u:goto L6972d6;
case 6910714u:goto L6972fa;
case 6910725u:goto L697305;
case 6910735u:goto L69730f;
case 6910738u:goto L697312;
case 6910760u:goto L697328;
case 6910770u:goto L697332;
case 6910773u:goto L697335;
default:goto out_flags;}
L697200:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6910464u);r4=p;}
{u32 x=7913163u,p=r4-4;ST(u32,4,p,x,6910466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6910471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910477u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910481u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6910482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6910483u);r4=p;}
r0=LD(u32,4,(8474856u),6910484u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910491u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6910496u);
r5=LD(u32,4,(92u+r4),6910502u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6910508u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697335;
L697235:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6910517u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6910524u,6910519u);r4=p;pc=t;goto out;}
L69723c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6910527u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6910533u);
if(zf)goto L697262;
goto L69724b;
L697246:steps+=3;
{u32 x=LD(u32,4,r4,6910534u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(84u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L697262;
L69724b:steps+=6;
r1=LD(u32,4,(100u+r4),6910539u);
r2=LD(u32,4,(96u+r4),6910543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910547u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6910548u);r4=p;}
r6=r0;
{u32 t=6930464u,p=r4-4;ST(u32,4,p,6910556u,6910551u);r4=p;pc=t;goto out;}
L69725c:steps+=2;
ST(u32,4,(92u+r4),r0,6910556u);
goto L697266;
L697262:steps+=1;
ST(u32,4,(92u+r4),r3,6910562u);
L697266:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6910566u);
r0=8039692u;
ST(u32,4,(72u+r4),15u,6910579u);
ST(u32,4,(68u+r4),r3,6910587u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6910591u);
r2=(1u+r0);
L697286:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6910598u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6910598u;goto out_flags;}goto L697286;}
L69728f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910609u);r4=p;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6910610u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6910624u,6910619u);r4=p;pc=t;goto out;}
L6972a0:steps+=7;
ST(u32,4,(84u+r4),1u,6910624u);
r1=LD(u32,4,(0u+r5),6910632u);
r0=r1;
ST(u32,4,(44u+r4),15u,6910637u);
ST(u32,4,(40u+r4),r3,6910645u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6910649u);
r6=(1u+r0);
L6972c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6910656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6910656u;goto out_flags;}goto L6972c0;}
L6972c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910667u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910668u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6910678u,6910673u);r4=p;pc=t;goto out;}
L6972d6:steps+=11;
ST(u8,1,(84u+r4),2u,6910678u);
r0=LD(u32,4,(92u+r4),6910683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910687u);r4=p;}
r0=LD(u32,4,(8547524u),6910688u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6910693u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910702u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6910707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910708u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6910714u,6910709u);r4=p;pc=t;goto out;}
L6972fa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6910719u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L697312;
L697305:steps+=3;
r1=LD(u32,4,(24u+r4),6910725u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910729u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6910735u,6910730u);r4=p;pc=t;goto out;}
L69730f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697312:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6910738u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6910742u);
ST(u32,4,(40u+r4),r3,6910750u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6910754u);
if(cf)goto L697335;
L697328:steps+=3;
r2=LD(u32,4,(52u+r4),6910760u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6910764u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6910770u,6910765u);r4=p;pc=t;goto out;}
L697332:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697335:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6910775u);
ST(u32,4,(0u+X->fs),r1,6910779u);
{u32 x=LD(u32,4,r4,6910786u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6910787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6910788u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6910789u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6910793u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f697350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6910800u:goto L697350;
case 6910853u:goto L697385;
case 6910860u:goto L69738c;
case 6910875u:goto L69739b;
case 6910892u:goto L6973ac;
case 6910898u:goto L6973b2;
case 6910902u:goto L6973b6;
case 6910934u:goto L6973d6;
case 6910943u:goto L6973df;
case 6910960u:goto L6973f0;
case 6910992u:goto L697410;
case 6911001u:goto L697419;
case 6911014u:goto L697426;
case 6911050u:goto L69744a;
case 6911061u:goto L697455;
case 6911071u:goto L69745f;
case 6911074u:goto L697462;
case 6911096u:goto L697478;
case 6911106u:goto L697482;
case 6911109u:goto L697485;
default:goto out_flags;}
L697350:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6910800u);r4=p;}
{u32 x=7913099u,p=r4-4;ST(u32,4,p,x,6910802u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6910807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910813u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910817u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6910818u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6910819u);r4=p;}
r0=LD(u32,4,(8474856u),6910820u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910827u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6910832u);
r5=LD(u32,4,(92u+r4),6910838u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6910844u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697485;
L697385:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6910853u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6910860u,6910855u);r4=p;pc=t;goto out;}
L69738c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6910863u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6910869u);
if(zf)goto L6973b2;
L69739b:steps+=6;
r1=LD(u32,4,(100u+r4),6910875u);
r2=LD(u32,4,(96u+r4),6910879u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910883u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6910884u);r4=p;}
r6=r0;
{u32 t=6930592u,p=r4-4;ST(u32,4,p,6910892u,6910887u);r4=p;pc=t;goto out;}
L6973ac:steps+=2;
ST(u32,4,(92u+r4),r0,6910892u);
goto L6973b6;
L6973b2:steps+=1;
ST(u32,4,(92u+r4),r3,6910898u);
L6973b6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6910902u);
r0=8039732u;
ST(u32,4,(72u+r4),15u,6910915u);
ST(u32,4,(68u+r4),r3,6910923u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6910927u);
r2=(1u+r0);
L6973d6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6910934u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6910934u;goto out_flags;}goto L6973d6;}
L6973df:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910945u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6910946u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6910960u,6910955u);r4=p;pc=t;goto out;}
L6973f0:steps+=7;
ST(u32,4,(84u+r4),1u,6910960u);
r1=LD(u32,4,(0u+r5),6910968u);
r0=r1;
ST(u32,4,(44u+r4),15u,6910973u);
ST(u32,4,(40u+r4),r3,6910981u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6910985u);
r6=(1u+r0);
L697410:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6910992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6910992u;goto out_flags;}goto L697410;}
L697419:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6911004u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6911014u,6911009u);r4=p;pc=t;goto out;}
L697426:steps+=11;
ST(u8,1,(84u+r4),2u,6911014u);
r0=LD(u32,4,(92u+r4),6911019u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911023u);r4=p;}
r0=LD(u32,4,(8547524u),6911024u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6911029u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6911038u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6911043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911044u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6911050u,6911045u);r4=p;pc=t;goto out;}
L69744a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6911055u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L697462;
L697455:steps+=3;
r1=LD(u32,4,(24u+r4),6911061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6911065u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6911071u,6911066u);r4=p;pc=t;goto out;}
L69745f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697462:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6911074u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6911078u);
ST(u32,4,(40u+r4),r3,6911086u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6911090u);
if(cf)goto L697485;
L697478:steps+=3;
r2=LD(u32,4,(52u+r4),6911096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6911100u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6911106u,6911101u);r4=p;pc=t;goto out;}
L697482:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697485:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6911111u);
ST(u32,4,(0u+X->fs),r1,6911115u);
{u32 x=LD(u32,4,r4,6911122u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6911123u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6911124u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6911125u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6911129u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6974a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6911136u:goto L6974a0;
case 6911189u:goto L6974d5;
case 6911196u:goto L6974dc;
case 6911211u:goto L6974eb;
case 6911228u:goto L6974fc;
case 6911234u:goto L697502;
case 6911238u:goto L697506;
case 6911268u:goto L697524;
case 6911277u:goto L69752d;
case 6911290u:goto L69753a;
case 6911318u:goto L697556;
case 6911327u:goto L69755f;
case 6911340u:goto L69756c;
case 6911376u:goto L697590;
case 6911387u:goto L69759b;
case 6911397u:goto L6975a5;
case 6911400u:goto L6975a8;
case 6911422u:goto L6975be;
case 6911432u:goto L6975c8;
case 6911435u:goto L6975cb;
default:goto out_flags;}
L6974a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6911136u);r4=p;}
{u32 x=7913035u,p=r4-4;ST(u32,4,p,x,6911138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6911143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911149u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6911154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911155u);r4=p;}
r0=LD(u32,4,(8474856u),6911156u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911163u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6911168u);
r5=LD(u32,4,(92u+r4),6911174u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6911180u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6975cb;
L6974d5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6911189u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6911196u,6911191u);r4=p;pc=t;goto out;}
L6974dc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6911199u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6911205u);
if(zf)goto L697502;
L6974eb:steps+=6;
r1=LD(u32,4,(100u+r4),6911211u);
r2=LD(u32,4,(96u+r4),6911215u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6911219u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6911220u);r4=p;}
r6=r0;
{u32 t=6930688u,p=r4-4;ST(u32,4,p,6911228u,6911223u);r4=p;pc=t;goto out;}
L6974fc:steps+=2;
ST(u32,4,(92u+r4),r0,6911228u);
goto L697506;
L697502:steps+=1;
ST(u32,4,(92u+r4),r3,6911234u);
L697506:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6911238u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6911253u);
ST(u32,4,(68u+r4),r3,6911257u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6911261u);
r2=(1u+r0);
L697524:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6911268u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6911268u;goto out_flags;}goto L697524;}
L69752d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911279u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911280u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6911290u,6911285u);r4=p;pc=t;goto out;}
L69753a:steps+=7;
ST(u32,4,(84u+r4),1u,6911290u);
r1=LD(u32,4,(0u+r5),6911298u);
r0=r1;
ST(u32,4,(44u+r4),r6,6911303u);
ST(u32,4,(40u+r4),r3,6911307u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6911311u);
r6=(1u+r0);
L697556:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6911318u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6911318u;goto out_flags;}goto L697556;}
L69755f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911329u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6911330u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6911340u,6911335u);r4=p;pc=t;goto out;}
L69756c:steps+=11;
ST(u8,1,(84u+r4),2u,6911340u);
r0=LD(u32,4,(92u+r4),6911345u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911349u);r4=p;}
r0=LD(u32,4,(8547524u),6911350u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6911355u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6911364u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6911369u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911370u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6911376u,6911371u);r4=p;pc=t;goto out;}
L697590:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6911381u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6975a8;
L69759b:steps+=3;
r1=LD(u32,4,(24u+r4),6911387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6911391u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6911397u,6911392u);r4=p;pc=t;goto out;}
L6975a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6975a8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6911400u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6911404u);
ST(u32,4,(40u+r4),r3,6911412u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6911416u);
if(cf)goto L6975cb;
L6975be:steps+=3;
r2=LD(u32,4,(52u+r4),6911422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6911426u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6911432u,6911427u);r4=p;pc=t;goto out;}
L6975c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6975cb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6911437u);
ST(u32,4,(0u+X->fs),r1,6911441u);
{u32 x=LD(u32,4,r4,6911448u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6911449u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6911450u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6911451u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6911455u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6975f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6911472u:goto L6975f0;
case 6911525u:goto L697625;
case 6911532u:goto L69762c;
case 6911547u:goto L69763b;
case 6911564u:goto L69764c;
case 6911570u:goto L697652;
case 6911574u:goto L697656;
case 6911606u:goto L697676;
case 6911615u:goto L69767f;
case 6911632u:goto L697690;
case 6911664u:goto L6976b0;
case 6911673u:goto L6976b9;
case 6911686u:goto L6976c6;
case 6911722u:goto L6976ea;
case 6911733u:goto L6976f5;
case 6911743u:goto L6976ff;
case 6911746u:goto L697702;
case 6911768u:goto L697718;
case 6911778u:goto L697722;
case 6911781u:goto L697725;
default:goto out_flags;}
L6975f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6911472u);r4=p;}
{u32 x=7912971u,p=r4-4;ST(u32,4,p,x,6911474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6911479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911485u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911489u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6911490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911491u);r4=p;}
r0=LD(u32,4,(8474856u),6911492u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911499u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6911504u);
r5=LD(u32,4,(92u+r4),6911510u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6911516u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697725;
L697625:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6911525u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6911532u,6911527u);r4=p;pc=t;goto out;}
L69762c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6911535u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6911541u);
if(zf)goto L697652;
L69763b:steps+=6;
r1=LD(u32,4,(100u+r4),6911547u);
r2=LD(u32,4,(96u+r4),6911551u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6911555u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6911556u);r4=p;}
r6=r0;
{u32 t=6930784u,p=r4-4;ST(u32,4,p,6911564u,6911559u);r4=p;pc=t;goto out;}
L69764c:steps+=2;
ST(u32,4,(92u+r4),r0,6911564u);
goto L697656;
L697652:steps+=1;
ST(u32,4,(92u+r4),r3,6911570u);
L697656:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6911574u);
r0=8039820u;
ST(u32,4,(72u+r4),15u,6911587u);
ST(u32,4,(68u+r4),r3,6911595u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6911599u);
r2=(1u+r0);
L697676:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6911606u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6911606u;goto out_flags;}goto L697676;}
L69767f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911617u);r4=p;}
{u32 x=8039820u,p=r4-4;ST(u32,4,p,x,6911618u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6911632u,6911627u);r4=p;pc=t;goto out;}
L697690:steps+=7;
ST(u32,4,(84u+r4),1u,6911632u);
r1=LD(u32,4,(0u+r5),6911640u);
r0=r1;
ST(u32,4,(44u+r4),15u,6911645u);
ST(u32,4,(40u+r4),r3,6911653u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6911657u);
r6=(1u+r0);
L6976b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6911664u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6911664u;goto out_flags;}goto L6976b0;}
L6976b9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6911676u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6911686u,6911681u);r4=p;pc=t;goto out;}
L6976c6:steps+=11;
ST(u8,1,(84u+r4),2u,6911686u);
r0=LD(u32,4,(92u+r4),6911691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911695u);r4=p;}
r0=LD(u32,4,(8547524u),6911696u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6911701u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6911710u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6911715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911716u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6911722u,6911717u);r4=p;pc=t;goto out;}
L6976ea:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6911727u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L697702;
L6976f5:steps+=3;
r1=LD(u32,4,(24u+r4),6911733u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6911737u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6911743u,6911738u);r4=p;pc=t;goto out;}
L6976ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697702:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6911746u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6911750u);
ST(u32,4,(40u+r4),r3,6911758u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6911762u);
if(cf)goto L697725;
L697718:steps+=3;
r2=LD(u32,4,(52u+r4),6911768u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6911772u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6911778u,6911773u);r4=p;pc=t;goto out;}
L697722:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697725:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6911783u);
ST(u32,4,(0u+X->fs),r1,6911787u);
{u32 x=LD(u32,4,r4,6911794u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6911795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6911796u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6911797u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6911801u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f697740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6911808u:goto L697740;
case 6911861u:goto L697775;
case 6911868u:goto L69777c;
case 6911883u:goto L69778b;
case 6911900u:goto L69779c;
case 6911906u:goto L6977a2;
case 6911910u:goto L6977a6;
case 6911942u:goto L6977c6;
case 6911951u:goto L6977cf;
case 6911968u:goto L6977e0;
case 6912000u:goto L697800;
case 6912009u:goto L697809;
case 6912022u:goto L697816;
case 6912058u:goto L69783a;
case 6912069u:goto L697845;
case 6912079u:goto L69784f;
case 6912082u:goto L697852;
case 6912104u:goto L697868;
case 6912114u:goto L697872;
case 6912117u:goto L697875;
default:goto out_flags;}
L697740:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6911808u);r4=p;}
{u32 x=7912907u,p=r4-4;ST(u32,4,p,x,6911810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6911815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911821u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911825u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6911826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911827u);r4=p;}
r0=LD(u32,4,(8474856u),6911828u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911835u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6911840u);
r5=LD(u32,4,(92u+r4),6911846u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6911852u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697875;
L697775:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6911861u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6911868u,6911863u);r4=p;pc=t;goto out;}
L69777c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6911871u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6911877u);
if(zf)goto L6977a2;
L69778b:steps+=6;
r1=LD(u32,4,(100u+r4),6911883u);
r2=LD(u32,4,(96u+r4),6911887u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6911891u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6911892u);r4=p;}
r6=r0;
{u32 t=6930880u,p=r4-4;ST(u32,4,p,6911900u,6911895u);r4=p;pc=t;goto out;}
L69779c:steps+=2;
ST(u32,4,(92u+r4),r0,6911900u);
goto L6977a6;
L6977a2:steps+=1;
ST(u32,4,(92u+r4),r3,6911906u);
L6977a6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6911910u);
r0=8039836u;
ST(u32,4,(72u+r4),15u,6911923u);
ST(u32,4,(68u+r4),r3,6911931u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6911935u);
r2=(1u+r0);
L6977c6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6911942u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6911942u;goto out_flags;}goto L6977c6;}
L6977cf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911953u);r4=p;}
{u32 x=8039836u,p=r4-4;ST(u32,4,p,x,6911954u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6911968u,6911963u);r4=p;pc=t;goto out;}
L6977e0:steps+=7;
ST(u32,4,(84u+r4),1u,6911968u);
r1=LD(u32,4,(0u+r5),6911976u);
r0=r1;
ST(u32,4,(44u+r4),15u,6911981u);
ST(u32,4,(40u+r4),r3,6911989u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6911993u);
r6=(1u+r0);
L697800:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6912000u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6912000u;goto out_flags;}goto L697800;}
L697809:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6912012u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6912022u,6912017u);r4=p;pc=t;goto out;}
L697816:steps+=11;
ST(u8,1,(84u+r4),2u,6912022u);
r0=LD(u32,4,(92u+r4),6912027u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912031u);r4=p;}
r0=LD(u32,4,(8547524u),6912032u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6912037u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6912046u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6912051u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912052u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6912058u,6912053u);r4=p;pc=t;goto out;}
L69783a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6912063u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L697852;
L697845:steps+=3;
r1=LD(u32,4,(24u+r4),6912069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6912073u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6912079u,6912074u);r4=p;pc=t;goto out;}
L69784f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697852:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6912082u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6912086u);
ST(u32,4,(40u+r4),r3,6912094u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6912098u);
if(cf)goto L697875;
L697868:steps+=3;
r2=LD(u32,4,(52u+r4),6912104u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6912108u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6912114u,6912109u);r4=p;pc=t;goto out;}
L697872:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697875:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6912119u);
ST(u32,4,(0u+X->fs),r1,6912123u);
{u32 x=LD(u32,4,r4,6912130u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6912131u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6912132u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6912133u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6912137u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f697890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6912144u:goto L697890;
case 6912197u:goto L6978c5;
case 6912204u:goto L6978cc;
case 6912219u:goto L6978db;
case 6912236u:goto L6978ec;
case 6912242u:goto L6978f2;
case 6912246u:goto L6978f6;
case 6912278u:goto L697916;
case 6912287u:goto L69791f;
case 6912304u:goto L697930;
case 6912336u:goto L697950;
case 6912345u:goto L697959;
case 6912358u:goto L697966;
case 6912394u:goto L69798a;
case 6912405u:goto L697995;
case 6912415u:goto L69799f;
case 6912418u:goto L6979a2;
case 6912440u:goto L6979b8;
case 6912450u:goto L6979c2;
case 6912453u:goto L6979c5;
default:goto out_flags;}
L697890:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6912144u);r4=p;}
{u32 x=7912843u,p=r4-4;ST(u32,4,p,x,6912146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6912151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912157u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6912161u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6912162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912163u);r4=p;}
r0=LD(u32,4,(8474856u),6912164u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912171u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6912176u);
r5=LD(u32,4,(92u+r4),6912182u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6912188u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6979c5;
L6978c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6912197u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6912204u,6912199u);r4=p;pc=t;goto out;}
L6978cc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6912207u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6912213u);
if(zf)goto L6978f2;
L6978db:steps+=6;
r1=LD(u32,4,(100u+r4),6912219u);
r2=LD(u32,4,(96u+r4),6912223u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6912227u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6912228u);r4=p;}
r6=r0;
{u32 t=6930976u,p=r4-4;ST(u32,4,p,6912236u,6912231u);r4=p;pc=t;goto out;}
L6978ec:steps+=2;
ST(u32,4,(92u+r4),r0,6912236u);
goto L6978f6;
L6978f2:steps+=1;
ST(u32,4,(92u+r4),r3,6912242u);
L6978f6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6912246u);
r0=8039864u;
ST(u32,4,(72u+r4),15u,6912259u);
ST(u32,4,(68u+r4),r3,6912267u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6912271u);
r2=(1u+r0);
L697916:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6912278u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6912278u;goto out_flags;}goto L697916;}
L69791f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912289u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6912290u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6912304u,6912299u);r4=p;pc=t;goto out;}
L697930:steps+=7;
ST(u32,4,(84u+r4),1u,6912304u);
r1=LD(u32,4,(0u+r5),6912312u);
r0=r1;
ST(u32,4,(44u+r4),15u,6912317u);
ST(u32,4,(40u+r4),r3,6912325u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6912329u);
r6=(1u+r0);
L697950:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6912336u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6912336u;goto out_flags;}goto L697950;}
L697959:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6912348u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6912358u,6912353u);r4=p;pc=t;goto out;}
L697966:steps+=11;
ST(u8,1,(84u+r4),2u,6912358u);
r0=LD(u32,4,(92u+r4),6912363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912367u);r4=p;}
r0=LD(u32,4,(8547524u),6912368u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6912373u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6912382u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6912387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912388u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6912394u,6912389u);r4=p;pc=t;goto out;}
L69798a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6912399u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6979a2;
L697995:steps+=3;
r1=LD(u32,4,(24u+r4),6912405u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6912409u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6912415u,6912410u);r4=p;pc=t;goto out;}
L69799f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6979a2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6912418u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6912422u);
ST(u32,4,(40u+r4),r3,6912430u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6912434u);
if(cf)goto L6979c5;
L6979b8:steps+=3;
r2=LD(u32,4,(52u+r4),6912440u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6912444u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6912450u,6912445u);r4=p;pc=t;goto out;}
L6979c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6979c5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6912455u);
ST(u32,4,(0u+X->fs),r1,6912459u);
{u32 x=LD(u32,4,r4,6912466u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6912467u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6912468u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6912469u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6912473u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6979e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6912480u:goto L6979e0;
case 6912533u:goto L697a15;
case 6912540u:goto L697a1c;
case 6912555u:goto L697a2b;
case 6912572u:goto L697a3c;
case 6912578u:goto L697a42;
case 6912582u:goto L697a46;
case 6912614u:goto L697a66;
case 6912623u:goto L697a6f;
case 6912640u:goto L697a80;
case 6912672u:goto L697aa0;
case 6912681u:goto L697aa9;
case 6912694u:goto L697ab6;
case 6912730u:goto L697ada;
case 6912741u:goto L697ae5;
case 6912751u:goto L697aef;
case 6912754u:goto L697af2;
case 6912776u:goto L697b08;
case 6912786u:goto L697b12;
case 6912789u:goto L697b15;
default:goto out_flags;}
L6979e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6912480u);r4=p;}
{u32 x=7912779u,p=r4-4;ST(u32,4,p,x,6912482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6912487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912493u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6912497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6912498u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912499u);r4=p;}
r0=LD(u32,4,(8474856u),6912500u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912507u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6912512u);
r5=LD(u32,4,(92u+r4),6912518u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6912524u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697b15;
L697a15:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6912533u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6912540u,6912535u);r4=p;pc=t;goto out;}
L697a1c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6912543u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6912549u);
if(zf)goto L697a42;
L697a2b:steps+=6;
r1=LD(u32,4,(100u+r4),6912555u);
r2=LD(u32,4,(96u+r4),6912559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6912563u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6912564u);r4=p;}
r6=r0;
{u32 t=6931072u,p=r4-4;ST(u32,4,p,6912572u,6912567u);r4=p;pc=t;goto out;}
L697a3c:steps+=2;
ST(u32,4,(92u+r4),r0,6912572u);
goto L697a46;
L697a42:steps+=1;
ST(u32,4,(92u+r4),r3,6912578u);
L697a46:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6912582u);
r0=8039876u;
ST(u32,4,(72u+r4),15u,6912595u);
ST(u32,4,(68u+r4),r3,6912603u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6912607u);
r2=(1u+r0);
L697a66:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6912614u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6912614u;goto out_flags;}goto L697a66;}
L697a6f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912625u);r4=p;}
{u32 x=8039876u,p=r4-4;ST(u32,4,p,x,6912626u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6912640u,6912635u);r4=p;pc=t;goto out;}
L697a80:steps+=7;
ST(u32,4,(84u+r4),1u,6912640u);
r1=LD(u32,4,(0u+r5),6912648u);
r0=r1;
ST(u32,4,(44u+r4),15u,6912653u);
ST(u32,4,(40u+r4),r3,6912661u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6912665u);
r6=(1u+r0);
L697aa0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6912672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6912672u;goto out_flags;}goto L697aa0;}
L697aa9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6912684u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6912694u,6912689u);r4=p;pc=t;goto out;}
L697ab6:steps+=11;
ST(u8,1,(84u+r4),2u,6912694u);
r0=LD(u32,4,(92u+r4),6912699u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912703u);r4=p;}
r0=LD(u32,4,(8547524u),6912704u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6912709u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6912718u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6912723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912724u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6912730u,6912725u);r4=p;pc=t;goto out;}
L697ada:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6912735u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L697af2;
L697ae5:steps+=3;
r1=LD(u32,4,(24u+r4),6912741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6912745u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6912751u,6912746u);r4=p;pc=t;goto out;}
L697aef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697af2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6912754u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6912758u);
ST(u32,4,(40u+r4),r3,6912766u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6912770u);
if(cf)goto L697b15;
L697b08:steps+=3;
r2=LD(u32,4,(52u+r4),6912776u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6912780u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6912786u,6912781u);r4=p;pc=t;goto out;}
L697b12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697b15:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6912791u);
ST(u32,4,(0u+X->fs),r1,6912795u);
{u32 x=LD(u32,4,r4,6912802u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6912803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6912804u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6912805u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6912809u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f697b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6912816u:goto L697b30;
case 6912869u:goto L697b65;
case 6912876u:goto L697b6c;
case 6912891u:goto L697b7b;
case 6912908u:goto L697b8c;
case 6912914u:goto L697b92;
case 6912918u:goto L697b96;
case 6912948u:goto L697bb4;
case 6912957u:goto L697bbd;
case 6912970u:goto L697bca;
case 6912998u:goto L697be6;
case 6913007u:goto L697bef;
case 6913020u:goto L697bfc;
case 6913056u:goto L697c20;
case 6913067u:goto L697c2b;
case 6913077u:goto L697c35;
case 6913080u:goto L697c38;
case 6913102u:goto L697c4e;
case 6913112u:goto L697c58;
case 6913115u:goto L697c5b;
default:goto out_flags;}
L697b30:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6912816u);r4=p;}
{u32 x=7912715u,p=r4-4;ST(u32,4,p,x,6912818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6912823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912829u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6912833u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6912834u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912835u);r4=p;}
r0=LD(u32,4,(8474856u),6912836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912843u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6912848u);
r5=LD(u32,4,(92u+r4),6912854u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6912860u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697c5b;
L697b65:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6912869u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6912876u,6912871u);r4=p;pc=t;goto out;}
L697b6c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6912879u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6912885u);
if(zf)goto L697b92;
L697b7b:steps+=6;
r1=LD(u32,4,(100u+r4),6912891u);
r2=LD(u32,4,(96u+r4),6912895u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6912899u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6912900u);r4=p;}
r6=r0;
{u32 t=6931168u,p=r4-4;ST(u32,4,p,6912908u,6912903u);r4=p;pc=t;goto out;}
L697b8c:steps+=2;
ST(u32,4,(92u+r4),r0,6912908u);
goto L697b96;
L697b92:steps+=1;
ST(u32,4,(92u+r4),r3,6912914u);
L697b96:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6912918u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6912933u);
ST(u32,4,(68u+r4),r3,6912937u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6912941u);
r2=(1u+r0);
L697bb4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6912948u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6912948u;goto out_flags;}goto L697bb4;}
L697bbd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6912960u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6912970u,6912965u);r4=p;pc=t;goto out;}
L697bca:steps+=7;
ST(u32,4,(84u+r4),1u,6912970u);
r1=LD(u32,4,(0u+r5),6912978u);
r0=r1;
ST(u32,4,(44u+r4),r6,6912983u);
ST(u32,4,(40u+r4),r3,6912987u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6912991u);
r6=(1u+r0);
L697be6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6912998u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6912998u;goto out_flags;}goto L697be6;}
L697bef:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913009u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6913010u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6913020u,6913015u);r4=p;pc=t;goto out;}
L697bfc:steps+=11;
ST(u8,1,(84u+r4),2u,6913020u);
r0=LD(u32,4,(92u+r4),6913025u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913029u);r4=p;}
r0=LD(u32,4,(8547524u),6913030u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6913035u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6913044u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6913049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913050u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6913056u,6913051u);r4=p;pc=t;goto out;}
L697c20:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6913061u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L697c38;
L697c2b:steps+=3;
r1=LD(u32,4,(24u+r4),6913067u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6913071u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6913077u,6913072u);r4=p;pc=t;goto out;}
L697c35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697c38:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6913080u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6913084u);
ST(u32,4,(40u+r4),r3,6913092u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6913096u);
if(cf)goto L697c5b;
L697c4e:steps+=3;
r2=LD(u32,4,(52u+r4),6913102u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6913106u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6913112u,6913107u);r4=p;pc=t;goto out;}
L697c58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697c5b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6913117u);
ST(u32,4,(0u+X->fs),r1,6913121u);
{u32 x=LD(u32,4,r4,6913128u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6913129u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6913130u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6913131u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6913135u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f697c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6913152u:goto L697c80;
case 6913205u:goto L697cb5;
case 6913212u:goto L697cbc;
case 6913227u:goto L697ccb;
case 6913244u:goto L697cdc;
case 6913250u:goto L697ce2;
case 6913254u:goto L697ce6;
case 6913286u:goto L697d06;
case 6913295u:goto L697d0f;
case 6913312u:goto L697d20;
case 6913344u:goto L697d40;
case 6913353u:goto L697d49;
case 6913366u:goto L697d56;
case 6913402u:goto L697d7a;
case 6913413u:goto L697d85;
case 6913423u:goto L697d8f;
case 6913426u:goto L697d92;
case 6913448u:goto L697da8;
case 6913458u:goto L697db2;
case 6913461u:goto L697db5;
default:goto out_flags;}
L697c80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6913152u);r4=p;}
{u32 x=7912651u,p=r4-4;ST(u32,4,p,x,6913154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6913159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913165u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6913169u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6913170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913171u);r4=p;}
r0=LD(u32,4,(8474856u),6913172u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913179u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6913184u);
r5=LD(u32,4,(92u+r4),6913190u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6913196u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697db5;
L697cb5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6913205u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6913212u,6913207u);r4=p;pc=t;goto out;}
L697cbc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6913215u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6913221u);
if(zf)goto L697ce2;
L697ccb:steps+=6;
r1=LD(u32,4,(100u+r4),6913227u);
r2=LD(u32,4,(96u+r4),6913231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6913235u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6913236u);r4=p;}
r6=r0;
{u32 t=6931264u,p=r4-4;ST(u32,4,p,6913244u,6913239u);r4=p;pc=t;goto out;}
L697cdc:steps+=2;
ST(u32,4,(92u+r4),r0,6913244u);
goto L697ce6;
L697ce2:steps+=1;
ST(u32,4,(92u+r4),r3,6913250u);
L697ce6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6913254u);
r0=8040004u;
ST(u32,4,(72u+r4),15u,6913267u);
ST(u32,4,(68u+r4),r3,6913275u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6913279u);
r2=(1u+r0);
L697d06:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6913286u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6913286u;goto out_flags;}goto L697d06;}
L697d0f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913297u);r4=p;}
{u32 x=8040004u,p=r4-4;ST(u32,4,p,x,6913298u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6913312u,6913307u);r4=p;pc=t;goto out;}
L697d20:steps+=7;
ST(u32,4,(84u+r4),1u,6913312u);
r1=LD(u32,4,(0u+r5),6913320u);
r0=r1;
ST(u32,4,(44u+r4),15u,6913325u);
ST(u32,4,(40u+r4),r3,6913333u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6913337u);
r6=(1u+r0);
L697d40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6913344u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6913344u;goto out_flags;}goto L697d40;}
L697d49:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6913356u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6913366u,6913361u);r4=p;pc=t;goto out;}
L697d56:steps+=11;
ST(u8,1,(84u+r4),2u,6913366u);
r0=LD(u32,4,(92u+r4),6913371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913375u);r4=p;}
r0=LD(u32,4,(8547524u),6913376u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6913381u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6913390u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6913395u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913396u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6913402u,6913397u);r4=p;pc=t;goto out;}
L697d7a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6913407u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L697d92;
L697d85:steps+=3;
r1=LD(u32,4,(24u+r4),6913413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6913417u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6913423u,6913418u);r4=p;pc=t;goto out;}
L697d8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697d92:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6913426u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6913430u);
ST(u32,4,(40u+r4),r3,6913438u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6913442u);
if(cf)goto L697db5;
L697da8:steps+=3;
r2=LD(u32,4,(52u+r4),6913448u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6913452u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6913458u,6913453u);r4=p;pc=t;goto out;}
L697db2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697db5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6913463u);
ST(u32,4,(0u+X->fs),r1,6913467u);
{u32 x=LD(u32,4,r4,6913474u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6913475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6913476u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6913477u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6913481u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f697dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6913488u:goto L697dd0;
case 6913544u:goto L697e08;
case 6913551u:goto L697e0f;
case 6913566u:goto L697e1e;
case 6913578u:goto L697e2a;
case 6913584u:goto L697e30;
case 6913588u:goto L697e34;
case 6913620u:goto L697e54;
case 6913629u:goto L697e5d;
case 6913646u:goto L697e6e;
case 6913680u:goto L697e90;
case 6913689u:goto L697e99;
case 6913702u:goto L697ea6;
case 6913739u:goto L697ecb;
case 6913750u:goto L697ed6;
case 6913760u:goto L697ee0;
case 6913763u:goto L697ee3;
case 6913785u:goto L697ef9;
case 6913795u:goto L697f03;
case 6913798u:goto L697f06;
default:goto out_flags;}
L697dd0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6913488u);r4=p;}
{u32 x=7912587u,p=r4-4;ST(u32,4,p,x,6913490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6913495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913501u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6913505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6913506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913507u);r4=p;}
r0=LD(u32,4,(8474856u),6913508u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913515u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6913520u);
r5=LD(u32,4,(92u+r4),6913526u);
r0=LD(u32,4,(0u+r5),6913530u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6913535u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697f06;
L697e08:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6913544u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6913551u,6913546u);r4=p;pc=t;goto out;}
L697e0f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6913554u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6913560u);
if(zf)goto L697e30;
L697e1e:steps+=3;
{u32 x=4275504u,p=r4-4;ST(u32,4,p,x,6913566u);r4=p;}
r6=r0;
{u32 t=4265568u,p=r4-4;ST(u32,4,p,6913578u,6913573u);r4=p;pc=t;goto out;}
L697e2a:steps+=2;
ST(u32,4,(92u+r4),r0,6913578u);
goto L697e34;
L697e30:steps+=1;
ST(u32,4,(92u+r4),r3,6913584u);
L697e34:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6913588u);
r0=8039944u;
ST(u32,4,(72u+r4),15u,6913601u);
ST(u32,4,(68u+r4),r3,6913609u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6913613u);
r2=(1u+r0);
L697e54:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6913620u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6913620u;goto out_flags;}goto L697e54;}
L697e5d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913631u);r4=p;}
{u32 x=8039944u,p=r4-4;ST(u32,4,p,x,6913632u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6913646u,6913641u);r4=p;pc=t;goto out;}
L697e6e:steps+=8;
ST(u32,4,(84u+r4),1u,6913646u);
r1=LD(u32,4,(0u+r5),6913654u);
r1=LD(u32,4,(0u+r1),6913657u);
r0=r1;
ST(u32,4,(44u+r4),15u,6913661u);
ST(u32,4,(40u+r4),r3,6913669u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6913673u);
r6=(1u+r0);
L697e90:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6913680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6913680u;goto out_flags;}goto L697e90;}
L697e99:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913691u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6913692u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6913702u,6913697u);r4=p;pc=t;goto out;}
L697ea6:steps+=11;
ST(u8,1,(84u+r4),2u,6913702u);
r2=LD(u32,4,(92u+r4),6913707u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6913711u);r4=p;}
r2=LD(u32,4,(8547524u),6913712u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6913718u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913727u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6913732u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6913733u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6913739u,6913734u);r4=p;pc=t;goto out;}
L697ecb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6913744u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L697ee3;
L697ed6:steps+=3;
r0=LD(u32,4,(24u+r4),6913750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913754u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6913760u,6913755u);r4=p;pc=t;goto out;}
L697ee0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697ee3:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6913763u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6913767u);
ST(u32,4,(40u+r4),r3,6913775u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6913779u);
if(cf)goto L697f06;
L697ef9:steps+=3;
r1=LD(u32,4,(52u+r4),6913785u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6913789u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6913795u,6913790u);r4=p;pc=t;goto out;}
L697f03:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697f06:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6913800u);
ST(u32,4,(0u+X->fs),r1,6913804u);
{u32 x=LD(u32,4,r4,6913811u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6913812u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6913813u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6913814u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6913818u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f697f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6913824u:goto L697f20;
case 6913879u:goto L697f57;
case 6913886u:goto L697f5e;
case 6913903u:goto L697f6f;
case 6913922u:goto L697f82;
case 6913940u:goto L697f94;
case 6913942u:goto L697f96;
case 6913974u:goto L697fb6;
case 6913983u:goto L697fbf;
case 6914000u:goto L697fd0;
case 6914033u:goto L697ff1;
case 6914042u:goto L697ffa;
case 6914055u:goto L698007;
case 6914088u:goto L698028;
case 6914099u:goto L698033;
case 6914109u:goto L69803d;
case 6914112u:goto L698040;
case 6914134u:goto L698056;
case 6914144u:goto L698060;
case 6914147u:goto L698063;
case 6914172u:goto L69807c;
default:goto out_flags;}
L697f20:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6913824u);r4=p;}
{u32 x=7912523u,p=r4-4;ST(u32,4,p,x,6913826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6913831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913837u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6913841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913842u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913843u);r4=p;}
r0=LD(u32,4,(8474856u),6913844u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913851u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6913856u);
r7=LD(u32,4,(100u+r4),6913862u);
r0=LD(u32,4,(0u+r7),6913866u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6913870u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69807c;
L697f57:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6913879u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6913886u,6913881u);r4=p;pc=t;goto out;}
L697f5e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6913891u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6913897u);
if(zf)goto L697f94;
L697f6f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6913907u);
ST(u32,4,(20u+r4),r6,6913913u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6913922u,6913917u);r4=p;pc=t;goto out;}
L697f82:steps+=4;
ST(u32,4,(0u+r6),8041952u,6913922u);
ST(u32,4,(4u+r6),4275440u,6913928u);
ST(u32,4,(8u+r6),r3,6913935u);
goto L697f96;
L697f94:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L697f96:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6913942u);
r0=8039956u;
ST(u32,4,(80u+r4),15u,6913955u);
ST(u32,4,(76u+r4),r3,6913963u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6913967u);
r2=(1u+r0);
L697fb6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6913974u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6913974u;goto out_flags;}goto L697fb6;}
L697fbf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913985u);r4=p;}
{u32 x=8039956u,p=r4-4;ST(u32,4,p,x,6913986u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6914000u,6913995u);r4=p;pc=t;goto out;}
L697fd0:steps+=8;
ST(u32,4,(92u+r4),1u,6914000u);
r1=LD(u32,4,(0u+r7),6914008u);
r1=LD(u32,4,(0u+r1),6914010u);
r0=r1;
ST(u32,4,(52u+r4),15u,6914014u);
ST(u32,4,(48u+r4),r3,6914022u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6914026u);
r7=(1u+r0);
L697ff1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6914033u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6914033u;goto out_flags;}goto L697ff1;}
L697ffa:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914044u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6914045u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6914055u,6914050u);r4=p;pc=t;goto out;}
L698007:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914055u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6914056u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6914065u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6914070u);
r1=LD(u32,4,(8547524u),6914075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914081u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6914082u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6914088u,6914083u);r4=p;pc=t;goto out;}
L698028:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6914093u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L698040;
L698033:steps+=3;
r2=LD(u32,4,(32u+r4),6914099u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6914103u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6914109u,6914104u);r4=p;pc=t;goto out;}
L69803d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698040:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6914112u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6914116u);
ST(u32,4,(48u+r4),r3,6914124u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6914128u);
if(cf)goto L698063;
L698056:steps+=3;
r0=LD(u32,4,(60u+r4),6914134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914138u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6914144u,6914139u);r4=p;pc=t;goto out;}
L698060:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698063:steps+=9;
r0=LD(u32,4,(100u+r4),6914147u);
r1=LD(u32,4,(84u+r4),6914151u);
ST(u32,4,(0u+X->fs),r1,6914155u);
{u32 x=LD(u32,4,r4,6914162u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6914163u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6914164u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6914165u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6914169u);r4+=8;goto out;}
L69807c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6914174u);
ST(u32,4,(0u+X->fs),r1,6914178u);
{u32 x=LD(u32,4,r4,6914185u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6914186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6914187u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6914188u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6914192u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6980a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6914208u:goto L6980a0;
case 6914264u:goto L6980d8;
case 6914271u:goto L6980df;
case 6914286u:goto L6980ee;
case 6914298u:goto L6980fa;
case 6914304u:goto L698100;
case 6914308u:goto L698104;
case 6914340u:goto L698124;
case 6914349u:goto L69812d;
case 6914366u:goto L69813e;
case 6914400u:goto L698160;
case 6914409u:goto L698169;
case 6914422u:goto L698176;
case 6914459u:goto L69819b;
case 6914470u:goto L6981a6;
case 6914480u:goto L6981b0;
case 6914483u:goto L6981b3;
case 6914505u:goto L6981c9;
case 6914515u:goto L6981d3;
case 6914518u:goto L6981d6;
default:goto out_flags;}
L6980a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6914208u);r4=p;}
{u32 x=7912459u,p=r4-4;ST(u32,4,p,x,6914210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6914215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914221u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6914226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914227u);r4=p;}
r0=LD(u32,4,(8474856u),6914228u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914235u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6914240u);
r5=LD(u32,4,(92u+r4),6914246u);
r0=LD(u32,4,(0u+r5),6914250u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6914255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6981d6;
L6980d8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6914264u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6914271u,6914266u);r4=p;pc=t;goto out;}
L6980df:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6914274u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6914280u);
if(zf)goto L698100;
L6980ee:steps+=3;
{u32 x=4275696u,p=r4-4;ST(u32,4,p,x,6914286u);r4=p;}
r6=r0;
{u32 t=4265728u,p=r4-4;ST(u32,4,p,6914298u,6914293u);r4=p;pc=t;goto out;}
L6980fa:steps+=2;
ST(u32,4,(92u+r4),r0,6914298u);
goto L698104;
L698100:steps+=1;
ST(u32,4,(92u+r4),r3,6914304u);
L698104:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6914308u);
r0=8039964u;
ST(u32,4,(72u+r4),15u,6914321u);
ST(u32,4,(68u+r4),r3,6914329u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6914333u);
r2=(1u+r0);
L698124:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6914340u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6914340u;goto out_flags;}goto L698124;}
L69812d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914351u);r4=p;}
{u32 x=8039964u,p=r4-4;ST(u32,4,p,x,6914352u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6914366u,6914361u);r4=p;pc=t;goto out;}
L69813e:steps+=8;
ST(u32,4,(84u+r4),1u,6914366u);
r1=LD(u32,4,(0u+r5),6914374u);
r1=LD(u32,4,(0u+r1),6914377u);
r0=r1;
ST(u32,4,(44u+r4),15u,6914381u);
ST(u32,4,(40u+r4),r3,6914389u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6914393u);
r6=(1u+r0);
L698160:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6914400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6914400u;goto out_flags;}goto L698160;}
L698169:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6914412u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6914422u,6914417u);r4=p;pc=t;goto out;}
L698176:steps+=11;
ST(u8,1,(84u+r4),2u,6914422u);
r2=LD(u32,4,(92u+r4),6914427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6914431u);r4=p;}
r2=LD(u32,4,(8547524u),6914432u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6914438u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914447u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6914452u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6914453u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6914459u,6914454u);r4=p;pc=t;goto out;}
L69819b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6914464u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6981b3;
L6981a6:steps+=3;
r0=LD(u32,4,(24u+r4),6914470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914474u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6914480u,6914475u);r4=p;pc=t;goto out;}
L6981b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6981b3:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6914483u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6914487u);
ST(u32,4,(40u+r4),r3,6914495u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6914499u);
if(cf)goto L6981d6;
L6981c9:steps+=3;
r1=LD(u32,4,(52u+r4),6914505u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6914509u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6914515u,6914510u);r4=p;pc=t;goto out;}
L6981d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6981d6:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6914520u);
ST(u32,4,(0u+X->fs),r1,6914524u);
{u32 x=LD(u32,4,r4,6914531u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6914532u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6914533u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6914534u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6914538u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6981f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6914544u:goto L6981f0;
case 6914599u:goto L698227;
case 6914606u:goto L69822e;
case 6914623u:goto L69823f;
case 6914642u:goto L698252;
case 6914660u:goto L698264;
case 6914662u:goto L698266;
case 6914694u:goto L698286;
case 6914703u:goto L69828f;
case 6914720u:goto L6982a0;
case 6914753u:goto L6982c1;
case 6914762u:goto L6982ca;
case 6914775u:goto L6982d7;
case 6914808u:goto L6982f8;
case 6914819u:goto L698303;
case 6914829u:goto L69830d;
case 6914832u:goto L698310;
case 6914854u:goto L698326;
case 6914864u:goto L698330;
case 6914867u:goto L698333;
case 6914892u:goto L69834c;
default:goto out_flags;}
L6981f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6914544u);r4=p;}
{u32 x=7912395u,p=r4-4;ST(u32,4,p,x,6914546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6914551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914557u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6914563u);r4=p;}
r0=LD(u32,4,(8474856u),6914564u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914571u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6914576u);
r7=LD(u32,4,(100u+r4),6914582u);
r0=LD(u32,4,(0u+r7),6914586u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6914590u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69834c;
L698227:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6914599u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6914606u,6914601u);r4=p;pc=t;goto out;}
L69822e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6914611u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6914617u);
if(zf)goto L698264;
L69823f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6914627u);
ST(u32,4,(20u+r4),r6,6914633u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6914642u,6914637u);r4=p;pc=t;goto out;}
L698252:steps+=4;
ST(u32,4,(0u+r6),8041976u,6914642u);
ST(u32,4,(4u+r6),5358768u,6914648u);
ST(u32,4,(8u+r6),r3,6914655u);
goto L698266;
L698264:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L698266:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6914662u);
r0=8039976u;
ST(u32,4,(80u+r4),15u,6914675u);
ST(u32,4,(76u+r4),r3,6914683u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6914687u);
r2=(1u+r0);
L698286:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6914694u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6914694u;goto out_flags;}goto L698286;}
L69828f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914705u);r4=p;}
{u32 x=8039976u,p=r4-4;ST(u32,4,p,x,6914706u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6914720u,6914715u);r4=p;pc=t;goto out;}
L6982a0:steps+=8;
ST(u32,4,(92u+r4),1u,6914720u);
r1=LD(u32,4,(0u+r7),6914728u);
r1=LD(u32,4,(0u+r1),6914730u);
r0=r1;
ST(u32,4,(52u+r4),15u,6914734u);
ST(u32,4,(48u+r4),r3,6914742u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6914746u);
r7=(1u+r0);
L6982c1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6914753u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6914753u;goto out_flags;}goto L6982c1;}
L6982ca:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914764u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6914765u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6914775u,6914770u);r4=p;pc=t;goto out;}
L6982d7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914775u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6914776u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6914785u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6914790u);
r1=LD(u32,4,(8547524u),6914795u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914801u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6914802u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6914808u,6914803u);r4=p;pc=t;goto out;}
L6982f8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6914813u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L698310;
L698303:steps+=3;
r2=LD(u32,4,(32u+r4),6914819u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6914823u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6914829u,6914824u);r4=p;pc=t;goto out;}
L69830d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698310:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6914832u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6914836u);
ST(u32,4,(48u+r4),r3,6914844u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6914848u);
if(cf)goto L698333;
L698326:steps+=3;
r0=LD(u32,4,(60u+r4),6914854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914858u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6914864u,6914859u);r4=p;pc=t;goto out;}
L698330:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698333:steps+=9;
r0=LD(u32,4,(100u+r4),6914867u);
r1=LD(u32,4,(84u+r4),6914871u);
ST(u32,4,(0u+X->fs),r1,6914875u);
{u32 x=LD(u32,4,r4,6914882u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6914883u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6914884u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6914885u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6914889u);r4+=8;goto out;}
L69834c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6914894u);
ST(u32,4,(0u+X->fs),r1,6914898u);
{u32 x=LD(u32,4,r4,6914905u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6914906u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6914907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6914908u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6914912u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f698370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6914928u:goto L698370;
case 6914981u:goto L6983a5;
case 6914988u:goto L6983ac;
case 6915003u:goto L6983bb;
case 6915020u:goto L6983cc;
case 6915026u:goto L6983d2;
case 6915030u:goto L6983d6;
case 6915060u:goto L6983f4;
case 6915069u:goto L6983fd;
case 6915082u:goto L69840a;
case 6915110u:goto L698426;
case 6915119u:goto L69842f;
case 6915132u:goto L69843c;
case 6915168u:goto L698460;
case 6915179u:goto L69846b;
case 6915189u:goto L698475;
case 6915192u:goto L698478;
case 6915214u:goto L69848e;
case 6915224u:goto L698498;
case 6915227u:goto L69849b;
default:goto out_flags;}
L698370:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6914928u);r4=p;}
{u32 x=7912331u,p=r4-4;ST(u32,4,p,x,6914930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6914935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914941u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914945u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6914946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914947u);r4=p;}
r0=LD(u32,4,(8474856u),6914948u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914955u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6914960u);
r5=LD(u32,4,(92u+r4),6914966u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6914972u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69849b;
L6983a5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6914981u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6914988u,6914983u);r4=p;pc=t;goto out;}
L6983ac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6914991u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6914997u);
if(zf)goto L6983d2;
L6983bb:steps+=6;
r1=LD(u32,4,(100u+r4),6915003u);
r2=LD(u32,4,(96u+r4),6915007u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915011u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6915012u);r4=p;}
r6=r0;
{u32 t=6931376u,p=r4-4;ST(u32,4,p,6915020u,6915015u);r4=p;pc=t;goto out;}
L6983cc:steps+=2;
ST(u32,4,(92u+r4),r0,6915020u);
goto L6983d6;
L6983d2:steps+=1;
ST(u32,4,(92u+r4),r3,6915026u);
L6983d6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6915030u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6915045u);
ST(u32,4,(68u+r4),r3,6915049u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6915053u);
r2=(1u+r0);
L6983f4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6915060u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6915060u;goto out_flags;}goto L6983f4;}
L6983fd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915071u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915072u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6915082u,6915077u);r4=p;pc=t;goto out;}
L69840a:steps+=7;
ST(u32,4,(84u+r4),1u,6915082u);
r1=LD(u32,4,(0u+r5),6915090u);
r0=r1;
ST(u32,4,(44u+r4),r6,6915095u);
ST(u32,4,(40u+r4),r3,6915099u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6915103u);
r6=(1u+r0);
L698426:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6915110u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6915110u;goto out_flags;}goto L698426;}
L69842f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915121u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915122u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6915132u,6915127u);r4=p;pc=t;goto out;}
L69843c:steps+=11;
ST(u8,1,(84u+r4),2u,6915132u);
r0=LD(u32,4,(92u+r4),6915137u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915141u);r4=p;}
r0=LD(u32,4,(8547524u),6915142u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6915147u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915156u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6915161u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915162u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6915168u,6915163u);r4=p;pc=t;goto out;}
L698460:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6915173u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L698478;
L69846b:steps+=3;
r1=LD(u32,4,(24u+r4),6915179u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915183u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6915189u,6915184u);r4=p;pc=t;goto out;}
L698475:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698478:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6915192u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6915196u);
ST(u32,4,(40u+r4),r3,6915204u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6915208u);
if(cf)goto L69849b;
L69848e:steps+=3;
r2=LD(u32,4,(52u+r4),6915214u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6915218u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6915224u,6915219u);r4=p;pc=t;goto out;}
L698498:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69849b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6915229u);
ST(u32,4,(0u+X->fs),r1,6915233u);
{u32 x=LD(u32,4,r4,6915240u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6915241u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6915242u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6915243u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6915247u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6984c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6915264u:goto L6984c0;
case 6915317u:goto L6984f5;
case 6915324u:goto L6984fc;
case 6915339u:goto L69850b;
case 6915356u:goto L69851c;
case 6915362u:goto L698522;
case 6915366u:goto L698526;
case 6915396u:goto L698544;
case 6915405u:goto L69854d;
case 6915418u:goto L69855a;
case 6915446u:goto L698576;
case 6915455u:goto L69857f;
case 6915468u:goto L69858c;
case 6915504u:goto L6985b0;
case 6915515u:goto L6985bb;
case 6915525u:goto L6985c5;
case 6915528u:goto L6985c8;
case 6915550u:goto L6985de;
case 6915560u:goto L6985e8;
case 6915563u:goto L6985eb;
default:goto out_flags;}
L6984c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6915264u);r4=p;}
{u32 x=7912267u,p=r4-4;ST(u32,4,p,x,6915266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6915271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915277u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915281u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6915282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6915283u);r4=p;}
r0=LD(u32,4,(8474856u),6915284u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915291u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6915296u);
r5=LD(u32,4,(92u+r4),6915302u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6915308u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6985eb;
L6984f5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6915317u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6915324u,6915319u);r4=p;pc=t;goto out;}
L6984fc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6915327u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6915333u);
if(zf)goto L698522;
L69850b:steps+=6;
r1=LD(u32,4,(100u+r4),6915339u);
r2=LD(u32,4,(96u+r4),6915343u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915347u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6915348u);r4=p;}
r6=r0;
{u32 t=6931472u,p=r4-4;ST(u32,4,p,6915356u,6915351u);r4=p;pc=t;goto out;}
L69851c:steps+=2;
ST(u32,4,(92u+r4),r0,6915356u);
goto L698526;
L698522:steps+=1;
ST(u32,4,(92u+r4),r3,6915362u);
L698526:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6915366u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6915381u);
ST(u32,4,(68u+r4),r3,6915385u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6915389u);
r2=(1u+r0);
L698544:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6915396u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6915396u;goto out_flags;}goto L698544;}
L69854d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915407u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915408u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6915418u,6915413u);r4=p;pc=t;goto out;}
L69855a:steps+=7;
ST(u32,4,(84u+r4),1u,6915418u);
r1=LD(u32,4,(0u+r5),6915426u);
r0=r1;
ST(u32,4,(44u+r4),r6,6915431u);
ST(u32,4,(40u+r4),r3,6915435u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6915439u);
r6=(1u+r0);
L698576:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6915446u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6915446u;goto out_flags;}goto L698576;}
L69857f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915457u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915458u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6915468u,6915463u);r4=p;pc=t;goto out;}
L69858c:steps+=11;
ST(u8,1,(84u+r4),2u,6915468u);
r0=LD(u32,4,(92u+r4),6915473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915477u);r4=p;}
r0=LD(u32,4,(8547524u),6915478u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6915483u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915492u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6915497u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915498u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6915504u,6915499u);r4=p;pc=t;goto out;}
L6985b0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6915509u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6985c8;
L6985bb:steps+=3;
r1=LD(u32,4,(24u+r4),6915515u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915519u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6915525u,6915520u);r4=p;pc=t;goto out;}
L6985c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6985c8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6915528u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6915532u);
ST(u32,4,(40u+r4),r3,6915540u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6915544u);
if(cf)goto L6985eb;
L6985de:steps+=3;
r2=LD(u32,4,(52u+r4),6915550u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6915554u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6915560u,6915555u);r4=p;pc=t;goto out;}
L6985e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6985eb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6915565u);
ST(u32,4,(0u+X->fs),r1,6915569u);
{u32 x=LD(u32,4,r4,6915576u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6915577u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6915578u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6915579u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6915583u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f698610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6915600u:goto L698610;
case 6915653u:goto L698645;
case 6915660u:goto L69864c;
case 6915675u:goto L69865b;
case 6915692u:goto L69866c;
case 6915698u:goto L698672;
case 6915702u:goto L698676;
case 6915732u:goto L698694;
case 6915741u:goto L69869d;
case 6915754u:goto L6986aa;
case 6915782u:goto L6986c6;
case 6915791u:goto L6986cf;
case 6915804u:goto L6986dc;
case 6915840u:goto L698700;
case 6915851u:goto L69870b;
case 6915861u:goto L698715;
case 6915864u:goto L698718;
case 6915886u:goto L69872e;
case 6915896u:goto L698738;
case 6915899u:goto L69873b;
default:goto out_flags;}
L698610:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6915600u);r4=p;}
{u32 x=7912203u,p=r4-4;ST(u32,4,p,x,6915602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6915607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915613u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915617u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6915618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6915619u);r4=p;}
r0=LD(u32,4,(8474856u),6915620u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915627u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6915632u);
r5=LD(u32,4,(92u+r4),6915638u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6915644u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69873b;
L698645:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6915653u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6915660u,6915655u);r4=p;pc=t;goto out;}
L69864c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6915663u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6915669u);
if(zf)goto L698672;
L69865b:steps+=6;
r1=LD(u32,4,(100u+r4),6915675u);
r2=LD(u32,4,(96u+r4),6915679u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915683u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6915684u);r4=p;}
r6=r0;
{u32 t=6931568u,p=r4-4;ST(u32,4,p,6915692u,6915687u);r4=p;pc=t;goto out;}
L69866c:steps+=2;
ST(u32,4,(92u+r4),r0,6915692u);
goto L698676;
L698672:steps+=1;
ST(u32,4,(92u+r4),r3,6915698u);
L698676:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6915702u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6915717u);
ST(u32,4,(68u+r4),r3,6915721u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6915725u);
r2=(1u+r0);
L698694:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6915732u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6915732u;goto out_flags;}goto L698694;}
L69869d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915743u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915744u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6915754u,6915749u);r4=p;pc=t;goto out;}
L6986aa:steps+=7;
ST(u32,4,(84u+r4),1u,6915754u);
r1=LD(u32,4,(0u+r5),6915762u);
r0=r1;
ST(u32,4,(44u+r4),r6,6915767u);
ST(u32,4,(40u+r4),r3,6915771u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6915775u);
r6=(1u+r0);
L6986c6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6915782u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6915782u;goto out_flags;}goto L6986c6;}
L6986cf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915793u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915794u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6915804u,6915799u);r4=p;pc=t;goto out;}
L6986dc:steps+=11;
ST(u8,1,(84u+r4),2u,6915804u);
r0=LD(u32,4,(92u+r4),6915809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915813u);r4=p;}
r0=LD(u32,4,(8547524u),6915814u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6915819u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915828u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6915833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915834u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6915840u,6915835u);r4=p;pc=t;goto out;}
L698700:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6915845u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L698718;
L69870b:steps+=3;
r1=LD(u32,4,(24u+r4),6915851u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915855u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6915861u,6915856u);r4=p;pc=t;goto out;}
L698715:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698718:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6915864u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6915868u);
ST(u32,4,(40u+r4),r3,6915876u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6915880u);
if(cf)goto L69873b;
L69872e:steps+=3;
r2=LD(u32,4,(52u+r4),6915886u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6915890u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6915896u,6915891u);r4=p;pc=t;goto out;}
L698738:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69873b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6915901u);
ST(u32,4,(0u+X->fs),r1,6915905u);
{u32 x=LD(u32,4,r4,6915912u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6915913u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6915914u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6915915u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6915919u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f698760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6915936u:goto L698760;
case 6915989u:goto L698795;
case 6915996u:goto L69879c;
case 6916011u:goto L6987ab;
case 6916028u:goto L6987bc;
case 6916034u:goto L6987c2;
case 6916038u:goto L6987c6;
case 6916068u:goto L6987e4;
case 6916077u:goto L6987ed;
case 6916090u:goto L6987fa;
case 6916118u:goto L698816;
case 6916127u:goto L69881f;
case 6916140u:goto L69882c;
case 6916176u:goto L698850;
case 6916187u:goto L69885b;
case 6916197u:goto L698865;
case 6916200u:goto L698868;
case 6916222u:goto L69887e;
case 6916232u:goto L698888;
case 6916235u:goto L69888b;
default:goto out_flags;}
L698760:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6915936u);r4=p;}
{u32 x=7912139u,p=r4-4;ST(u32,4,p,x,6915938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6915943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915949u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915953u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6915954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6915955u);r4=p;}
r0=LD(u32,4,(8474856u),6915956u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915963u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6915968u);
r5=LD(u32,4,(92u+r4),6915974u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6915980u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69888b;
L698795:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6915989u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6915996u,6915991u);r4=p;pc=t;goto out;}
L69879c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6915999u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6916005u);
if(zf)goto L6987c2;
L6987ab:steps+=6;
r1=LD(u32,4,(100u+r4),6916011u);
r2=LD(u32,4,(96u+r4),6916015u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916019u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6916020u);r4=p;}
r6=r0;
{u32 t=6931664u,p=r4-4;ST(u32,4,p,6916028u,6916023u);r4=p;pc=t;goto out;}
L6987bc:steps+=2;
ST(u32,4,(92u+r4),r0,6916028u);
goto L6987c6;
L6987c2:steps+=1;
ST(u32,4,(92u+r4),r3,6916034u);
L6987c6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6916038u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6916053u);
ST(u32,4,(68u+r4),r3,6916057u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6916061u);
r2=(1u+r0);
L6987e4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6916068u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6916068u;goto out_flags;}goto L6987e4;}
L6987ed:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916079u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6916080u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6916090u,6916085u);r4=p;pc=t;goto out;}
L6987fa:steps+=7;
ST(u32,4,(84u+r4),1u,6916090u);
r1=LD(u32,4,(0u+r5),6916098u);
r0=r1;
ST(u32,4,(44u+r4),r6,6916103u);
ST(u32,4,(40u+r4),r3,6916107u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6916111u);
r6=(1u+r0);
L698816:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6916118u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6916118u;goto out_flags;}goto L698816;}
L69881f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916129u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916130u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6916140u,6916135u);r4=p;pc=t;goto out;}
L69882c:steps+=11;
ST(u8,1,(84u+r4),2u,6916140u);
r0=LD(u32,4,(92u+r4),6916145u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916149u);r4=p;}
r0=LD(u32,4,(8547524u),6916150u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6916155u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916164u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6916169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916170u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6916176u,6916171u);r4=p;pc=t;goto out;}
L698850:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6916181u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L698868;
L69885b:steps+=3;
r1=LD(u32,4,(24u+r4),6916187u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916191u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6916197u,6916192u);r4=p;pc=t;goto out;}
L698865:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698868:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6916200u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6916204u);
ST(u32,4,(40u+r4),r3,6916212u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6916216u);
if(cf)goto L69888b;
L69887e:steps+=3;
r2=LD(u32,4,(52u+r4),6916222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6916226u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6916232u,6916227u);r4=p;pc=t;goto out;}
L698888:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69888b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6916237u);
ST(u32,4,(0u+X->fs),r1,6916241u);
{u32 x=LD(u32,4,r4,6916248u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6916249u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6916250u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6916251u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6916255u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6988b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6916272u:goto L6988b0;
case 6916325u:goto L6988e5;
case 6916332u:goto L6988ec;
case 6916347u:goto L6988fb;
case 6916364u:goto L69890c;
case 6916370u:goto L698912;
case 6916374u:goto L698916;
case 6916404u:goto L698934;
case 6916413u:goto L69893d;
case 6916426u:goto L69894a;
case 6916454u:goto L698966;
case 6916463u:goto L69896f;
case 6916476u:goto L69897c;
case 6916512u:goto L6989a0;
case 6916523u:goto L6989ab;
case 6916533u:goto L6989b5;
case 6916536u:goto L6989b8;
case 6916558u:goto L6989ce;
case 6916568u:goto L6989d8;
case 6916571u:goto L6989db;
default:goto out_flags;}
L6988b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6916272u);r4=p;}
{u32 x=7912075u,p=r4-4;ST(u32,4,p,x,6916274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6916279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916285u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916289u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6916290u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6916291u);r4=p;}
r0=LD(u32,4,(8474856u),6916292u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916299u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6916304u);
r5=LD(u32,4,(92u+r4),6916310u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6916316u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6989db;
L6988e5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6916325u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6916332u,6916327u);r4=p;pc=t;goto out;}
L6988ec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6916335u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6916341u);
if(zf)goto L698912;
L6988fb:steps+=6;
r1=LD(u32,4,(100u+r4),6916347u);
r2=LD(u32,4,(96u+r4),6916351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916355u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6916356u);r4=p;}
r6=r0;
{u32 t=6931760u,p=r4-4;ST(u32,4,p,6916364u,6916359u);r4=p;pc=t;goto out;}
L69890c:steps+=2;
ST(u32,4,(92u+r4),r0,6916364u);
goto L698916;
L698912:steps+=1;
ST(u32,4,(92u+r4),r3,6916370u);
L698916:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6916374u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6916389u);
ST(u32,4,(68u+r4),r3,6916393u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6916397u);
r2=(1u+r0);
L698934:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6916404u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6916404u;goto out_flags;}goto L698934;}
L69893d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916415u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6916416u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6916426u,6916421u);r4=p;pc=t;goto out;}
L69894a:steps+=7;
ST(u32,4,(84u+r4),1u,6916426u);
r1=LD(u32,4,(0u+r5),6916434u);
r0=r1;
ST(u32,4,(44u+r4),r6,6916439u);
ST(u32,4,(40u+r4),r3,6916443u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6916447u);
r6=(1u+r0);
L698966:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6916454u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6916454u;goto out_flags;}goto L698966;}
L69896f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916465u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916466u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6916476u,6916471u);r4=p;pc=t;goto out;}
L69897c:steps+=11;
ST(u8,1,(84u+r4),2u,6916476u);
r0=LD(u32,4,(92u+r4),6916481u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916485u);r4=p;}
r0=LD(u32,4,(8547524u),6916486u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6916491u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916500u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6916505u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916506u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6916512u,6916507u);r4=p;pc=t;goto out;}
L6989a0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6916517u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6989b8;
L6989ab:steps+=3;
r1=LD(u32,4,(24u+r4),6916523u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916527u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6916533u,6916528u);r4=p;pc=t;goto out;}
L6989b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6989b8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6916536u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6916540u);
ST(u32,4,(40u+r4),r3,6916548u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6916552u);
if(cf)goto L6989db;
L6989ce:steps+=3;
r2=LD(u32,4,(52u+r4),6916558u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6916562u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6916568u,6916563u);r4=p;pc=t;goto out;}
L6989d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6989db:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6916573u);
ST(u32,4,(0u+X->fs),r1,6916577u);
{u32 x=LD(u32,4,r4,6916584u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6916585u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6916586u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6916587u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6916591u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f698a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6916608u:goto L698a00;
case 6916661u:goto L698a35;
case 6916668u:goto L698a3c;
case 6916683u:goto L698a4b;
case 6916700u:goto L698a5c;
case 6916706u:goto L698a62;
case 6916710u:goto L698a66;
case 6916742u:goto L698a86;
case 6916751u:goto L698a8f;
case 6916768u:goto L698aa0;
case 6916800u:goto L698ac0;
case 6916809u:goto L698ac9;
case 6916822u:goto L698ad6;
case 6916858u:goto L698afa;
case 6916869u:goto L698b05;
case 6916879u:goto L698b0f;
case 6916882u:goto L698b12;
case 6916904u:goto L698b28;
case 6916914u:goto L698b32;
case 6916917u:goto L698b35;
default:goto out_flags;}
L698a00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6916608u);r4=p;}
{u32 x=7912011u,p=r4-4;ST(u32,4,p,x,6916610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6916615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916621u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916625u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6916626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6916627u);r4=p;}
r0=LD(u32,4,(8474856u),6916628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916635u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6916640u);
r5=LD(u32,4,(92u+r4),6916646u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6916652u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698b35;
L698a35:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6916661u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6916668u,6916663u);r4=p;pc=t;goto out;}
L698a3c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6916671u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6916677u);
if(zf)goto L698a62;
L698a4b:steps+=6;
r1=LD(u32,4,(100u+r4),6916683u);
r2=LD(u32,4,(96u+r4),6916687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916691u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6916692u);r4=p;}
r6=r0;
{u32 t=6931856u,p=r4-4;ST(u32,4,p,6916700u,6916695u);r4=p;pc=t;goto out;}
L698a5c:steps+=2;
ST(u32,4,(92u+r4),r0,6916700u);
goto L698a66;
L698a62:steps+=1;
ST(u32,4,(92u+r4),r3,6916706u);
L698a66:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6916710u);
r0=8039644u;
ST(u32,4,(72u+r4),15u,6916723u);
ST(u32,4,(68u+r4),r3,6916731u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6916735u);
r2=(1u+r0);
L698a86:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6916742u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6916742u;goto out_flags;}goto L698a86;}
L698a8f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916753u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6916754u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6916768u,6916763u);r4=p;pc=t;goto out;}
L698aa0:steps+=7;
ST(u32,4,(84u+r4),1u,6916768u);
r1=LD(u32,4,(0u+r5),6916776u);
r0=r1;
ST(u32,4,(44u+r4),15u,6916781u);
ST(u32,4,(40u+r4),r3,6916789u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6916793u);
r6=(1u+r0);
L698ac0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6916800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6916800u;goto out_flags;}goto L698ac0;}
L698ac9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916811u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916812u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6916822u,6916817u);r4=p;pc=t;goto out;}
L698ad6:steps+=11;
ST(u8,1,(84u+r4),2u,6916822u);
r0=LD(u32,4,(92u+r4),6916827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916831u);r4=p;}
r0=LD(u32,4,(8547524u),6916832u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6916837u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916846u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6916851u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916852u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6916858u,6916853u);r4=p;pc=t;goto out;}
L698afa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6916863u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L698b12;
L698b05:steps+=3;
r1=LD(u32,4,(24u+r4),6916869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916873u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6916879u,6916874u);r4=p;pc=t;goto out;}
L698b0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698b12:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6916882u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6916886u);
ST(u32,4,(40u+r4),r3,6916894u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6916898u);
if(cf)goto L698b35;
L698b28:steps+=3;
r2=LD(u32,4,(52u+r4),6916904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6916908u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6916914u,6916909u);r4=p;pc=t;goto out;}
L698b32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698b35:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6916919u);
ST(u32,4,(0u+X->fs),r1,6916923u);
{u32 x=LD(u32,4,r4,6916930u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6916931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6916932u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6916933u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6916937u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f698b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6916944u:goto L698b50;
case 6916997u:goto L698b85;
case 6917004u:goto L698b8c;
case 6917019u:goto L698b9b;
case 6917036u:goto L698bac;
case 6917042u:goto L698bb2;
case 6917046u:goto L698bb6;
case 6917078u:goto L698bd6;
case 6917087u:goto L698bdf;
case 6917104u:goto L698bf0;
case 6917136u:goto L698c10;
case 6917145u:goto L698c19;
case 6917158u:goto L698c26;
case 6917194u:goto L698c4a;
case 6917205u:goto L698c55;
case 6917215u:goto L698c5f;
case 6917218u:goto L698c62;
case 6917240u:goto L698c78;
case 6917250u:goto L698c82;
case 6917253u:goto L698c85;
default:goto out_flags;}
L698b50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6916944u);r4=p;}
{u32 x=7911947u,p=r4-4;ST(u32,4,p,x,6916946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6916951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916957u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916961u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6916962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6916963u);r4=p;}
r0=LD(u32,4,(8474856u),6916964u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916971u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6916976u);
r5=LD(u32,4,(92u+r4),6916982u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6916988u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698c85;
L698b85:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6916997u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6917004u,6916999u);r4=p;pc=t;goto out;}
L698b8c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6917007u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6917013u);
if(zf)goto L698bb2;
L698b9b:steps+=6;
r1=LD(u32,4,(100u+r4),6917019u);
r2=LD(u32,4,(96u+r4),6917023u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6917027u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6917028u);r4=p;}
r6=r0;
{u32 t=6931952u,p=r4-4;ST(u32,4,p,6917036u,6917031u);r4=p;pc=t;goto out;}
L698bac:steps+=2;
ST(u32,4,(92u+r4),r0,6917036u);
goto L698bb6;
L698bb2:steps+=1;
ST(u32,4,(92u+r4),r3,6917042u);
L698bb6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6917046u);
r0=8039692u;
ST(u32,4,(72u+r4),15u,6917059u);
ST(u32,4,(68u+r4),r3,6917067u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6917071u);
r2=(1u+r0);
L698bd6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6917078u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6917078u;goto out_flags;}goto L698bd6;}
L698bdf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917089u);r4=p;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6917090u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6917104u,6917099u);r4=p;pc=t;goto out;}
L698bf0:steps+=7;
ST(u32,4,(84u+r4),1u,6917104u);
r1=LD(u32,4,(0u+r5),6917112u);
r0=r1;
ST(u32,4,(44u+r4),15u,6917117u);
ST(u32,4,(40u+r4),r3,6917125u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6917129u);
r6=(1u+r0);
L698c10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6917136u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6917136u;goto out_flags;}goto L698c10;}
L698c19:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917147u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6917148u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6917158u,6917153u);r4=p;pc=t;goto out;}
L698c26:steps+=11;
ST(u8,1,(84u+r4),2u,6917158u);
r0=LD(u32,4,(92u+r4),6917163u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917167u);r4=p;}
r0=LD(u32,4,(8547524u),6917168u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6917173u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6917182u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6917187u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917188u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6917194u,6917189u);r4=p;pc=t;goto out;}
L698c4a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6917199u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L698c62;
L698c55:steps+=3;
r1=LD(u32,4,(24u+r4),6917205u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6917209u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6917215u,6917210u);r4=p;pc=t;goto out;}
L698c5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698c62:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6917218u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6917222u);
ST(u32,4,(40u+r4),r3,6917230u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6917234u);
if(cf)goto L698c85;
L698c78:steps+=3;
r2=LD(u32,4,(52u+r4),6917240u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6917244u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6917250u,6917245u);r4=p;pc=t;goto out;}
L698c82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698c85:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6917255u);
ST(u32,4,(0u+X->fs),r1,6917259u);
{u32 x=LD(u32,4,r4,6917266u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6917267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6917268u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6917269u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6917273u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f698ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6917280u:goto L698ca0;
case 6917333u:goto L698cd5;
case 6917340u:goto L698cdc;
case 6917355u:goto L698ceb;
case 6917372u:goto L698cfc;
case 6917378u:goto L698d02;
case 6917382u:goto L698d06;
case 6917414u:goto L698d26;
case 6917423u:goto L698d2f;
case 6917440u:goto L698d40;
case 6917472u:goto L698d60;
case 6917481u:goto L698d69;
case 6917494u:goto L698d76;
case 6917530u:goto L698d9a;
case 6917541u:goto L698da5;
case 6917551u:goto L698daf;
case 6917554u:goto L698db2;
case 6917576u:goto L698dc8;
case 6917586u:goto L698dd2;
case 6917589u:goto L698dd5;
default:goto out_flags;}
L698ca0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6917280u);r4=p;}
{u32 x=7911883u,p=r4-4;ST(u32,4,p,x,6917282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6917287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917293u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6917297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6917298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917299u);r4=p;}
r0=LD(u32,4,(8474856u),6917300u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917307u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6917312u);
r5=LD(u32,4,(92u+r4),6917318u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6917324u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698dd5;
L698cd5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6917333u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6917340u,6917335u);r4=p;pc=t;goto out;}
L698cdc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6917343u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6917349u);
if(zf)goto L698d02;
L698ceb:steps+=6;
r1=LD(u32,4,(100u+r4),6917355u);
r2=LD(u32,4,(96u+r4),6917359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6917363u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6917364u);r4=p;}
r6=r0;
{u32 t=6932080u,p=r4-4;ST(u32,4,p,6917372u,6917367u);r4=p;pc=t;goto out;}
L698cfc:steps+=2;
ST(u32,4,(92u+r4),r0,6917372u);
goto L698d06;
L698d02:steps+=1;
ST(u32,4,(92u+r4),r3,6917378u);
L698d06:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6917382u);
r0=8039732u;
ST(u32,4,(72u+r4),15u,6917395u);
ST(u32,4,(68u+r4),r3,6917403u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6917407u);
r2=(1u+r0);
L698d26:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6917414u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6917414u;goto out_flags;}goto L698d26;}
L698d2f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917425u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6917426u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6917440u,6917435u);r4=p;pc=t;goto out;}
L698d40:steps+=7;
ST(u32,4,(84u+r4),1u,6917440u);
r1=LD(u32,4,(0u+r5),6917448u);
r0=r1;
ST(u32,4,(44u+r4),15u,6917453u);
ST(u32,4,(40u+r4),r3,6917461u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6917465u);
r6=(1u+r0);
L698d60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6917472u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6917472u;goto out_flags;}goto L698d60;}
L698d69:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917483u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6917484u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6917494u,6917489u);r4=p;pc=t;goto out;}
L698d76:steps+=11;
ST(u8,1,(84u+r4),2u,6917494u);
r0=LD(u32,4,(92u+r4),6917499u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917503u);r4=p;}
r0=LD(u32,4,(8547524u),6917504u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6917509u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6917518u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6917523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917524u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6917530u,6917525u);r4=p;pc=t;goto out;}
L698d9a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6917535u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L698db2;
L698da5:steps+=3;
r1=LD(u32,4,(24u+r4),6917541u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6917545u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6917551u,6917546u);r4=p;pc=t;goto out;}
L698daf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698db2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6917554u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6917558u);
ST(u32,4,(40u+r4),r3,6917566u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6917570u);
if(cf)goto L698dd5;
L698dc8:steps+=3;
r2=LD(u32,4,(52u+r4),6917576u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6917580u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6917586u,6917581u);r4=p;pc=t;goto out;}
L698dd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698dd5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6917591u);
ST(u32,4,(0u+X->fs),r1,6917595u);
{u32 x=LD(u32,4,r4,6917602u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6917603u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6917604u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6917605u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6917609u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f698df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6917616u:goto L698df0;
case 6917669u:goto L698e25;
case 6917676u:goto L698e2c;
case 6917691u:goto L698e3b;
case 6917708u:goto L698e4c;
case 6917714u:goto L698e52;
case 6917718u:goto L698e56;
case 6917748u:goto L698e74;
case 6917757u:goto L698e7d;
case 6917770u:goto L698e8a;
case 6917798u:goto L698ea6;
case 6917807u:goto L698eaf;
case 6917820u:goto L698ebc;
case 6917856u:goto L698ee0;
case 6917867u:goto L698eeb;
case 6917877u:goto L698ef5;
case 6917880u:goto L698ef8;
case 6917902u:goto L698f0e;
case 6917912u:goto L698f18;
case 6917915u:goto L698f1b;
default:goto out_flags;}
L698df0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6917616u);r4=p;}
{u32 x=7911819u,p=r4-4;ST(u32,4,p,x,6917618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6917623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917629u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6917633u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6917634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917635u);r4=p;}
r0=LD(u32,4,(8474856u),6917636u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917643u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6917648u);
r5=LD(u32,4,(92u+r4),6917654u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6917660u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698f1b;
L698e25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6917669u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6917676u,6917671u);r4=p;pc=t;goto out;}
L698e2c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6917679u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6917685u);
if(zf)goto L698e52;
L698e3b:steps+=6;
r1=LD(u32,4,(100u+r4),6917691u);
r2=LD(u32,4,(96u+r4),6917695u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6917699u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6917700u);r4=p;}
r6=r0;
{u32 t=6932176u,p=r4-4;ST(u32,4,p,6917708u,6917703u);r4=p;pc=t;goto out;}
L698e4c:steps+=2;
ST(u32,4,(92u+r4),r0,6917708u);
goto L698e56;
L698e52:steps+=1;
ST(u32,4,(92u+r4),r3,6917714u);
L698e56:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6917718u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6917733u);
ST(u32,4,(68u+r4),r3,6917737u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6917741u);
r2=(1u+r0);
L698e74:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6917748u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6917748u;goto out_flags;}goto L698e74;}
L698e7d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917759u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917760u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6917770u,6917765u);r4=p;pc=t;goto out;}
L698e8a:steps+=7;
ST(u32,4,(84u+r4),1u,6917770u);
r1=LD(u32,4,(0u+r5),6917778u);
r0=r1;
ST(u32,4,(44u+r4),r6,6917783u);
ST(u32,4,(40u+r4),r3,6917787u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6917791u);
r6=(1u+r0);
L698ea6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6917798u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6917798u;goto out_flags;}goto L698ea6;}
L698eaf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917809u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6917810u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6917820u,6917815u);r4=p;pc=t;goto out;}
L698ebc:steps+=11;
ST(u8,1,(84u+r4),2u,6917820u);
r0=LD(u32,4,(92u+r4),6917825u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917829u);r4=p;}
r0=LD(u32,4,(8547524u),6917830u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6917835u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6917844u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6917849u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917850u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6917856u,6917851u);r4=p;pc=t;goto out;}
L698ee0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6917861u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L698ef8;
L698eeb:steps+=3;
r1=LD(u32,4,(24u+r4),6917867u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6917871u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6917877u,6917872u);r4=p;pc=t;goto out;}
L698ef5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698ef8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6917880u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6917884u);
ST(u32,4,(40u+r4),r3,6917892u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6917896u);
if(cf)goto L698f1b;
L698f0e:steps+=3;
r2=LD(u32,4,(52u+r4),6917902u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6917906u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6917912u,6917907u);r4=p;pc=t;goto out;}
L698f18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698f1b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6917917u);
ST(u32,4,(0u+X->fs),r1,6917921u);
{u32 x=LD(u32,4,r4,6917928u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6917929u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6917930u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6917931u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6917935u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f698f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6917952u:goto L698f40;
case 6918005u:goto L698f75;
case 6918012u:goto L698f7c;
case 6918027u:goto L698f8b;
case 6918044u:goto L698f9c;
case 6918050u:goto L698fa2;
case 6918054u:goto L698fa6;
case 6918086u:goto L698fc6;
case 6918095u:goto L698fcf;
case 6918112u:goto L698fe0;
case 6918144u:goto L699000;
case 6918153u:goto L699009;
case 6918166u:goto L699016;
case 6918202u:goto L69903a;
case 6918213u:goto L699045;
case 6918223u:goto L69904f;
case 6918226u:goto L699052;
case 6918248u:goto L699068;
case 6918258u:goto L699072;
case 6918261u:goto L699075;
default:goto out_flags;}
L698f40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6917952u);r4=p;}
{u32 x=7911755u,p=r4-4;ST(u32,4,p,x,6917954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6917959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917965u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6917969u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6917970u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917971u);r4=p;}
r0=LD(u32,4,(8474856u),6917972u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917979u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6917984u);
r5=LD(u32,4,(92u+r4),6917990u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6917996u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699075;
L698f75:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6918005u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6918012u,6918007u);r4=p;pc=t;goto out;}
L698f7c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6918015u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6918021u);
if(zf)goto L698fa2;
L698f8b:steps+=6;
r1=LD(u32,4,(100u+r4),6918027u);
r2=LD(u32,4,(96u+r4),6918031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918035u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6918036u);r4=p;}
r6=r0;
{u32 t=6932272u,p=r4-4;ST(u32,4,p,6918044u,6918039u);r4=p;pc=t;goto out;}
L698f9c:steps+=2;
ST(u32,4,(92u+r4),r0,6918044u);
goto L698fa6;
L698fa2:steps+=1;
ST(u32,4,(92u+r4),r3,6918050u);
L698fa6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6918054u);
r0=8039820u;
ST(u32,4,(72u+r4),15u,6918067u);
ST(u32,4,(68u+r4),r3,6918075u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6918079u);
r2=(1u+r0);
L698fc6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6918086u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6918086u;goto out_flags;}goto L698fc6;}
L698fcf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918097u);r4=p;}
{u32 x=8039820u,p=r4-4;ST(u32,4,p,x,6918098u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6918112u,6918107u);r4=p;pc=t;goto out;}
L698fe0:steps+=7;
ST(u32,4,(84u+r4),1u,6918112u);
r1=LD(u32,4,(0u+r5),6918120u);
r0=r1;
ST(u32,4,(44u+r4),15u,6918125u);
ST(u32,4,(40u+r4),r3,6918133u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6918137u);
r6=(1u+r0);
L699000:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6918144u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6918144u;goto out_flags;}goto L699000;}
L699009:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918155u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918156u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6918166u,6918161u);r4=p;pc=t;goto out;}
L699016:steps+=11;
ST(u8,1,(84u+r4),2u,6918166u);
r0=LD(u32,4,(92u+r4),6918171u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918175u);r4=p;}
r0=LD(u32,4,(8547524u),6918176u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6918181u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918190u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6918195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918196u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6918202u,6918197u);r4=p;pc=t;goto out;}
L69903a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6918207u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L699052;
L699045:steps+=3;
r1=LD(u32,4,(24u+r4),6918213u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918217u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6918223u,6918218u);r4=p;pc=t;goto out;}
L69904f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L699052:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6918226u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6918230u);
ST(u32,4,(40u+r4),r3,6918238u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6918242u);
if(cf)goto L699075;
L699068:steps+=3;
r2=LD(u32,4,(52u+r4),6918248u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6918252u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6918258u,6918253u);r4=p;pc=t;goto out;}
L699072:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L699075:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6918263u);
ST(u32,4,(0u+X->fs),r1,6918267u);
{u32 x=LD(u32,4,r4,6918274u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6918275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6918276u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6918277u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6918281u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6918288u:goto L699090;
case 6918341u:goto L6990c5;
case 6918348u:goto L6990cc;
case 6918363u:goto L6990db;
case 6918380u:goto L6990ec;
case 6918386u:goto L6990f2;
case 6918390u:goto L6990f6;
case 6918422u:goto L699116;
case 6918431u:goto L69911f;
case 6918448u:goto L699130;
case 6918480u:goto L699150;
case 6918489u:goto L699159;
case 6918502u:goto L699166;
case 6918538u:goto L69918a;
case 6918549u:goto L699195;
case 6918559u:goto L69919f;
case 6918562u:goto L6991a2;
case 6918584u:goto L6991b8;
case 6918594u:goto L6991c2;
case 6918597u:goto L6991c5;
default:goto out_flags;}
L699090:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6918288u);r4=p;}
{u32 x=7911691u,p=r4-4;ST(u32,4,p,x,6918290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6918295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918301u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6918305u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6918306u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6918307u);r4=p;}
r0=LD(u32,4,(8474856u),6918308u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918315u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6918320u);
r5=LD(u32,4,(92u+r4),6918326u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6918332u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6991c5;
L6990c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6918341u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6918348u,6918343u);r4=p;pc=t;goto out;}
L6990cc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6918351u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6918357u);
if(zf)goto L6990f2;
L6990db:steps+=6;
r1=LD(u32,4,(100u+r4),6918363u);
r2=LD(u32,4,(96u+r4),6918367u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918371u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6918372u);r4=p;}
r6=r0;
{u32 t=6932368u,p=r4-4;ST(u32,4,p,6918380u,6918375u);r4=p;pc=t;goto out;}
L6990ec:steps+=2;
ST(u32,4,(92u+r4),r0,6918380u);
goto L6990f6;
L6990f2:steps+=1;
ST(u32,4,(92u+r4),r3,6918386u);
L6990f6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6918390u);
r0=8039836u;
ST(u32,4,(72u+r4),15u,6918403u);
ST(u32,4,(68u+r4),r3,6918411u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6918415u);
r2=(1u+r0);
L699116:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6918422u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6918422u;goto out_flags;}goto L699116;}
L69911f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918433u);r4=p;}
{u32 x=8039836u,p=r4-4;ST(u32,4,p,x,6918434u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6918448u,6918443u);r4=p;pc=t;goto out;}
L699130:steps+=7;
ST(u32,4,(84u+r4),1u,6918448u);
r1=LD(u32,4,(0u+r5),6918456u);
r0=r1;
ST(u32,4,(44u+r4),15u,6918461u);
ST(u32,4,(40u+r4),r3,6918469u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6918473u);
r6=(1u+r0);
L699150:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6918480u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6918480u;goto out_flags;}goto L699150;}
L699159:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918491u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918492u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6918502u,6918497u);r4=p;pc=t;goto out;}
L699166:steps+=11;
ST(u8,1,(84u+r4),2u,6918502u);
r0=LD(u32,4,(92u+r4),6918507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918511u);r4=p;}
r0=LD(u32,4,(8547524u),6918512u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6918517u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918526u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6918531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918532u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6918538u,6918533u);r4=p;pc=t;goto out;}
L69918a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6918543u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6991a2;
L699195:steps+=3;
r1=LD(u32,4,(24u+r4),6918549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918553u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6918559u,6918554u);r4=p;pc=t;goto out;}
L69919f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6991a2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6918562u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6918566u);
ST(u32,4,(40u+r4),r3,6918574u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6918578u);
if(cf)goto L6991c5;
L6991b8:steps+=3;
r2=LD(u32,4,(52u+r4),6918584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6918588u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6918594u,6918589u);r4=p;pc=t;goto out;}
L6991c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6991c5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6918599u);
ST(u32,4,(0u+X->fs),r1,6918603u);
{u32 x=LD(u32,4,r4,6918610u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6918611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6918612u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6918613u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6918617u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6991e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6918624u:goto L6991e0;
case 6918677u:goto L699215;
case 6918684u:goto L69921c;
case 6918699u:goto L69922b;
case 6918716u:goto L69923c;
case 6918722u:goto L699242;
case 6918726u:goto L699246;
case 6918758u:goto L699266;
case 6918767u:goto L69926f;
case 6918784u:goto L699280;
case 6918816u:goto L6992a0;
case 6918825u:goto L6992a9;
case 6918838u:goto L6992b6;
case 6918874u:goto L6992da;
case 6918885u:goto L6992e5;
case 6918895u:goto L6992ef;
case 6918898u:goto L6992f2;
case 6918920u:goto L699308;
case 6918930u:goto L699312;
case 6918933u:goto L699315;
default:goto out_flags;}
L6991e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6918624u);r4=p;}
{u32 x=7911627u,p=r4-4;ST(u32,4,p,x,6918626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6918631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918637u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6918641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6918642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6918643u);r4=p;}
r0=LD(u32,4,(8474856u),6918644u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918651u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6918656u);
r5=LD(u32,4,(92u+r4),6918662u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6918668u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699315;
L699215:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6918677u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6918684u,6918679u);r4=p;pc=t;goto out;}
L69921c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6918687u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6918693u);
if(zf)goto L699242;
L69922b:steps+=6;
r1=LD(u32,4,(100u+r4),6918699u);
r2=LD(u32,4,(96u+r4),6918703u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918707u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6918708u);r4=p;}
r6=r0;
{u32 t=6932464u,p=r4-4;ST(u32,4,p,6918716u,6918711u);r4=p;pc=t;goto out;}
L69923c:steps+=2;
ST(u32,4,(92u+r4),r0,6918716u);
goto L699246;
L699242:steps+=1;
ST(u32,4,(92u+r4),r3,6918722u);
L699246:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6918726u);
r0=8039864u;
ST(u32,4,(72u+r4),15u,6918739u);
ST(u32,4,(68u+r4),r3,6918747u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6918751u);
r2=(1u+r0);
L699266:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6918758u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6918758u;goto out_flags;}goto L699266;}
L69926f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918769u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6918770u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6918784u,6918779u);r4=p;pc=t;goto out;}
L699280:steps+=7;
ST(u32,4,(84u+r4),1u,6918784u);
r1=LD(u32,4,(0u+r5),6918792u);
r0=r1;
ST(u32,4,(44u+r4),15u,6918797u);
ST(u32,4,(40u+r4),r3,6918805u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6918809u);
r6=(1u+r0);
L6992a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6918816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6918816u;goto out_flags;}goto L6992a0;}
L6992a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918828u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6918838u,6918833u);r4=p;pc=t;goto out;}
L6992b6:steps+=11;
ST(u8,1,(84u+r4),2u,6918838u);
r0=LD(u32,4,(92u+r4),6918843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918847u);r4=p;}
r0=LD(u32,4,(8547524u),6918848u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6918853u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918862u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6918867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918868u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6918874u,6918869u);r4=p;pc=t;goto out;}
L6992da:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6918879u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6992f2;
L6992e5:steps+=3;
r1=LD(u32,4,(24u+r4),6918885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918889u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6918895u,6918890u);r4=p;pc=t;goto out;}
L6992ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6992f2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6918898u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6918902u);
ST(u32,4,(40u+r4),r3,6918910u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6918914u);
if(cf)goto L699315;
L699308:steps+=3;
r2=LD(u32,4,(52u+r4),6918920u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6918924u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6918930u,6918925u);r4=p;pc=t;goto out;}
L699312:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L699315:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6918935u);
ST(u32,4,(0u+X->fs),r1,6918939u);
{u32 x=LD(u32,4,r4,6918946u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6918947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6918948u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6918949u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6918953u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6918960u:goto L699330;
case 6919013u:goto L699365;
case 6919020u:goto L69936c;
case 6919035u:goto L69937b;
case 6919052u:goto L69938c;
case 6919058u:goto L699392;
case 6919062u:goto L699396;
case 6919094u:goto L6993b6;
case 6919103u:goto L6993bf;
case 6919120u:goto L6993d0;
case 6919152u:goto L6993f0;
case 6919161u:goto L6993f9;
case 6919174u:goto L699406;
case 6919210u:goto L69942a;
case 6919221u:goto L699435;
case 6919231u:goto L69943f;
case 6919234u:goto L699442;
case 6919256u:goto L699458;
case 6919266u:goto L699462;
case 6919269u:goto L699465;
default:goto out_flags;}
L699330:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6918960u);r4=p;}
{u32 x=7911563u,p=r4-4;ST(u32,4,p,x,6918962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6918967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918973u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6918977u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6918978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6918979u);r4=p;}
r0=LD(u32,4,(8474856u),6918980u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918987u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6918992u);
r5=LD(u32,4,(92u+r4),6918998u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6919004u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699465;
L699365:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6919013u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6919020u,6919015u);r4=p;pc=t;goto out;}
L69936c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6919023u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6919029u);
if(zf)goto L699392;
L69937b:steps+=6;
r1=LD(u32,4,(100u+r4),6919035u);
r2=LD(u32,4,(96u+r4),6919039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919043u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6919044u);r4=p;}
r6=r0;
{u32 t=6932560u,p=r4-4;ST(u32,4,p,6919052u,6919047u);r4=p;pc=t;goto out;}
L69938c:steps+=2;
ST(u32,4,(92u+r4),r0,6919052u);
goto L699396;
L699392:steps+=1;
ST(u32,4,(92u+r4),r3,6919058u);
L699396:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6919062u);
r0=8039876u;
ST(u32,4,(72u+r4),15u,6919075u);
ST(u32,4,(68u+r4),r3,6919083u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6919087u);
r2=(1u+r0);
L6993b6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6919094u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6919094u;goto out_flags;}goto L6993b6;}
L6993bf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919105u);r4=p;}
{u32 x=8039876u,p=r4-4;ST(u32,4,p,x,6919106u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6919120u,6919115u);r4=p;pc=t;goto out;}
L6993d0:steps+=7;
ST(u32,4,(84u+r4),1u,6919120u);
r1=LD(u32,4,(0u+r5),6919128u);
r0=r1;
ST(u32,4,(44u+r4),15u,6919133u);
ST(u32,4,(40u+r4),r3,6919141u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6919145u);
r6=(1u+r0);
L6993f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6919152u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6919152u;goto out_flags;}goto L6993f0;}
L6993f9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919164u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6919174u,6919169u);r4=p;pc=t;goto out;}
L699406:steps+=11;
ST(u8,1,(84u+r4),2u,6919174u);
r0=LD(u32,4,(92u+r4),6919179u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919183u);r4=p;}
r0=LD(u32,4,(8547524u),6919184u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6919189u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919198u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6919203u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919204u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6919210u,6919205u);r4=p;pc=t;goto out;}
L69942a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6919215u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L699442;
L699435:steps+=3;
r1=LD(u32,4,(24u+r4),6919221u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919225u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6919231u,6919226u);r4=p;pc=t;goto out;}
L69943f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L699442:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6919234u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6919238u);
ST(u32,4,(40u+r4),r3,6919246u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6919250u);
if(cf)goto L699465;
L699458:steps+=3;
r2=LD(u32,4,(52u+r4),6919256u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6919260u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6919266u,6919261u);r4=p;pc=t;goto out;}
L699462:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L699465:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6919271u);
ST(u32,4,(0u+X->fs),r1,6919275u);
{u32 x=LD(u32,4,r4,6919282u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6919283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6919284u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6919285u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6919289u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6919296u:goto L699480;
case 6919349u:goto L6994b5;
case 6919356u:goto L6994bc;
case 6919371u:goto L6994cb;
case 6919388u:goto L6994dc;
case 6919394u:goto L6994e2;
case 6919398u:goto L6994e6;
case 6919428u:goto L699504;
case 6919437u:goto L69950d;
case 6919450u:goto L69951a;
case 6919478u:goto L699536;
case 6919487u:goto L69953f;
case 6919500u:goto L69954c;
case 6919536u:goto L699570;
case 6919547u:goto L69957b;
case 6919557u:goto L699585;
case 6919560u:goto L699588;
case 6919582u:goto L69959e;
case 6919592u:goto L6995a8;
case 6919595u:goto L6995ab;
default:goto out_flags;}
L699480:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6919296u);r4=p;}
{u32 x=7911499u,p=r4-4;ST(u32,4,p,x,6919298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6919303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919309u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6919313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6919314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919315u);r4=p;}
r0=LD(u32,4,(8474856u),6919316u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919323u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6919328u);
r5=LD(u32,4,(92u+r4),6919334u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6919340u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6995ab;
L6994b5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6919349u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6919356u,6919351u);r4=p;pc=t;goto out;}
L6994bc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6919359u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6919365u);
if(zf)goto L6994e2;
L6994cb:steps+=6;
r1=LD(u32,4,(100u+r4),6919371u);
r2=LD(u32,4,(96u+r4),6919375u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919379u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6919380u);r4=p;}
r6=r0;
{u32 t=6932656u,p=r4-4;ST(u32,4,p,6919388u,6919383u);r4=p;pc=t;goto out;}
L6994dc:steps+=2;
ST(u32,4,(92u+r4),r0,6919388u);
goto L6994e6;
L6994e2:steps+=1;
ST(u32,4,(92u+r4),r3,6919394u);
L6994e6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6919398u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6919413u);
ST(u32,4,(68u+r4),r3,6919417u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6919421u);
r2=(1u+r0);
L699504:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6919428u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6919428u;goto out_flags;}goto L699504;}
L69950d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919439u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6919440u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6919450u,6919445u);r4=p;pc=t;goto out;}
L69951a:steps+=7;
ST(u32,4,(84u+r4),1u,6919450u);
r1=LD(u32,4,(0u+r5),6919458u);
r0=r1;
ST(u32,4,(44u+r4),r6,6919463u);
ST(u32,4,(40u+r4),r3,6919467u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6919471u);
r6=(1u+r0);
L699536:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6919478u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6919478u;goto out_flags;}goto L699536;}
L69953f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919489u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919490u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6919500u,6919495u);r4=p;pc=t;goto out;}
L69954c:steps+=11;
ST(u8,1,(84u+r4),2u,6919500u);
r0=LD(u32,4,(92u+r4),6919505u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919509u);r4=p;}
r0=LD(u32,4,(8547524u),6919510u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6919515u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919524u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6919529u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919530u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6919536u,6919531u);r4=p;pc=t;goto out;}
L699570:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6919541u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L699588;
L69957b:steps+=3;
r1=LD(u32,4,(24u+r4),6919547u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919551u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6919557u,6919552u);r4=p;pc=t;goto out;}
L699585:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L699588:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6919560u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6919564u);
ST(u32,4,(40u+r4),r3,6919572u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6919576u);
if(cf)goto L6995ab;
L69959e:steps+=3;
r2=LD(u32,4,(52u+r4),6919582u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6919586u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6919592u,6919587u);r4=p;pc=t;goto out;}
L6995a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6995ab:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6919597u);
ST(u32,4,(0u+X->fs),r1,6919601u);
{u32 x=LD(u32,4,r4,6919608u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6919609u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6919610u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6919611u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6919615u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6995d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6919632u:goto L6995d0;
case 6919685u:goto L699605;
case 6919692u:goto L69960c;
case 6919707u:goto L69961b;
case 6919724u:goto L69962c;
case 6919730u:goto L699632;
case 6919734u:goto L699636;
case 6919766u:goto L699656;
case 6919775u:goto L69965f;
case 6919792u:goto L699670;
case 6919824u:goto L699690;
case 6919833u:goto L699699;
case 6919846u:goto L6996a6;
case 6919882u:goto L6996ca;
case 6919893u:goto L6996d5;
case 6919903u:goto L6996df;
case 6919906u:goto L6996e2;
case 6919928u:goto L6996f8;
case 6919938u:goto L699702;
case 6919941u:goto L699705;
default:goto out_flags;}
L6995d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6919632u);r4=p;}
{u32 x=7911435u,p=r4-4;ST(u32,4,p,x,6919634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6919639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919645u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6919649u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6919650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919651u);r4=p;}
r0=LD(u32,4,(8474856u),6919652u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919659u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6919664u);
r5=LD(u32,4,(92u+r4),6919670u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6919676u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699705;
L699605:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6919685u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6919692u,6919687u);r4=p;pc=t;goto out;}
L69960c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6919695u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6919701u);
if(zf)goto L699632;
L69961b:steps+=6;
r1=LD(u32,4,(100u+r4),6919707u);
r2=LD(u32,4,(96u+r4),6919711u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919715u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6919716u);r4=p;}
r6=r0;
{u32 t=6932752u,p=r4-4;ST(u32,4,p,6919724u,6919719u);r4=p;pc=t;goto out;}
L69962c:steps+=2;
ST(u32,4,(92u+r4),r0,6919724u);
goto L699636;
L699632:steps+=1;
ST(u32,4,(92u+r4),r3,6919730u);
L699636:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6919734u);
r0=8040004u;
ST(u32,4,(72u+r4),15u,6919747u);
ST(u32,4,(68u+r4),r3,6919755u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6919759u);
r2=(1u+r0);
L699656:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6919766u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6919766u;goto out_flags;}goto L699656;}
L69965f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919777u);r4=p;}
{u32 x=8040004u,p=r4-4;ST(u32,4,p,x,6919778u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6919792u,6919787u);r4=p;pc=t;goto out;}
L699670:steps+=7;
ST(u32,4,(84u+r4),1u,6919792u);
r1=LD(u32,4,(0u+r5),6919800u);
r0=r1;
ST(u32,4,(44u+r4),15u,6919805u);
ST(u32,4,(40u+r4),r3,6919813u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6919817u);
r6=(1u+r0);
L699690:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6919824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6919824u;goto out_flags;}goto L699690;}
L699699:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919835u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919836u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6919846u,6919841u);r4=p;pc=t;goto out;}
L6996a6:steps+=11;
ST(u8,1,(84u+r4),2u,6919846u);
r0=LD(u32,4,(92u+r4),6919851u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919855u);r4=p;}
r0=LD(u32,4,(8547524u),6919856u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6919861u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919870u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6919875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919876u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6919882u,6919877u);r4=p;pc=t;goto out;}
L6996ca:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6919887u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6996e2;
L6996d5:steps+=3;
r1=LD(u32,4,(24u+r4),6919893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919897u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6919903u,6919898u);r4=p;pc=t;goto out;}
L6996df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6996e2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6919906u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6919910u);
ST(u32,4,(40u+r4),r3,6919918u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6919922u);
if(cf)goto L699705;
L6996f8:steps+=3;
r2=LD(u32,4,(52u+r4),6919928u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6919932u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6919938u,6919933u);r4=p;pc=t;goto out;}
L699702:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L699705:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6919943u);
ST(u32,4,(0u+X->fs),r1,6919947u);
{u32 x=LD(u32,4,r4,6919954u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6919955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6919956u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6919957u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6919961u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920016u:goto L699750;
case 6920033u:goto L699761;
default:goto out_flags;}
L699750:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920016u);r4=p;}
r0=LD(u32,4,(12u+r4),6920017u);
r1=LD(u32,4,(8u+r4),6920021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920025u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920026u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6920027u);r4=p;}
{u32 t=6937952u,p=r4-4;ST(u32,4,p,6920033u,6920028u);r4=p;pc=t;goto out;}
L699761:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6920036u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6920037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920048u:goto L699770;
case 6920063u:goto L69977f;
case 6920086u:goto L699796;
default:goto out_flags;}
L699770:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920055u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6920056u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6920063u,6920058u);r4=p;pc=t;goto out;}
L69977f:steps+=7;
r1=LD(u32,4,(12u+r4),6920063u);
r2=LD(u32,4,(20u+r4),6920067u);
r0=LD(u32,4,(28u+r4),6920071u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920078u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6920082u),p=r4-4;ST(u32,4,p,6920086u,6920082u);r4=p;pc=t;goto out;}
L699796:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6920091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6997d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920144u:goto L6997d0;
case 6920161u:goto L6997e1;
default:goto out_flags;}
L6997d0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920144u);r4=p;}
r0=LD(u32,4,(12u+r4),6920145u);
r1=LD(u32,4,(8u+r4),6920149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920153u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920154u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6920155u);r4=p;}
{u32 t=6938320u,p=r4-4;ST(u32,4,p,6920161u,6920156u);r4=p;pc=t;goto out;}
L6997e1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6920164u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6920165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6997f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920176u:goto L6997f0;
case 6920193u:goto L699801;
default:goto out_flags;}
L6997f0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920176u);r4=p;}
r0=LD(u32,4,(12u+r4),6920177u);
r1=LD(u32,4,(8u+r4),6920181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920185u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920186u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6920187u);r4=p;}
{u32 t=6938448u,p=r4-4;ST(u32,4,p,6920193u,6920188u);r4=p;pc=t;goto out;}
L699801:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6920196u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6920197u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920224u:goto L699820;
case 6920239u:goto L69982f;
case 6920262u:goto L699846;
default:goto out_flags;}
L699820:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920231u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6920232u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6920239u,6920234u);r4=p;pc=t;goto out;}
L69982f:steps+=7;
r1=LD(u32,4,(12u+r4),6920239u);
r2=LD(u32,4,(20u+r4),6920243u);
r0=LD(u32,4,(28u+r4),6920247u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920254u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6920258u),p=r4-4;ST(u32,4,p,6920262u,6920258u);r4=p;pc=t;goto out;}
L699846:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6920267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920272u:goto L699850;
case 6920289u:goto L699861;
default:goto out_flags;}
L699850:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920272u);r4=p;}
r0=LD(u32,4,(12u+r4),6920273u);
r1=LD(u32,4,(8u+r4),6920277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920281u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920282u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6920283u);r4=p;}
{u32 t=6938640u,p=r4-4;ST(u32,4,p,6920289u,6920284u);r4=p;pc=t;goto out;}
L699861:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6920292u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6920293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920304u:goto L699870;
case 6920319u:goto L69987f;
case 6920342u:goto L699896;
default:goto out_flags;}
L699870:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920311u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6920312u);r4=p;}
{u32 t=6717376u,p=r4-4;ST(u32,4,p,6920319u,6920314u);r4=p;pc=t;goto out;}
L69987f:steps+=7;
r1=LD(u32,4,(12u+r4),6920319u);
r2=LD(u32,4,(20u+r4),6920323u);
r0=LD(u32,4,(28u+r4),6920327u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920334u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6920338u),p=r4-4;ST(u32,4,p,6920342u,6920338u);r4=p;pc=t;goto out;}
L699896:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6920347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6998d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920400u:goto L6998d0;
case 6920417u:goto L6998e1;
default:goto out_flags;}
L6998d0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920400u);r4=p;}
r0=LD(u32,4,(12u+r4),6920401u);
r1=LD(u32,4,(8u+r4),6920405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920409u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920410u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6920411u);r4=p;}
{u32 t=6939200u,p=r4-4;ST(u32,4,p,6920417u,6920412u);r4=p;pc=t;goto out;}
L6998e1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6920420u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6920421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920496u:goto L699930;
case 6920513u:goto L699941;
default:goto out_flags;}
L699930:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920496u);r4=p;}
r0=LD(u32,4,(12u+r4),6920497u);
r1=LD(u32,4,(8u+r4),6920501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920505u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920506u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6920507u);r4=p;}
{u32 t=6939392u,p=r4-4;ST(u32,4,p,6920513u,6920508u);r4=p;pc=t;goto out;}
L699941:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6920516u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6920517u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920528u:goto L699950;
case 6920545u:goto L699961;
default:goto out_flags;}
L699950:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920528u);r4=p;}
r0=LD(u32,4,(12u+r4),6920529u);
r1=LD(u32,4,(8u+r4),6920533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920537u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920538u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6920539u);r4=p;}
{u32 t=6939504u,p=r4-4;ST(u32,4,p,6920545u,6920540u);r4=p;pc=t;goto out;}
L699961:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6920548u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6920549u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6999b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920624u:goto L6999b0;
case 6920641u:goto L6999c1;
default:goto out_flags;}
L6999b0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920624u);r4=p;}
r0=LD(u32,4,(12u+r4),6920625u);
r1=LD(u32,4,(8u+r4),6920629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920633u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920634u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6920635u);r4=p;}
{u32 t=6939696u,p=r4-4;ST(u32,4,p,6920641u,6920636u);r4=p;pc=t;goto out;}
L6999c1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6920644u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6920645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6999d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920656u:goto L6999d0;
case 6920671u:goto L6999df;
case 6920694u:goto L6999f6;
default:goto out_flags;}
L6999d0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920663u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6920664u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6920671u,6920666u);r4=p;pc=t;goto out;}
L6999df:steps+=7;
r1=LD(u32,4,(12u+r4),6920671u);
r2=LD(u32,4,(20u+r4),6920675u);
r0=LD(u32,4,(28u+r4),6920679u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920686u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6920690u),p=r4-4;ST(u32,4,p,6920694u,6920690u);r4=p;pc=t;goto out;}
L6999f6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6920699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920736u:goto L699a20;
case 6920751u:goto L699a2f;
case 6920774u:goto L699a46;
default:goto out_flags;}
L699a20:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920743u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6920744u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6920751u,6920746u);r4=p;pc=t;goto out;}
L699a2f:steps+=7;
r1=LD(u32,4,(12u+r4),6920751u);
r2=LD(u32,4,(20u+r4),6920755u);
r0=LD(u32,4,(28u+r4),6920759u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920766u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6920770u),p=r4-4;ST(u32,4,p,6920774u,6920770u);r4=p;pc=t;goto out;}
L699a46:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6920779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920784u:goto L699a50;
case 6920801u:goto L699a61;
default:goto out_flags;}
L699a50:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920784u);r4=p;}
r0=LD(u32,4,(12u+r4),6920785u);
r1=LD(u32,4,(8u+r4),6920789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920793u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920794u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6920795u);r4=p;}
{u32 t=6939952u,p=r4-4;ST(u32,4,p,6920801u,6920796u);r4=p;pc=t;goto out;}
L699a61:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6920804u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6920805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920864u:goto L699aa0;
case 6920881u:goto L699ab1;
default:goto out_flags;}
L699aa0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920864u);r4=p;}
r0=LD(u32,4,(12u+r4),6920865u);
r1=LD(u32,4,(8u+r4),6920869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920873u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920874u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6920875u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6920881u,6920876u);r4=p;pc=t;goto out;}
L699ab1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6920884u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6920885u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920944u:goto L699af0;
case 6920961u:goto L699b01;
default:goto out_flags;}
L699af0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920944u);r4=p;}
r0=LD(u32,4,(12u+r4),6920945u);
r1=LD(u32,4,(8u+r4),6920949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920954u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6920955u);r4=p;}
{u32 t=6940336u,p=r4-4;ST(u32,4,p,6920961u,6920956u);r4=p;pc=t;goto out;}
L699b01:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6920964u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6920965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921040u:goto L699b50;
case 6921057u:goto L699b61;
default:goto out_flags;}
L699b50:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921040u);r4=p;}
r0=LD(u32,4,(12u+r4),6921041u);
r1=LD(u32,4,(8u+r4),6921045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921049u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921050u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921051u);r4=p;}
{u32 t=6940528u,p=r4-4;ST(u32,4,p,6921057u,6921052u);r4=p;pc=t;goto out;}
L699b61:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921060u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921072u:goto L699b70;
case 6921089u:goto L699b81;
default:goto out_flags;}
L699b70:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921072u);r4=p;}
r0=LD(u32,4,(12u+r4),6921073u);
r1=LD(u32,4,(8u+r4),6921077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921081u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921082u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921083u);r4=p;}
{u32 t=6940640u,p=r4-4;ST(u32,4,p,6921089u,6921084u);r4=p;pc=t;goto out;}
L699b81:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921092u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921104u:goto L699b90;
case 6921121u:goto L699ba1;
default:goto out_flags;}
L699b90:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921104u);r4=p;}
r0=LD(u32,4,(12u+r4),6921105u);
r1=LD(u32,4,(8u+r4),6921109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921113u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921114u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921115u);r4=p;}
{u32 t=6940896u,p=r4-4;ST(u32,4,p,6921121u,6921116u);r4=p;pc=t;goto out;}
L699ba1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921124u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921136u:goto L699bb0;
case 6921153u:goto L699bc1;
default:goto out_flags;}
L699bb0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921136u);r4=p;}
r0=LD(u32,4,(12u+r4),6921137u);
r1=LD(u32,4,(8u+r4),6921141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921145u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921146u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921147u);r4=p;}
{u32 t=6941296u,p=r4-4;ST(u32,4,p,6921153u,6921148u);r4=p;pc=t;goto out;}
L699bc1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921156u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921216u:goto L699c00;
case 6921233u:goto L699c11;
default:goto out_flags;}
L699c00:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921216u);r4=p;}
r0=LD(u32,4,(12u+r4),6921217u);
r1=LD(u32,4,(8u+r4),6921221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921225u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921226u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921227u);r4=p;}
{u32 t=6941744u,p=r4-4;ST(u32,4,p,6921233u,6921228u);r4=p;pc=t;goto out;}
L699c11:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921236u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921248u:goto L699c20;
case 6921265u:goto L699c31;
default:goto out_flags;}
L699c20:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921248u);r4=p;}
r0=LD(u32,4,(12u+r4),6921249u);
r1=LD(u32,4,(8u+r4),6921253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921257u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921258u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921259u);r4=p;}
{u32 t=6942048u,p=r4-4;ST(u32,4,p,6921265u,6921260u);r4=p;pc=t;goto out;}
L699c31:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921268u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921280u:goto L699c40;
case 6921297u:goto L699c51;
default:goto out_flags;}
L699c40:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921280u);r4=p;}
r0=LD(u32,4,(12u+r4),6921281u);
r1=LD(u32,4,(8u+r4),6921285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921289u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921290u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921291u);r4=p;}
{u32 t=6942160u,p=r4-4;ST(u32,4,p,6921297u,6921292u);r4=p;pc=t;goto out;}
L699c51:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921300u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921344u:goto L699c80;
case 6921359u:goto L699c8f;
case 6921382u:goto L699ca6;
default:goto out_flags;}
L699c80:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921351u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6921352u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6921359u,6921354u);r4=p;pc=t;goto out;}
L699c8f:steps+=7;
r1=LD(u32,4,(12u+r4),6921359u);
r2=LD(u32,4,(20u+r4),6921363u);
r0=LD(u32,4,(28u+r4),6921367u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921374u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6921378u),p=r4-4;ST(u32,4,p,6921382u,6921378u);r4=p;pc=t;goto out;}
L699ca6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6921387u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921392u:goto L699cb0;
case 6921409u:goto L699cc1;
default:goto out_flags;}
L699cb0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921392u);r4=p;}
r0=LD(u32,4,(12u+r4),6921393u);
r1=LD(u32,4,(8u+r4),6921397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921401u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921402u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921403u);r4=p;}
{u32 t=6942368u,p=r4-4;ST(u32,4,p,6921409u,6921404u);r4=p;pc=t;goto out;}
L699cc1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921412u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921424u:goto L699cd0;
case 6921441u:goto L699ce1;
default:goto out_flags;}
L699cd0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921424u);r4=p;}
r0=LD(u32,4,(12u+r4),6921425u);
r1=LD(u32,4,(8u+r4),6921429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921433u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921434u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921435u);r4=p;}
{u32 t=6942752u,p=r4-4;ST(u32,4,p,6921441u,6921436u);r4=p;pc=t;goto out;}
L699ce1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921444u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921504u:goto L699d20;
case 6921521u:goto L699d31;
default:goto out_flags;}
L699d20:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921504u);r4=p;}
r0=LD(u32,4,(12u+r4),6921505u);
r1=LD(u32,4,(8u+r4),6921509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921513u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921514u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921515u);r4=p;}
{u32 t=6943056u,p=r4-4;ST(u32,4,p,6921521u,6921516u);r4=p;pc=t;goto out;}
L699d31:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921524u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921600u:goto L699d80;
case 6921617u:goto L699d91;
default:goto out_flags;}
L699d80:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921600u);r4=p;}
r0=LD(u32,4,(12u+r4),6921601u);
r1=LD(u32,4,(8u+r4),6921605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921609u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921610u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921611u);r4=p;}
{u32 t=6943248u,p=r4-4;ST(u32,4,p,6921617u,6921612u);r4=p;pc=t;goto out;}
L699d91:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921620u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921632u:goto L699da0;
case 6921649u:goto L699db1;
default:goto out_flags;}
L699da0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921632u);r4=p;}
r0=LD(u32,4,(12u+r4),6921633u);
r1=LD(u32,4,(8u+r4),6921637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921641u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921642u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921643u);r4=p;}
{u32 t=6943360u,p=r4-4;ST(u32,4,p,6921649u,6921644u);r4=p;pc=t;goto out;}
L699db1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921652u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921653u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921664u:goto L699dc0;
case 6921683u:goto L699dd3;
case 6921705u:goto L699de9;
default:goto out_flags;}
L699dc0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6921667u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921672u);r4=p;}
r7=1u;
{u32 t=7124496u,p=r4-4;ST(u32,4,p,6921683u,6921678u);r4=p;pc=t;goto out;}
L699dd3:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6921683u;if(X->exec(X->cpu,4,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6921683u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),6921687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921691u);r4=p;}
r1=LD(u32,4,(28u+r4),6921692u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6921696u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6921696u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(32u+r4),6921701u),p=r4-4;ST(u32,4,p,6921705u,6921701u);r4=p;pc=t;goto out;}
L699de9:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6921707u);r4+=4;r7=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6921711u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921712u:goto L699df0;
case 6921729u:goto L699e01;
default:goto out_flags;}
L699df0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921712u);r4=p;}
r0=LD(u32,4,(12u+r4),6921713u);
r1=LD(u32,4,(8u+r4),6921717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921721u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921722u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921723u);r4=p;}
{u32 t=6943872u,p=r4-4;ST(u32,4,p,6921729u,6921724u);r4=p;pc=t;goto out;}
L699e01:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921732u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921760u:goto L699e20;
case 6921777u:goto L699e31;
default:goto out_flags;}
L699e20:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921760u);r4=p;}
r0=LD(u32,4,(12u+r4),6921761u);
r1=LD(u32,4,(8u+r4),6921765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921769u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6921770u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6921771u);r4=p;}
{u32 t=6944000u,p=r4-4;ST(u32,4,p,6921777u,6921772u);r4=p;pc=t;goto out;}
L699e31:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6921780u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922016u:goto L699f20;
case 6922033u:goto L699f31;
default:goto out_flags;}
L699f20:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922016u);r4=p;}
r0=LD(u32,4,(12u+r4),6922017u);
r1=LD(u32,4,(8u+r4),6922021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922025u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922026u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6922027u);r4=p;}
{u32 t=6944352u,p=r4-4;ST(u32,4,p,6922033u,6922028u);r4=p;pc=t;goto out;}
L699f31:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6922036u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922112u:goto L699f80;
case 6922129u:goto L699f91;
default:goto out_flags;}
L699f80:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922112u);r4=p;}
r0=LD(u32,4,(12u+r4),6922113u);
r1=LD(u32,4,(8u+r4),6922117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922121u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922122u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6922123u);r4=p;}
{u32 t=6944544u,p=r4-4;ST(u32,4,p,6922129u,6922124u);r4=p;pc=t;goto out;}
L699f91:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6922132u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f699fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922144u:goto L699fa0;
case 6922161u:goto L699fb1;
default:goto out_flags;}
L699fa0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922144u);r4=p;}
r0=LD(u32,4,(12u+r4),6922145u);
r1=LD(u32,4,(8u+r4),6922149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922153u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922154u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6922155u);r4=p;}
{u32 t=6944656u,p=r4-4;ST(u32,4,p,6922161u,6922156u);r4=p;pc=t;goto out;}
L699fb1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6922164u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922256u:goto L69a010;
case 6922271u:goto L69a01f;
case 6922294u:goto L69a036;
default:goto out_flags;}
L69a010:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922263u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6922264u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6922271u,6922266u);r4=p;pc=t;goto out;}
L69a01f:steps+=7;
r1=LD(u32,4,(12u+r4),6922271u);
r2=LD(u32,4,(20u+r4),6922275u);
r0=LD(u32,4,(28u+r4),6922279u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922286u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6922290u),p=r4-4;ST(u32,4,p,6922294u,6922290u);r4=p;pc=t;goto out;}
L69a036:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6922299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922352u:goto L69a070;
case 6922369u:goto L69a081;
default:goto out_flags;}
L69a070:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922352u);r4=p;}
r0=LD(u32,4,(12u+r4),6922353u);
r1=LD(u32,4,(8u+r4),6922357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922361u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922362u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6922363u);r4=p;}
{u32 t=6944992u,p=r4-4;ST(u32,4,p,6922369u,6922364u);r4=p;pc=t;goto out;}
L69a081:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6922372u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922384u:goto L69a090;
case 6922401u:goto L69a0a1;
default:goto out_flags;}
L69a090:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922384u);r4=p;}
r0=LD(u32,4,(12u+r4),6922385u);
r1=LD(u32,4,(8u+r4),6922389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922393u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922394u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6922395u);r4=p;}
{u32 t=6945248u,p=r4-4;ST(u32,4,p,6922401u,6922396u);r4=p;pc=t;goto out;}
L69a0a1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6922404u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922405u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922416u:goto L69a0b0;
case 6922433u:goto L69a0c1;
default:goto out_flags;}
L69a0b0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922416u);r4=p;}
r0=LD(u32,4,(12u+r4),6922417u);
r1=LD(u32,4,(8u+r4),6922421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922425u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922426u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6922427u);r4=p;}
{u32 t=6945376u,p=r4-4;ST(u32,4,p,6922433u,6922428u);r4=p;pc=t;goto out;}
L69a0c1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6922436u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922448u:goto L69a0d0;
case 6922466u:goto L69a0e2;
default:goto out_flags;}
L69a0d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922448u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6922452u);
ST(u32,4,(0u+r4),r6,6922458u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6922466u,6922461u);r4=p;pc=t;goto out;}
L69a0e2:steps+=9;
r0=LD(u32,4,(8u+r4),6922466u);
r1=LD(u32,4,(12u+r4),6922470u);
ST(u32,4,(8u+r6),r0,6922474u);
ST(u32,4,(0u+r6),8149656u,6922477u);
ST(u32,4,(12u+r6),r1,6922483u);
ST(u32,4,(16u+r6),0u,6922486u);
r0=r6;
{u32 x=LD(u32,4,r4,6922495u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922496u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922512u:goto L69a110;
case 6922526u:goto L69a11e;
default:goto out_flags;}
L69a110:steps+=5;
r0=LD(u32,4,(8u+r1),6922512u);
r1=LD(u32,4,(12u+r1),6922515u);
r2=LD(u32,4,(4u+r4),6922518u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6922526u,6922524u);r4=p;pc=t;goto out;}
L69a11e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6922528u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922544u:goto L69a130;
case 6922562u:goto L69a142;
default:goto out_flags;}
L69a130:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922544u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6922548u);
ST(u32,4,(0u+r4),r6,6922554u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6922562u,6922557u);r4=p;pc=t;goto out;}
L69a142:steps+=9;
r0=LD(u32,4,(8u+r4),6922562u);
r1=LD(u32,4,(12u+r4),6922566u);
ST(u32,4,(8u+r6),r0,6922570u);
ST(u32,4,(0u+r6),8149668u,6922573u);
ST(u32,4,(12u+r6),r1,6922579u);
ST(u32,4,(16u+r6),0u,6922582u);
r0=r6;
{u32 x=LD(u32,4,r4,6922591u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922592u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922608u:goto L69a170;
case 6922631u:goto L69a187;
default:goto out_flags;}
L69a170:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6922608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6922614u);
r1=LD(u32,4,(8u+r1),6922617u);
r2=LD(u32,4,(8u+r5),6922620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922623u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922624u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6922625u);r4=p;}
{u32 t=6949440u,p=r4-4;ST(u32,4,p,6922631u,6922626u);r4=p;pc=t;goto out;}
L69a187:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6922636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6922637u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922640u:goto L69a190;
case 6922658u:goto L69a1a2;
default:goto out_flags;}
L69a190:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922640u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6922644u);
ST(u32,4,(0u+r4),r6,6922650u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6922658u,6922653u);r4=p;pc=t;goto out;}
L69a1a2:steps+=9;
r0=LD(u32,4,(8u+r4),6922658u);
r1=LD(u32,4,(12u+r4),6922662u);
ST(u32,4,(8u+r6),r0,6922666u);
ST(u32,4,(0u+r6),8149680u,6922669u);
ST(u32,4,(12u+r6),r1,6922675u);
ST(u32,4,(16u+r6),0u,6922678u);
r0=r6;
{u32 x=LD(u32,4,r4,6922687u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922688u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922704u:goto L69a1d0;
case 6922727u:goto L69a1e7;
default:goto out_flags;}
L69a1d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6922704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6922710u);
r1=LD(u32,4,(8u+r1),6922713u);
r2=LD(u32,4,(8u+r5),6922716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922719u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922720u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6922721u);r4=p;}
{u32 t=6949728u,p=r4-4;ST(u32,4,p,6922727u,6922722u);r4=p;pc=t;goto out;}
L69a1e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6922732u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6922733u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922736u:goto L69a1f0;
case 6922754u:goto L69a202;
default:goto out_flags;}
L69a1f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922736u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6922740u);
ST(u32,4,(0u+r4),r6,6922746u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6922754u,6922749u);r4=p;pc=t;goto out;}
L69a202:steps+=9;
r0=LD(u32,4,(8u+r4),6922754u);
r1=LD(u32,4,(12u+r4),6922758u);
ST(u32,4,(8u+r6),r0,6922762u);
ST(u32,4,(0u+r6),8149692u,6922765u);
ST(u32,4,(12u+r6),r1,6922771u);
ST(u32,4,(16u+r6),0u,6922774u);
r0=r6;
{u32 x=LD(u32,4,r4,6922783u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922784u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922800u:goto L69a230;
case 6922823u:goto L69a247;
default:goto out_flags;}
L69a230:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6922800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6922806u);
r1=LD(u32,4,(8u+r1),6922809u);
r2=LD(u32,4,(8u+r5),6922812u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922815u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922816u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6922817u);r4=p;}
{u32 t=6949984u,p=r4-4;ST(u32,4,p,6922823u,6922818u);r4=p;pc=t;goto out;}
L69a247:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6922828u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6922829u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922832u:goto L69a250;
case 6922850u:goto L69a262;
default:goto out_flags;}
L69a250:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922832u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6922836u);
ST(u32,4,(0u+r4),r6,6922842u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6922850u,6922845u);r4=p;pc=t;goto out;}
L69a262:steps+=9;
r0=LD(u32,4,(8u+r4),6922850u);
r1=LD(u32,4,(12u+r4),6922854u);
ST(u32,4,(8u+r6),r0,6922858u);
ST(u32,4,(0u+r6),8149704u,6922861u);
ST(u32,4,(12u+r6),r1,6922867u);
ST(u32,4,(16u+r6),0u,6922870u);
r0=r6;
{u32 x=LD(u32,4,r4,6922879u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922880u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922896u:goto L69a290;
case 6922919u:goto L69a2a7;
default:goto out_flags;}
L69a290:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6922896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6922902u);
r1=LD(u32,4,(8u+r1),6922905u);
r2=LD(u32,4,(8u+r5),6922908u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922911u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922912u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6922913u);r4=p;}
{u32 t=6950448u,p=r4-4;ST(u32,4,p,6922919u,6922914u);r4=p;pc=t;goto out;}
L69a2a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6922924u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6922925u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922928u:goto L69a2b0;
case 6922946u:goto L69a2c2;
default:goto out_flags;}
L69a2b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6922928u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6922932u);
ST(u32,4,(0u+r4),r6,6922938u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6922946u,6922941u);r4=p;pc=t;goto out;}
L69a2c2:steps+=9;
r0=LD(u32,4,(8u+r4),6922946u);
r1=LD(u32,4,(12u+r4),6922950u);
ST(u32,4,(8u+r6),r0,6922954u);
ST(u32,4,(0u+r6),8149716u,6922957u);
ST(u32,4,(12u+r6),r1,6922963u);
ST(u32,4,(16u+r6),0u,6922966u);
r0=r6;
{u32 x=LD(u32,4,r4,6922975u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922976u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922992u:goto L69a2f0;
case 6923015u:goto L69a307;
default:goto out_flags;}
L69a2f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6922992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6922998u);
r1=LD(u32,4,(8u+r1),6923001u);
r2=LD(u32,4,(8u+r5),6923004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6923007u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923008u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6923009u);r4=p;}
{u32 t=6950576u,p=r4-4;ST(u32,4,p,6923015u,6923010u);r4=p;pc=t;goto out;}
L69a307:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6923020u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6923021u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923024u:goto L69a310;
case 6923042u:goto L69a322;
default:goto out_flags;}
L69a310:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923024u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6923028u);
ST(u32,4,(0u+r4),r6,6923034u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6923042u,6923037u);r4=p;pc=t;goto out;}
L69a322:steps+=9;
r0=LD(u32,4,(8u+r4),6923042u);
r1=LD(u32,4,(12u+r4),6923046u);
ST(u32,4,(8u+r6),r0,6923050u);
ST(u32,4,(0u+r6),8149728u,6923053u);
ST(u32,4,(12u+r6),r1,6923059u);
ST(u32,4,(16u+r6),0u,6923062u);
r0=r6;
{u32 x=LD(u32,4,r4,6923071u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6923072u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923088u:goto L69a350;
case 6923103u:goto L69a35f;
default:goto out_flags;}
L69a350:steps+=6;
r0=LD(u32,4,(8u+r1),6923088u);
r1=LD(u32,4,(12u+r1),6923091u);
r2=LD(u32,4,(4u+r4),6923094u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6923098u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6923103u,6923101u);r4=p;pc=t;goto out;}
L69a35f:steps+=12;
r1=LD(u32,4,(8547524u),6923103u);
r1=LD(u32,4,(120u+r1),6923109u);
r6=LD(u32,4,(8u+r1),6923112u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6923122u);
r0=1u;
ST(u32,4,(8u+r6),r2,6923133u);
{u32 x=LD(u32,4,(8u+r1),6923136u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6923136u);}
{u32 x=LD(u32,4,r4,6923140u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6923141u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923152u:goto L69a390;
case 6923170u:goto L69a3a2;
default:goto out_flags;}
L69a390:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923152u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6923156u);
ST(u32,4,(0u+r4),r6,6923162u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6923170u,6923165u);r4=p;pc=t;goto out;}
L69a3a2:steps+=9;
r0=LD(u32,4,(8u+r4),6923170u);
r1=LD(u32,4,(12u+r4),6923174u);
ST(u32,4,(8u+r6),r0,6923178u);
ST(u32,4,(0u+r6),8149740u,6923181u);
ST(u32,4,(12u+r6),r1,6923187u);
ST(u32,4,(16u+r6),0u,6923190u);
r0=r6;
{u32 x=LD(u32,4,r4,6923199u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6923200u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923216u:goto L69a3d0;
case 6923239u:goto L69a3e7;
default:goto out_flags;}
L69a3d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6923216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6923222u);
r1=LD(u32,4,(8u+r1),6923225u);
r2=LD(u32,4,(8u+r5),6923228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6923231u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923232u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6923233u);r4=p;}
{u32 t=6950768u,p=r4-4;ST(u32,4,p,6923239u,6923234u);r4=p;pc=t;goto out;}
L69a3e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6923244u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6923245u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923248u:goto L69a3f0;
case 6923266u:goto L69a402;
default:goto out_flags;}
L69a3f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923248u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6923252u);
ST(u32,4,(0u+r4),r6,6923258u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6923266u,6923261u);r4=p;pc=t;goto out;}
L69a402:steps+=9;
r0=LD(u32,4,(8u+r4),6923266u);
r1=LD(u32,4,(12u+r4),6923270u);
ST(u32,4,(8u+r6),r0,6923274u);
ST(u32,4,(0u+r6),8149752u,6923277u);
ST(u32,4,(12u+r6),r1,6923283u);
ST(u32,4,(16u+r6),0u,6923286u);
r0=r6;
{u32 x=LD(u32,4,r4,6923295u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6923296u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923312u:goto L69a430;
case 6923335u:goto L69a447;
default:goto out_flags;}
L69a430:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6923312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6923318u);
r1=LD(u32,4,(8u+r1),6923321u);
r2=LD(u32,4,(8u+r5),6923324u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6923327u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923328u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6923329u);r4=p;}
{u32 t=6950992u,p=r4-4;ST(u32,4,p,6923335u,6923330u);r4=p;pc=t;goto out;}
L69a447:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6923340u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6923341u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923344u:goto L69a450;
case 6923362u:goto L69a462;
default:goto out_flags;}
L69a450:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923344u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6923348u);
ST(u32,4,(0u+r4),r6,6923354u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6923362u,6923357u);r4=p;pc=t;goto out;}
L69a462:steps+=9;
r0=LD(u32,4,(8u+r4),6923362u);
r1=LD(u32,4,(12u+r4),6923366u);
ST(u32,4,(8u+r6),r0,6923370u);
ST(u32,4,(0u+r6),8149764u,6923373u);
ST(u32,4,(12u+r6),r1,6923379u);
ST(u32,4,(16u+r6),0u,6923382u);
r0=r6;
{u32 x=LD(u32,4,r4,6923391u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6923392u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923408u:goto L69a490;
case 6923431u:goto L69a4a7;
default:goto out_flags;}
L69a490:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6923408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6923414u);
r1=LD(u32,4,(8u+r1),6923417u);
r2=LD(u32,4,(8u+r5),6923420u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6923423u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923424u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6923425u);r4=p;}
{u32 t=6951344u,p=r4-4;ST(u32,4,p,6923431u,6923426u);r4=p;pc=t;goto out;}
L69a4a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6923436u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6923437u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923440u:goto L69a4b0;
case 6923458u:goto L69a4c2;
default:goto out_flags;}
L69a4b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923440u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6923444u);
ST(u32,4,(0u+r4),r6,6923450u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6923458u,6923453u);r4=p;pc=t;goto out;}
L69a4c2:steps+=9;
r0=LD(u32,4,(8u+r4),6923458u);
r1=LD(u32,4,(12u+r4),6923462u);
ST(u32,4,(8u+r6),r0,6923466u);
ST(u32,4,(0u+r6),8149776u,6923469u);
ST(u32,4,(12u+r6),r1,6923475u);
ST(u32,4,(16u+r6),0u,6923478u);
r0=r6;
{u32 x=LD(u32,4,r4,6923487u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6923488u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923504u:goto L69a4f0;
case 6923527u:goto L69a507;
default:goto out_flags;}
L69a4f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6923504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6923510u);
r1=LD(u32,4,(8u+r1),6923513u);
r2=LD(u32,4,(8u+r5),6923516u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6923519u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923520u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6923521u);r4=p;}
{u32 t=6951504u,p=r4-4;ST(u32,4,p,6923527u,6923522u);r4=p;pc=t;goto out;}
L69a507:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6923532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6923533u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923536u:goto L69a510;
case 6923554u:goto L69a522;
default:goto out_flags;}
L69a510:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923536u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6923540u);
ST(u32,4,(0u+r4),r6,6923546u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6923554u,6923549u);r4=p;pc=t;goto out;}
L69a522:steps+=9;
r0=LD(u32,4,(8u+r4),6923554u);
r1=LD(u32,4,(12u+r4),6923558u);
ST(u32,4,(8u+r6),r0,6923562u);
ST(u32,4,(0u+r6),8149788u,6923565u);
ST(u32,4,(12u+r6),r1,6923571u);
ST(u32,4,(16u+r6),0u,6923574u);
r0=r6;
{u32 x=LD(u32,4,r4,6923583u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6923584u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923600u:goto L69a550;
case 6923623u:goto L69a567;
default:goto out_flags;}
L69a550:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6923600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6923606u);
r1=LD(u32,4,(8u+r1),6923609u);
r2=LD(u32,4,(8u+r5),6923612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6923615u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923616u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6923617u);r4=p;}
{u32 t=6951904u,p=r4-4;ST(u32,4,p,6923623u,6923618u);r4=p;pc=t;goto out;}
L69a567:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6923628u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6923629u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923632u:goto L69a570;
case 6923650u:goto L69a582;
default:goto out_flags;}
L69a570:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923632u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6923636u);
ST(u32,4,(0u+r4),r6,6923642u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6923650u,6923645u);r4=p;pc=t;goto out;}
L69a582:steps+=9;
r0=LD(u32,4,(8u+r4),6923650u);
r1=LD(u32,4,(12u+r4),6923654u);
ST(u32,4,(8u+r6),r0,6923658u);
ST(u32,4,(0u+r6),8149800u,6923661u);
ST(u32,4,(12u+r6),r1,6923667u);
ST(u32,4,(16u+r6),0u,6923670u);
r0=r6;
{u32 x=LD(u32,4,r4,6923679u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6923680u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923696u:goto L69a5b0;
case 6923719u:goto L69a5c7;
default:goto out_flags;}
L69a5b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6923696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6923702u);
r1=LD(u32,4,(8u+r1),6923705u);
r2=LD(u32,4,(8u+r5),6923708u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6923711u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923712u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6923713u);r4=p;}
{u32 t=6952176u,p=r4-4;ST(u32,4,p,6923719u,6923714u);r4=p;pc=t;goto out;}
L69a5c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6923724u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6923725u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923728u:goto L69a5d0;
case 6923746u:goto L69a5e2;
default:goto out_flags;}
L69a5d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923728u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6923732u);
ST(u32,4,(0u+r4),r6,6923738u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6923746u,6923741u);r4=p;pc=t;goto out;}
L69a5e2:steps+=9;
r0=LD(u32,4,(8u+r4),6923746u);
r1=LD(u32,4,(12u+r4),6923750u);
ST(u32,4,(8u+r6),r0,6923754u);
ST(u32,4,(0u+r6),8149812u,6923757u);
ST(u32,4,(12u+r6),r1,6923763u);
ST(u32,4,(16u+r6),0u,6923766u);
r0=r6;
{u32 x=LD(u32,4,r4,6923775u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6923776u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923792u:goto L69a610;
case 6923811u:goto L69a623;
default:goto out_flags;}
L69a610:steps+=7;
r0=LD(u32,4,(8u+r1),6923792u);
r1=LD(u32,4,(12u+r1),6923795u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6923802u);r4=p;}
r2=LD(u32,4,(8u+r4),6923803u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6923811u,6923809u);r4=p;pc=t;goto out;}
L69a623:steps+=2;
r0=LD(u32,4,(0u+r0),6923811u);
{pc=LD(u32,4,r4,6923813u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923824u:goto L69a630;
case 6923842u:goto L69a642;
default:goto out_flags;}
L69a630:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923824u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6923828u);
ST(u32,4,(0u+r4),r6,6923834u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6923842u,6923837u);r4=p;pc=t;goto out;}
L69a642:steps+=9;
r0=LD(u32,4,(8u+r4),6923842u);
r1=LD(u32,4,(12u+r4),6923846u);
ST(u32,4,(8u+r6),r0,6923850u);
ST(u32,4,(0u+r6),8149824u,6923853u);
ST(u32,4,(12u+r6),r1,6923859u);
ST(u32,4,(16u+r6),0u,6923862u);
r0=r6;
{u32 x=LD(u32,4,r4,6923871u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6923872u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923888u:goto L69a670;
case 6923902u:goto L69a67e;
default:goto out_flags;}
L69a670:steps+=5;
r0=LD(u32,4,(8u+r1),6923888u);
r1=LD(u32,4,(12u+r1),6923891u);
r2=LD(u32,4,(4u+r4),6923894u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6923902u,6923900u);r4=p;pc=t;goto out;}
L69a67e:steps+=8;
r1=LD(u32,4,(8547524u),6923902u);
r1=LD(u32,4,(120u+r1),6923908u);
r2=LD(u32,4,(8u+r1),6923911u);
ST(u32,4,(8u+r2),r0,6923914u);
ST(u32,4,(0u+r2),4u,6923917u);
{u32 x=LD(u32,4,(8u+r1),6923923u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6923923u);}
r0=1u;
{pc=LD(u32,4,r4,6923932u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
