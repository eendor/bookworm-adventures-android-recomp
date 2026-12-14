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
u32 a2_f440de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4460000u:goto L440de0;
case 4460059u:goto L440e1b;
case 4460077u:goto L440e2d;
case 4460086u:goto L440e36;
case 4460088u:goto L440e38;
case 4460090u:goto L440e3a;
case 4460115u:goto L440e53;
case 4460147u:goto L440e73;
case 4460167u:goto L440e87;
case 4460177u:goto L440e91;
case 4460191u:goto L440e9f;
case 4460204u:goto L440eac;
case 4460250u:goto L440eda;
case 4460342u:goto L440f36;
case 4460366u:goto L440f4e;
case 4460386u:goto L440f62;
case 4460395u:goto L440f6b;
case 4460427u:goto L440f8b;
case 4460448u:goto L440fa0;
case 4460459u:goto L440fab;
case 4460469u:goto L440fb5;
case 4460472u:goto L440fb8;
case 4460478u:goto L440fbe;
case 4460488u:goto L440fc8;
case 4460491u:goto L440fcb;
case 4460512u:goto L440fe0;
case 4460525u:goto L440fed;
case 4460528u:goto L440ff0;
default:goto out_flags;}
L440de0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4460000u);r4=p;}
{u32 x=7215835u,p=r4-4;ST(u32,4,p,x,4460002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4460007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460013u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4460017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4460018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4460019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4460020u);r4=p;}
r0=LD(u32,4,(7721152u),4460021u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460028u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4460033u);
r6=r1;
{u32 x=492u,p=r4-4;ST(u32,4,p,x,4460041u);r4=p;}
ST(u32,4,(72u+r4),1u,4460046u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4460059u,4460054u);r4=p;pc=t;goto out;}
L440e1b:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4460062u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(68u+r4),2u,4460070u);
if(zf)goto L440e38;
L440e2d:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4460077u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4460079u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460080u);r4=p;}
{u32 t=4258176u,p=r4-4;ST(u32,4,p,4460086u,4460081u);r4=p;pc=t;goto out;}
L440e36:steps+=1;
goto L440e3a;
L440e38:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L440e3a:steps+=7;
ST(u8,1,(68u+r4),1u,4460090u);
r1=(136u+r0);
ST(u32,4,(2436u+r6),r0,4460101u);
r2=LD(u32,4,(0u+r1),4460107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460109u);r4=p;}
r0=LD(u32,4,(12u+r2),4460110u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4460115u,4460113u);r4=p;pc=t;goto out;}
L440e53:steps+=10;
r0=LD(u32,4,(196u+r6),4460115u);
r1=LD(u32,4,(2436u+r6),4460121u);
r2=LD(u32,4,(0u+r1),4460127u);
r2=LD(u32,4,(160u+r2),4460129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460135u);r4=p;}
r0=LD(u32,4,(192u+r6),4460136u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4460143u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4460144u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4460147u,4460145u);r4=p;pc=t;goto out;}
L440e73:steps+=6;
r1=LD(u32,4,(800u+r6),4460147u);
r0=LD(u32,4,(0u+r1),4460153u);
r2=LD(u32,4,(2436u+r6),4460155u);
r0=LD(u32,4,(12u+r0),4460161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4460164u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4460167u,4460165u);r4=p;pc=t;goto out;}
L440e87:steps+=3;
r0=LD(u32,4,(2148u+r6),4460167u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440eac;
L440e91:steps+=5;
r1=LD(u32,4,(800u+r6),4460177u);
r2=LD(u32,4,(0u+r1),4460183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460185u);r4=p;}
r0=LD(u32,4,(44u+r2),4460186u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4460191u,4460189u);r4=p;pc=t;goto out;}
L440e9f:steps+=4;
r1=LD(u32,4,(2148u+r6),4460191u);
r2=LD(u32,4,(0u+r1),4460197u);
r0=LD(u32,4,(76u+r2),4460199u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4460204u,4460202u);r4=p;pc=t;goto out;}
L440eac:steps+=13;
r1=LD(u32,4,(156u+r4),4460204u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460211u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4460217u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4460221u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4460223u);r4=p;}
r2=(168u+r4);
ST(u32,4,(24u+r1),15u,4460231u);
ST(u32,4,(20u+r1),r3,4460238u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4460241u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4460242u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4460250u,4460245u);r4=p;pc=t;goto out;}
L440eda:steps+=22;
r0=LD(u32,4,(156u+r4),4460250u);
r1=LD(u32,4,(152u+r4),4460257u);
r2=LD(u32,4,(148u+r4),4460264u);
r7=LD(u32,4,(140u+r4),4460271u);
r5=LD(u32,4,(136u+r4),4460278u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460285u);r4=p;}
r0=LD(u32,4,(148u+r4),4460286u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460293u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4460294u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460295u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(104u+r4),r4,4460301u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4460305u);r4=p;}
ST(u8,1,(148u+r4),3u,4460307u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4460315u);r4=p;}
r2=(160u+r4);
ST(u32,4,(24u+r1),15u,4460323u);
ST(u32,4,(20u+r1),r3,4460330u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4460333u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4460334u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4460342u,4460337u);r4=p;pc=t;goto out;}
L440f36:steps+=6;
r0=LD(u32,4,(2436u+r6),4460342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460348u);r4=p;}
r2=r7;
r1=r5;
ST(u8,1,(148u+r4),1u,4460353u);
{u32 t=4264832u,p=r4-4;ST(u32,4,p,4460366u,4460361u);r4=p;pc=t;goto out;}
L440f4e:steps+=6;
r1=LD(u32,4,(800u+r6),4460366u);
r2=LD(u32,4,(0u+r1),4460372u);
r0=LD(u32,4,(2436u+r6),4460374u);
r2=LD(u32,4,(32u+r2),4460380u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460383u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4460386u,4460384u);r4=p;pc=t;goto out;}
L440f62:steps+=4;
r0=LD(u32,4,(0u+r6),4460386u);
r2=LD(u32,4,(60u+r0),4460388u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4460395u,4460393u);r4=p;pc=t;goto out;}
L440f6b:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4460395u);r4=p;}
r7=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4460401u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r7,4460410u);
ST(u32,4,(60u+r4),r3,4460414u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4460418u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4460427u,4460422u);r4=p;pc=t;goto out;}
L440f8b:steps+=5;
r0=(32u+r4);
ST(u8,1,(68u+r4),4u,4460431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460436u);r4=p;}
r0=LD(u32,4,(1588u+r6),4460437u);
{u32 t=5466400u,p=r4-4;ST(u32,4,p,4460448u,4460443u);r4=p;pc=t;goto out;}
L440fa0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(56u+r4),4460453u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L440fb8;
L440fab:steps+=3;
r1=LD(u32,4,(36u+r4),4460459u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460463u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4460469u,4460464u);r4=p;pc=t;goto out;}
L440fb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L440fb8:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4460472u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L440fcb;
L440fbe:steps+=3;
r2=LD(u32,4,(80u+r4),4460478u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4460482u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4460488u,4460483u);r4=p;pc=t;goto out;}
L440fc8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L440fcb:steps+=5;
{u32 x=LD(u32,4,(152u+r4),4460491u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4460498u);
ST(u32,4,(96u+r4),r3,4460502u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4460506u);
if(cf)goto L440ff0;
L440fe0:steps+=3;
r0=LD(u32,4,(132u+r4),4460512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460519u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4460525u,4460520u);r4=p;pc=t;goto out;}
L440fed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L440ff0:steps+=9;
r1=LD(u32,4,(60u+r4),4460528u);
ST(u32,4,(0u+X->fs),r1,4460532u);
{u32 x=LD(u32,4,r4,4460539u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4460540u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4460541u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4460542u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4460543u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4460547u);r4+=88;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f441010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4460560u:goto L441010;
case 4460625u:goto L441051;
case 4460661u:goto L441075;
case 4460689u:goto L441091;
case 4460700u:goto L44109c;
case 4460718u:goto L4410ae;
case 4460728u:goto L4410b8;
case 4460731u:goto L4410bb;
case 4460752u:goto L4410d0;
case 4460762u:goto L4410da;
case 4460777u:goto L4410e9;
case 4460781u:goto L4410ed;
case 4460796u:goto L4410fc;
case 4460801u:goto L441101;
case 4460815u:goto L44110f;
case 4460829u:goto L44111d;
case 4460837u:goto L441125;
case 4460852u:goto L441134;
case 4460862u:goto L44113e;
case 4460873u:goto L441149;
case 4460880u:goto L441150;
case 4460887u:goto L441157;
case 4460897u:goto L441161;
case 4460911u:goto L44116f;
case 4460931u:goto L441183;
case 4460937u:goto L441189;
case 4460952u:goto L441198;
case 4460973u:goto L4411ad;
default:goto out_flags;}
L441010:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4460560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4460566u);r4=p;}
{u32 x=7174251u,p=r4-4;ST(u32,4,p,x,4460568u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4460573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460579u);r4=p;}
{u32 x=r4,y=(172u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4460586u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4460587u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4460588u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4460589u);r4=p;}
r0=LD(u32,4,(7721152u),4460590u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460597u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,4460605u);
r5=r1;
r0=LD(u32,4,(2444u+r5),4460613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460619u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4460625u,4460620u);r4=p;pc=t;goto out;}
L441051:steps+=9;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4460625u);r4=p;}
r6=15u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=7321600u,p=r4-4;ST(u32,4,p,x,4460634u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,4460643u);
ST(u32,4,(52u+r4),r7,4460647u);
ST(u8,1,(36u+r4),0u,4460651u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4460661u,4460656u);r4=p;pc=t;goto out;}
L441075:steps+=9;
ST(u32,4,(200u+r4),r7,4460661u);
r1=LD(u32,4,(7893980u),4460668u);
r2=LD(u32,4,(0u+r1),4460674u);
r2=LD(u32,4,(32u+r2),4460676u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4460679u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4460681u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460686u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4460689u,4460687u);r4=p;pc=t;goto out;}
L441091:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460689u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460694u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4460700u,4460695u);r4=p;pc=t;goto out;}
L44109c:steps+=3;
ST(u32,4,(200u+r4),4294967295u,4460700u);
{u32 x=LD(u32,4,(48u+r4),4460711u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4410bb;
L4410ae:steps+=3;
r1=LD(u32,4,(28u+r4),4460718u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460722u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4460728u,4460723u);r4=p;pc=t;goto out;}
L4410b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4410bb:steps+=6;
ST(u32,4,(48u+r4),r6,4460731u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r7,4460737u);
ST(u8,1,(28u+r4),0u,4460741u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L4410d0:steps+=3;
r1=LD(u32,4,(1988u+r5),4460752u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44113e;
L4410da:steps+=5;
r0=LD(u32,4,(1992u+r5),4460762u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44113e;
L4410e9:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4410fc;
L4410ed:steps+=5;
r0=LD(u32,4,(1992u+r5),4460781u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L441101;
L4410fc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4460801u,4460796u);r4=p;pc=t;goto out;}
L441101:steps+=4;
r0=LD(u32,4,(1988u+r5),4460801u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r0),4460809u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441125;
L44110f:steps+=5;
r1=LD(u32,4,(1588u+r5),4460815u);
r2=LD(u32,4,(0u+r1),4460821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460823u);r4=p;}
r0=LD(u32,4,(24u+r2),4460824u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4460829u,4460827u);r4=p;pc=t;goto out;}
L44111d:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4460752u;goto out_flags;}goto L4410d0;}
L441125:steps+=4;
r1=LD(u32,4,(60u+r0),4460837u);
r7=LD(u32,4,(2052u+r5),4460840u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460846u);r4=p;}
{u32 t=4678512u,p=r4-4;ST(u32,4,p,4460852u,4460847u);r4=p;pc=t;goto out;}
L441134:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4460752u;goto out_flags;}goto L4410d0;}
L44113e:steps+=2;
r6=LD(u32,4,(2052u+r5),4460862u);
{u32 t=4679104u,p=r4-4;ST(u32,4,p,4460873u,4460868u);r4=p;pc=t;goto out;}
L441149:steps+=2;
r1=r5;
{u32 t=5617568u,p=r4-4;ST(u32,4,p,4460880u,4460875u);r4=p;pc=t;goto out;}
L441150:steps+=2;
r6=r5;
{u32 t=4462624u,p=r4-4;ST(u32,4,p,4460887u,4460882u);r4=p;pc=t;goto out;}
L441157:steps+=3;
r0=LD(u32,4,(2436u+r5),4460887u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441189;
L441161:steps+=5;
r1=LD(u32,4,(800u+r5),4460897u);
r2=LD(u32,4,(0u+r1),4460903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460905u);r4=p;}
r0=LD(u32,4,(16u+r2),4460906u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4460911u,4460909u);r4=p;pc=t;goto out;}
L44116f:steps+=6;
r2=LD(u32,4,(0u+r5),4460911u);
r0=LD(u32,4,(2436u+r5),4460914u);
r2=LD(u32,4,(136u+r2),4460920u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460926u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4460931u,4460929u);r4=p;pc=t;goto out;}
L441183:steps+=1;
ST(u32,4,(2436u+r5),r7,4460931u);
L441189:steps+=5;
r0=LD(u32,4,(0u+r5),4460937u);
r2=LD(u32,4,(252u+r0),4460940u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4460946u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4460952u,4460950u);r4=p;pc=t;goto out;}
L441198:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4460952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4460953u);r4=p;}
r1=r5;
ST(u32,4,(7785472u),r7,4460956u);
ST(u32,4,(2436u+r5),r7,4460962u);
{u32 t=4449536u,p=r4-4;ST(u32,4,p,4460973u,4460968u);r4=p;pc=t;goto out;}
L4411ad:steps+=11;
ST(u8,1,(2476u+r5),0u,4460973u);
r1=LD(u32,4,(192u+r4),4460980u);
ST(u32,4,(0u+X->fs),r1,4460987u);
{u32 x=LD(u32,4,r4,4460994u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4460995u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4460996u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4460997u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4460998u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4461001u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4461002u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4411d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4461008u:goto L4411d0;
case 4461076u:goto L441214;
case 4461087u:goto L44121f;
case 4461121u:goto L441241;
case 4461149u:goto L44125d;
case 4461160u:goto L441268;
case 4461178u:goto L44127a;
case 4461188u:goto L441284;
case 4461191u:goto L441287;
case 4461200u:goto L441290;
case 4461210u:goto L44129a;
case 4461225u:goto L4412a9;
case 4461229u:goto L4412ad;
case 4461244u:goto L4412bc;
case 4461249u:goto L4412c1;
case 4461265u:goto L4412d1;
case 4461279u:goto L4412df;
case 4461289u:goto L4412e9;
case 4461304u:goto L4412f8;
case 4461318u:goto L441306;
case 4461329u:goto L441311;
case 4461336u:goto L441318;
case 4461343u:goto L44131f;
case 4461353u:goto L441329;
case 4461367u:goto L441337;
case 4461381u:goto L441345;
case 4461395u:goto L441353;
case 4461414u:goto L441366;
case 4461432u:goto L441378;
case 4461446u:goto L441386;
case 4461463u:goto L441397;
case 4461491u:goto L4413b3;
case 4461495u:goto L4413b7;
case 4461515u:goto L4413cb;
case 4461530u:goto L4413da;
case 4461547u:goto L4413eb;
case 4461571u:goto L441403;
case 4461584u:goto L441410;
case 4461598u:goto L44141e;
case 4461626u:goto L44143a;
case 4461639u:goto L441447;
case 4461653u:goto L441455;
case 4461681u:goto L441471;
case 4461694u:goto L44147e;
case 4461708u:goto L44148c;
case 4461748u:goto L4414b4;
case 4461753u:goto L4414b9;
case 4461758u:goto L4414be;
case 4461760u:goto L4414c0;
case 4461768u:goto L4414c8;
case 4461772u:goto L4414cc;
case 4461774u:goto L4414ce;
case 4461780u:goto L4414d4;
case 4461811u:goto L4414f3;
case 4461822u:goto L4414fe;
case 4461834u:goto L44150a;
case 4461837u:goto L44150d;
case 4461851u:goto L44151b;
case 4461865u:goto L441529;
default:goto out_flags;}
L4411d0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4461008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4461014u);r4=p;}
{u32 x=7152139u,p=r4-4;ST(u32,4,p,x,4461016u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4461021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461027u);r4=p;}
{u32 x=r4,y=(312u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4461034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4461035u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4461036u);r4=p;}
r0=LD(u32,4,(7721152u),4461037u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461044u);r4=p;}
r0=(328u+r4);
ST(u32,4,(0u+X->fs),r0,4461052u);
r7=r1;
ST(u32,4,(20u+r4),r7,4461060u);
r0=LD(u32,4,(2444u+r7),4461064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461070u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4461076u,4461071u);r4=p;pc=t;goto out;}
L441214:steps+=2;
r1=LD(u32,4,(2464u+r7),4461076u);
{u32 t=4229392u,p=r4-4;ST(u32,4,p,4461087u,4461082u);r4=p;pc=t;goto out;}
L44121f:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4461087u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7321600u,p=r4-4;ST(u32,4,p,x,4461091u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4461100u);
ST(u32,4,(52u+r4),r3,4461108u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4461112u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4461121u,4461116u);r4=p;pc=t;goto out;}
L441241:steps+=9;
ST(u32,4,(336u+r4),r3,4461121u);
r1=LD(u32,4,(7893980u),4461128u);
r2=LD(u32,4,(0u+r1),4461134u);
r2=LD(u32,4,(32u+r2),4461136u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4461139u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4461141u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461146u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4461149u,4461147u);r4=p;pc=t;goto out;}
L44125d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461149u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461154u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4461160u,4461155u);r4=p;pc=t;goto out;}
L441268:steps+=3;
ST(u32,4,(336u+r4),4294967295u,4461160u);
{u32 x=LD(u32,4,(48u+r4),4461171u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L441287;
L44127a:steps+=3;
r1=LD(u32,4,(28u+r4),4461178u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4461182u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4461188u,4461183u);r4=p;pc=t;goto out;}
L441284:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L441287:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r3,4461193u);
r1=(0u+r1);
L441290:steps+=3;
r1=LD(u32,4,(1988u+r7),4461200u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441306;
L44129a:steps+=5;
r0=LD(u32,4,(1992u+r7),4461210u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L441306;
L4412a9:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4412bc;
L4412ad:steps+=5;
r0=LD(u32,4,(1992u+r7),4461229u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4412c1;
L4412bc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4461249u,4461244u);r4=p;pc=t;goto out;}
L4412c1:steps+=4;
r0=LD(u32,4,(1988u+r7),4461249u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),4461255u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r0),4461259u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4412e9;
L4412d1:steps+=5;
r1=LD(u32,4,(1588u+r7),4461265u);
r2=LD(u32,4,(0u+r1),4461271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461273u);r4=p;}
r0=LD(u32,4,(24u+r2),4461274u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4461279u,4461277u);r4=p;pc=t;goto out;}
L4412df:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),4461282u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4461282u);}
{if(steps>=X->end){pc=4461200u;goto out_flags;}goto L441290;}
L4412e9:steps+=4;
r1=LD(u32,4,(60u+r0),4461289u);
r7=LD(u32,4,(2052u+r7),4461292u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4461298u);r4=p;}
{u32 t=4678512u,p=r4-4;ST(u32,4,p,4461304u,4461299u);r4=p;pc=t;goto out;}
L4412f8:steps+=4;
r7=LD(u32,4,(20u+r4),4461304u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),4461311u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4461311u);}
{if(steps>=X->end){pc=4461200u;goto out_flags;}goto L441290;}
L441306:steps+=2;
r6=LD(u32,4,(2052u+r7),4461318u);
{u32 t=4679104u,p=r4-4;ST(u32,4,p,4461329u,4461324u);r4=p;pc=t;goto out;}
L441311:steps+=2;
r1=r7;
{u32 t=5617568u,p=r4-4;ST(u32,4,p,4461336u,4461331u);r4=p;pc=t;goto out;}
L441318:steps+=2;
r6=r7;
{u32 t=4462624u,p=r4-4;ST(u32,4,p,4461343u,4461338u);r4=p;pc=t;goto out;}
L44131f:steps+=3;
r0=LD(u32,4,(2436u+r7),4461343u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441397;
L441329:steps+=5;
r1=LD(u32,4,(800u+r7),4461353u);
r2=LD(u32,4,(0u+r1),4461359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461361u);r4=p;}
r0=LD(u32,4,(16u+r2),4461362u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4461367u,4461365u);r4=p;pc=t;goto out;}
L441337:steps+=5;
r2=LD(u32,4,(0u+r7),4461367u);
r0=LD(u32,4,(252u+r2),4461369u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4461375u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4461381u,4461379u);r4=p;pc=t;goto out;}
L441345:steps+=5;
r2=LD(u32,4,(0u+r7),4461381u);
r0=LD(u32,4,(252u+r2),4461383u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4461389u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4461395u,4461393u);r4=p;pc=t;goto out;}
L441353:steps+=6;
r2=LD(u32,4,(0u+r7),4461395u);
r0=LD(u32,4,(2436u+r7),4461397u);
r2=LD(u32,4,(136u+r2),4461403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461409u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4461414u,4461412u);r4=p;pc=t;goto out;}
L441366:steps+=5;
r1=LD(u32,4,(2436u+r7),4461414u);
r0=LD(u32,4,(0u+r1),4461420u);
r2=LD(u32,4,(148u+r0),4461422u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4461428u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4461432u,4461430u);r4=p;pc=t;goto out;}
L441378:steps+=5;
r1=LD(u32,4,(2436u+r7),4461432u);
r0=LD(u32,4,(0u+r1),4461438u);
r2=LD(u32,4,(124u+r0),4461440u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4461443u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4461446u,4461444u);r4=p;pc=t;goto out;}
L441386:steps+=3;
r0=LD(u32,4,(2436u+r7),4461446u);
ST(u8,1,(222u+r0),((r3>>0)&255u),4461452u);
{u32 t=4299344u,p=r4-4;ST(u32,4,p,4461463u,4461458u);r4=p;pc=t;goto out;}
L441397:steps+=6;
r1=LD(u32,4,(2432u+r7),4461463u);
ST(u32,4,(2436u+r7),r3,4461469u);
r0=LD(u32,4,(0u+r1),4461475u);
r2=LD(u32,4,(368u+r0),4461477u);
ST(u32,4,(7785472u),r3,4461483u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4461491u,4461489u);r4=p;pc=t;goto out;}
L4413b3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4413cb;
L4413b7:steps+=6;
r1=LD(u32,4,(800u+r7),4461495u);
r0=LD(u32,4,(0u+r1),4461501u);
r2=LD(u32,4,(2036u+r7),4461503u);
r0=LD(u32,4,(32u+r0),4461509u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4461512u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4461515u,4461513u);r4=p;pc=t;goto out;}
L4413cb:steps+=5;
r1=LD(u32,4,(2036u+r7),4461515u);
r2=LD(u32,4,(0u+r1),4461521u);
r0=LD(u32,4,(124u+r2),4461523u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4461526u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4461530u,4461528u);r4=p;pc=t;goto out;}
L4413da:steps+=5;
r1=LD(u32,4,(2036u+r7),4461530u);
r2=LD(u32,4,(0u+r1),4461536u);
r0=LD(u32,4,(148u+r2),4461538u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4461544u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4461547u,4461545u);r4=p;pc=t;goto out;}
L4413eb:steps+=5;
r0=LD(u32,4,(2036u+r7),4461547u);
ST(u32,4,(16u+r4),r3,4461553u);
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(16u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4461571u,4461566u);r4=p;pc=t;goto out;}
L441403:steps+=6;
r6=LD(u32,4,(0u+r0),4461571u);
r2=LD(u32,4,(0u+r6),4461573u);
r0=LD(u32,4,(124u+r2),4461575u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4461578u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4461584u,4461582u);r4=p;pc=t;goto out;}
L441410:steps+=5;
r2=LD(u32,4,(0u+r6),4461584u);
r0=LD(u32,4,(148u+r2),4461586u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4461592u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4461598u,4461596u);r4=p;pc=t;goto out;}
L44141e:steps+=5;
r0=LD(u32,4,(2036u+r7),4461598u);
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(16u+r4);
ST(u32,4,(16u+r4),1u,4461613u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4461626u,4461621u);r4=p;pc=t;goto out;}
L44143a:steps+=6;
r6=LD(u32,4,(0u+r0),4461626u);
r2=LD(u32,4,(0u+r6),4461628u);
r0=LD(u32,4,(124u+r2),4461630u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4461633u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4461639u,4461637u);r4=p;pc=t;goto out;}
L441447:steps+=5;
r2=LD(u32,4,(0u+r6),4461639u);
r0=LD(u32,4,(148u+r2),4461641u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4461647u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4461653u,4461651u);r4=p;pc=t;goto out;}
L441455:steps+=5;
r0=LD(u32,4,(2036u+r7),4461653u);
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(16u+r4);
ST(u32,4,(16u+r4),2u,4461668u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4461681u,4461676u);r4=p;pc=t;goto out;}
L441471:steps+=6;
r6=LD(u32,4,(0u+r0),4461681u);
r2=LD(u32,4,(0u+r6),4461683u);
r0=LD(u32,4,(124u+r2),4461685u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4461688u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4461694u,4461692u);r4=p;pc=t;goto out;}
L44147e:steps+=5;
r2=LD(u32,4,(0u+r6),4461694u);
r0=LD(u32,4,(148u+r2),4461696u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4461702u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4461708u,4461706u);r4=p;pc=t;goto out;}
L44148c:steps+=14;
r1=LD(u32,4,(20u+r5),4461708u);
r2=LD(u32,4,(16u+r5),4461711u);
r0=LD(u32,4,(12u+r5),4461714u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4461717u);r4=p;}
r1=LD(u32,4,(8u+r5),4461718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4461721u);r4=p;}
r2=LD(u32,4,(2036u+r7),4461722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461728u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4461729u);r4=p;}
{u32 x=r2,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4461736u);r4=p;}
r7=(72u+r4);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4511248u,p=r4-4;ST(u32,4,p,4461748u,4461743u);r4=p;pc=t;goto out;}
L4414b4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4461748u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4414c0;
L4414b9:steps+=1;
{u32 t=6536832u,p=r4-4;ST(u32,4,p,4461758u,4461753u);r4=p;pc=t;goto out;}
L4414be:steps+=1;
goto L4414c8;
L4414c0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4461760u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4461760u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4461768u,4461763u);r4=p;pc=t;goto out;}
L4414c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4414ce;
L4414cc:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L4414ce:steps+=2;
{u32 x=LD(u8,1,(20u+r5),4461774u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44150d;
L4414d4:steps+=8;
r0=LD(u32,4,(20u+r4),4461780u);
r1=LD(u32,4,(2036u+r0),4461784u);
r2=LD(u32,4,(136u+r1),4461790u);
r2=LD(u32,4,(32u+r2),4461796u);
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4461807u);r4=p;}
if(zf)goto L4414fe;
L4414f3:steps+=3;
{u32 x=7321620u,p=r4-4;ST(u32,4,p,x,4461811u);r4=p;}
r0=(60u+r4);
goto L44150a;
L4414fe:steps+=2;
{u32 x=7320448u,p=r4-4;ST(u32,4,p,x,4461822u);r4=p;}
r0=(196u+r4);
L44150a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461834u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4461837u,4461835u);r4=p;pc=t;goto out;}
L44150d:steps+=4;
r1=LD(u32,4,(20u+r4),4461837u);
r0=LD(u32,4,(2148u+r1),4461841u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441529;
L44151b:steps+=5;
r1=LD(u32,4,(800u+r1),4461851u);
r2=LD(u32,4,(0u+r1),4461857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461859u);r4=p;}
r0=LD(u32,4,(44u+r2),4461860u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4461865u,4461863u);r4=p;pc=t;goto out;}
L441529:steps+=9;
r1=LD(u32,4,(328u+r4),4461865u);
ST(u32,4,(0u+X->fs),r1,4461872u);
{u32 x=LD(u32,4,r4,4461879u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4461880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4461881u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4461882u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4461885u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4461886u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f441550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4461904u:goto L441550;
case 4461960u:goto L441588;
case 4461979u:goto L44159b;
case 4461985u:goto L4415a1;
case 4461989u:goto L4415a5;
case 4461991u:goto L4415a7;
case 4462017u:goto L4415c1;
case 4462031u:goto L4415cf;
case 4462050u:goto L4415e2;
case 4462073u:goto L4415f9;
case 4462106u:goto L44161a;
case 4462135u:goto L441637;
case 4462168u:goto L441658;
case 4462191u:goto L44166f;
case 4462224u:goto L441690;
case 4462238u:goto L44169e;
case 4462252u:goto L4416ac;
case 4462267u:goto L4416bb;
default:goto out_flags;}
L441550:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4461904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4461910u);r4=p;}
{u32 x=7207643u,p=r4-4;ST(u32,4,p,x,4461912u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4461917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461923u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4461927u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4461928u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4461929u);r4=p;}
r0=LD(u32,4,(7721152u),4461930u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461937u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4461942u);
r3=r1;
{u32 x=308u,p=r4-4;ST(u32,4,p,x,4461950u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4461960u,4461955u);r4=p;pc=t;goto out;}
L441588:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4461963u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),0u,4461969u);
if(zf)goto L4415a5;
L44159b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461979u);r4=p;}
{u32 t=4767632u,p=r4-4;ST(u32,4,p,4461985u,4461980u);r4=p;pc=t;goto out;}
L4415a1:steps+=2;
r7=r0;
goto L4415a7;
L4415a5:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4415a7:steps+=7;
ST(u32,4,(64u+r4),4294967295u,4461991u);
r1=LD(u32,4,(800u+r3),4461999u);
r0=LD(u32,4,(0u+r1),4462005u);
r2=LD(u32,4,(12u+r0),4462007u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4462010u);r4=p;}
ST(u32,4,(20u+r4),r7,4462011u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4462017u,4462015u);r4=p;pc=t;goto out;}
L4415c1:steps+=5;
r1=LD(u32,4,(800u+r3),4462017u);
r0=LD(u32,4,(0u+r1),4462023u);
r2=LD(u32,4,(44u+r0),4462025u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4462028u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4462031u,4462029u);r4=p;pc=t;goto out;}
L4415cf:steps+=6;
r1=LD(u32,4,(7785596u),4462031u);
r0=LD(u32,4,(0u+r7),4462037u);
r2=LD(u32,4,(424u+r0),4462039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4462045u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4462050u,4462048u);r4=p;pc=t;goto out;}
L4415e2:steps+=7;
r6=LD(u32,4,(0u+r7),4462050u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4462052u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 x=r6,y=(464u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4462073u,4462068u);r4=p;pc=t;goto out;}
L4415f9:steps+=13;
r2=LD(u32,4,(0u+r0),4462073u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4462080u);
r2=LD(u32,4,(4u+r0),4462082u);
ST(u32,4,(4u+r1),r2,4462085u);
r2=LD(u32,4,(8u+r0),4462088u);
r0=LD(u32,4,(12u+r0),4462091u);
ST(u32,4,(8u+r1),r2,4462094u);
r2=LD(u32,4,(0u+r6),4462097u);
ST(u32,4,(12u+r1),r0,4462099u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4462106u,4462104u);r4=p;pc=t;goto out;}
L44161a:steps+=7;
r6=LD(u32,4,(0u+r7),4462106u);
r2=255u;
{u32 x=225u,p=r4-4;ST(u32,4,p,x,4462113u);r4=p;}
r1=r2;
r0=(24u+r4);
{u32 x=r6,y=(472u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4462135u,4462130u);r4=p;pc=t;goto out;}
L441637:steps+=13;
r2=LD(u32,4,(0u+r0),4462135u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4462142u);
r2=LD(u32,4,(4u+r0),4462144u);
ST(u32,4,(4u+r1),r2,4462147u);
r2=LD(u32,4,(8u+r0),4462150u);
r0=LD(u32,4,(12u+r0),4462153u);
ST(u32,4,(8u+r1),r2,4462156u);
r2=LD(u32,4,(0u+r6),4462159u);
ST(u32,4,(12u+r1),r0,4462161u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4462168u,4462166u);r4=p;pc=t;goto out;}
L441658:steps+=7;
r6=LD(u32,4,(0u+r7),4462168u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4462170u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(40u+r4);
{u32 x=r6,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4462191u,4462186u);r4=p;pc=t;goto out;}
L44166f:steps+=13;
r2=LD(u32,4,(0u+r0),4462191u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4462198u);
r2=LD(u32,4,(4u+r0),4462200u);
ST(u32,4,(4u+r1),r2,4462203u);
r2=LD(u32,4,(8u+r0),4462206u);
r0=LD(u32,4,(12u+r0),4462209u);
ST(u32,4,(8u+r1),r2,4462212u);
r2=LD(u32,4,(0u+r6),4462215u);
ST(u32,4,(12u+r1),r0,4462217u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4462224u,4462222u);r4=p;pc=t;goto out;}
L441690:steps+=5;
r0=LD(u32,4,(0u+r7),4462224u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4462226u);r4=p;}
r1=r7;
r2=LD(u32,4,(484u+r0),4462230u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4462238u,4462236u);r4=p;pc=t;goto out;}
L44169e:steps+=5;
r0=LD(u32,4,(0u+r7),4462238u);
r2=LD(u32,4,(488u+r0),4462240u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4462246u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4462252u,4462250u);r4=p;pc=t;goto out;}
L4416ac:steps+=3;
r6=(2000u+r3);
r3=(16u+r4);
{u32 t=4489824u,p=r4-4;ST(u32,4,p,4462267u,4462262u);r4=p;pc=t;goto out;}
L4416bb:steps+=10;
r0=r7;
r1=LD(u32,4,(56u+r4),4462269u);
ST(u32,4,(0u+X->fs),r1,4462273u);
{u32 x=LD(u32,4,r4,4462280u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4462281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4462282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4462283u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4462286u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4462287u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4416d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4462288u:goto L4416d0;
case 4462324u:goto L4416f4;
case 4462329u:goto L4416f9;
case 4462337u:goto L441701;
case 4462342u:goto L441706;
case 4462356u:goto L441714;
case 4462363u:goto L44171b;
case 4462370u:goto L441722;
case 4462398u:goto L44173e;
case 4462403u:goto L441743;
case 4462407u:goto L441747;
case 4462411u:goto L44174b;
case 4462415u:goto L44174f;
case 4462420u:goto L441754;
case 4462430u:goto L44175e;
case 4462448u:goto L441770;
case 4462463u:goto L44177f;
case 4462467u:goto L441783;
case 4462472u:goto L441788;
case 4462482u:goto L441792;
case 4462495u:goto L44179f;
case 4462523u:goto L4417bb;
case 4462536u:goto L4417c8;
case 4462539u:goto L4417cb;
case 4462564u:goto L4417e4;
case 4462572u:goto L4417ec;
case 4462582u:goto L4417f6;
case 4462586u:goto L4417fa;
case 4462596u:goto L441804;
case 4462607u:goto L44180f;
default:goto out_flags;}
L4416d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4462288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4462297u);r4=p;}
r3=LD(u32,4,(2008u+r1),4462298u);
{u32 x=LD(u32,4,(2004u+r1),4462304u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4462310u);r4=p;}
r6=(2000u+r1);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4462317u);r4=p;}
ST(u32,4,(12u+r4),r1,4462318u);
if((cf|zf))goto L4416f9;
L4416f4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4462329u,4462324u);r4=p;pc=t;goto out;}
L4416f9:steps+=3;
r7=LD(u32,4,(4u+r6),4462329u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4462332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L441706;
L441701:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4462342u,4462337u);r4=p;pc=t;goto out;}
L441706:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
ST(u32,4,(24u+r4),r0,4462346u);
ST(u32,4,(28u+r4),r7,4462350u);
if(zf)goto L441722;
L441714:steps+=3;
r1=LD(u32,4,(8u+r5),4462356u);
{u32 x=LD(u32,4,(0u+r7),4462359u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441722;
L44171b:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4462356u;goto out_flags;}goto L441714;}
L441722:steps+=6;
r6=LD(u32,4,(12u+r4),4462370u);
r1=LD(u32,4,(2008u+r6),4462374u);
{u32 x=LD(u32,4,(2004u+r6),4462380u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(2000u+r6);
ST(u32,4,(16u+r4),r1,4462392u);
if((cf|zf))goto L441747;
L44173e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4462403u,4462398u);r4=p;pc=t;goto out;}
L441743:steps+=1;
r0=LD(u32,4,(24u+r4),4462403u);
L441747:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44174f;
L44174b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441754;
L44174f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4462420u,4462415u);r4=p;pc=t;goto out;}
L441754:steps+=2;
{u32 x=r7,y=(LD(u32,4,(16u+r4),4462420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44180f;
L44175e:steps+=4;
{u32 x=r6,y=(2016u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8u+r5);
r0=(24u+r4);
{u32 t=4490848u,p=r4-4;ST(u32,4,p,4462448u,4462443u);r4=p;pc=t;goto out;}
L441770:steps+=5;
r3=LD(u32,4,(24u+r4),4462448u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r6),4462454u);
ST(u32,4,(20u+r4),r2,4462457u);
if(zf)goto L441783;
L44177f:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441788;
L441783:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4462472u,4462467u);r4=p;pc=t;goto out;}
L441788:steps+=3;
r0=LD(u32,4,(28u+r4),4462472u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4462476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44179f;
L441792:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462482u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4462483u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462488u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4462489u);r4=p;}
{u32 t=4490144u,p=r4-4;ST(u32,4,p,4462495u,4462490u);r4=p;pc=t;goto out;}
L44179f:steps+=8;
r6=LD(u32,4,(12u+r4),4462495u);
r0=LD(u32,4,(2008u+r6),4462499u);
{u32 x=r6,y=(2000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(4u+r7);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4417cb;
L4417bb:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462527u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4462528u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462529u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4462530u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4462536u,4462531u);r4=p;pc=t;goto out;}
L4417c8:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4417cb:steps+=8;
{u32 x=LD(u32,4,(8u+r6),4462539u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4462539u);}
r7=LD(u32,4,(12u+r4),4462543u);
r1=LD(u32,4,(800u+r7),4462547u);
r2=LD(u32,4,(0u+r1),4462553u);
r6=LD(u32,4,(8u+r5),4462555u);
r0=LD(u32,4,(16u+r2),4462558u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4462561u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4462564u,4462562u);r4=p;pc=t;goto out;}
L4417e4:steps+=2;
{u32 x=LD(u32,4,(2056u+r7),4462564u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4417f6;
L4417ec:steps+=1;
ST(u32,4,(2056u+r7),0u,4462572u);
L4417f6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441804;
L4417fa:steps+=5;
r2=LD(u32,4,(0u+r6),4462586u);
r0=LD(u32,4,(0u+r2),4462588u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4462590u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4462596u,4462594u);r4=p;pc=t;goto out;}
L441804:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4462598u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4462599u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4462600u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4462603u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4462604u);r4+=8;goto out;}
L44180f:steps+=7;
{u32 x=LD(u32,4,r4,4462607u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4462608u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4462611u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4462614u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4462615u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f441820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4462624u:goto L441820;
case 4462640u:goto L441830;
case 4462654u:goto L44183e;
case 4462673u:goto L441851;
case 4462677u:goto L441855;
case 4462692u:goto L441864;
case 4462697u:goto L441869;
case 4462714u:goto L44187a;
case 4462720u:goto L441880;
case 4462730u:goto L44188a;
case 4462745u:goto L441899;
case 4462750u:goto L44189e;
case 4462773u:goto L4418b5;
case 4462783u:goto L4418bf;
case 4462798u:goto L4418ce;
case 4462803u:goto L4418d3;
case 4462816u:goto L4418e0;
case 4462824u:goto L4418e8;
case 4462832u:goto L4418f0;
case 4462842u:goto L4418fa;
case 4462847u:goto L4418ff;
case 4462861u:goto L44190d;
case 4462866u:goto L441912;
case 4462870u:goto L441916;
case 4462895u:goto L44192f;
case 4462904u:goto L441938;
case 4462907u:goto L44193b;
case 4462913u:goto L441941;
default:goto out_flags;}
L441820:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4462624u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4462625u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4462626u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L441830;
L441830:steps+=3;
r1=LD(u32,4,(2004u+r6),4462640u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4418f0;
L44183e:steps+=5;
r0=LD(u32,4,(2008u+r6),4462654u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4418f0;
L441851:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441864;
L441855:steps+=5;
r0=LD(u32,4,(2008u+r6),4462677u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L441869;
L441864:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4462697u,4462692u);r4=p;pc=t;goto out;}
L441869:steps+=4;
r0=LD(u32,4,(2004u+r6),4462697u);
r1=LD(u32,4,(2056u+r6),4462703u);
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r7<<2)),4462709u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441880;
L44187a:steps+=1;
ST(u32,4,(2056u+r6),r3,4462714u);
L441880:steps+=3;
r1=LD(u32,4,(2004u+r6),4462720u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441899;
L44188a:steps+=5;
r0=LD(u32,4,(2008u+r6),4462730u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44189e;
L441899:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4462750u,4462745u);r4=p;pc=t;goto out;}
L44189e:steps+=7;
r1=LD(u32,4,(800u+r6),4462750u);
r0=LD(u32,4,(2004u+r6),4462756u);
r2=LD(u32,4,(0u+r1),4462762u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4462764u);
r2=LD(u32,4,(16u+r2),4462767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462770u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4462773u,4462771u);r4=p;pc=t;goto out;}
L4418b5:steps+=3;
r1=LD(u32,4,(2004u+r6),4462773u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4418ce;
L4418bf:steps+=5;
r0=LD(u32,4,(2008u+r6),4462783u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4418d3;
L4418ce:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4462803u,4462798u);r4=p;pc=t;goto out;}
L4418d3:steps+=4;
r0=LD(u32,4,(2004u+r6),4462803u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4462809u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4418e8;
L4418e0:steps+=4;
r2=LD(u32,4,(0u+r1),4462816u);
r0=LD(u32,4,(0u+r2),4462818u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4462820u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4462824u,4462822u);r4=p;pc=t;goto out;}
L4418e8:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4462640u;goto out_flags;}goto L441830;}
L4418f0:steps+=3;
r3=LD(u32,4,(2008u+r6),4462832u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4418ff;
L4418fa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4462847u,4462842u);r4=p;pc=t;goto out;}
L4418ff:steps+=3;
r7=LD(u32,4,(2004u+r6),4462847u);
{u32 x=r7,y=(LD(u32,4,(2008u+r6),4462853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L441912;
L44190d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4462866u,4462861u);r4=p;pc=t;goto out;}
L441912:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441941;
L441916:steps+=7;
r0=LD(u32,4,(2008u+r6),4462870u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r5=(0u+r1+(r7<<0));
if(((sf^of)|zf))goto L44193b;
L44192f:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4462895u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4462896u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4462897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4462898u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4462904u,4462899u);r4=p;pc=t;goto out;}
L441938:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44193b:steps+=1;
ST(u32,4,(2008u+r6),r5,4462907u);
L441941:steps+=4;
{u32 x=LD(u32,4,r4,4462913u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4462914u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4462915u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4462916u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f441950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4462928u:goto L441950;
case 4462971u:goto L44197b;
case 4462985u:goto L441989;
case 4462995u:goto L441993;
case 4463003u:goto L44199b;
case 4463013u:goto L4419a5;
case 4463032u:goto L4419b8;
case 4463038u:goto L4419be;
case 4463040u:goto L4419c0;
case 4463042u:goto L4419c2;
case 4463070u:goto L4419de;
case 4463104u:goto L441a00;
default:goto out_flags;}
L441950:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4462928u);r4=p;}
{u32 x=7129803u,p=r4-4;ST(u32,4,p,x,4462930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4462935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462941u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4462942u);r4=p;}
r0=LD(u32,4,(7721152u),4462943u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462950u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4462955u);
r0=LD(u32,4,(2432u+r6),4462961u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441989;
L44197b:steps+=5;
r1=LD(u32,4,(800u+r6),4462971u);
r2=LD(u32,4,(0u+r1),4462977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462979u);r4=p;}
r0=LD(u32,4,(16u+r2),4462980u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4462985u,4462983u);r4=p;pc=t;goto out;}
L441989:steps+=3;
r1=LD(u32,4,(2432u+r6),4462985u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44199b;
L441993:steps+=4;
r2=LD(u32,4,(0u+r1),4462995u);
r0=LD(u32,4,(0u+r2),4462997u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4462999u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4463003u,4463001u);r4=p;pc=t;goto out;}
L44199b:steps+=2;
{u32 x=536u,p=r4-4;ST(u32,4,p,x,4463003u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4463013u,4463008u);r4=p;pc=t;goto out;}
L4419a5:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,4463016u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4463022u);
if(zf)goto L4419c0;
L4419b8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463032u);r4=p;}
{u32 t=4356464u,p=r4-4;ST(u32,4,p,4463038u,4463033u);r4=p;pc=t;goto out;}
L4419be:steps+=1;
goto L4419c2;
L4419c0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4419c2:steps+=7;
ST(u32,4,(16u+r4),4294967295u,4463042u);
r1=LD(u32,4,(800u+r6),4463050u);
ST(u32,4,(2432u+r6),r0,4463056u);
r2=LD(u32,4,(0u+r1),4463062u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463064u);r4=p;}
r0=LD(u32,4,(12u+r2),4463065u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4463070u,4463068u);r4=p;pc=t;goto out;}
L4419de:steps+=10;
r0=LD(u32,4,(196u+r6),4463070u);
r1=LD(u32,4,(2432u+r6),4463076u);
r2=LD(u32,4,(0u+r1),4463082u);
r2=LD(u32,4,(160u+r2),4463084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463090u);r4=p;}
r0=LD(u32,4,(192u+r6),4463091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463097u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4463098u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4463100u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4463104u,4463102u);r4=p;pc=t;goto out;}
L441a00:steps+=5;
r1=LD(u32,4,(8u+r4),4463104u);
ST(u32,4,(0u+X->fs),r1,4463108u);
{u32 x=LD(u32,4,r4,4463115u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4463119u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f441a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4463120u:goto L441a10;
case 4463196u:goto L441a5c;
case 4463222u:goto L441a76;
case 4463229u:goto L441a7d;
case 4463239u:goto L441a87;
case 4463242u:goto L441a8a;
case 4463249u:goto L441a91;
case 4463259u:goto L441a9b;
case 4463262u:goto L441a9e;
default:goto out_flags;}
L441a10:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4463120u);r4=p;}
{u32 x=7084896u,p=r4-4;ST(u32,4,p,x,4463122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4463127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463133u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4463137u);r4=p;}
r0=LD(u32,4,(7721152u),4463138u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463145u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4463150u);
r6=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4463160u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4463164u);r4=p;}
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4463166u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4463175u);
ST(u32,4,(36u+r4),r0,4463183u);
ST(u8,1,(20u+r4),((r0>>0)&255u),4463187u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4463196u,4463191u);r4=p;pc=t;goto out;}
L441a5c:steps+=10;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4463196u);r4=p;}
ST(u8,1,(48u+r4),1u,4463198u);
r0=LD(u32,4,(0u+r6),4463203u);
r0=LD(u32,4,(120u+r0),4463205u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4463212u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4463217u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4463222u,4463220u);r4=p;pc=t;goto out;}
L441a76:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4463222u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L441a8a;
L441a7d:steps+=3;
r1=LD(u32,4,(12u+r4),4463229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4463233u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4463239u,4463234u);r4=p;pc=t;goto out;}
L441a87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L441a8a:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4463242u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L441a9e;
L441a91:steps+=3;
r2=LD(u32,4,(56u+r4),4463249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4463253u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4463259u,4463254u);r4=p;pc=t;goto out;}
L441a9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L441a9e:steps+=6;
r1=LD(u32,4,(36u+r4),4463262u);
ST(u32,4,(0u+X->fs),r1,4463266u);
{u32 x=LD(u32,4,r4,4463273u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4463274u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4463278u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f441ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4463296u:goto L441ac0;
case 4463328u:goto L441ae0;
case 4463342u:goto L441aee;
case 4463361u:goto L441b01;
case 4463365u:goto L441b05;
case 4463380u:goto L441b14;
case 4463385u:goto L441b19;
case 4463411u:goto L441b33;
case 4463429u:goto L441b45;
case 4463433u:goto L441b49;
case 4463445u:goto L441b55;
case 4463454u:goto L441b5e;
case 4463463u:goto L441b67;
case 4463473u:goto L441b71;
case 4463482u:goto L441b7a;
case 4463488u:goto L441b80;
case 4463503u:goto L441b8f;
case 4463507u:goto L441b93;
case 4463517u:goto L441b9d;
case 4463535u:goto L441baf;
case 4463549u:goto L441bbd;
case 4463556u:goto L441bc4;
case 4463566u:goto L441bce;
case 4463576u:goto L441bd8;
case 4463586u:goto L441be2;
default:goto out_flags;}
L441ac0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4463296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4463305u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4463308u);r4=p;}
ST(u8,1,(11u+r4),0u,4463309u);
ST(u32,4,(12u+r4),r6,4463314u);
goto L441ae0;
L441ae0:steps+=3;
r1=LD(u32,4,(2004u+r3),4463328u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441bbd;
L441aee:steps+=5;
r0=LD(u32,4,(2008u+r3),4463342u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L441bbd;
L441b01:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441b14;
L441b05:steps+=5;
r0=LD(u32,4,(2008u+r3),4463365u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L441b19;
L441b14:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4463385u,4463380u);r4=p;pc=t;goto out;}
L441b19:steps+=8;
r0=LD(u32,4,(2004u+r3),4463385u);
r7=LD(u32,4,(0u+r0+(r6<<2)),4463391u);
r2=LD(u32,4,(0u+r7),4463394u);
r2=LD(u32,4,(496u+r2),4463396u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463406u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4463411u,4463409u);r4=p;pc=t;goto out;}
L441b33:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463411u);r4=p;}
r0=LD(u32,4,(2464u+r3),4463412u);
r6=LD(u32,4,(252u+r0),4463418u);
{u32 t=4664960u,p=r4-4;ST(u32,4,p,4463429u,4463424u);r4=p;pc=t;goto out;}
L441b45:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441baf;
L441b49:steps+=4;
r2=LD(u32,4,(0u+r7),4463433u);
r0=LD(u32,4,(492u+r2),4463435u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4463445u,4463443u);r4=p;pc=t;goto out;}
L441b55:steps+=4;
r1=LD(u32,4,(0u+r0),4463445u);
r2=LD(u32,4,(8u+r5),4463447u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L441baf;
L441b5e:steps+=4;
r6=LD(u32,4,(8u+r0),4463454u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L441baf;
L441b67:steps+=4;
r1=LD(u32,4,(4u+r0),4463463u);
r2=LD(u32,4,(12u+r5),4463466u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L441baf;
L441b71:steps+=4;
r0=LD(u32,4,(12u+r0),4463473u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L441baf;
L441b7a:steps+=2;
{u32 x=LD(u8,1,(86u+r7),4463482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441baf;
L441b80:steps+=4;
r1=LD(u32,4,(2056u+r3),4463488u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(11u+r4),1u,4463496u);
if(zf)goto L441be2;
L441b8f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441b9d;
L441b93:steps+=3;
r2=LD(u32,4,(0u+r1),4463507u);
r0=LD(u32,4,(204u+r2),4463509u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4463517u,4463515u);r4=p;pc=t;goto out;}
L441b9d:steps+=5;
ST(u32,4,(2056u+r3),r7,4463517u);
r2=LD(u32,4,(0u+r7),4463523u);
r0=LD(u32,4,(200u+r2),4463525u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4463535u,4463533u);r4=p;pc=t;goto out;}
L441baf:steps+=3;
{u32 x=LD(u32,4,(12u+r4),4463535u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4463535u);}
r6=LD(u32,4,(12u+r4),4463540u);
{if(steps>=X->end){pc=4463328u;goto out_flags;}goto L441ae0;}
L441bbd:steps+=2;
{u32 x=LD(u8,1,(11u+r4),4463549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441be2;
L441bc4:steps+=3;
r1=LD(u32,4,(2056u+r3),4463556u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441be2;
L441bce:steps+=3;
r2=LD(u32,4,(0u+r1),4463566u);
r0=LD(u32,4,(204u+r2),4463568u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4463576u,4463574u);r4=p;pc=t;goto out;}
L441bd8:steps+=1;
ST(u32,4,(2056u+r3),0u,4463576u);
L441be2:steps+=5;
{u32 x=LD(u32,4,r4,4463586u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4463587u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4463590u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4463591u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f441bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4463600u:goto L441bf0;
case 4463609u:goto L441bf9;
case 4463625u:goto L441c09;
default:goto out_flags;}
L441bf0:steps+=2;
{u32 x=LD(u32,4,(2056u+r1),4463600u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441c09;
L441bf9:steps+=4;
r1=LD(u32,4,(2056u+r1),4463609u);
r0=LD(u32,4,(0u+r1),4463615u);
r2=LD(u32,4,(204u+r0),4463617u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L441c09:steps+=1;
{pc=LD(u32,4,r4,4463625u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f441c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4463632u:goto L441c10;
case 4463656u:goto L441c28;
case 4463664u:goto L441c30;
case 4463678u:goto L441c3e;
case 4463697u:goto L441c51;
case 4463701u:goto L441c55;
case 4463716u:goto L441c64;
case 4463721u:goto L441c69;
case 4463743u:goto L441c7f;
case 4463749u:goto L441c85;
case 4463764u:goto L441c94;
case 4463769u:goto L441c99;
case 4463788u:goto L441cac;
case 4463798u:goto L441cb6;
case 4463813u:goto L441cc5;
case 4463818u:goto L441cca;
case 4463843u:goto L441ce3;
case 4463851u:goto L441ceb;
case 4463864u:goto L441cf8;
case 4463880u:goto L441d08;
case 4463889u:goto L441d11;
case 4463920u:goto L441d30;
case 4463931u:goto L441d3b;
case 4463935u:goto L441d3f;
case 4463940u:goto L441d44;
case 4463946u:goto L441d4a;
case 4463950u:goto L441d4e;
case 4463955u:goto L441d53;
case 4463960u:goto L441d58;
case 4463965u:goto L441d5d;
case 4463978u:goto L441d6a;
case 4463987u:goto L441d73;
case 4463997u:goto L441d7d;
case 4464011u:goto L441d8b;
case 4464035u:goto L441da3;
default:goto out_flags;}
L441c10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4463632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r5),4463641u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4463645u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4463646u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4463647u);r4=p;}
r6=r1;
if(!zf)goto L441d11;
L441c28:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(0u+r3);
L441c30:steps+=3;
r1=LD(u32,4,(2004u+r6),4463664u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441ceb;
L441c3e:steps+=5;
r0=LD(u32,4,(2008u+r6),4463678u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L441ceb;
L441c51:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441c64;
L441c55:steps+=5;
r0=LD(u32,4,(2008u+r6),4463701u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L441c69;
L441c64:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4463721u,4463716u);r4=p;pc=t;goto out;}
L441c69:steps+=5;
r0=LD(u32,4,(2004u+r6),4463721u);
r3=(0u+(r7<<2));
r1=LD(u32,4,(0u+r3+(r0<<0)),4463734u);
{u32 x=LD(u8,1,(86u+r1),4463737u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441ce3;
L441c7f:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441c94;
L441c85:steps+=5;
r0=LD(u32,4,(2008u+r6),4463749u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L441c99;
L441c94:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4463769u,4463764u);r4=p;pc=t;goto out;}
L441c99:steps+=5;
r2=LD(u32,4,(2004u+r6),4463769u);
r1=LD(u32,4,(0u+r3+(r2<<0)),4463775u);
r0=LD(u32,4,(0u+r1),4463778u);
r2=LD(u32,4,(396u+r0),4463780u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4463788u,4463786u);r4=p;pc=t;goto out;}
L441cac:steps+=3;
r1=LD(u32,4,(2004u+r6),4463788u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441cc5;
L441cb6:steps+=5;
r0=LD(u32,4,(2008u+r6),4463798u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L441cca;
L441cc5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4463818u,4463813u);r4=p;pc=t;goto out;}
L441cca:steps+=7;
r0=LD(u32,4,(2004u+r6),4463818u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463826u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4463831u);r4=p;}
r3=(2016u+r6);
{u32 t=4489920u,p=r4-4;ST(u32,4,p,4463843u,4463838u);r4=p;pc=t;goto out;}
L441ce3:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4463664u;goto out_flags;}goto L441c30;}
L441ceb:steps+=2;
{u32 x=LD(u32,4,(2056u+r6),4463851u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441da3;
L441cf8:steps+=4;
r1=LD(u32,4,(2056u+r6),4463864u);
r2=LD(u32,4,(0u+r1),4463870u);
r0=LD(u32,4,(204u+r2),4463872u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4463880u,4463878u);r4=p;pc=t;goto out;}
L441d08:steps+=6;
{u32 x=LD(u32,4,r4,4463880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4463881u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4463882u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4463885u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4463886u);r4+=8;goto out;}
L441d11:steps+=7;
r1=LD(u32,4,(2020u+r6),4463889u);
r3=LD(u32,4,(0u+r1),4463895u);
r7=(2016u+r6);
r6=r7;
ST(u32,4,(16u+r4),r3,4463905u);
ST(u32,4,(12u+r4),r6,4463909u);
r4=(0u+r4);
L441d30:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),4463922u);
ST(u32,4,(24u+r4),r2,4463925u);
if(zf)goto L441d3f;
L441d3b:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441d44;
L441d3f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4463940u,4463935u);r4=p;pc=t;goto out;}
L441d44:steps+=2;
{u32 x=r3,y=(LD(u32,4,(24u+r4),4463940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441d7d;
L441d4a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441d53;
L441d4e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4463955u,4463950u);r4=p;pc=t;goto out;}
L441d53:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4463955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441d5d;
L441d58:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4463965u,4463960u);r4=p;pc=t;goto out;}
L441d5d:steps+=4;
r1=LD(u32,4,(12u+r3),4463965u);
r0=LD(u32,4,(0u+r1),4463968u);
r2=LD(u32,4,(400u+r0),4463970u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4463978u,4463976u);r4=p;pc=t;goto out;}
L441d6a:steps+=2;
r6=(12u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,4463987u,4463982u);r4=p;pc=t;goto out;}
L441d73:steps+=3;
r3=LD(u32,4,(16u+r4),4463987u);
r6=LD(u32,4,(12u+r4),4463991u);
{if(steps>=X->end){pc=4463920u;goto out_flags;}goto L441d30;}
L441d7d:steps+=5;
r0=LD(u32,4,(4u+r7),4463997u);
r1=LD(u32,4,(4u+r0),4464000u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4464003u);r4=p;}
r1=r7;
{u32 t=5248320u,p=r4-4;ST(u32,4,p,4464011u,4464006u);r4=p;pc=t;goto out;}
L441d8b:steps+=7;
r0=LD(u32,4,(4u+r7),4464011u);
ST(u32,4,(4u+r0),r0,4464014u);
r0=LD(u32,4,(4u+r7),4464017u);
ST(u32,4,(8u+r7),0u,4464020u);
ST(u32,4,(0u+r0),r0,4464027u);
r7=LD(u32,4,(4u+r7),4464029u);
ST(u32,4,(8u+r7),r7,4464032u);
L441da3:steps+=6;
{u32 x=LD(u32,4,r4,4464035u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4464036u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4464037u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4464040u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4464041u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f441db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464048u:goto L441db0;
case 4464067u:goto L441dc3;
case 4464078u:goto L441dce;
case 4464087u:goto L441dd7;
case 4464098u:goto L441de2;
case 4464117u:goto L441df5;
case 4464255u:goto L441e7f;
case 4464259u:goto L441e83;
case 4464261u:goto L441e85;
case 4464275u:goto L441e93;
case 4464282u:goto L441e9a;
case 4464289u:goto L441ea1;
case 4464331u:goto L441ecb;
case 4464340u:goto L441ed4;
case 4464351u:goto L441edf;
case 4464358u:goto L441ee6;
case 4464367u:goto L441eef;
default:goto out_flags;}
L441db0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4464051u);r4=p;}
r3=LD(u32,4,(20u+r4),4464052u);
r0=LD(u32,4,(0u+r3),4464056u);
r2=LD(u32,4,(124u+r0),4464058u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4464061u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4464062u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4464067u,4464065u);r4=p;pc=t;goto out;}
L441dc3:steps+=4;
r7=r0;
r0=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4464078u,4464073u);r4=p;pc=t;goto out;}
L441dce:steps+=3;
r1=r0;
r0=r3;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4464087u,4464082u);r4=p;pc=t;goto out;}
L441dd7:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L441ee6;
L441de2:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464098u;if(X->exec(X->cpu,3,70239902587816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464098u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4464104u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4464105u;if(X->exec(X->cpu,3,70239902587808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464105u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464111u;if(X->exec(X->cpu,3,70239902587800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464111u;}LOAD_REGS;LOAD_FLAGS;
L441df5:steps+=45;
r1=LD(u32,4,(0u+r7+(r6<<2)),4464117u);
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=((r2>>0)&255u);
ST(u32,4,(16u+r4),r0,4464128u);
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=4464137u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464137u;}LOAD_REGS;LOAD_FLAGS;
r0=((r2>>0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4464144u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464144u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,4464146u);
r2=((r1>>0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4464153u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464153u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r2,4464157u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4464163u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464163u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(r2&4294902015u)|((((u32)(((r1>>0)&255u)))<<8)&65280u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4464170u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464170u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464172u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464176u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464176u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),4464180u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4464185u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464185u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4464192u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4464196u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464196u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464198u;if(X->exec(X->cpu,31,67113158967316ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464198u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464202u;if(X->exec(X->cpu,32,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464202u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r4),4464206u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=4464215u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464215u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=((r0>>0)&255u);
r3=r1;
{u32 x=r5,y=(54u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r5,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L441e83;
L441e7f:steps+=2;
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L441e85;
L441e83:steps+=1;
{u32 x=((r0>>0)&255u),y=(54u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L441e85:steps+=4;
r5=((r3>>0)&255u);
{u32 x=r5,y=(38u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L441e9a;
L441e93:steps+=2;
ST(u8,1,(16u+r4),255u,4464275u);
goto L441ea1;
L441e9a:steps+=2;
{u32 x=((r3>>0)&255u),y=(38u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(16u+r4),((r3>>0)&255u),4464285u);
L441ea1:steps+=14;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294902015u)|((((u32)(((r2>>0)&255u)))<<8)&65280u);
r1=((r1>>0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=LD(u8,1,(16u+r4),4464301u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r7+(r6<<2)),r3,4464316u);
r3=LD(u32,4,(32u+r4),4464320u);
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4464331u,4464326u);r4=p;pc=t;goto out;}
L441ecb:steps+=3;
r2=r0;
r0=r3;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4464340u,4464335u);r4=p;pc=t;goto out;}
L441ed4:steps+=3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4464117u;goto out_flags;}goto L441df5;}
L441edf:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464351u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464351u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4464353u);r4+=4;r5=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4464354u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464354u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464356u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464356u;}LOAD_REGS;LOAD_FLAGS;
L441ee6:steps+=4;
r0=LD(u32,4,(0u+r3),4464358u);
r2=LD(u32,4,(100u+r0),4464360u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4464367u,4464365u);r4=p;pc=t;goto out;}
L441eef:steps+=8;
r0=LD(u32,4,(0u+r3),4464367u);
r2=LD(u32,4,(136u+r0),4464369u);
{u32 x=LD(u32,4,r4,4464375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4464376u);r4+=4;r6=x;}
r1=r3;
{u32 x=LD(u32,4,r4,4464379u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f441f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464400u:goto L441f10;
case 4464441u:goto L441f39;
case 4464454u:goto L441f46;
case 4464458u:goto L441f4a;
case 4464479u:goto L441f5f;
case 4464483u:goto L441f63;
case 4464487u:goto L441f67;
case 4464493u:goto L441f6d;
case 4464497u:goto L441f71;
case 4464504u:goto L441f78;
case 4464509u:goto L441f7d;
case 4464519u:goto L441f87;
case 4464522u:goto L441f8a;
case 4464548u:goto L441fa4;
case 4464552u:goto L441fa8;
case 4464569u:goto L441fb9;
default:goto out_flags;}
L441f10:steps+=13;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4464403u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4464404u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4464405u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4464406u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4464407u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,4464411u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4464420u);
ST(u32,4,(48u+r4),r3,4464428u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4464432u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4464441u,4464436u);r4=p;pc=t;goto out;}
L441f39:steps+=4;
r5=LD(u32,4,(44u+r4),4464441u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),4464448u);
if(!cf)goto L441f4a;
L441f46:steps+=1;
r7=(24u+r4);
L441f4a:steps+=5;
r1=LD(u32,4,(7893164u),4464458u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4464468u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4464479u,4464474u);r4=p;pc=t;goto out;}
L441f5f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441f67;
L441f63:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L441f78;
L441f67:steps+=3;
r0=LD(u32,4,(0u+r0),4464487u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441f71;
L441f6d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L441f78;
L441f71:steps+=2;
r1=LD(u32,4,(16u+r4),4464497u);
r6=(0u+r0+(r1<<0));
L441f78:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L441f8a;
L441f7d:steps+=3;
r2=LD(u32,4,(24u+r4),4464509u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4464513u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4464519u,4464514u);r4=p;pc=t;goto out;}
L441f87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L441f8a:steps+=5;
{u32 x=4464048u,p=r4-4;ST(u32,4,p,x,4464522u);r4=p;}
ST(u32,4,(48u+r4),15u,4464527u);
ST(u32,4,(44u+r4),r3,4464535u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4464539u);
{u32 t=6346528u,p=r4-4;ST(u32,4,p,4464548u,4464543u);r4=p;pc=t;goto out;}
L441fa4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441fb9;
L441fa8:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4464552u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4464553u);r4=p;}
{u32 x=4464048u,p=r4-4;ST(u32,4,p,x,4464554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4464559u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6346656u,p=r4-4;ST(u32,4,p,4464569u,4464564u);r4=p;pc=t;goto out;}
L441fb9:steps+=7;
{u32 x=LD(u32,4,r4,4464569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4464570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4464571u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4464574u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4464578u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f441fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464592u:goto L441fd0;
case 4464611u:goto L441fe3;
case 4464622u:goto L441fee;
case 4464631u:goto L441ff7;
case 4464642u:goto L442002;
case 4464660u:goto L442014;
case 4464821u:goto L4420b5;
case 4464830u:goto L4420be;
case 4464841u:goto L4420c9;
case 4464847u:goto L4420cf;
case 4464856u:goto L4420d8;
default:goto out_flags;}
L441fd0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4464595u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4464596u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4464597u);r4=p;}
r7=LD(u32,4,(24u+r4),4464598u);
r0=LD(u32,4,(0u+r7),4464602u);
r2=LD(u32,4,(124u+r0),4464604u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4464611u,4464609u);r4=p;pc=t;goto out;}
L441fe3:steps+=4;
r5=r0;
r0=r7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4464622u,4464617u);r4=p;pc=t;goto out;}
L441fee:steps+=3;
r1=r0;
r0=r7;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4464631u,4464626u);r4=p;pc=t;goto out;}
L441ff7:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4420cf;
L442002:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464642u;if(X->exec(X->cpu,3,70239902587816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464642u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464648u;if(X->exec(X->cpu,3,70239902587808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464648u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464654u;if(X->exec(X->cpu,3,70239902587800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464654u;}LOAD_REGS;LOAD_FLAGS;
L442014:steps+=54;
r1=LD(u32,4,(0u+r5+(r6<<2)),4464660u);
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=((r2>>0)&255u);
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(24u+r4),r0,4464677u);
r0=((r2>>0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4464684u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464684u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,4464688u);
r2=((r1>>0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4464695u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464695u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464697u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464697u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r2,4464701u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4464707u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464707u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(r2&4294902015u)|((((u32)(((r1>>0)&255u)))<<8)&65280u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4464717u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464717u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464719u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464719u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464723u;if(X->exec(X->cpu,30,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464723u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(24u+r4),4464727u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4464732u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464732u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,4464739u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4464743u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464743u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464745u;if(X->exec(X->cpu,31,67113158967308ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464745u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464749u;if(X->exec(X->cpu,32,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464749u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r4),4464753u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4464764u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464764u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r1>>0)&255u)))<<8)&65280u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
r1=r0;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=((r1>>0)&255u);
r0=((r0>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967292u+r5+(r6<<2)),r2,4464810u);
r0=r7;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4464821u,4464816u);r4=p;pc=t;goto out;}
L4420b5:steps+=3;
r1=r0;
r0=r7;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4464830u,4464825u);r4=p;pc=t;goto out;}
L4420be:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4464660u;goto out_flags;}goto L442014;}
L4420c9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464841u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464841u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464843u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464843u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4464845u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4464845u;}LOAD_REGS;LOAD_FLAGS;
L4420cf:steps+=4;
r2=LD(u32,4,(0u+r7),4464847u);
r0=LD(u32,4,(100u+r2),4464849u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4464856u,4464854u);r4=p;pc=t;goto out;}
L4420d8:steps+=8;
r2=LD(u32,4,(0u+r7),4464856u);
r0=LD(u32,4,(136u+r2),4464858u);
r1=r7;
{u32 x=LD(u32,4,r4,4464866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4464867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4464868u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4420f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464880u:goto L4420f0;
case 4464921u:goto L442119;
case 4464934u:goto L442126;
case 4464938u:goto L44212a;
case 4464959u:goto L44213f;
case 4464963u:goto L442143;
case 4464967u:goto L442147;
case 4464973u:goto L44214d;
case 4464977u:goto L442151;
case 4464984u:goto L442158;
case 4464989u:goto L44215d;
case 4464999u:goto L442167;
case 4465002u:goto L44216a;
case 4465028u:goto L442184;
case 4465032u:goto L442188;
case 4465049u:goto L442199;
default:goto out_flags;}
L4420f0:steps+=13;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4464883u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4464884u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4464885u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4464886u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4464887u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,4464891u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4464900u);
ST(u32,4,(48u+r4),r3,4464908u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4464912u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4464921u,4464916u);r4=p;pc=t;goto out;}
L442119:steps+=4;
r5=LD(u32,4,(44u+r4),4464921u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),4464928u);
if(!cf)goto L44212a;
L442126:steps+=1;
r7=(24u+r4);
L44212a:steps+=5;
r1=LD(u32,4,(7893164u),4464938u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4464948u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4464959u,4464954u);r4=p;pc=t;goto out;}
L44213f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442147;
L442143:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L442158;
L442147:steps+=3;
r0=LD(u32,4,(0u+r0),4464967u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442151;
L44214d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L442158;
L442151:steps+=2;
r1=LD(u32,4,(16u+r4),4464977u);
r6=(0u+r0+(r1<<0));
L442158:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44216a;
L44215d:steps+=3;
r2=LD(u32,4,(24u+r4),4464989u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4464993u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4464999u,4464994u);r4=p;pc=t;goto out;}
L442167:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44216a:steps+=5;
{u32 x=4464592u,p=r4-4;ST(u32,4,p,x,4465002u);r4=p;}
ST(u32,4,(48u+r4),15u,4465007u);
ST(u32,4,(44u+r4),r3,4465015u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4465019u);
{u32 t=6346528u,p=r4-4;ST(u32,4,p,4465028u,4465023u);r4=p;pc=t;goto out;}
L442184:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442199;
L442188:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465032u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465033u);r4=p;}
{u32 x=4464592u,p=r4-4;ST(u32,4,p,x,4465034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4465039u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6346656u,p=r4-4;ST(u32,4,p,4465049u,4465044u);r4=p;pc=t;goto out;}
L442199:steps+=7;
{u32 x=LD(u32,4,r4,4465049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4465050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4465051u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4465054u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4465058u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4421b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4465072u:goto L4421b0;
case 4465090u:goto L4421c2;
case 4465099u:goto L4421cb;
case 4465109u:goto L4421d5;
case 4465112u:goto L4421d8;
default:goto out_flags;}
L4421b0:steps+=5;
r0=r1;
r0=LD(u32,4,(1588u+r0),4465074u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465080u);r4=p;}
r1=(8u+r4);
{u32 t=5465872u,p=r4-4;ST(u32,4,p,4465090u,4465085u);r4=p;pc=t;goto out;}
L4421c2:steps+=3;
{u32 x=LD(u32,4,(32u+r4),4465090u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4421d8;
L4421cb:steps+=3;
r0=LD(u32,4,(12u+r4),4465099u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465103u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4465109u,4465104u);r4=p;pc=t;goto out;}
L4421d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4421d8:steps+=3;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4465114u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4465115u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4421e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4465120u:goto L4421e0;
case 4465181u:goto L44221d;
case 4465185u:goto L442221;
case 4465192u:goto L442228;
case 4465202u:goto L442232;
case 4465205u:goto L442235;
case 4465226u:goto L44224a;
case 4465233u:goto L442251;
case 4465240u:goto L442258;
case 4465250u:goto L442262;
case 4465253u:goto L442265;
default:goto out_flags;}
L4421e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4465120u);r4=p;}
{u32 x=7065416u,p=r4-4;ST(u32,4,p,x,4465122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4465127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465133u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4465134u);r4=p;}
r0=LD(u32,4,(7721152u),4465135u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465142u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4465147u);
r6=r1;
ST(u32,4,(16u+r4),0u,4465155u);
r1=LD(u32,4,(1588u+r6),4465163u);
r0=LD(u32,4,(0u+r1),4465169u);
r0=LD(u32,4,(60u+r0),4465171u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4465178u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4465181u,4465179u);r4=p;pc=t;goto out;}
L44221d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44224a;
L442221:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4465185u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L442235;
L442228:steps+=3;
r1=LD(u32,4,(28u+r4),4465192u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4465196u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4465202u,4465197u);r4=p;pc=t;goto out;}
L442232:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L442235:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(8u+r4),4465207u);
ST(u32,4,(0u+X->fs),r1,4465211u);
{u32 x=LD(u32,4,r4,4465218u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4465219u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4465223u);r4+=32;goto out;}
L44224a:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4465226u);r4=p;}
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4465233u,4465228u);r4=p;pc=t;goto out;}
L442251:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4465233u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L442265;
L442258:steps+=3;
r2=LD(u32,4,(28u+r4),4465240u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4465244u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4465250u,4465245u);r4=p;pc=t;goto out;}
L442262:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L442265:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(8u+r4),4465255u);
ST(u32,4,(0u+X->fs),r1,4465259u);
{u32 x=LD(u32,4,r4,4465266u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4465267u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4465271u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f442280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4465280u:goto L442280;
case 4465305u:goto L442299;
default:goto out_flags;}
L442280:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4465280u);r4=p;}
r0=LD(u32,4,(1588u+r1),4465281u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4465287u);r4=p;}
r6=LD(u32,4,(12u+r4),4465288u);
ST(u32,4,(4u+r4),0u,4465292u);
{u32 t=5466608u,p=r4-4;ST(u32,4,p,4465305u,4465300u);r4=p;pc=t;goto out;}
L442299:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,4465307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4465308u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4465309u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4422a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4465312u:goto L4422a0;
case 4465370u:goto L4422da;
case 4465377u:goto L4422e1;
case 4465387u:goto L4422eb;
case 4465390u:goto L4422ee;
default:goto out_flags;}
L4422a0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4465312u);r4=p;}
{u32 x=7065368u,p=r4-4;ST(u32,4,p,x,4465314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4465319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465325u);r4=p;}
r0=LD(u32,4,(7721152u),4465326u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465333u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4465338u);
ST(u32,4,(12u+r4),0u,4465344u);
r1=LD(u32,4,(1588u+r1),4465352u);
r0=LD(u32,4,(0u+r1),4465358u);
r0=LD(u32,4,(24u+r0),4465360u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4465367u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4465370u,4465368u);r4=p;pc=t;goto out;}
L4422da:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4465370u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4422ee;
L4422e1:steps+=3;
r1=LD(u32,4,(24u+r4),4465377u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4465381u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4465387u,4465382u);r4=p;pc=t;goto out;}
L4422eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4422ee:steps+=5;
r1=LD(u32,4,(4u+r4),4465390u);
ST(u32,4,(0u+X->fs),r1,4465394u);
{u32 x=LD(u32,4,r4,4465401u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4465405u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f442300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4465408u:goto L442300;
case 4465491u:goto L442353;
case 4465510u:goto L442366;
case 4465529u:goto L442379;
case 4465539u:goto L442383;
case 4465555u:goto L442393;
case 4465562u:goto L44239a;
case 4465564u:goto L44239c;
case 4465566u:goto L44239e;
case 4465591u:goto L4423b7;
case 4465630u:goto L4423de;
case 4465664u:goto L442400;
case 4465706u:goto L44242a;
case 4465725u:goto L44243d;
case 4465739u:goto L44244b;
case 4465750u:goto L442456;
case 4465768u:goto L442468;
case 4465784u:goto L442478;
case 4465798u:goto L442486;
case 4465818u:goto L44249a;
case 4465832u:goto L4424a8;
case 4465842u:goto L4424b2;
case 4465850u:goto L4424ba;
case 4465858u:goto L4424c2;
case 4465877u:goto L4424d5;
case 4465883u:goto L4424db;
case 4465885u:goto L4424dd;
case 4465919u:goto L4424ff;
case 4465928u:goto L442508;
case 4465939u:goto L442513;
case 4465949u:goto L44251d;
case 4465952u:goto L442520;
case 4465970u:goto L442532;
case 4465980u:goto L44253c;
case 4465983u:goto L44253f;
case 4466004u:goto L442554;
case 4466014u:goto L44255e;
case 4466017u:goto L442561;
default:goto out_flags;}
L442300:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4465408u);r4=p;}
{u32 x=7215763u,p=r4-4;ST(u32,4,p,x,4465410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4465415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465421u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4465426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4465427u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4465428u);r4=p;}
r0=LD(u32,4,(7721152u),4465429u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465436u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4465441u);
r6=r1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(136u+r4),4465449u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4465456u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465460u);r4=p;}
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4465465u);r4=p;}
ST(u32,4,(56u+r4),2u,4465466u);
r1=(2120u+r6);
ST(u8,1,(2473u+r6),((r0>>0)&255u),4465480u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4465491u,4465486u);r4=p;pc=t;goto out;}
L442353:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4465491u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465493u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4465498u);r4=p;}
r1=(2092u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4465510u,4465505u);r4=p;pc=t;goto out;}
L442366:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4465510u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465512u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465517u);r4=p;}
r1=(2064u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4465529u,4465524u);r4=p;pc=t;goto out;}
L442379:steps+=2;
{u32 x=220u,p=r4-4;ST(u32,4,p,x,4465529u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4465539u,4465534u);r4=p;pc=t;goto out;}
L442383:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4465542u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),3u,4465548u);
if(zf)goto L44239c;
L442393:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4465555u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465556u);r4=p;}
{u32 t=4417568u,p=r4-4;ST(u32,4,p,4465562u,4465557u);r4=p;pc=t;goto out;}
L44239a:steps+=1;
goto L44239e;
L44239c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44239e:steps+=7;
ST(u8,1,(44u+r4),2u,4465566u);
r1=LD(u32,4,(800u+r6),4465571u);
ST(u32,4,(2060u+r6),r0,4465577u);
r2=LD(u32,4,(0u+r1),4465583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465585u);r4=p;}
r0=LD(u32,4,(12u+r2),4465586u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4465591u,4465589u);r4=p;pc=t;goto out;}
L4423b7:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4465596u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4465600u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465602u);r4=p;}
r2=(144u+r4);
r5=15u;
ST(u32,4,(24u+r1),r5,4465615u);
ST(u32,4,(20u+r1),r3,4465618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4465621u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4465622u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4465630u,4465625u);r4=p;pc=t;goto out;}
L4423de:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(100u+r4),4u,4465633u);
r1=r4;
ST(u32,4,(88u+r4),r4,4465640u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465644u);r4=p;}
ST(u32,4,(24u+r1),r5,4465645u);
ST(u32,4,(20u+r1),r3,4465648u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4465651u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4465656u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4465664u,4465659u);r4=p;pc=t;goto out;}
L442400:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(108u+r4),r4,4465669u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4465673u);r4=p;}
ST(u8,1,(132u+r4),5u,4465675u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465683u);r4=p;}
r0=(144u+r4);
ST(u32,4,(24u+r1),r5,4465691u);
ST(u32,4,(20u+r1),r3,4465694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465697u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4465698u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4465706u,4465701u);r4=p;pc=t;goto out;}
L44242a:steps+=3;
ST(u8,1,(128u+r4),2u,4465706u);
r1=LD(u32,4,(2060u+r6),4465714u);
{u32 t=4419136u,p=r4-4;ST(u32,4,p,4465725u,4465720u);r4=p;pc=t;goto out;}
L44243d:steps+=3;
r7=LD(u32,4,(2060u+r6),4465725u);
{u32 x=LD(u8,1,(213u+r7),4465731u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442468;
L44244b:steps+=2;
r0=LD(u32,4,(144u+r7),4465739u);
{u32 t=5306400u,p=r4-4;ST(u32,4,p,4465750u,4465745u);r4=p;pc=t;goto out;}
L442456:steps+=5;
r1=LD(u32,4,(208u+r7),4465750u);
r2=LD(u32,4,(0u+r1),4465756u);
r0=LD(u32,4,(148u+r2),4465758u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4465764u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4465768u,4465766u);r4=p;pc=t;goto out;}
L442468:steps+=3;
{u32 x=LD(u8,1,(140u+r4),4465768u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(212u+r7),1u,4465775u);
if(zf)goto L442486;
L442478:steps+=5;
r1=LD(u32,4,(2060u+r6),4465784u);
r2=LD(u32,4,(0u+r1),4465790u);
r0=LD(u32,4,(124u+r2),4465792u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465795u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4465798u,4465796u);r4=p;pc=t;goto out;}
L442486:steps+=4;
r0=LD(u32,4,(2032u+r6),4465798u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2344u+r6),1u,4465806u);
if(zf)goto L4424a8;
L44249a:steps+=5;
r1=LD(u32,4,(800u+r6),4465818u);
r2=LD(u32,4,(0u+r1),4465824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465826u);r4=p;}
r0=LD(u32,4,(44u+r2),4465827u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4465832u,4465830u);r4=p;pc=t;goto out;}
L4424a8:steps+=3;
r0=LD(u32,4,(2148u+r6),4465832u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4424dd;
L4424b2:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4465842u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4424dd;
L4424ba:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4465850u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4424dd;
L4424c2:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4465858u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465860u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4465865u);r4=p;}
r1=(2172u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4465877u,4465872u);r4=p;pc=t;goto out;}
L4424d5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4465877u);r4=p;}
{u32 t=4467136u,p=r4-4;ST(u32,4,p,4465883u,4465878u);r4=p;pc=t;goto out;}
L4424db:steps+=1;
goto L442508;
L4424dd:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465885u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4465886u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4465893u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4465897u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4465899u);r4=p;}
r2=(124u+r4);
ST(u32,4,(24u+r1),r5,4465904u);
ST(u32,4,(20u+r1),r3,4465907u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4465910u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4465911u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4465919u,4465914u);r4=p;pc=t;goto out;}
L4424ff:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4465919u);r4=p;}
r1=r6;
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4465928u,4465923u);r4=p;pc=t;goto out;}
L442508:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),4465933u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L442520;
L442513:steps+=3;
r0=LD(u32,4,(56u+r4),4465939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4465943u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4465949u,4465944u);r4=p;pc=t;goto out;}
L44251d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L442520:steps+=5;
{u32 x=LD(u32,4,(104u+r4),4465952u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r5,4465956u);
ST(u32,4,(72u+r4),r3,4465960u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4465964u);
if(cf)goto L44253f;
L442532:steps+=3;
r1=LD(u32,4,(84u+r4),4465970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4465974u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4465980u,4465975u);r4=p;pc=t;goto out;}
L44253c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44253f:steps+=5;
{u32 x=LD(u32,4,(132u+r4),4465983u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r5,4465990u);
ST(u32,4,(100u+r4),r3,4465994u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4465998u);
if(cf)goto L442561;
L442554:steps+=3;
r2=LD(u32,4,(112u+r4),4466004u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466008u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4466014u,4466009u);r4=p;pc=t;goto out;}
L44255e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L442561:steps+=9;
r1=LD(u32,4,(36u+r4),4466017u);
ST(u32,4,(0u+X->fs),r1,4466021u);
{u32 x=LD(u32,4,r4,4466028u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4466029u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4466030u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4466031u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4466032u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4466036u);r4+=96;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f442580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4466048u:goto L442580;
case 4466061u:goto L44258d;
case 4466075u:goto L44259b;
case 4466094u:goto L4425ae;
case 4466104u:goto L4425b8;
default:goto out_flags;}
L442580:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466048u);r4=p;}
r6=r1;
r0=LD(u32,4,(2060u+r6),4466051u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4425b8;
L44258d:steps+=5;
r1=LD(u32,4,(800u+r6),4466061u);
r2=LD(u32,4,(0u+r1),4466067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466069u);r4=p;}
r0=LD(u32,4,(16u+r2),4466070u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4466075u,4466073u);r4=p;pc=t;goto out;}
L44259b:steps+=6;
r2=LD(u32,4,(0u+r6),4466075u);
r0=LD(u32,4,(2060u+r6),4466077u);
r2=LD(u32,4,(136u+r2),4466083u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466089u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4466094u,4466092u);r4=p;pc=t;goto out;}
L4425ae:steps+=1;
ST(u32,4,(2060u+r6),0u,4466094u);
L4425b8:steps+=2;
{u32 x=LD(u32,4,r4,4466104u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4466105u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4425c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4466112u:goto L4425c0;
case 4466177u:goto L442601;
case 4466185u:goto L442609;
case 4466195u:goto L442613;
case 4466199u:goto L442617;
case 4466202u:goto L44261a;
case 4466209u:goto L442621;
case 4466224u:goto L442630;
case 4466234u:goto L44263a;
case 4466236u:goto L44263c;
case 4466246u:goto L442646;
case 4466262u:goto L442656;
case 4466272u:goto L442660;
case 4466275u:goto L442663;
default:goto out_flags;}
L4425c0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4466112u);r4=p;}
{u32 x=7158328u,p=r4-4;ST(u32,4,p,x,4466114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4466119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466125u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4466126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466127u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4466128u);r4=p;}
r0=LD(u32,4,(7721152u),4466129u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466136u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4466141u);
r7=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4466149u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466151u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466157u);r4=p;}
r1=(2172u+r7);
ST(u32,4,(36u+r4),0u,4466164u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4466177u,4466172u);r4=p;pc=t;goto out;}
L442601:steps+=3;
r3=LD(u32,4,(64u+r4),4466177u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L44261a;
L442609:steps+=3;
r0=LD(u32,4,(2148u+r7),4466185u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442617;
L442613:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L44261a;
L442617:steps+=1;
r3=LD(u32,4,(76u+r0),4466199u);
L44261a:steps+=2;
r6=r7;
{u32 t=4466592u,p=r4-4;ST(u32,4,p,4466209u,4466204u);r4=p;pc=t;goto out;}
L442621:steps+=4;
{u32 x=LD(u8,1,(32u+r4),4466209u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(2148u+r7),r6,4466216u);
if(zf)goto L44263c;
L442630:steps+=3;
r1=LD(u32,4,(68u+r4),4466224u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466228u);r4=p;}
{u32 t=4416336u,p=r4-4;ST(u32,4,p,4466234u,4466229u);r4=p;pc=t;goto out;}
L44263a:steps+=1;
goto L442646;
L44263c:steps+=3;
r2=LD(u32,4,(68u+r4),4466236u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466240u);r4=p;}
{u32 t=4416480u,p=r4-4;ST(u32,4,p,4466246u,4466241u);r4=p;pc=t;goto out;}
L442646:steps+=4;
r0=LD(u32,4,(2148u+r7),4466246u);
ST(u32,4,(76u+r0),r3,4466252u);
{u32 x=LD(u32,4,(60u+r4),4466255u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L442663;
L442656:steps+=3;
r1=LD(u32,4,(40u+r4),4466262u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466266u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4466272u,4466267u);r4=p;pc=t;goto out;}
L442660:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L442663:steps+=8;
r1=LD(u32,4,(16u+r4),4466275u);
ST(u32,4,(0u+X->fs),r1,4466279u);
{u32 x=LD(u32,4,r4,4466286u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4466287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4466288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4466289u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4466293u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f442680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4466304u:goto L442680;
case 4466329u:goto L442699;
case 4466339u:goto L4426a3;
case 4466343u:goto L4426a7;
case 4466346u:goto L4426aa;
case 4466353u:goto L4426b1;
case 4466371u:goto L4426c3;
default:goto out_flags;}
L442680:steps+=10;
r0=LD(u32,4,(4u+r4),4466304u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4466308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466309u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4466310u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4466311u);r4=p;}
r7=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466315u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466317u);r4=p;}
r1=(2172u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4466329u,4466324u);r4=p;pc=t;goto out;}
L442699:steps+=3;
r0=LD(u32,4,(2148u+r7),4466329u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4426a7;
L4426a3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4426aa;
L4426a7:steps+=1;
r3=LD(u32,4,(76u+r0),4466343u);
L4426aa:steps+=2;
r6=r7;
{u32 t=4466592u,p=r4-4;ST(u32,4,p,4466353u,4466348u);r4=p;pc=t;goto out;}
L4426b1:steps+=5;
r1=LD(u32,4,(20u+r4),4466353u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466357u);r4=p;}
r6=r0;
ST(u32,4,(2148u+r7),r0,4466360u);
{u32 t=4416336u,p=r4-4;ST(u32,4,p,4466371u,4466366u);r4=p;pc=t;goto out;}
L4426c3:steps+=9;
r2=LD(u32,4,(2148u+r7),4466371u);
r0=1u;
ST(u32,4,(2344u+r7),r0,4466382u);
ST(u32,4,(76u+r2),r3,4466388u);
ST(u8,1,(2387u+r7),((r0>>0)&255u),4466391u);
{u32 x=LD(u32,4,r4,4466397u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4466398u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4466399u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4466400u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4426f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4466416u:goto L4426f0;
case 4466446u:goto L44270e;
case 4466545u:goto L442771;
case 4466568u:goto L442788;
default:goto out_flags;}
L4426f0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466416u);r4=p;}
r1=LD(u32,4,(8u+r4),4466417u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466421u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r4),4466424u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4466428u);r4=p;}
ST(u32,4,(2260u+r6),r0,4466429u);
ST(u32,4,(2256u+r6),r1,4466435u);
{u32 t=4466592u,p=r4-4;ST(u32,4,p,4466446u,4466441u);r4=p;pc=t;goto out;}
L44270e:steps+=22;
r7=r0;
ST(u32,4,(2148u+r6),r7,4466448u);
r2=LD(u32,4,(7786656u),4466454u);
r0=LD(u32,4,(48u+r2),4466460u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r7),r0,4466466u);
ST(u8,1,(149u+r7),1u,4466472u);
r1=LD(u32,4,(7785712u),4466479u);
r2=LD(u32,4,(40u+r1),4466485u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(140u+r7),r2,4466492u);
ST(u8,1,(150u+r7),((r0>>0)&255u),4466498u);
ST(u8,1,(151u+r7),((r0>>0)&255u),4466504u);
r1=LD(u32,4,(7786804u),4466510u);
r2=LD(u32,4,(36u+r1),4466516u);
r1=LD(u32,4,(200u+r7),4466519u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466527u);r4=p;}
ST(u32,4,(144u+r7),r2,4466528u);
ST(u8,1,(148u+r7),((r0>>0)&255u),4466534u);
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4466545u,4466540u);r4=p;pc=t;goto out;}
L442771:steps+=6;
r1=LD(u32,4,(200u+r7),4466545u);
r0=LD(u32,4,(0u+r1),4466551u);
r2=LD(u32,4,(7786076u),4466553u);
r0=LD(u32,4,(216u+r0),4466559u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4466565u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4466568u,4466566u);r4=p;pc=t;goto out;}
L442788:steps+=5;
{u32 x=LD(u32,4,r4,4466568u);r4+=4;r7=x;}
ST(u32,4,(2344u+r6),14u,4466569u);
{u32 x=LD(u32,4,r4,4466579u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4466580u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4466581u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4427a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4466592u:goto L4427a0;
case 4466634u:goto L4427ca;
case 4466644u:goto L4427d4;
case 4466663u:goto L4427e7;
case 4466671u:goto L4427ef;
case 4466673u:goto L4427f1;
case 4466675u:goto L4427f3;
case 4466703u:goto L44280f;
case 4466723u:goto L442823;
default:goto out_flags;}
L4427a0:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4466592u);r4=p;}
{u32 x=7158283u,p=r4-4;ST(u32,4,p,x,4466594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4466599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466605u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466606u);r4=p;}
r0=LD(u32,4,(7721152u),4466607u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466614u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4466619u);
{u32 x=LD(u32,4,(2148u+r6),4466625u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442823;
L4427ca:steps+=2;
{u32 x=204u,p=r4-4;ST(u32,4,p,x,4466634u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4466644u,4466639u);r4=p;pc=t;goto out;}
L4427d4:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,4466647u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4466653u);
if(zf)goto L4427f1;
L4427e7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466663u);r4=p;}
r1=r6;
{u32 t=4415744u,p=r4-4;ST(u32,4,p,4466671u,4466666u);r4=p;pc=t;goto out;}
L4427ef:steps+=1;
goto L4427f3;
L4427f1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4427f3:steps+=7;
ST(u32,4,(16u+r4),4294967295u,4466675u);
r1=LD(u32,4,(800u+r6),4466683u);
ST(u32,4,(2148u+r6),r0,4466689u);
r2=LD(u32,4,(0u+r1),4466695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466697u);r4=p;}
r0=LD(u32,4,(12u+r2),4466698u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4466703u,4466701u);r4=p;pc=t;goto out;}
L44280f:steps+=6;
r1=LD(u32,4,(800u+r6),4466703u);
r2=LD(u32,4,(0u+r1),4466709u);
r0=LD(u32,4,(2148u+r6),4466711u);
r2=LD(u32,4,(44u+r2),4466717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466720u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4466723u,4466721u);r4=p;pc=t;goto out;}
L442823:steps+=6;
r0=LD(u32,4,(2148u+r6),4466723u);
r1=LD(u32,4,(8u+r4),4466729u);
ST(u32,4,(0u+X->fs),r1,4466733u);
{u32 x=LD(u32,4,r4,4466740u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4466744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f442840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4466752u:goto L442840;
case 4466833u:goto L442891;
case 4466855u:goto L4428a7;
case 4466862u:goto L4428ae;
case 4466872u:goto L4428b8;
case 4466875u:goto L4428bb;
default:goto out_flags;}
L442840:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4466752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4466758u);r4=p;}
{u32 x=7175848u,p=r4-4;ST(u32,4,p,x,4466760u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4466765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466771u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4466775u);r4=p;}
r0=LD(u32,4,(7721152u),4466776u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466783u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4466788u);
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466796u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4466798u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4466807u);
ST(u32,4,(36u+r4),0u,4466815u);
ST(u8,1,(20u+r4),0u,4466823u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4466833u,4466828u);r4=p;pc=t;goto out;}
L442891:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4466833u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466839u);r4=p;}
r1=r6;
ST(u32,4,(56u+r4),0u,4466842u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4466855u,4466850u);r4=p;pc=t;goto out;}
L4428a7:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4466855u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4428bb;
L4428ae:steps+=3;
r1=LD(u32,4,(12u+r4),4466862u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4466866u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4466872u,4466867u);r4=p;pc=t;goto out;}
L4428b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4428bb:steps+=11;
ST(u32,4,(2260u+r6),4466928u,4466875u);
ST(u32,4,(2256u+r6),r6,4466885u);
r2=LD(u32,4,(2148u+r6),4466891u);
ST(u32,4,(76u+r2),999999u,4466897u);
r1=LD(u32,4,(40u+r4),4466904u);
ST(u32,4,(0u+X->fs),r1,4466908u);
{u32 x=LD(u32,4,r4,4466915u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4466916u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4466919u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4466920u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4428f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4466928u:goto L4428f0;
case 4466980u:goto L442924;
case 4467017u:goto L442949;
case 4467050u:goto L44296a;
case 4467061u:goto L442975;
case 4467068u:goto L44297c;
case 4467078u:goto L442986;
case 4467081u:goto L442989;
default:goto out_flags;}
L4428f0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4466928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4466934u);r4=p;}
{u32 x=7175803u,p=r4-4;ST(u32,4,p,x,4466936u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4466941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466947u);r4=p;}
{u32 x=r4,y=(172u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4466954u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4466961u);r4=p;}
r0=(176u+r4);
ST(u32,4,(0u+X->fs),r0,4466969u);
{u32 t=4460560u,p=r4-4;ST(u32,4,p,4466980u,4466975u);r4=p;pc=t;goto out;}
L442924:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4466980u);r4=p;}
{u32 x=7321640u,p=r4-4;ST(u32,4,p,x,4466982u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4466991u);
ST(u32,4,(36u+r4),0u,4466999u);
ST(u8,1,(20u+r4),0u,4467007u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4467017u,4467012u);r4=p;pc=t;goto out;}
L442949:steps+=9;
ST(u32,4,(184u+r4),0u,4467017u);
r1=LD(u32,4,(7893980u),4467028u);
r0=LD(u32,4,(0u+r1),4467034u);
r0=LD(u32,4,(32u+r0),4467036u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4467039u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4467041u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4467047u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4467050u,4467048u);r4=p;pc=t;goto out;}
L44296a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467050u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4467055u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4467061u,4467056u);r4=p;pc=t;goto out;}
L442975:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4467061u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L442989;
L44297c:steps+=3;
r2=LD(u32,4,(12u+r4),4467068u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4467072u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4467078u,4467073u);r4=p;pc=t;goto out;}
L442986:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L442989:steps+=6;
r1=LD(u32,4,(176u+r4),4467081u);
ST(u32,4,(0u+X->fs),r1,4467088u);
{u32 x=LD(u32,4,r4,4467095u);r4+=4;r1=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4467098u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4467099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4429a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4467104u:goto L4429a0;
case 4467113u:goto L4429a9;
case 4467134u:goto L4429be;
default:goto out_flags;}
L4429a0:steps+=2;
{u32 x=LD(u8,1,(2391u+r1),4467104u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4429be;
L4429a9:steps+=5;
r0=LD(u32,4,(2044u+r1),4467113u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4467119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467121u);r4=p;}
ST(u8,1,(2391u+r1),0u,4467122u);
{u32 t=4622272u,p=r4-4;ST(u32,4,p,4467134u,4467129u);r4=p;pc=t;goto out;}
L4429be:steps+=1;
{pc=LD(u32,4,r4,4467134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4429c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4467136u:goto L4429c0;
case 4467210u:goto L442a0a;
case 4467229u:goto L442a1d;
case 4467239u:goto L442a27;
case 4467248u:goto L442a30;
case 4467256u:goto L442a38;
case 4467263u:goto L442a3f;
case 4467272u:goto L442a48;
case 4467282u:goto L442a52;
case 4467296u:goto L442a60;
case 4467315u:goto L442a73;
case 4467323u:goto L442a7b;
case 4467331u:goto L442a83;
case 4467338u:goto L442a8a;
case 4467340u:goto L442a8c;
case 4467348u:goto L442a94;
case 4467356u:goto L442a9c;
case 4467370u:goto L442aaa;
case 4467383u:goto L442ab7;
case 4467405u:goto L442acd;
case 4467457u:goto L442b01;
case 4467480u:goto L442b18;
case 4467489u:goto L442b21;
case 4467513u:goto L442b39;
case 4467522u:goto L442b42;
case 4467537u:goto L442b51;
case 4467548u:goto L442b5c;
case 4467565u:goto L442b6d;
case 4467580u:goto L442b7c;
case 4467611u:goto L442b9b;
case 4467619u:goto L442ba3;
case 4467643u:goto L442bbb;
case 4467652u:goto L442bc4;
case 4467671u:goto L442bd7;
case 4467679u:goto L442bdf;
case 4467694u:goto L442bee;
case 4467707u:goto L442bfb;
case 4467723u:goto L442c0b;
case 4467775u:goto L442c3f;
case 4467797u:goto L442c55;
case 4467806u:goto L442c5e;
case 4467819u:goto L442c6b;
case 4467838u:goto L442c7e;
case 4467845u:goto L442c85;
case 4467869u:goto L442c9d;
case 4467885u:goto L442cad;
case 4467895u:goto L442cb7;
case 4467905u:goto L442cc1;
case 4467909u:goto L442cc5;
case 4467916u:goto L442ccc;
case 4467928u:goto L442cd8;
case 4467951u:goto L442cef;
case 4467962u:goto L442cfa;
case 4467975u:goto L442d07;
case 4467982u:goto L442d0e;
case 4467987u:goto L442d13;
case 4467995u:goto L442d1b;
case 4468003u:goto L442d23;
case 4468017u:goto L442d31;
case 4468030u:goto L442d3e;
case 4468065u:goto L442d61;
case 4468074u:goto L442d6a;
case 4468079u:goto L442d6f;
case 4468088u:goto L442d78;
case 4468101u:goto L442d85;
case 4468120u:goto L442d98;
case 4468127u:goto L442d9f;
case 4468135u:goto L442da7;
case 4468140u:goto L442dac;
case 4468149u:goto L442db5;
case 4468159u:goto L442dbf;
case 4468182u:goto L442dd6;
case 4468193u:goto L442de1;
case 4468197u:goto L442de5;
case 4468216u:goto L442df8;
case 4468230u:goto L442e06;
case 4468238u:goto L442e0e;
case 4468251u:goto L442e1b;
case 4468277u:goto L442e35;
case 4468288u:goto L442e40;
case 4468306u:goto L442e52;
case 4468348u:goto L442e7c;
case 4468359u:goto L442e87;
case 4468379u:goto L442e9b;
case 4468393u:goto L442ea9;
case 4468413u:goto L442ebd;
case 4468433u:goto L442ed1;
case 4468440u:goto L442ed8;
case 4468454u:goto L442ee6;
case 4468463u:goto L442eef;
case 4468477u:goto L442efd;
case 4468508u:goto L442f1c;
case 4468528u:goto L442f30;
case 4468561u:goto L442f51;
case 4468596u:goto L442f74;
case 4468631u:goto L442f97;
case 4468644u:goto L442fa4;
case 4468655u:goto L442faf;
case 4468676u:goto L442fc4;
case 4468687u:goto L442fcf;
case 4468691u:goto L442fd3;
case 4468710u:goto L442fe6;
case 4468724u:goto L442ff4;
case 4468728u:goto L442ff8;
case 4468763u:goto L44301b;
case 4468798u:goto L44303e;
case 4468803u:goto L443043;
case 4468817u:goto L443051;
case 4468845u:goto L44306d;
case 4468867u:goto L443083;
case 4468907u:goto L4430ab;
case 4468916u:goto L4430b4;
case 4468928u:goto L4430c0;
case 4468948u:goto L4430d4;
case 4468962u:goto L4430e2;
case 4468982u:goto L4430f6;
case 4469026u:goto L443122;
case 4469071u:goto L44314f;
case 4469073u:goto L443151;
case 4469084u:goto L44315c;
case 4469104u:goto L443170;
case 4469113u:goto L443179;
case 4469137u:goto L443191;
case 4469146u:goto L44319a;
case 4469159u:goto L4431a7;
case 4469178u:goto L4431ba;
case 4469185u:goto L4431c1;
case 4469208u:goto L4431d8;
case 4469219u:goto L4431e3;
case 4469237u:goto L4431f5;
case 4469293u:goto L44322d;
case 4469304u:goto L443238;
case 4469324u:goto L44324c;
case 4469338u:goto L44325a;
case 4469362u:goto L443272;
case 4469382u:goto L443286;
case 4469403u:goto L44329b;
case 4469412u:goto L4432a4;
case 4469426u:goto L4432b2;
case 4469457u:goto L4432d1;
case 4469477u:goto L4432e5;
case 4469510u:goto L443306;
case 4469545u:goto L443329;
case 4469580u:goto L44334c;
case 4469585u:goto L443351;
case 4469594u:goto L44335a;
case 4469613u:goto L44336d;
case 4469620u:goto L443374;
case 4469623u:goto L443377;
case 4469645u:goto L44338d;
case 4469652u:goto L443394;
case 4469654u:goto L443396;
case 4469656u:goto L443398;
case 4469687u:goto L4433b7;
case 4469707u:goto L4433cb;
case 4469727u:goto L4433df;
case 4469734u:goto L4433e6;
case 4469744u:goto L4433f0;
case 4469758u:goto L4433fe;
case 4469777u:goto L443411;
case 4469783u:goto L443417;
case 4469803u:goto L44342b;
case 4469809u:goto L443431;
case 4469818u:goto L44343a;
case 4469837u:goto L44344d;
case 4469851u:goto L44345b;
case 4469871u:goto L44346f;
case 4469881u:goto L443479;
case 4469895u:goto L443487;
case 4469914u:goto L44349a;
case 4469922u:goto L4434a2;
case 4469929u:goto L4434a9;
case 4469936u:goto L4434b0;
case 4469947u:goto L4434bb;
case 4469961u:goto L4434c9;
case 4469982u:goto L4434de;
case 4470033u:goto L443511;
case 4470044u:goto L44351c;
case 4470064u:goto L443530;
case 4470078u:goto L44353e;
case 4470129u:goto L443571;
case 4470140u:goto L44357c;
case 4470160u:goto L443590;
case 4470177u:goto L4435a1;
case 4470201u:goto L4435b9;
case 4470215u:goto L4435c7;
case 4470248u:goto L4435e8;
case 4470250u:goto L4435ea;
case 4470252u:goto L4435ec;
case 4470276u:goto L443604;
case 4470285u:goto L44360d;
case 4470305u:goto L443621;
case 4470313u:goto L443629;
case 4470319u:goto L44362f;
case 4470328u:goto L443638;
case 4470337u:goto L443641;
case 4470346u:goto L44364a;
case 4470355u:goto L443653;
case 4470364u:goto L44365c;
case 4470383u:goto L44366f;
case 4470397u:goto L44367d;
case 4470411u:goto L44368b;
case 4470431u:goto L44369f;
case 4470441u:goto L4436a9;
case 4470455u:goto L4436b7;
case 4470474u:goto L4436ca;
case 4470482u:goto L4436d2;
case 4470489u:goto L4436d9;
case 4470496u:goto L4436e0;
case 4470507u:goto L4436eb;
case 4470521u:goto L4436f9;
case 4470542u:goto L44370e;
case 4470593u:goto L443741;
case 4470604u:goto L44374c;
case 4470624u:goto L443760;
case 4470633u:goto L443769;
case 4470654u:goto L44377e;
case 4470705u:goto L4437b1;
case 4470716u:goto L4437bc;
case 4470736u:goto L4437d0;
case 4470745u:goto L4437d9;
case 4470758u:goto L4437e6;
case 4470762u:goto L4437ea;
case 4470769u:goto L4437f1;
case 4470782u:goto L4437fe;
case 4470793u:goto L443809;
case 4470802u:goto L443812;
case 4470815u:goto L44381f;
case 4470819u:goto L443823;
case 4470826u:goto L44382a;
case 4470855u:goto L443847;
case 4470868u:goto L443854;
case 4470887u:goto L443867;
case 4470892u:goto L44386c;
case 4470899u:goto L443873;
case 4470907u:goto L44387b;
case 4470922u:goto L44388a;
case 4470935u:goto L443897;
case 4470951u:goto L4438a7;
case 4470963u:goto L4438b3;
case 4470983u:goto L4438c7;
case 4470992u:goto L4438d0;
case 4471006u:goto L4438de;
case 4471024u:goto L4438f0;
case 4471049u:goto L443909;
case 4471062u:goto L443916;
case 4471076u:goto L443924;
case 4471107u:goto L443943;
case 4471120u:goto L443950;
case 4471134u:goto L44395e;
case 4471163u:goto L44397b;
case 4471176u:goto L443988;
case 4471190u:goto L443996;
case 4471214u:goto L4439ae;
case 4471233u:goto L4439c1;
case 4471253u:goto L4439d5;
case 4471263u:goto L4439df;
case 4471277u:goto L4439ed;
case 4471296u:goto L443a00;
case 4471303u:goto L443a07;
case 4471308u:goto L443a0c;
case 4471313u:goto L443a11;
case 4471334u:goto L443a26;
case 4471390u:goto L443a5e;
case 4471401u:goto L443a69;
case 4471421u:goto L443a7d;
case 4471442u:goto L443a92;
case 4471489u:goto L443ac1;
case 4471500u:goto L443acc;
case 4471520u:goto L443ae0;
case 4471535u:goto L443aef;
case 4471548u:goto L443afc;
case 4471552u:goto L443b00;
case 4471559u:goto L443b07;
case 4471572u:goto L443b14;
case 4471597u:goto L443b2d;
case 4471609u:goto L443b39;
case 4471614u:goto L443b3e;
case 4471624u:goto L443b48;
case 4471637u:goto L443b55;
case 4471641u:goto L443b59;
case 4471667u:goto L443b73;
case 4471686u:goto L443b86;
case 4471692u:goto L443b8c;
case 4471701u:goto L443b95;
case 4471725u:goto L443bad;
case 4471760u:goto L443bd0;
case 4471771u:goto L443bdb;
case 4471781u:goto L443be5;
case 4471794u:goto L443bf2;
case 4471797u:goto L443bf5;
default:goto out_flags;}
L4429c0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4467136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4467142u);r4=p;}
{u32 x=7215672u,p=r4-4;ST(u32,4,p,x,4467144u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4467149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467155u);r4=p;}
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4467162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4467163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4467164u);r4=p;}
r0=LD(u32,4,(7721152u),4467165u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467172u);r4=p;}
r0=(280u+r4);
ST(u32,4,(0u+X->fs),r0,4467180u);
r3=LD(u32,4,(8u+r5),4467186u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,4467191u);
r0=LD(u32,4,(2344u+r3),4467195u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442bbb;
L442a0a:steps+=3;
r0=LD(u32,4,(2148u+r3),4467210u);
{u32 x=LD(u8,1,(149u+r0),4467216u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442b39;
L442a1d:steps+=3;
r1=LD(u32,4,(2060u+r3),4467229u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442a3f;
L442a27:steps+=4;
r2=LD(u32,4,(0u+r1),4467239u);
r0=LD(u32,4,(124u+r2),4467241u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4467244u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4467248u,4467246u);r4=p;pc=t;goto out;}
L442a30:steps+=2;
{u32 x=LD(u32,4,(2264u+r3),4467248u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442a3f;
L442a38:steps+=2;
r6=r3;
{u32 t=4484784u,p=r4-4;ST(u32,4,p,4467263u,4467258u);r4=p;pc=t;goto out;}
L442a3f:steps+=2;
{u32 x=LD(u8,1,(2387u+r3),4467263u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442a8c;
L442a48:steps+=3;
r0=LD(u32,4,(2032u+r3),4467272u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442a7b;
L442a52:steps+=5;
r1=LD(u32,4,(800u+r3),4467282u);
r2=LD(u32,4,(0u+r1),4467288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467290u);r4=p;}
r0=LD(u32,4,(16u+r2),4467291u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4467296u,4467294u);r4=p;pc=t;goto out;}
L442a60:steps+=6;
r2=LD(u32,4,(0u+r3),4467296u);
r0=LD(u32,4,(2032u+r3),4467298u);
r2=LD(u32,4,(136u+r2),4467304u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467310u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4467315u,4467313u);r4=p;pc=t;goto out;}
L442a73:steps+=2;
ST(u32,4,(2032u+r3),r7,4467315u);
goto L442acd;
L442a7b:steps+=2;
{u32 x=LD(u32,4,(2044u+r3),4467323u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442acd;
L442a83:steps+=2;
r6=r3;
{u32 t=4449040u,p=r4-4;ST(u32,4,p,4467338u,4467333u);r4=p;pc=t;goto out;}
L442a8a:steps+=1;
goto L442acd;
L442a8c:steps+=2;
{u32 x=LD(u32,4,(2256u+r3),4467340u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442a9c;
L442a94:steps+=2;
{u32 x=LD(u32,4,(2260u+r3),4467348u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442ab7;
L442a9c:steps+=3;
r0=LD(u32,4,(2260u+r3),4467356u);
r1=LD(u32,4,(2256u+r3),4467362u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4467370u,4467368u);r4=p;pc=t;goto out;}
L442aaa:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4467370u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443bf5;
L442ab7:steps+=3;
ST(u32,4,(2260u+r3),r7,4467383u);
ST(u32,4,(2256u+r3),r7,4467389u);
ST(u32,4,(2344u+r3),2u,4467395u);
L442acd:steps+=9;
r6=LD(u32,4,(2148u+r3),4467405u);
r1=LD(u32,4,(200u+r6),4467411u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4467417u);r4=p;}
ST(u8,1,(148u+r6),0u,4467418u);
ST(u8,1,(149u+r6),0u,4467425u);
ST(u32,4,(136u+r6),r7,4467432u);
ST(u8,1,(150u+r6),0u,4467438u);
ST(u8,1,(151u+r6),0u,4467445u);
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4467457u,4467452u);r4=p;pc=t;goto out;}
L442b01:steps+=6;
r1=LD(u32,4,(200u+r6),4467457u);
r0=LD(u32,4,(0u+r1),4467463u);
r2=LD(u32,4,(7785688u),4467465u);
r0=LD(u32,4,(216u+r0),4467471u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4467477u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4467480u,4467478u);r4=p;pc=t;goto out;}
L442b18:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4467480u);r4=p;}
r6=r3;
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4467489u,4467484u);r4=p;pc=t;goto out;}
L442b21:steps+=9;
r1=LD(u32,4,(280u+r4),4467489u);
ST(u32,4,(0u+X->fs),r1,4467496u);
{u32 x=LD(u32,4,r4,4467503u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4467504u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4467505u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4467506u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4467509u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4467510u);r4+=8;goto out;}
L442b39:steps+=2;
{u32 x=LD(u8,1,(2382u+r3),4467513u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442b9b;
L442b42:steps+=3;
r3=LD(u32,4,(2060u+r3),4467522u);
{u32 x=LD(u8,1,(213u+r3),4467528u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442b7c;
L442b51:steps+=2;
r1=LD(u32,4,(144u+r3),4467537u);
{u32 t=5306480u,p=r4-4;ST(u32,4,p,4467548u,4467543u);r4=p;pc=t;goto out;}
L442b5c:steps+=5;
r1=LD(u32,4,(208u+r3),4467548u);
r2=LD(u32,4,(0u+r1),4467554u);
r0=LD(u32,4,(148u+r2),4467556u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4467562u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4467565u,4467563u);r4=p;pc=t;goto out;}
L442b6d:steps+=5;
r1=LD(u32,4,(208u+r3),4467565u);
r2=LD(u32,4,(0u+r1),4467571u);
r0=LD(u32,4,(124u+r2),4467573u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4467576u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4467580u,4467578u);r4=p;pc=t;goto out;}
L442b7c:steps+=10;
ST(u8,1,(212u+r3),0u,4467580u);
r1=LD(u32,4,(280u+r4),4467587u);
ST(u32,4,(0u+X->fs),r1,4467594u);
{u32 x=LD(u32,4,r4,4467601u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4467602u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4467603u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4467604u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4467607u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4467608u);r4+=8;goto out;}
L442b9b:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4467611u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4467613u);r4=p;}
{u32 t=4430848u,p=r4-4;ST(u32,4,p,4467619u,4467614u);r4=p;pc=t;goto out;}
L442ba3:steps+=9;
r1=LD(u32,4,(280u+r4),4467619u);
ST(u32,4,(0u+X->fs),r1,4467626u);
{u32 x=LD(u32,4,r4,4467633u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4467634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4467635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4467636u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4467639u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4467640u);r4+=8;goto out;}
L442bbb:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442d0e;
L442bc4:steps+=3;
r1=LD(u32,4,(2148u+r3),4467652u);
{u32 x=LD(u8,1,(149u+r1),4467658u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442c9d;
L442bd7:steps+=2;
{u32 x=LD(u32,4,(2192u+r3),4467671u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L442bfb;
L442bdf:steps+=3;
r2=(2172u+r3);
r6=(84u+r4);
{u32 t=6543056u,p=r4-4;ST(u32,4,p,4467694u,4467689u);r4=p;pc=t;goto out;}
L442bee:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4467694u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443bf5;
L442bfb:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4467707u);r4=p;}
r1=(2172u+r3);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4467723u,4467718u);r4=p;pc=t;goto out;}
L442c0b:steps+=9;
r6=LD(u32,4,(2148u+r3),4467723u);
r1=LD(u32,4,(200u+r6),4467729u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4467735u);r4=p;}
ST(u8,1,(148u+r6),0u,4467736u);
ST(u8,1,(149u+r6),0u,4467743u);
ST(u32,4,(136u+r6),r7,4467750u);
ST(u8,1,(150u+r6),0u,4467756u);
ST(u8,1,(151u+r6),0u,4467763u);
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4467775u,4467770u);r4=p;pc=t;goto out;}
L442c3f:steps+=6;
r1=LD(u32,4,(200u+r6),4467775u);
r2=LD(u32,4,(0u+r1),4467781u);
r0=LD(u32,4,(7785688u),4467783u);
r2=LD(u32,4,(216u+r2),4467788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467794u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4467797u,4467795u);r4=p;pc=t;goto out;}
L442c55:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4467797u);r4=p;}
r6=r3;
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4467806u,4467801u);r4=p;pc=t;goto out;}
L442c5e:steps+=2;
{u32 x=LD(u8,1,(2473u+r3),4467806u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443bf5;
L442c6b:steps+=3;
r0=LD(u32,4,(2060u+r3),4467819u);
{u32 x=LD(u8,1,(213u+r0),4467825u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443bf5;
L442c7e:steps+=2;
r1=r3;
{u32 t=4466048u,p=r4-4;ST(u32,4,p,4467845u,4467840u);r4=p;pc=t;goto out;}
L442c85:steps+=9;
r1=LD(u32,4,(280u+r4),4467845u);
ST(u32,4,(0u+X->fs),r1,4467852u);
{u32 x=LD(u32,4,r4,4467859u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4467860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4467861u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4467862u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4467865u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4467866u);r4+=8;goto out;}
L442c9d:steps+=3;
{u32 x=LD(u8,1,(2391u+r3),4467869u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2387u+r3),0u,4467876u);
if(zf)goto L442ccc;
L442cad:steps+=3;
r1=LD(u32,4,(2432u+r3),4467885u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442cc5;
L442cb7:steps+=3;
r2=LD(u32,4,(0u+r1),4467895u);
r0=LD(u32,4,(368u+r2),4467897u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4467905u,4467903u);r4=p;pc=t;goto out;}
L442cc1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442ccc;
L442cc5:steps+=2;
r1=r3;
{u32 t=4467104u,p=r4-4;ST(u32,4,p,4467916u,4467911u);r4=p;pc=t;goto out;}
L442ccc:steps+=2;
{u32 x=LD(u32,4,(2192u+r3),4467916u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L443b59;
L442cd8:steps+=8;
r1=LD(u32,4,(7893980u),4467928u);
r0=LD(u32,4,(0u+r1),4467934u);
r0=LD(u32,4,(32u+r0),4467936u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4467939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4467941u);r4=p;}
r2=(2172u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4467948u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4467951u,4467949u);r4=p;pc=t;goto out;}
L442cef:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4467951u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4467956u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4467962u,4467957u);r4=p;pc=t;goto out;}
L442cfa:steps+=2;
{u32 x=LD(u32,4,(212u+r4),4467962u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443b3e;
L442d07:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L443b48;
L442d0e:steps+=2;
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442d6f;
L442d13:steps+=2;
{u32 x=LD(u32,4,(2256u+r3),4467987u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442d23;
L442d1b:steps+=2;
{u32 x=LD(u32,4,(2260u+r3),4467995u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442d3e;
L442d23:steps+=3;
r0=LD(u32,4,(2260u+r3),4468003u);
r1=LD(u32,4,(2256u+r3),4468009u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4468017u,4468015u);r4=p;pc=t;goto out;}
L442d31:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4468017u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443bf5;
L442d3e:steps+=6;
ST(u32,4,(2260u+r3),r7,4468030u);
ST(u32,4,(2256u+r3),r7,4468036u);
r6=LD(u32,4,(2148u+r3),4468042u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4468048u);r4=p;}
ST(u32,4,(2344u+r3),2u,4468050u);
{u32 t=4416480u,p=r4-4;ST(u32,4,p,4468065u,4468060u);r4=p;pc=t;goto out;}
L442d61:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4468065u);r4=p;}
r6=r3;
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4468074u,4468069u);r4=p;pc=t;goto out;}
L442d6a:steps+=1;
{if(steps>=X->end){pc=4467916u;goto out_flags;}goto L442ccc;}
L442d6f:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443191;
L442d78:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4468088u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443bf5;
L442d85:steps+=3;
r1=LD(u32,4,(2148u+r3),4468101u);
{u32 x=LD(u8,1,(149u+r1),4468107u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4467916u;goto out_flags;}goto L442ccc;}
L442d98:steps+=2;
r6=r3;
{u32 t=4449040u,p=r4-4;ST(u32,4,p,4468127u,4468122u);r4=p;pc=t;goto out;}
L442d9f:steps+=2;
{u32 x=LD(u32,4,(2264u+r3),4468127u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442dac;
L442da7:steps+=1;
{u32 t=4484784u,p=r4-4;ST(u32,4,p,4468140u,4468135u);r4=p;pc=t;goto out;}
L442dac:steps+=2;
{u32 x=LD(u8,1,(2474u+r3),4468140u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442dbf;
L442db5:steps+=2;
ST(u32,4,(20u+r4),4294967295u,4468149u);
goto L442de5;
L442dbf:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4468159u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4468161u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4468168u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4468172u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4468182u,4468177u);r4=p;pc=t;goto out;}
L442dd6:steps+=2;
r1=LD(u32,4,(2444u+r3),4468182u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4468193u,4468188u);r4=p;pc=t;goto out;}
L442de1:steps+=1;
ST(u32,4,(20u+r4),r0,4468193u);
L442de5:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4468202u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4468206u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4468216u,4468211u);r4=p;pc=t;goto out;}
L442df8:steps+=4;
r2=LD(u32,4,(2444u+r3),4468216u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4468222u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4468230u,4468225u);r4=p;pc=t;goto out;}
L442e06:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442ed8;
L442e0e:steps+=2;
{u32 x=LD(u8,1,(2474u+r3),4468238u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442ed8;
L442e1b:steps+=8;
r6=1u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4468256u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4468257u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4468263u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4468267u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4468277u,4468272u);r4=p;pc=t;goto out;}
L442e35:steps+=2;
r1=LD(u32,4,(2444u+r3),4468277u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4468288u,4468283u);r4=p;pc=t;goto out;}
L442e40:steps+=4;
{u32 x=7321680u,p=r4-4;ST(u32,4,p,x,4468288u);r4=p;}
r1=(60u+r4);
ST(u32,4,(24u+r4),r0,4468297u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4468306u,4468301u);r4=p;pc=t;goto out;}
L442e52:steps+=14;
ST(u32,4,(288u+r4),r7,4468306u);
r1=LD(u32,4,(7893980u),4468313u);
r0=LD(u32,4,(120u+r1),4468319u);
r2=LD(u32,4,(8u+r0),4468322u);
ST(u32,4,(0u+r2),r6,4468325u);
ST(u32,4,(8u+r2),r6,4468327u);
{u32 x=LD(u32,4,(8u+r0),4468330u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4468330u);}
r0=LD(u32,4,(0u+r1),4468334u);
r0=LD(u32,4,(32u+r0),4468336u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4468339u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4468340u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4468345u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4468348u,4468346u);r4=p;pc=t;goto out;}
L442e7c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468348u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4468353u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4468359u,4468354u);r4=p;pc=t;goto out;}
L442e87:steps+=3;
r1=(56u+r4);
ST(u32,4,(288u+r4),4294967295u,4468363u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4468379u,4468374u);r4=p;pc=t;goto out;}
L442e9b:steps+=3;
{u32 x=7321700u,p=r4-4;ST(u32,4,p,x,4468379u);r4=p;}
r1=(60u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4468393u,4468388u);r4=p;pc=t;goto out;}
L442ea9:steps+=4;
ST(u32,4,(288u+r4),r6,4468393u);
r2=(56u+r4);
r6=(84u+r4);
{u32 t=6543056u,p=r4-4;ST(u32,4,p,4468413u,4468408u);r4=p;pc=t;goto out;}
L442ebd:steps+=3;
r1=(56u+r4);
ST(u32,4,(288u+r4),4294967295u,4468417u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4468433u,4468428u);r4=p;pc=t;goto out;}
L442ed1:steps+=1;
ST(u8,1,(2475u+r3),1u,4468433u);
L442ed8:steps+=4;
r2=LD(u8,1,(2474u+r3),4468440u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4468447u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4468448u);r4=p;}
{u32 t=4451808u,p=r4-4;ST(u32,4,p,4468454u,4468449u);r4=p;pc=t;goto out;}
L442ee6:steps+=2;
{u32 x=LD(u8,1,(2380u+r3),4468454u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442f30;
L442eef:steps+=3;
{u32 x=7321720u,p=r4-4;ST(u32,4,p,x,4468463u);r4=p;}
r1=(60u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4468477u,4468472u);r4=p;pc=t;goto out;}
L442efd:steps+=9;
ST(u32,4,(288u+r4),2u,4468477u);
r1=LD(u32,4,(7893164u),4468488u);
r0=LD(u32,4,(0u+r1),4468494u);
r0=LD(u32,4,(32u+r0),4468496u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4468499u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4468500u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4468505u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4468508u,4468506u);r4=p;pc=t;goto out;}
L442f1c:steps+=3;
r1=(56u+r4);
ST(u32,4,(288u+r4),4294967295u,4468512u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4468528u,4468523u);r4=p;pc=t;goto out;}
L442f30:steps+=7;
r1=LD(u32,4,(20u+r4),4468528u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4468532u);r4=p;}
r1=LD(u32,4,(2036u+r3),4468533u);
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(88u+r4);
ST(u8,1,(2380u+r3),0u,4468549u);
{u32 t=4511136u,p=r4-4;ST(u32,4,p,4468561u,4468556u);r4=p;pc=t;goto out;}
L442f51:steps+=9;
r1=LD(u32,4,(2036u+r3),4468561u);
r2=LD(u32,4,(136u+r1),4468567u);
r2=LD(u32,4,(32u+r2),4468573u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4468576u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7320448u,p=r4-4;ST(u32,4,p,x,4468584u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468593u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4468596u,4468594u);r4=p;pc=t;goto out;}
L442f74:steps+=9;
r1=LD(u32,4,(2036u+r3),4468596u);
r0=LD(u32,4,(136u+r1),4468602u);
r0=LD(u32,4,(32u+r0),4468608u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4468611u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7321736u,p=r4-4;ST(u32,4,p,x,4468619u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4468628u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4468631u,4468629u);r4=p;pc=t;goto out;}
L442f97:steps+=2;
{u32 x=LD(u8,1,(2474u+r3),4468631u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44314f;
L442fa4:steps+=2;
r1=LD(u32,4,(2036u+r3),4468644u);
{u32 t=4333248u,p=r4-4;ST(u32,4,p,4468655u,4468650u);r4=p;pc=t;goto out;}
L442faf:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4468655u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4468662u);
{u32 x=7321764u,p=r4-4;ST(u32,4,p,x,4468666u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4468676u,4468671u);r4=p;pc=t;goto out;}
L442fc4:steps+=2;
r1=LD(u32,4,(2444u+r3),4468676u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4468687u,4468682u);r4=p;pc=t;goto out;}
L442fcf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443043;
L442fd3:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4468696u);
{u32 x=7321764u,p=r4-4;ST(u32,4,p,x,4468700u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4468710u,4468705u);r4=p;pc=t;goto out;}
L442fe6:steps+=4;
r1=LD(u32,4,(2444u+r3),4468710u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4468716u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4468724u,4468719u);r4=p;pc=t;goto out;}
L442ff4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443043;
L442ff8:steps+=9;
r1=LD(u32,4,(2036u+r3),4468728u);
r2=LD(u32,4,(136u+r1),4468734u);
r2=LD(u32,4,(32u+r2),4468740u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4468743u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7321780u,p=r4-4;ST(u32,4,p,x,4468751u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468760u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4468763u,4468761u);r4=p;pc=t;goto out;}
L44301b:steps+=9;
r1=LD(u32,4,(2040u+r3),4468763u);
r0=LD(u32,4,(136u+r1),4468769u);
r0=LD(u32,4,(32u+r0),4468775u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4468778u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7321780u,p=r4-4;ST(u32,4,p,x,4468786u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4468795u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4468798u,4468796u);r4=p;pc=t;goto out;}
L44303e:steps+=1;
goto L44314f;
L443043:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4468803u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4468817u,4468812u);r4=p;pc=t;goto out;}
L443051:steps+=4;
{u32 x=7321808u,p=r4-4;ST(u32,4,p,x,4468817u);r4=p;}
r1=(252u+r4);
ST(u32,4,(292u+r4),3u,4468829u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4468845u,4468840u);r4=p;pc=t;goto out;}
L44306d:steps+=4;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4468845u);r4=p;}
r1=(60u+r4);
ST(u8,1,(292u+r4),4u,4468854u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4468867u,4468862u);r4=p;pc=t;goto out;}
L443083:steps+=11;
ST(u8,1,(288u+r4),5u,4468867u);
r1=LD(u32,4,(7786352u),4468875u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4468881u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4468886u);r4=p;}
r0=(256u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468894u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4468899u);r4=p;}
r7=r3;
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4468907u,4468902u);r4=p;pc=t;goto out;}
L4430ab:steps+=2;
r1=(56u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4468916u,4468911u);r4=p;pc=t;goto out;}
L4430b4:steps+=2;
r1=(248u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4468928u,4468923u);r4=p;pc=t;goto out;}
L4430c0:steps+=3;
r1=(28u+r4);
ST(u32,4,(288u+r4),4294967295u,4468932u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4468948u,4468943u);r4=p;pc=t;goto out;}
L4430d4:steps+=5;
r2=LD(u32,4,(0u+r3),4468948u);
r0=LD(u32,4,(292u+r2),4468950u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4468956u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4468962u,4468960u);r4=p;pc=t;goto out;}
L4430e2:steps+=7;
r6=r0;
r2=LD(u32,4,(0u+r6),4468964u);
r0=LD(u32,4,(7786784u),4468966u);
r2=LD(u32,4,(288u+r2),4468971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4468977u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4468982u,4468980u);r4=p;pc=t;goto out;}
L4430f6:steps+=11;
{u32 x=LD(u32,4,(300u+r6),4468982u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(300u+r6),z,4468982u);}
r0=LD(u32,4,(0u+r6),4468989u);
r7=LD(u32,4,(56u+r6),4468991u);
r2=LD(u32,4,(328u+r0),4468994u);
ST(u32,4,(76u+r6),5u,4469000u);
r1=LD(u32,4,(7786352u),4469007u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4469013u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4469015u);r4=p;}
r1=r6;
{u32 x=r7,y=(150u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4469026u,4469024u);r4=p;pc=t;goto out;}
L443122:steps+=19;
r1=LD(u32,4,(60u+r6),4469026u);
r0=LD(u32,4,(196u+r3),4469029u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4469042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4469043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469044u);r4=p;}
r0=LD(u32,4,(192u+r3),4469045u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469058u);r4=p;}
r0=LD(u32,4,(0u+r6),4469059u);
r0=LD(u32,4,(160u+r0),4469061u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4469071u,4469069u);r4=p;pc=t;goto out;}
L44314f:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4469071u);r4=p;}
L443151:steps+=2;
r6=LD(u32,4,(2148u+r3),4469073u);
{u32 t=4416480u,p=r4-4;ST(u32,4,p,4469084u,4469079u);r4=p;pc=t;goto out;}
L44315c:steps+=6;
r1=LD(u32,4,(800u+r3),4469084u);
r2=LD(u32,4,(0u+r1),4469090u);
r0=LD(u32,4,(2148u+r3),4469092u);
r2=LD(u32,4,(44u+r2),4469098u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469101u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4469104u,4469102u);r4=p;pc=t;goto out;}
L443170:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4469104u);r4=p;}
r6=r3;
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4469113u,4469108u);r4=p;pc=t;goto out;}
L443179:steps+=9;
r1=LD(u32,4,(280u+r4),4469113u);
ST(u32,4,(0u+X->fs),r1,4469120u);
{u32 x=LD(u32,4,r4,4469127u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4469128u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4469129u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4469130u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4469133u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4469134u);r4+=8;goto out;}
L443191:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443351;
L44319a:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4469146u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443bf5;
L4431a7:steps+=3;
r0=LD(u32,4,(2148u+r3),4469159u);
{u32 x=LD(u8,1,(149u+r0),4469165u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4467916u;goto out_flags;}goto L442ccc;}
L4431ba:steps+=2;
r6=r3;
{u32 t=4449104u,p=r4-4;ST(u32,4,p,4469185u,4469180u);r4=p;pc=t;goto out;}
L4431c1:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4469185u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4469187u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4469194u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4469198u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4469208u,4469203u);r4=p;pc=t;goto out;}
L4431d8:steps+=2;
r1=LD(u32,4,(2444u+r3),4469208u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4469219u,4469214u);r4=p;pc=t;goto out;}
L4431e3:steps+=4;
{u32 x=7321680u,p=r4-4;ST(u32,4,p,x,4469219u);r4=p;}
r1=(32u+r4);
ST(u32,4,(24u+r4),r0,4469228u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4469237u,4469232u);r4=p;pc=t;goto out;}
L4431f5:steps+=14;
ST(u32,4,(288u+r4),6u,4469237u);
r1=LD(u32,4,(7893980u),4469248u);
r0=LD(u32,4,(120u+r1),4469254u);
r2=LD(u32,4,(8u+r0),4469257u);
ST(u32,4,(0u+r2),1u,4469260u);
ST(u32,4,(8u+r2),1u,4469266u);
{u32 x=LD(u32,4,(8u+r0),4469273u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4469273u);}
r2=LD(u32,4,(0u+r1),4469277u);
r2=LD(u32,4,(32u+r2),4469279u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4469282u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4469284u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469290u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4469293u,4469291u);r4=p;pc=t;goto out;}
L44322d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469293u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469298u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4469304u,4469299u);r4=p;pc=t;goto out;}
L443238:steps+=3;
r1=(28u+r4);
ST(u32,4,(288u+r4),4294967295u,4469308u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4469324u,4469319u);r4=p;pc=t;goto out;}
L44324c:steps+=3;
{u32 x=7321700u,p=r4-4;ST(u32,4,p,x,4469324u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4469338u,4469333u);r4=p;pc=t;goto out;}
L44325a:steps+=4;
r2=(28u+r4);
r6=(84u+r4);
ST(u32,4,(288u+r4),7u,4469346u);
{u32 t=6543056u,p=r4-4;ST(u32,4,p,4469362u,4469357u);r4=p;pc=t;goto out;}
L443272:steps+=3;
r1=(28u+r4);
ST(u32,4,(288u+r4),4294967295u,4469366u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4469382u,4469377u);r4=p;pc=t;goto out;}
L443286:steps+=5;
r1=LD(u8,1,(2474u+r3),4469382u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4469389u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4469390u);r4=p;}
ST(u8,1,(2475u+r3),1u,4469391u);
{u32 t=4451808u,p=r4-4;ST(u32,4,p,4469403u,4469398u);r4=p;pc=t;goto out;}
L44329b:steps+=2;
{u32 x=LD(u8,1,(2380u+r3),4469403u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4432e5;
L4432a4:steps+=3;
{u32 x=7321720u,p=r4-4;ST(u32,4,p,x,4469412u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4469426u,4469421u);r4=p;pc=t;goto out;}
L4432b2:steps+=9;
ST(u32,4,(288u+r4),8u,4469426u);
r1=LD(u32,4,(7893164u),4469437u);
r2=LD(u32,4,(0u+r1),4469443u);
r2=LD(u32,4,(32u+r2),4469445u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4469448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4469449u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469454u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4469457u,4469455u);r4=p;pc=t;goto out;}
L4432d1:steps+=3;
r1=(28u+r4);
ST(u32,4,(288u+r4),4294967295u,4469461u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4469477u,4469472u);r4=p;pc=t;goto out;}
L4432e5:steps+=7;
r0=LD(u32,4,(20u+r4),4469477u);
r1=LD(u32,4,(2036u+r3),4469481u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469487u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(88u+r4);
ST(u8,1,(2380u+r3),0u,4469498u);
{u32 t=4511136u,p=r4-4;ST(u32,4,p,4469510u,4469505u);r4=p;pc=t;goto out;}
L443306:steps+=9;
r1=LD(u32,4,(2036u+r3),4469510u);
r2=LD(u32,4,(136u+r1),4469516u);
r2=LD(u32,4,(32u+r2),4469522u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4469525u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7320448u,p=r4-4;ST(u32,4,p,x,4469533u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469542u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4469545u,4469543u);r4=p;pc=t;goto out;}
L443329:steps+=9;
r1=LD(u32,4,(2036u+r3),4469545u);
r0=LD(u32,4,(136u+r1),4469551u);
r0=LD(u32,4,(32u+r0),4469557u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4469560u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7321736u,p=r4-4;ST(u32,4,p,x,4469568u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4469577u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4469580u,4469578u);r4=p;pc=t;goto out;}
L44334c:steps+=1;
{if(steps>=X->end){pc=4469071u;goto out_flags;}goto L44314f;}
L443351:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443431;
L44335a:steps+=3;
r0=LD(u32,4,(2148u+r3),4469594u);
{u32 x=LD(u8,1,(149u+r0),4469600u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4467916u;goto out_flags;}goto L442ccc;}
L44336d:steps+=2;
{u32 x=388u,p=r4-4;ST(u32,4,p,x,4469613u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4469623u,4469618u);r4=p;pc=t;goto out;}
L443374:steps+=5;
{u32 x=LD(u32,4,(79987456u),4469620u),y=(r4)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(79987456u),z,4469620u);}
ST(u32,4,(24u+r4),r0,4469626u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(288u+r4),9u,4469632u);
if(zf)goto L443396;
goto L44338d;
L443377:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4469626u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(288u+r4),9u,4469632u);
if(zf)goto L443396;
L44338d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4469645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469646u);r4=p;}
{u32 t=4341888u,p=r4-4;ST(u32,4,p,4469652u,4469647u);r4=p;pc=t;goto out;}
L443394:steps+=1;
goto L443398;
L443396:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L443398:steps+=7;
ST(u32,4,(288u+r4),4294967295u,4469656u);
r1=(136u+r0);
ST(u32,4,(2048u+r3),r0,4469673u);
r2=LD(u32,4,(0u+r1),4469679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469681u);r4=p;}
r0=LD(u32,4,(12u+r2),4469682u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4469687u,4469685u);r4=p;pc=t;goto out;}
L4433b7:steps+=6;
r1=LD(u32,4,(800u+r3),4469687u);
r2=LD(u32,4,(0u+r1),4469693u);
r0=LD(u32,4,(2048u+r3),4469695u);
r2=LD(u32,4,(12u+r2),4469701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469704u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4469707u,4469705u);r4=p;pc=t;goto out;}
L4433cb:steps+=6;
r1=LD(u32,4,(800u+r3),4469707u);
r0=LD(u32,4,(0u+r1),4469713u);
r2=LD(u32,4,(2048u+r3),4469715u);
r0=LD(u32,4,(48u+r0),4469721u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4469724u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4469727u,4469725u);r4=p;pc=t;goto out;}
L4433df:steps+=2;
r6=r3;
{u32 t=4449040u,p=r4-4;ST(u32,4,p,4469734u,4469729u);r4=p;pc=t;goto out;}
L4433e6:steps+=3;
r0=LD(u32,4,(2264u+r3),4469734u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443417;
L4433f0:steps+=5;
r1=LD(u32,4,(800u+r3),4469744u);
r2=LD(u32,4,(0u+r1),4469750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469752u);r4=p;}
r0=LD(u32,4,(16u+r2),4469753u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4469758u,4469756u);r4=p;pc=t;goto out;}
L4433fe:steps+=6;
r2=LD(u32,4,(0u+r3),4469758u);
r0=LD(u32,4,(2264u+r3),4469760u);
r2=LD(u32,4,(136u+r2),4469766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469772u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4469777u,4469775u);r4=p;pc=t;goto out;}
L443411:steps+=1;
ST(u32,4,(2264u+r3),r7,4469777u);
L443417:steps+=6;
r1=LD(u32,4,(800u+r3),4469783u);
r0=LD(u32,4,(0u+r1),4469789u);
r2=LD(u32,4,(2048u+r3),4469791u);
r0=LD(u32,4,(32u+r0),4469797u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4469800u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4469803u,4469801u);r4=p;pc=t;goto out;}
L44342b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4469803u);r4=p;}
{if(steps>=X->end){pc=4469073u;goto out_flags;}goto L443151;}
L443431:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44362f;
L44343a:steps+=3;
r0=LD(u32,4,(2148u+r3),4469818u);
{u32 x=LD(u8,1,(149u+r0),4469824u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4467916u;goto out_flags;}goto L442ccc;}
L44344d:steps+=5;
r2=LD(u32,4,(0u+r3),4469837u);
r0=LD(u32,4,(308u+r2),4469839u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4469845u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4469851u,4469849u);r4=p;pc=t;goto out;}
L44345b:steps+=6;
r1=LD(u32,4,(800u+r3),4469851u);
r2=LD(u32,4,(0u+r1),4469857u);
r0=LD(u32,4,(2036u+r3),4469859u);
r2=LD(u32,4,(16u+r2),4469865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469868u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4469871u,4469869u);r4=p;pc=t;goto out;}
L44346f:steps+=3;
r0=LD(u32,4,(2040u+r3),4469871u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443487;
L443479:steps+=5;
r1=LD(u32,4,(800u+r3),4469881u);
r2=LD(u32,4,(0u+r1),4469887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469889u);r4=p;}
r0=LD(u32,4,(16u+r2),4469890u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4469895u,4469893u);r4=p;pc=t;goto out;}
L443487:steps+=6;
r2=LD(u32,4,(0u+r3),4469895u);
r0=LD(u32,4,(2040u+r3),4469897u);
r2=LD(u32,4,(136u+r2),4469903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4469909u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4469914u,4469912u);r4=p;pc=t;goto out;}
L44349a:steps+=2;
{u32 x=LD(u32,4,(2152u+r3),4469914u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4434a9;
L4434a2:steps+=2;
r6=r3;
{u32 t=4429024u,p=r4-4;ST(u32,4,p,4469929u,4469924u);r4=p;pc=t;goto out;}
L4434a9:steps+=2;
r6=r3;
{u32 t=4449168u,p=r4-4;ST(u32,4,p,4469936u,4469931u);r4=p;pc=t;goto out;}
L4434b0:steps+=2;
ST(u32,4,(2040u+r3),r7,4469936u);
{u32 t=4449280u,p=r4-4;ST(u32,4,p,4469947u,4469942u);r4=p;pc=t;goto out;}
L4434bb:steps+=3;
{u32 x=LD(u8,1,(2474u+r3),4469947u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=16u;
if(zf)goto L443530;
L4434c9:steps+=4;
{u32 x=7322024u,p=r4-4;ST(u32,4,p,x,4469961u);r4=p;}
r1=(32u+r4);
ST(u8,1,(2474u+r3),0u,4469970u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4469982u,4469977u);r4=p;pc=t;goto out;}
L4434de:steps+=14;
ST(u32,4,(288u+r4),10u,4469982u);
r1=LD(u32,4,(7893980u),4469993u);
r0=LD(u32,4,(120u+r1),4469999u);
r2=LD(u32,4,(8u+r0),4470002u);
ST(u32,4,(0u+r2),1u,4470005u);
ST(u32,4,(8u+r2),r7,4470011u);
{u32 x=LD(u32,4,(8u+r0),4470014u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4470014u);}
r0=LD(u32,4,(0u+r1),4470017u);
r0=LD(u32,4,(32u+r0),4470019u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470022u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470024u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4470030u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4470033u,4470031u);r4=p;pc=t;goto out;}
L443511:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470033u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4470038u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4470044u,4470039u);r4=p;pc=t;goto out;}
L44351c:steps+=3;
r1=(28u+r4);
ST(u32,4,(288u+r4),4294967295u,4470048u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4470064u,4470059u);r4=p;pc=t;goto out;}
L443530:steps+=3;
{u32 x=7321680u,p=r4-4;ST(u32,4,p,x,4470064u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4470078u,4470073u);r4=p;pc=t;goto out;}
L44353e:steps+=14;
ST(u32,4,(288u+r4),11u,4470078u);
r1=LD(u32,4,(7893980u),4470089u);
r0=LD(u32,4,(120u+r1),4470095u);
r2=LD(u32,4,(8u+r0),4470098u);
ST(u32,4,(0u+r2),1u,4470101u);
ST(u32,4,(8u+r2),r7,4470107u);
{u32 x=LD(u32,4,(8u+r0),4470110u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4470110u);}
r2=LD(u32,4,(0u+r1),4470113u);
r2=LD(u32,4,(32u+r2),4470115u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470118u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470120u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470126u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4470129u,4470127u);r4=p;pc=t;goto out;}
L443571:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470129u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470134u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4470140u,4470135u);r4=p;pc=t;goto out;}
L44357c:steps+=3;
r1=(28u+r4);
ST(u32,4,(288u+r4),4294967295u,4470144u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4470160u,4470155u);r4=p;pc=t;goto out;}
L443590:steps+=3;
{u32 x=348u,p=r4-4;ST(u32,4,p,x,4470160u);r4=p;}
ST(u8,1,(2475u+r3),0u,4470165u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4470177u,4470172u);r4=p;pc=t;goto out;}
L4435a1:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4470182u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(288u+r4),12u,4470188u);
if(zf)goto L4435ea;
L4435b9:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4470201u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4470215u,4470210u);r4=p;pc=t;goto out;}
L4435c7:steps+=11;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4470215u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4470220u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4470221u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470222u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4470224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4470225u);r4=p;}
ST(u8,1,(312u+r4),13u,4470226u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4470234u);r4=p;}
ST(u32,4,(48u+r4),1u,4470235u);
{u32 t=4526096u,p=r4-4;ST(u32,4,p,4470248u,4470243u);r4=p;pc=t;goto out;}
L4435e8:steps+=1;
goto L4435ec;
L4435ea:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4435ec:steps+=4;
ST(u32,4,(288u+r4),4294967295u,4470252u);
{u32 x=LD(u8,1,(20u+r4),4470263u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2264u+r3),r0,4470268u);
if(zf)goto L44360d;
L443604:steps+=2;
r1=(28u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4470285u,4470280u);r4=p;pc=t;goto out;}
L44360d:steps+=4;
r0=LD(u32,4,(2264u+r3),4470285u);
r6=r3;
ST(u8,1,(347u+r0),1u,4470293u);
{u32 t=4482960u,p=r4-4;ST(u32,4,p,4470305u,4470300u);r4=p;pc=t;goto out;}
L443621:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4470305u);r4=p;}
r1=r3;
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4470313u,4470308u);r4=p;pc=t;goto out;}
L443629:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4470313u);r4=p;}
{if(steps>=X->end){pc=4469073u;goto out_flags;}goto L443151;}
L44362f:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4439ae;
L443638:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4439ae;
L443641:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443847;
L44364a:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443847;
L443653:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443809;
L44365c:steps+=3;
r0=LD(u32,4,(2148u+r3),4470364u);
{u32 x=LD(u8,1,(149u+r0),4470370u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4467916u;goto out_flags;}goto L442ccc;}
L44366f:steps+=5;
r2=LD(u32,4,(0u+r3),4470383u);
r0=LD(u32,4,(308u+r2),4470385u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470391u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4470397u,4470395u);r4=p;pc=t;goto out;}
L44367d:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470397u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470399u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4470403u);r4=p;}
r1=r3;
{u32 t=4461008u,p=r4-4;ST(u32,4,p,4470411u,4470406u);r4=p;pc=t;goto out;}
L44368b:steps+=6;
r1=LD(u32,4,(800u+r3),4470411u);
r2=LD(u32,4,(0u+r1),4470417u);
r0=LD(u32,4,(2036u+r3),4470419u);
r2=LD(u32,4,(16u+r2),4470425u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470428u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4470431u,4470429u);r4=p;pc=t;goto out;}
L44369f:steps+=3;
r0=LD(u32,4,(2040u+r3),4470431u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4436b7;
L4436a9:steps+=5;
r1=LD(u32,4,(800u+r3),4470441u);
r2=LD(u32,4,(0u+r1),4470447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470449u);r4=p;}
r0=LD(u32,4,(16u+r2),4470450u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4470455u,4470453u);r4=p;pc=t;goto out;}
L4436b7:steps+=6;
r2=LD(u32,4,(0u+r3),4470455u);
r0=LD(u32,4,(2040u+r3),4470457u);
r2=LD(u32,4,(136u+r2),4470463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470469u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4470474u,4470472u);r4=p;pc=t;goto out;}
L4436ca:steps+=2;
{u32 x=LD(u32,4,(2152u+r3),4470474u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4436d9;
L4436d2:steps+=2;
r6=r3;
{u32 t=4429024u,p=r4-4;ST(u32,4,p,4470489u,4470484u);r4=p;pc=t;goto out;}
L4436d9:steps+=2;
r6=r3;
{u32 t=4449168u,p=r4-4;ST(u32,4,p,4470496u,4470491u);r4=p;pc=t;goto out;}
L4436e0:steps+=2;
ST(u32,4,(2040u+r3),r7,4470496u);
{u32 t=4449280u,p=r4-4;ST(u32,4,p,4470507u,4470502u);r4=p;pc=t;goto out;}
L4436eb:steps+=3;
{u32 x=LD(u8,1,(2474u+r3),4470507u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=16u;
if(zf)goto L443760;
L4436f9:steps+=4;
{u32 x=7322024u,p=r4-4;ST(u32,4,p,x,4470521u);r4=p;}
r1=(32u+r4);
ST(u8,1,(2474u+r3),0u,4470530u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4470542u,4470537u);r4=p;pc=t;goto out;}
L44370e:steps+=14;
ST(u32,4,(288u+r4),17u,4470542u);
r1=LD(u32,4,(7893980u),4470553u);
r0=LD(u32,4,(120u+r1),4470559u);
r2=LD(u32,4,(8u+r0),4470562u);
ST(u32,4,(0u+r2),1u,4470565u);
ST(u32,4,(8u+r2),r7,4470571u);
{u32 x=LD(u32,4,(8u+r0),4470574u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4470574u);}
r0=LD(u32,4,(0u+r1),4470577u);
r0=LD(u32,4,(32u+r0),4470579u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470582u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470584u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4470590u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4470593u,4470591u);r4=p;pc=t;goto out;}
L443741:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470593u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4470598u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4470604u,4470599u);r4=p;pc=t;goto out;}
L44374c:steps+=3;
r1=(28u+r4);
ST(u32,4,(288u+r4),4294967295u,4470608u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4470624u,4470619u);r4=p;pc=t;goto out;}
L443760:steps+=2;
{u32 x=LD(u8,1,(2475u+r3),4470624u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4437d0;
L443769:steps+=4;
{u32 x=7321680u,p=r4-4;ST(u32,4,p,x,4470633u);r4=p;}
r1=(32u+r4);
ST(u8,1,(2475u+r3),0u,4470642u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4470654u,4470649u);r4=p;pc=t;goto out;}
L44377e:steps+=14;
ST(u32,4,(288u+r4),18u,4470654u);
r1=LD(u32,4,(7893980u),4470665u);
r0=LD(u32,4,(120u+r1),4470671u);
r2=LD(u32,4,(8u+r0),4470674u);
ST(u32,4,(0u+r2),1u,4470677u);
ST(u32,4,(8u+r2),r7,4470683u);
{u32 x=LD(u32,4,(8u+r0),4470686u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4470686u);}
r2=LD(u32,4,(0u+r1),4470689u);
r2=LD(u32,4,(32u+r2),4470691u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470694u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470696u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470702u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4470705u,4470703u);r4=p;pc=t;goto out;}
L4437b1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470705u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470710u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4470716u,4470711u);r4=p;pc=t;goto out;}
L4437bc:steps+=3;
r1=(28u+r4);
ST(u32,4,(288u+r4),4294967295u,4470720u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4470736u,4470731u);r4=p;pc=t;goto out;}
L4437d0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4470736u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4470737u);r4=p;}
r1=r3;
{u32 t=4449536u,p=r4-4;ST(u32,4,p,4470745u,4470740u);r4=p;pc=t;goto out;}
L4437d9:steps+=3;
r6=(2256u+r3);
r0=r6;
{u32 t=4372768u,p=r4-4;ST(u32,4,p,4470758u,4470753u);r4=p;pc=t;goto out;}
L4437e6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4437fe;
L4437ea:steps+=3;
r0=LD(u32,4,(4u+r6),4470762u);
r1=LD(u32,4,(0u+r6),4470765u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4470769u,4470767u);r4=p;pc=t;goto out;}
L4437f1:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4470769u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443bf5;
L4437fe:steps+=4;
ST(u32,4,(4u+r6),r7,4470782u);
ST(u32,4,(0u+r6),r7,4470785u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4470787u);r4=p;}
{if(steps>=X->end){pc=4469073u;goto out_flags;}goto L443151;}
L443809:steps+=2;
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4467916u;goto out_flags;}goto L442ccc;}
L443812:steps+=3;
{u32 x=r3,y=(2256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 t=4372768u,p=r4-4;ST(u32,4,p,4470815u,4470810u);r4=p;pc=t;goto out;}
L44381f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44382a;
L443823:steps+=3;
r0=LD(u32,4,(4u+r3),4470819u);
r1=LD(u32,4,(0u+r3),4470822u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4470826u,4470824u);r4=p;pc=t;goto out;}
L44382a:steps+=11;
ST(u32,4,(4u+r3),r7,4470826u);
ST(u32,4,(0u+r3),r7,4470829u);
r1=LD(u32,4,(280u+r4),4470831u);
ST(u32,4,(0u+X->fs),r1,4470838u);
{u32 x=LD(u32,4,r4,4470845u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4470846u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4470847u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4470848u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4470851u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4470852u);r4+=8;goto out;}
L443847:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4470855u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443bf5;
L443854:steps+=3;
r1=LD(u32,4,(2148u+r3),4470868u);
{u32 x=LD(u8,1,(149u+r1),4470874u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4467916u;goto out_flags;}goto L442ccc;}
L443867:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443873;
L44386c:steps+=2;
r6=r3;
{u32 t=4449040u,p=r4-4;ST(u32,4,p,4470899u,4470894u);r4=p;pc=t;goto out;}
L443873:steps+=2;
{u32 x=LD(u32,4,(2192u+r3),4470899u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4438a7;
L44387b:steps+=3;
r2=(2172u+r3);
r6=(84u+r4);
{u32 t=6543056u,p=r4-4;ST(u32,4,p,4470922u,4470917u);r4=p;pc=t;goto out;}
L44388a:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4470922u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443bf5;
L443897:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4470935u);r4=p;}
r1=(2172u+r3);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4470951u,4470946u);r4=p;pc=t;goto out;}
L4438a7:steps+=3;
r6=LD(u32,4,(2148u+r3),4470951u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4470957u);r4=p;}
{u32 t=4416480u,p=r4-4;ST(u32,4,p,4470963u,4470958u);r4=p;pc=t;goto out;}
L4438b3:steps+=6;
r1=LD(u32,4,(800u+r3),4470963u);
r2=LD(u32,4,(0u+r1),4470969u);
r0=LD(u32,4,(2148u+r3),4470971u);
r2=LD(u32,4,(44u+r2),4470977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4470980u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4470983u,4470981u);r4=p;pc=t;goto out;}
L4438c7:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4470983u);r4=p;}
r6=r3;
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4470992u,4470987u);r4=p;pc=t;goto out;}
L4438d0:steps+=5;
r1=LD(u32,4,(2036u+r3),4470992u);
r0=LD(u32,4,(0u+r1),4470998u);
r2=LD(u32,4,(124u+r0),4471000u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4471003u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4471006u,4471004u);r4=p;pc=t;goto out;}
L4438de:steps+=5;
r1=LD(u32,4,(2036u+r3),4471006u);
r0=LD(u32,4,(0u+r1),4471012u);
r2=LD(u32,4,(148u+r0),4471014u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471020u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4471024u,4471022u);r4=p;pc=t;goto out;}
L4438f0:steps+=5;
r3=LD(u32,4,(2036u+r3),4471024u);
r0=(208u+r3);
r3=(20u+r4);
ST(u32,4,(20u+r4),r7,4471040u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4471049u,4471044u);r4=p;pc=t;goto out;}
L443909:steps+=6;
r6=LD(u32,4,(0u+r0),4471049u);
r0=LD(u32,4,(0u+r6),4471051u);
r2=LD(u32,4,(124u+r0),4471053u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4471056u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4471062u,4471060u);r4=p;pc=t;goto out;}
L443916:steps+=5;
r0=LD(u32,4,(0u+r6),4471062u);
r2=LD(u32,4,(148u+r0),4471064u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471070u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4471076u,4471074u);r4=p;pc=t;goto out;}
L443924:steps+=6;
r7=LD(u32,4,(8u+r5),4471076u);
r0=LD(u32,4,(2036u+r7),4471079u);
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(20u+r4);
ST(u32,4,(20u+r4),1u,4471094u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4471107u,4471102u);r4=p;pc=t;goto out;}
L443943:steps+=6;
r6=LD(u32,4,(0u+r0),4471107u);
r0=LD(u32,4,(0u+r6),4471109u);
r2=LD(u32,4,(124u+r0),4471111u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4471114u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4471120u,4471118u);r4=p;pc=t;goto out;}
L443950:steps+=5;
r0=LD(u32,4,(0u+r6),4471120u);
r2=LD(u32,4,(148u+r0),4471122u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471128u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4471134u,4471132u);r4=p;pc=t;goto out;}
L44395e:steps+=5;
r7=LD(u32,4,(2036u+r7),4471134u);
r0=(208u+r7);
r3=(20u+r4);
ST(u32,4,(20u+r4),2u,4471150u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4471163u,4471158u);r4=p;pc=t;goto out;}
L44397b:steps+=6;
r6=LD(u32,4,(0u+r0),4471163u);
r0=LD(u32,4,(0u+r6),4471165u);
r2=LD(u32,4,(124u+r0),4471167u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4471170u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4471176u,4471174u);r4=p;pc=t;goto out;}
L443988:steps+=5;
r0=LD(u32,4,(0u+r6),4471176u);
r2=LD(u32,4,(148u+r0),4471178u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471184u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4471190u,4471188u);r4=p;pc=t;goto out;}
L443996:steps+=9;
r1=LD(u32,4,(280u+r4),4471190u);
ST(u32,4,(0u+X->fs),r1,4471197u);
{u32 x=LD(u32,4,r4,4471204u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4471205u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4471206u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4471207u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4471210u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4471211u);r4+=8;goto out;}
L4439ae:steps+=3;
r0=LD(u32,4,(2148u+r3),4471214u);
{u32 x=LD(u8,1,(149u+r0),4471220u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4467916u;goto out_flags;}goto L442ccc;}
L4439c1:steps+=6;
r1=LD(u32,4,(800u+r3),4471233u);
r2=LD(u32,4,(0u+r1),4471239u);
r0=LD(u32,4,(2036u+r3),4471241u);
r2=LD(u32,4,(16u+r2),4471247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471250u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4471253u,4471251u);r4=p;pc=t;goto out;}
L4439d5:steps+=3;
r0=LD(u32,4,(2040u+r3),4471253u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4439ed;
L4439df:steps+=5;
r1=LD(u32,4,(800u+r3),4471263u);
r2=LD(u32,4,(0u+r1),4471269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471271u);r4=p;}
r0=LD(u32,4,(16u+r2),4471272u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4471277u,4471275u);r4=p;pc=t;goto out;}
L4439ed:steps+=6;
r2=LD(u32,4,(0u+r3),4471277u);
r0=LD(u32,4,(2040u+r3),4471279u);
r2=LD(u32,4,(136u+r2),4471285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471291u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4471296u,4471294u);r4=p;pc=t;goto out;}
L443a00:steps+=2;
r6=r3;
{u32 t=4449168u,p=r4-4;ST(u32,4,p,4471303u,4471298u);r4=p;pc=t;goto out;}
L443a07:steps+=1;
{u32 t=4449280u,p=r4-4;ST(u32,4,p,4471308u,4471303u);r4=p;pc=t;goto out;}
L443a0c:steps+=1;
{u32 t=4449104u,p=r4-4;ST(u32,4,p,4471313u,4471308u);r4=p;pc=t;goto out;}
L443a11:steps+=4;
{u32 x=7322024u,p=r4-4;ST(u32,4,p,x,4471313u);r4=p;}
r1=(32u+r4);
ST(u8,1,(2474u+r3),0u,4471322u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4471334u,4471329u);r4=p;pc=t;goto out;}
L443a26:steps+=15;
ST(u32,4,(288u+r4),15u,4471334u);
r1=LD(u32,4,(7893980u),4471345u);
r0=LD(u32,4,(120u+r1),4471351u);
r2=LD(u32,4,(8u+r0),4471354u);
ST(u32,4,(0u+r2),1u,4471357u);
ST(u32,4,(8u+r2),r7,4471363u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471366u);r4=p;}
r6=16u;
{u32 x=LD(u32,4,(8u+r0),4471373u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4471373u);}
r0=LD(u32,4,(0u+r1),4471376u);
r0=LD(u32,4,(32u+r0),4471378u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471381u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4471387u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4471390u,4471388u);r4=p;pc=t;goto out;}
L443a5e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471390u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4471395u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4471401u,4471396u);r4=p;pc=t;goto out;}
L443a69:steps+=3;
r1=(28u+r4);
ST(u32,4,(288u+r4),4294967295u,4471405u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4471421u,4471416u);r4=p;pc=t;goto out;}
L443a7d:steps+=4;
{u32 x=7321680u,p=r4-4;ST(u32,4,p,x,4471421u);r4=p;}
r1=(32u+r4);
ST(u8,1,(2475u+r3),0u,4471430u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4471442u,4471437u);r4=p;pc=t;goto out;}
L443a92:steps+=14;
ST(u32,4,(288u+r4),r6,4471442u);
r1=LD(u32,4,(7893980u),4471449u);
r0=LD(u32,4,(120u+r1),4471455u);
r2=LD(u32,4,(8u+r0),4471458u);
ST(u32,4,(0u+r2),1u,4471461u);
ST(u32,4,(8u+r2),r7,4471467u);
{u32 x=LD(u32,4,(8u+r0),4471470u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4471470u);}
r2=LD(u32,4,(0u+r1),4471473u);
r2=LD(u32,4,(32u+r2),4471475u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471478u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471480u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471486u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4471489u,4471487u);r4=p;pc=t;goto out;}
L443ac1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471489u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471494u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4471500u,4471495u);r4=p;pc=t;goto out;}
L443acc:steps+=3;
r1=(28u+r4);
ST(u32,4,(288u+r4),4294967295u,4471504u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4471520u,4471515u);r4=p;pc=t;goto out;}
L443ae0:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4471520u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4471521u);r4=p;}
r1=r3;
ST(u32,4,(2040u+r3),r7,4471524u);
{u32 t=4449536u,p=r4-4;ST(u32,4,p,4471535u,4471530u);r4=p;pc=t;goto out;}
L443aef:steps+=3;
r6=(2256u+r3);
r0=r6;
{u32 t=4372768u,p=r4-4;ST(u32,4,p,4471548u,4471543u);r4=p;pc=t;goto out;}
L443afc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443b14;
L443b00:steps+=3;
r0=LD(u32,4,(4u+r6),4471552u);
r1=LD(u32,4,(0u+r6),4471555u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4471559u,4471557u);r4=p;pc=t;goto out;}
L443b07:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4471559u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443bf5;
L443b14:steps+=8;
ST(u32,4,(4u+r6),r7,4471572u);
ST(u32,4,(0u+r6),r7,4471575u);
r1=LD(u32,4,(800u+r3),4471577u);
r2=LD(u32,4,(0u+r1),4471583u);
r0=LD(u32,4,(2148u+r3),4471585u);
r2=LD(u32,4,(44u+r2),4471591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471594u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4471597u,4471595u);r4=p;pc=t;goto out;}
L443b2d:steps+=3;
r6=LD(u32,4,(2148u+r3),4471597u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4471603u);r4=p;}
{u32 t=4416480u,p=r4-4;ST(u32,4,p,4471609u,4471604u);r4=p;pc=t;goto out;}
L443b39:steps+=1;
{if(steps>=X->end){pc=4469104u;goto out_flags;}goto L443170;}
L443b3e:steps+=3;
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4471618u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4471624u,4471619u);r4=p;pc=t;goto out;}
L443b48:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4471624u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443bf5;
L443b55:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L443b8c;
L443b59:steps+=7;
r1=LD(u32,4,(800u+r3),4471641u);
r2=LD(u32,4,(2148u+r3),4471647u);
ST(u32,4,(2344u+r3),r7,4471653u);
r0=LD(u32,4,(0u+r1),4471659u);
r0=LD(u32,4,(16u+r0),4471661u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4471664u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4471667u,4471665u);r4=p;pc=t;goto out;}
L443b73:steps+=6;
r2=LD(u32,4,(0u+r3),4471667u);
r0=LD(u32,4,(2148u+r3),4471669u);
r2=LD(u32,4,(136u+r2),4471675u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471681u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4471686u,4471684u);r4=p;pc=t;goto out;}
L443b86:steps+=1;
ST(u32,4,(2148u+r3),r7,4471686u);
L443b8c:steps+=2;
{u32 x=LD(u8,1,(2381u+r3),4471692u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L443bf5;
L443b95:steps+=4;
{u32 x=7308276u,p=r4-4;ST(u32,4,p,x,4471701u);r4=p;}
r1=(224u+r4);
ST(u8,1,(2381u+r3),0u,4471713u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4471725u,4471720u);r4=p;pc=t;goto out;}
L443bad:steps+=9;
ST(u32,4,(288u+r4),19u,4471725u);
r1=LD(u32,4,(7893980u),4471736u);
r0=LD(u32,4,(0u+r1),4471742u);
r0=LD(u32,4,(32u+r0),4471744u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471747u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4471749u);r4=p;}
r2=(228u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4471757u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4471760u,4471758u);r4=p;pc=t;goto out;}
L443bd0:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4471760u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4471765u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4471771u,4471766u);r4=p;pc=t;goto out;}
L443bdb:steps+=2;
{u32 x=LD(u32,4,(244u+r4),4471771u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L443bf5;
L443be5:steps+=3;
r2=LD(u32,4,(224u+r4),4471781u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4471788u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4471794u,4471789u);r4=p;pc=t;goto out;}
L443bf2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443bf5:steps+=9;
r1=LD(u32,4,(280u+r4),4471797u);
ST(u32,4,(0u+X->fs),r1,4471804u);
{u32 x=LD(u32,4,r4,4471811u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4471812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4471813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4471814u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4471817u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4471818u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f443c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4471824u:goto L443c10;
case 4471853u:goto L443c2d;
case 4471859u:goto L443c33;
case 4471895u:goto L443c57;
case 4471904u:goto L443c60;
default:goto out_flags;}
L443c10:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4471824u);r4=p;}
r0=LD(u32,4,(2044u+r6),4471825u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2380u+r6),((r2>>0)&255u),4471835u);
ST(u32,4,(2344u+r6),8u,4471841u);
if(zf)goto L443c33;
L443c2d:steps+=1;
ST(u8,1,(292u+r0),((r2>>0)&255u),4471853u);
L443c33:steps+=11;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4471859u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4471860u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(36u+r4),r4,4471867u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4471871u);r4=p;}
ST(u32,4,(24u+r1),15u,4471872u);
ST(u32,4,(20u+r1),r2,4471879u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4471882u);r4=p;}
ST(u8,1,(4u+r1),((r2>>0)&255u),4471887u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4471895u,4471890u);r4=p;pc=t;goto out;}
L443c57:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471895u);r4=p;}
r1=r6;
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4471904u,4471899u);r4=p;pc=t;goto out;}
L443c60:steps+=2;
{u32 x=LD(u32,4,r4,4471904u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4471905u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f443c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4471920u:goto L443c70;
case 4471943u:goto L443c87;
case 4471949u:goto L443c8d;
case 4471985u:goto L443cb1;
case 4471994u:goto L443cba;
default:goto out_flags;}
L443c70:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4471920u);r4=p;}
r0=LD(u32,4,(2044u+r6),4471921u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2344u+r6),9u,4471931u);
if(zf)goto L443c8d;
L443c87:steps+=1;
ST(u8,1,(292u+r0),((r2>>0)&255u),4471943u);
L443c8d:steps+=11;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4471949u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4471950u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(36u+r4),r4,4471957u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4471961u);r4=p;}
ST(u32,4,(24u+r1),15u,4471962u);
ST(u32,4,(20u+r1),r2,4471969u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4471972u);r4=p;}
ST(u8,1,(4u+r1),((r2>>0)&255u),4471977u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4471985u,4471980u);r4=p;pc=t;goto out;}
L443cb1:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4471985u);r4=p;}
r1=r6;
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4471994u,4471989u);r4=p;pc=t;goto out;}
L443cba:steps+=2;
{u32 x=LD(u32,4,r4,4471994u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4471995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f443cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472000u:goto L443cc0;
case 4472049u:goto L443cf1;
case 4472058u:goto L443cfa;
default:goto out_flags;}
L443cc0:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4472000u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472003u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4472004u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(36u+r4),r4,4472011u);
ST(u32,4,(2344u+r6),10u,4472015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472025u);r4=p;}
ST(u32,4,(24u+r1),15u,4472026u);
ST(u32,4,(20u+r1),r0,4472033u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4472036u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4472041u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4472049u,4472044u);r4=p;pc=t;goto out;}
L443cf1:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472049u);r4=p;}
r1=r6;
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4472058u,4472053u);r4=p;pc=t;goto out;}
L443cfa:steps+=2;
{u32 x=LD(u32,4,r4,4472058u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4472059u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f443d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472064u:goto L443d00;
case 4472118u:goto L443d36;
case 4472127u:goto L443d3f;
default:goto out_flags;}
L443d00:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4472067u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472070u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4472071u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r1;
r1=r4;
ST(u32,4,(44u+r4),r4,4472080u);
ST(u32,4,(2344u+r6),12u,4472084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472094u);r4=p;}
ST(u32,4,(24u+r1),15u,4472095u);
ST(u32,4,(20u+r1),r0,4472102u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4472105u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4472110u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4472118u,4472113u);r4=p;pc=t;goto out;}
L443d36:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472118u);r4=p;}
r1=r6;
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4472127u,4472122u);r4=p;pc=t;goto out;}
L443d3f:steps+=3;
{u32 x=LD(u32,4,r4,4472127u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4472131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f443d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472144u:goto L443d50;
case 4472193u:goto L443d81;
case 4472202u:goto L443d8a;
default:goto out_flags;}
L443d50:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4472144u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472147u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4472148u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(36u+r4),r4,4472155u);
ST(u32,4,(2344u+r6),6u,4472159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472169u);r4=p;}
ST(u32,4,(24u+r1),15u,4472170u);
ST(u32,4,(20u+r1),r0,4472177u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4472180u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4472185u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4472193u,4472188u);r4=p;pc=t;goto out;}
L443d81:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472193u);r4=p;}
r1=r6;
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4472202u,4472197u);r4=p;pc=t;goto out;}
L443d8a:steps+=2;
{u32 x=LD(u32,4,r4,4472202u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4472203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f443d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472208u:goto L443d90;
case 4472225u:goto L443da1;
case 4472273u:goto L443dd1;
case 4472282u:goto L443dda;
default:goto out_flags;}
L443d90:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4472211u);r4=p;}
r6=r1;
r1=LD(u32,4,(2464u+r6),4472214u);
{u32 t=4229392u,p=r4-4;ST(u32,4,p,4472225u,4472220u);r4=p;pc=t;goto out;}
L443da1:steps+=13;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472227u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4472228u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4472235u);
ST(u32,4,(2344u+r6),7u,4472239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472249u);r4=p;}
ST(u32,4,(24u+r1),15u,4472250u);
ST(u32,4,(20u+r1),r0,4472257u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4472260u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4472265u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4472273u,4472268u);r4=p;pc=t;goto out;}
L443dd1:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472273u);r4=p;}
r1=r6;
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4472282u,4472277u);r4=p;pc=t;goto out;}
L443dda:steps+=3;
{u32 x=LD(u32,4,r4,4472282u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4472286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f443de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472288u:goto L443de0;
case 4472343u:goto L443e17;
case 4472352u:goto L443e20;
default:goto out_flags;}
L443de0:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4472291u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472294u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4472295u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r1;
r1=r4;
ST(u32,4,(44u+r4),r4,4472304u);
ST(u32,4,(2344u+r6),3u,4472308u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4472318u);r4=p;}
ST(u32,4,(24u+r1),15u,4472320u);
ST(u32,4,(20u+r1),r0,4472327u);
{u32 x=7319592u,p=r4-4;ST(u32,4,p,x,4472330u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4472335u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4472343u,4472338u);r4=p;pc=t;goto out;}
L443e17:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472343u);r4=p;}
r1=r6;
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4472352u,4472347u);r4=p;pc=t;goto out;}
L443e20:steps+=3;
{u32 x=LD(u32,4,r4,4472352u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4472356u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f443e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472368u:goto L443e30;
case 4472391u:goto L443e47;
case 4472439u:goto L443e77;
case 4472448u:goto L443e80;
default:goto out_flags;}
L443e30:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7787628u),4472371u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4472376u);r4=p;}
r6=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472379u);r4=p;}
r0=LD(u32,4,(2028u+r6),4472380u);
{u32 t=4921088u,p=r4-4;ST(u32,4,p,4472391u,4472386u);r4=p;pc=t;goto out;}
L443e47:steps+=13;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472393u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4472394u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4472401u);
ST(u32,4,(2344u+r6),4u,4472405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472415u);r4=p;}
ST(u32,4,(24u+r1),15u,4472416u);
ST(u32,4,(20u+r1),r0,4472423u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4472426u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4472431u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4472439u,4472434u);r4=p;pc=t;goto out;}
L443e77:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472439u);r4=p;}
r1=r6;
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4472448u,4472443u);r4=p;pc=t;goto out;}
L443e80:steps+=5;
r1=LD(u32,4,(2148u+r6),4472448u);
ST(u32,4,(76u+r1),99999u,4472454u);
{u32 x=LD(u32,4,r4,4472461u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4472465u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f443ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472480u:goto L443ea0;
case 4472530u:goto L443ed2;
case 4472539u:goto L443edb;
default:goto out_flags;}
L443ea0:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4472480u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472483u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4472484u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(36u+r4),r4,4472491u);
ST(u32,4,(2344u+r6),5u,4472495u);
{u32 x=37u,p=r4-4;ST(u32,4,p,x,4472505u);r4=p;}
ST(u32,4,(24u+r1),15u,4472507u);
ST(u32,4,(20u+r1),r0,4472514u);
{u32 x=7322044u,p=r4-4;ST(u32,4,p,x,4472517u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4472522u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4472530u,4472525u);r4=p;pc=t;goto out;}
L443ed2:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4472530u);r4=p;}
r1=r6;
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4472539u,4472534u);r4=p;pc=t;goto out;}
L443edb:steps+=2;
{u32 x=LD(u32,4,r4,4472539u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4472540u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f443ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472544u:goto L443ee0;
case 4472622u:goto L443f2e;
case 4472644u:goto L443f44;
case 4472651u:goto L443f4b;
case 4472661u:goto L443f55;
case 4472664u:goto L443f58;
default:goto out_flags;}
L443ee0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4472544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4472550u);r4=p;}
{u32 x=7215400u,p=r4-4;ST(u32,4,p,x,4472552u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4472557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472563u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4472567u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472574u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4472579u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4472585u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4472587u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4472596u);
ST(u32,4,(36u+r4),0u,4472604u);
ST(u8,1,(20u+r4),0u,4472612u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4472622u,4472617u);r4=p;pc=t;goto out;}
L443f2e:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4472622u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472628u);r4=p;}
r1=r6;
ST(u32,4,(56u+r4),0u,4472631u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4472644u,4472639u);r4=p;pc=t;goto out;}
L443f44:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4472644u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L443f58;
L443f4b:steps+=3;
r1=LD(u32,4,(12u+r4),4472651u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4472655u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4472661u,4472656u);r4=p;pc=t;goto out;}
L443f55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443f58:steps+=9;
ST(u32,4,(2260u+r6),4479856u,4472664u);
ST(u32,4,(2256u+r6),r6,4472674u);
ST(u8,1,(2394u+r6),1u,4472680u);
r1=LD(u32,4,(40u+r4),4472687u);
ST(u32,4,(0u+X->fs),r1,4472691u);
{u32 x=LD(u32,4,r4,4472698u);r4+=4;r1=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4472701u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4472702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f443f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472704u:goto L443f80;
case 4472782u:goto L443fce;
case 4472799u:goto L443fdf;
case 4472806u:goto L443fe6;
case 4472816u:goto L443ff0;
case 4472819u:goto L443ff3;
default:goto out_flags;}
L443f80:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4472704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4472710u);r4=p;}
{u32 x=7215352u,p=r4-4;ST(u32,4,p,x,4472712u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4472717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472723u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4472727u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4472728u);r4=p;}
r0=LD(u32,4,(7721152u),4472729u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472736u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4472741u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4472751u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4472752u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4472761u);
ST(u32,4,(44u+r4),r3,4472769u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4472773u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4472782u,4472777u);r4=p;pc=t;goto out;}
L443fce:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4472782u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472787u);r4=p;}
r1=r6;
ST(u32,4,(64u+r4),r3,4472790u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4472799u,4472794u);r4=p;pc=t;goto out;}
L443fdf:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4472799u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L443ff3;
L443fe6:steps+=3;
r1=LD(u32,4,(20u+r4),4472806u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4472810u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4472816u,4472811u);r4=p;pc=t;goto out;}
L443ff0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L443ff3:steps+=11;
ST(u32,4,(2260u+r6),4479856u,4472819u);
ST(u32,4,(2256u+r6),r6,4472829u);
ST(u8,1,(2394u+r6),((r3>>0)&255u),4472835u);
r1=LD(u32,4,(48u+r4),4472841u);
ST(u32,4,(0u+X->fs),r1,4472845u);
{u32 x=LD(u32,4,r4,4472852u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4472853u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4472854u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4472857u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4472858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f444020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4472864u:goto L444020;
case 4472950u:goto L444076;
case 4472962u:goto L444082;
case 4472967u:goto L444087;
case 4472976u:goto L444090;
case 4472983u:goto L444097;
case 4473000u:goto L4440a8;
case 4473004u:goto L4440ac;
case 4473010u:goto L4440b2;
case 4473015u:goto L4440b7;
case 4473021u:goto L4440bd;
case 4473028u:goto L4440c4;
case 4473030u:goto L4440c6;
case 4473075u:goto L4440f3;
case 4473080u:goto L4440f8;
case 4473092u:goto L444104;
case 4473097u:goto L444109;
case 4473101u:goto L44410d;
case 4473116u:goto L44411c;
case 4473136u:goto L444130;
case 4473160u:goto L444148;
case 4473168u:goto L444150;
case 4473252u:goto L4441a4;
case 4473254u:goto L4441a6;
case 4473258u:goto L4441aa;
case 4473262u:goto L4441ae;
case 4473274u:goto L4441ba;
case 4473282u:goto L4441c2;
case 4473292u:goto L4441cc;
case 4473300u:goto L4441d4;
case 4473308u:goto L4441dc;
case 4473332u:goto L4441f4;
case 4473339u:goto L4441fb;
case 4473343u:goto L4441ff;
case 4473351u:goto L444207;
case 4473354u:goto L44420a;
case 4473370u:goto L44421a;
case 4473378u:goto L444222;
case 4473390u:goto L44422e;
case 4473394u:goto L444232;
case 4473399u:goto L444237;
case 4473407u:goto L44423f;
case 4473412u:goto L444244;
case 4473416u:goto L444248;
case 4473424u:goto L444250;
case 4473426u:goto L444252;
case 4473441u:goto L444261;
case 4473446u:goto L444266;
case 4473448u:goto L444268;
case 4473488u:goto L444290;
case 4473497u:goto L444299;
case 4473513u:goto L4442a9;
case 4473537u:goto L4442c1;
case 4473557u:goto L4442d5;
case 4473572u:goto L4442e4;
case 4473582u:goto L4442ee;
case 4473585u:goto L4442f1;
case 4473599u:goto L4442ff;
case 4473604u:goto L444304;
case 4473625u:goto L444319;
case 4473632u:goto L444320;
case 4473644u:goto L44432c;
case 4473655u:goto L444337;
case 4473664u:goto L444340;
case 4473678u:goto L44434e;
case 4473690u:goto L44435a;
case 4473701u:goto L444365;
case 4473706u:goto L44436a;
case 4473718u:goto L444376;
case 4473741u:goto L44438d;
case 4473746u:goto L444392;
case 4473762u:goto L4443a2;
case 4473769u:goto L4443a9;
case 4473785u:goto L4443b9;
case 4473800u:goto L4443c8;
case 4473814u:goto L4443d6;
case 4473821u:goto L4443dd;
case 4473826u:goto L4443e2;
case 4473833u:goto L4443e9;
case 4473840u:goto L4443f0;
case 4473852u:goto L4443fc;
case 4473859u:goto L444403;
case 4473864u:goto L444408;
case 4473874u:goto L444412;
case 4473886u:goto L44441e;
case 4473890u:goto L444422;
case 4473895u:goto L444427;
case 4473903u:goto L44442f;
case 4473908u:goto L444434;
case 4473912u:goto L444438;
case 4473920u:goto L444440;
case 4473921u:goto L444441;
case 4473922u:goto L444442;
case 4473933u:goto L44444d;
case 4473940u:goto L444454;
case 4473942u:goto L444456;
case 4473952u:goto L444460;
case 4473961u:goto L444469;
case 4473977u:goto L444479;
case 4473982u:goto L44447e;
case 4473989u:goto L444485;
case 4473994u:goto L44448a;
case 4474001u:goto L444491;
case 4474008u:goto L444498;
case 4474020u:goto L4444a4;
case 4474027u:goto L4444ab;
case 4474032u:goto L4444b0;
case 4474042u:goto L4444ba;
case 4474054u:goto L4444c6;
case 4474058u:goto L4444ca;
case 4474063u:goto L4444cf;
case 4474071u:goto L4444d7;
case 4474076u:goto L4444dc;
case 4474080u:goto L4444e0;
case 4474088u:goto L4444e8;
case 4474090u:goto L4444ea;
case 4474101u:goto L4444f5;
case 4474108u:goto L4444fc;
case 4474110u:goto L4444fe;
case 4474115u:goto L444503;
case 4474124u:goto L44450c;
case 4474140u:goto L44451c;
case 4474142u:goto L44451e;
case 4474147u:goto L444523;
case 4474151u:goto L444527;
case 4474156u:goto L44452c;
case 4474163u:goto L444533;
case 4474170u:goto L44453a;
case 4474180u:goto L444544;
case 4474181u:goto L444545;
case 4474182u:goto L444546;
case 4474184u:goto L444548;
case 4474187u:goto L44454b;
case 4474188u:goto L44454c;
case 4474193u:goto L444551;
case 4474194u:goto L444552;
case 4474195u:goto L444553;
case 4474196u:goto L444554;
case 4474202u:goto L44455a;
case 4474216u:goto L444568;
case 4474228u:goto L444574;
case 4474233u:goto L444579;
case 4474242u:goto L444582;
case 4474246u:goto L444586;
case 4474251u:goto L44458b;
case 4474253u:goto L44458d;
case 4474260u:goto L444594;
case 4474290u:goto L4445b2;
case 4474303u:goto L4445bf;
case 4474315u:goto L4445cb;
case 4474335u:goto L4445df;
case 4474360u:goto L4445f8;
case 4474373u:goto L444605;
case 4474376u:goto L444608;
case 4474417u:goto L444631;
case 4474430u:goto L44463e;
case 4474438u:goto L444646;
case 4474453u:goto L444655;
case 4474457u:goto L444659;
case 4474472u:goto L444668;
case 4474479u:goto L44466f;
case 4474494u:goto L44467e;
case 4474511u:goto L44468f;
case 4474516u:goto L444694;
case 4474519u:goto L444697;
case 4474534u:goto L4446a6;
case 4474542u:goto L4446ae;
case 4474557u:goto L4446bd;
case 4474591u:goto L4446df;
case 4474609u:goto L4446f1;
case 4474619u:goto L4446fb;
case 4474622u:goto L4446fe;
case 4474628u:goto L444704;
case 4474643u:goto L444713;
case 4474659u:goto L444723;
case 4474663u:goto L444727;
case 4474675u:goto L444733;
case 4474680u:goto L444738;
case 4474698u:goto L44474a;
case 4474704u:goto L444750;
case 4474716u:goto L44475c;
case 4474721u:goto L444761;
case 4474741u:goto L444775;
case 4474774u:goto L444796;
case 4474793u:goto L4447a9;
case 4474814u:goto L4447be;
case 4474844u:goto L4447dc;
case 4474862u:goto L4447ee;
case 4474872u:goto L4447f8;
case 4474875u:goto L4447fb;
case 4474888u:goto L444808;
case 4474929u:goto L444831;
case 4474951u:goto L444847;
case 4474958u:goto L44484e;
case 4474960u:goto L444850;
case 4474962u:goto L444852;
case 4474993u:goto L444871;
case 4475013u:goto L444885;
case 4475027u:goto L444893;
case 4475070u:goto L4448be;
case 4475072u:goto L4448c0;
case 4475081u:goto L4448c9;
case 4475090u:goto L4448d2;
case 4475102u:goto L4448de;
case 4475111u:goto L4448e7;
case 4475124u:goto L4448f4;
case 4475137u:goto L444901;
case 4475186u:goto L444932;
case 4475203u:goto L444943;
case 4475208u:goto L444948;
case 4475211u:goto L44494b;
case 4475221u:goto L444955;
case 4475226u:goto L44495a;
case 4475258u:goto L44497a;
case 4475269u:goto L444985;
case 4475279u:goto L44498f;
case 4475282u:goto L444992;
case 4475320u:goto L4449b8;
case 4475323u:goto L4449bb;
case 4475333u:goto L4449c5;
case 4475336u:goto L4449c8;
case 4475337u:goto L4449c9;
case 4475358u:goto L4449de;
case 4475371u:goto L4449eb;
case 4475404u:goto L444a0c;
case 4475415u:goto L444a17;
case 4475423u:goto L444a1f;
case 4475430u:goto L444a26;
case 4475450u:goto L444a3a;
case 4475469u:goto L444a4d;
case 4475482u:goto L444a5a;
case 4475488u:goto L444a60;
case 4475493u:goto L444a65;
case 4475496u:goto L444a68;
case 4475511u:goto L444a77;
case 4475538u:goto L444a92;
case 4475556u:goto L444aa4;
case 4475566u:goto L444aae;
case 4475569u:goto L444ab1;
case 4475579u:goto L444abb;
case 4475584u:goto L444ac0;
case 4475587u:goto L444ac3;
case 4475602u:goto L444ad2;
case 4475621u:goto L444ae5;
case 4475626u:goto L444aea;
case 4475629u:goto L444aed;
case 4475644u:goto L444afc;
case 4475651u:goto L444b03;
case 4475658u:goto L444b0a;
case 4475684u:goto L444b24;
case 4475691u:goto L444b2b;
case 4475704u:goto L444b38;
case 4475729u:goto L444b51;
case 4475761u:goto L444b71;
default:goto out_flags;}
L444020:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4472864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4472870u);r4=p;}
{u32 x=7217299u,p=r4-4;ST(u32,4,p,x,4472872u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4472877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472883u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4472890u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(224u+r4),r0,4472897u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4472904u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4472905u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4472906u);r4=p;}
r0=LD(u32,4,(7721152u),4472907u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4472914u);r4=p;}
r0=(248u+r4);
ST(u32,4,(0u+X->fs),r0,4472922u);
r7=LD(u32,4,(8u+r5),4472928u);
r6=r1;
{u32 x=LD(u8,1,(2383u+r6),4472933u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,4472940u);
ST(u32,4,(20u+r4),r7,4472944u);
if(zf)goto L444082;
L444076:steps+=3;
{u32 x=7322084u,p=r4-4;ST(u32,4,p,x,4472950u);r4=p;}
r0=r7;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4472962u,4472957u);r4=p;pc=t;goto out;}
L444082:steps+=1;
{u32 t=4453664u,p=r4-4;ST(u32,4,p,4472967u,4472962u);r4=p;pc=t;goto out;}
L444087:steps+=2;
{u32 x=LD(u8,1,(2474u+r6),4472967u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444097;
L444090:steps+=2;
r0=r6;
{u32 t=4453904u,p=r4-4;ST(u32,4,p,4472983u,4472978u);r4=p;pc=t;goto out;}
L444097:steps+=5;
r0=LD(u32,4,(1936u+r6),4472983u);
r1=LD(u32,4,(120u+r0),4472989u);
r0=LD(u32,4,(12u+r1),4472992u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4472995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4440c4;
L4440a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4440c4;
L4440ac:steps+=3;
r1=LD(u32,4,(0u+r0),4473004u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4440c4;
L4440b2:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4440bd;
L4440b7:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4473015u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4440c4;
L4440bd:steps+=2;
r0=1u;
goto L4440c6;
L4440c4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4440c6:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2352u+r6),0u,4473032u);
ST(u8,1,(2383u+r6),1u,4473042u);
r3=LD(u32,4,(1992u+r6),4473049u);
ST(u8,1,(31u+r4),!zf,4473055u);
{u32 x=r6,y=(1984u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4u+r6),4473066u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,4473069u);
if((cf|zf))goto L4440f8;
L4440f3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4473080u,4473075u);r4=p;pc=t;goto out;}
L4440f8:steps+=4;
r0=LD(u32,4,(4u+r6),4473080u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4473083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4473086u);
if((cf|zf))goto L44410d;
L444104:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4473097u,4473092u);r4=p;pc=t;goto out;}
L444109:steps+=1;
r0=LD(u32,4,(24u+r4),4473097u);
L44410d:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4473101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4473102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4473104u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4473109u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4473110u);r4=p;}
{u32 t=4492176u,p=r4-4;ST(u32,4,p,4473116u,4473111u);r4=p;pc=t;goto out;}
L44411c:steps+=4;
r2=LD(u32,4,(8u+r7),4473116u);
ST(u32,4,(0u+r2),0u,4473119u);
{u32 x=LD(u32,4,(8u+r7),4473125u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4473125u);}
r4=(0u+r4);
L444130:steps+=8;
r0=LD(u32,4,(12u+r7),4473136u);
r6=LD(u32,4,(8u+r7),4473139u);
r1=LD(u32,4,(24u+r0),4473142u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6758992u,p=r4-4;ST(u32,4,p,4473160u,4473155u);r4=p;pc=t;goto out;}
L444148:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444646;
L444150:steps+=18;
r2=16u;
{u32 x=LD(u32,4,(8u+r7),4473173u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4473173u);}
r0=LD(u32,4,(8u+r7),4473176u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(12u+r7),4473181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r3,4473184u);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(8u+r7),4473189u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4473189u);}
r0=15u;
ST(u32,4,(24u+r4),r1,4473197u);
ST(u32,4,(196u+r4),r0,4473201u);
ST(u32,4,(192u+r4),r3,4473208u);
ST(u8,1,(176u+r4),((r3>>0)&255u),4473215u);
ST(u32,4,(224u+r4),r0,4473222u);
ST(u32,4,(220u+r4),r3,4473229u);
ST(u8,1,(204u+r4),((r3>>0)&255u),4473236u);
ST(u32,4,(256u+r4),r3,4473243u);
goto L4441aa;
L4441a4:steps+=1;
r7=r0;
L4441a6:steps+=1;
r1=LD(u32,4,(24u+r4),4473254u);
L4441aa:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4441ba;
L4441ae:steps+=4;
r0=LD(u32,4,(12u+r7),4473262u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L44420a;
L4441ba:steps+=2;
{u32 x=r1,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4441cc;
L4441c2:steps+=4;
r0=r1;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r7),4473287u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44420a;
L4441cc:steps+=2;
{u32 x=r1,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444207;
L4441d4:steps+=2;
{u32 x=r1,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4441ff;
L4441dc:steps+=8;
r2=LD(u32,4,(12u+r7),4473308u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(8u+r2),4473314u);
r0=4294957294u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(7u+r2),4473324u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4441fb;
L4441f4:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44420a;
L4441fb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44420a;
L4441ff:steps+=3;
r0=LD(u32,4,(16u+r7),4473343u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44420a;
L444207:steps+=1;
r0=(64u+r7);
L44420a:steps+=5;
r6=LD(u32,4,(8u+r7),4473354u);
r1=LD(u32,4,(8u+r0),4473357u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 t=6758992u,p=r4-4;ST(u32,4,p,4473370u,4473365u);r4=p;pc=t;goto out;}
L44421a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4445cb;
L444222:steps+=4;
{u32 x=LD(u32,4,(8u+r7),4473378u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4473378u);}
r6=LD(u32,4,(8u+r7),4473382u);
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L444232;
L44422e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L444268;
L444232:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4473394u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44423f;
L444237:steps+=3;
r1=LD(u32,4,(8u+r6),4473399u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L444268;
L44423f:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4473412u,4473407u);r4=p;pc=t;goto out;}
L444244:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444250;
L444248:steps+=3;
r6=LD(u32,4,(8u+r6),4473416u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L444252;
L444250:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L444252:steps+=5;
r3=LD(u32,4,(20u+r4),4473426u);
r0=LD(u32,4,(16u+r3),4473430u);
r2=LD(u32,4,(60u+r0),4473433u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4473436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444266;
L444261:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4473446u,4473441u);r4=p;pc=t;goto out;}
L444266:steps+=1;
r1=r6;
L444268:steps+=6;
r0=r1;
ST(u32,4,(168u+r4),15u,4473450u);
ST(u32,4,(164u+r4),0u,4473461u);
ST(u8,1,(148u+r4),0u,4473472u);
r6=(1u+r0);
goto L444290;
L444290:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4473488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4473488u;goto out_flags;}goto L444290;}
L444299:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4473500u);r4=p;}
r1=(152u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4473513u,4473508u);r4=p;pc=t;goto out;}
L4442a9:steps+=4;
r3=(144u+r4);
r7=(48u+r4);
ST(u8,1,(256u+r4),1u,4473524u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4473537u,4473532u);r4=p;pc=t;goto out;}
L4442c1:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4473537u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4473539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473541u);r4=p;}
r1=r3;
ST(u8,1,(268u+r4),2u,4473544u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4473557u,4473552u);r4=p;pc=t;goto out;}
L4442d5:steps+=3;
ST(u8,1,(256u+r4),1u,4473557u);
{u32 x=LD(u32,4,(72u+r4),4473565u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4442f1;
L4442e4:steps+=3;
r0=LD(u32,4,(52u+r4),4473572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473576u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4473582u,4473577u);r4=p;pc=t;goto out;}
L4442ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4442f1:steps+=4;
r6=LD(u32,4,(164u+r4),4473585u);
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L444304;
L4442ff:steps+=1;
r1=5u;
L444304:steps+=5;
r7=LD(u32,4,(168u+r4),4473604u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(148u+r4),4473614u);
r0=r3;
if(!cf)goto L444320;
L444319:steps+=1;
r0=(148u+r4);
L444320:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4473632u);r4=p;}
{u32 x=7322132u,p=r4-4;ST(u32,4,p,x,4473633u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473638u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4473644u,4473639u);r4=p;pc=t;goto out;}
L44432c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4443d6;
L444337:steps+=2;
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4443d6;
L444340:steps+=4;
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4443d6;
L44434e:steps+=4;
r1=LD(u32,4,(20u+r4),4473678u);
r0=LD(u32,4,(8u+r1),4473682u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4443c8;
L44435a:steps+=4;
r1=LD(u32,4,(0u+r0),4473690u);
r7=4u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4443b9;
L444365:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44438d;
L44436a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4473706u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4473706u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(108u+r4),r7,4473709u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4473718u,4473713u);r4=p;pc=t;goto out;}
L444376:steps+=5;
ST(u32,4,(116u+r4),r0,4473718u);
r0=(108u+r4);
r0=LD(u32,4,(8u+r0),4473726u);
ST(u32,4,(228u+r4),r0,4473729u);
goto L444594;
L44438d:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4443c8;
L444392:steps+=5;
r6=LD(u32,4,(8u+r0),4473746u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4473753u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6676528u,p=r4-4;ST(u32,4,p,4473762u,4473757u);r4=p;pc=t;goto out;}
L4443a2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4443c8;
L4443a9:steps+=4;
r0=LD(u32,4,(40u+r4),4473769u);
ST(u32,4,(116u+r4),r0,4473773u);
ST(u32,4,(108u+r4),r7,4473777u);
r0=(108u+r4);
L4443b9:steps+=3;
r0=LD(u32,4,(8u+r0),4473785u);
ST(u32,4,(228u+r4),r0,4473788u);
goto L444594;
L4443c8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r4),r0,4473802u);
goto L444594;
L4443d6:steps+=3;
{u32 x=r6,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L4443e2;
L4443dd:steps+=1;
r1=7u;
L4443e2:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!cf)goto L4443f0;
L4443e9:steps+=1;
r0=(148u+r4);
L4443f0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4473840u);r4=p;}
{u32 x=7322140u,p=r4-4;ST(u32,4,p,x,4473841u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473846u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4473852u,4473847u);r4=p;pc=t;goto out;}
L4443fc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44447e;
L444403:steps+=2;
{u32 x=r6,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44447e;
L444408:steps+=4;
{u32 x=r6,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44447e;
L444412:steps+=4;
r7=LD(u32,4,(20u+r4),4473874u);
r6=LD(u32,4,(8u+r7),4473878u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L444422;
L44441e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L444456;
L444422:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4473890u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44442f;
L444427:steps+=3;
r1=LD(u32,4,(8u+r6),4473895u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L444456;
L44442f:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4473908u,4473903u);r4=p;pc=t;goto out;}
L444434:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444440;
L444438:steps+=3;
r6=LD(u32,4,(8u+r6),4473912u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L444442;
L444440:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L444442;
L444441:steps+=3;
{u32 x=LD(u8,1,(1217073223u+r3),4473921u),y=(60u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,y=(LD(u32,4,(56u+r0),4473928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444454;
goto L44444d;
L444442:steps+=4;
r0=LD(u32,4,(16u+r7),4473922u);
r1=LD(u32,4,(60u+r0),4473925u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4473928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444454;
L44444d:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4473940u,4473935u);r4=p;pc=t;goto out;}
L444454:steps+=1;
r1=r6;
L444456:steps+=3;
r0=r1;
r6=(1u+r0);
goto L444460;
L444460:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4473952u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4473952u;goto out_flags;}goto L444460;}
L444469:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4473963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4473964u);r4=p;}
r1=(180u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4473977u,4473972u);r4=p;pc=t;goto out;}
L444479:steps+=1;
goto L444594;
L44447e:steps+=3;
{u32 x=r6,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L44448a;
L444485:steps+=1;
r1=13u;
L44448a:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!cf)goto L444498;
L444491:steps+=1;
r0=(148u+r4);
L444498:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4474008u);r4=p;}
{u32 x=7322148u,p=r4-4;ST(u32,4,p,x,4474009u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474014u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4474020u,4474015u);r4=p;pc=t;goto out;}
L4444a4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44451e;
L4444ab:steps+=2;
{u32 x=r6,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444523;
L4444b0:steps+=4;
{u32 x=r6,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44451e;
L4444ba:steps+=4;
r7=LD(u32,4,(20u+r4),4474042u);
r6=LD(u32,4,(8u+r7),4474046u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L4444ca;
L4444c6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4444fe;
L4444ca:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4474058u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4444d7;
L4444cf:steps+=3;
r1=LD(u32,4,(8u+r6),4474063u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4444fe;
L4444d7:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4474076u,4474071u);r4=p;pc=t;goto out;}
L4444dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4444e8;
L4444e0:steps+=3;
r6=LD(u32,4,(8u+r6),4474080u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4444ea;
L4444e8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4444ea:steps+=4;
r0=LD(u32,4,(16u+r7),4474090u);
r2=LD(u32,4,(60u+r0),4474093u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4474096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4444fc;
L4444f5:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4474108u,4474103u);r4=p;pc=t;goto out;}
L4444fc:steps+=1;
r1=r6;
L4444fe:steps+=2;
r0=r1;
r6=(1u+r0);
L444503:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4474115u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4474115u;goto out_flags;}goto L444503;}
L44450c:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474126u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4474127u);r4=p;}
r1=(208u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4474140u,4474135u);r4=p;pc=t;goto out;}
L44451c:steps+=1;
goto L444594;
L44451e:steps+=2;
{u32 x=r6,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L444527;
L444523:steps+=2;
r1=r6;
goto L44452c;
L444527:steps+=1;
r1=13u;
L44452c:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!cf)goto L44453a;
L444533:steps+=1;
r0=(148u+r4);
L44453a:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4474170u);r4=p;}
{u32 x=7322164u,p=r4-4;ST(u32,4,p,x,4474171u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474176u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4474182u,4474177u);r4=p;pc=t;goto out;}
L444544:steps+=1;
X->fpc=4474180u;X->fault=2;goto fault;
L444545:steps+=1;
{u32 x=LD(u32,4,(3229945028u+r3),4474181u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3229945028u+r3),z,4474181u);}
goto L44454b;
L444546:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L44454b;
L444548:steps+=4;
{u32 x=((r0>>0)&255u),y=(133u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4474186u;if(X->exec(X->cpu,33,67920612818944ull,17179869317ull,0ull)){X->fault=3;*X->steps=steps;return 4474186u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(0u+r1),4474189u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,4474189u);}
{u32 x=LD(u8,1,(0u+r0),4474191u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4474191u);}
goto L444551;
L44454b:steps+=1;
if(!zf)goto L444659;
goto L444551;
L44454c:steps+=5;
{u32 x=LD(u32,4,(0u+r0),4474188u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(0u+r0),4474190u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4474190u);}
{u32 x=LD(u8,1,(2182024702u+r3),4474192u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2182024702u+r3),z,4474192u);}
{u32 x=LD(u32,4,(0u+r0),4474198u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4474198u);}
{u32 x=LD(u8,1,(0u+r0),4474200u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4474200u);}
goto L44455a;
L444551:steps+=1;
{u32 x=r6,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L444554;
L444552:steps+=2;
{u32 x=LD(u8,1,(16744975u),4474194u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(16744975u),z,4474194u);}
{u32 x=LD(u8,1,(0u+r0),4474200u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4474200u);}
goto L44455a;
L444553:steps+=2;
{u32 x=r0,y=(16744975u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),4474200u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4474200u);}
goto L44455a;
L444554:steps+=1;
if(cf)goto L444659;
L44455a:steps+=4;
{u32 x=r6,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444659;
L444568:steps+=4;
r0=LD(u32,4,(20u+r4),4474216u);
r0=LD(u32,4,(8u+r0),4474220u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L44458b;
L444574:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4474228u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444586;
L444579:steps+=2;
r7=(76u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4474242u,4474237u);r4=p;pc=t;goto out;}
L444582:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44458b;
L444586:steps+=2;
r0=LD(u32,4,(8u+r0),4474246u);
goto L44458d;
L44458b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44458d:steps+=1;
ST(u32,4,(232u+r4),r0,4474253u);
L444594:steps+=5;
r0=LD(u32,4,(20u+r4),4474260u);
{u32 x=LD(u32,4,(8u+r0),4474264u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4474264u);}
ST(u8,1,(256u+r4),0u,4474268u);
{u32 x=LD(u32,4,(168u+r4),4474276u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4473252u;goto out_flags;}goto L4441a4;}
L4445b2:steps+=3;
r1=LD(u32,4,(148u+r4),4474290u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4474297u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4474303u,4474298u);r4=p;pc=t;goto out;}
L4445bf:steps+=3;
r7=LD(u32,4,(24u+r4),4474303u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=4473254u;goto out_flags;}goto L4441a6;}
L4445cb:steps+=4;
r6=LD(u32,4,(32u+r4),4474315u);
{u32 x=LD(u32,4,(8u+r7),4474319u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4474319u);}
r3=(172u+r4);
{u32 t=4489696u,p=r4-4;ST(u32,4,p,4474335u,4474330u);r4=p;pc=t;goto out;}
L4445df:steps+=4;
{u32 x=LD(u32,4,(8u+r7),4474335u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4474335u);}
ST(u32,4,(256u+r4),4294967295u,4474339u);
{u32 x=LD(u32,4,(224u+r4),4474350u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444608;
L4445f8:steps+=3;
r2=LD(u32,4,(204u+r4),4474360u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4474367u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4474373u,4474368u);r4=p;pc=t;goto out;}
L444605:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444608:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(196u+r4),4474378u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),15u,4474386u);
ST(u32,4,(220u+r4),r0,4474397u);
ST(u8,1,(204u+r4),((r0>>0)&255u),4474404u);
if(cf){if(steps>=X->end){pc=4473136u;goto out_flags;}goto L444130;}
L444631:steps+=3;
r0=LD(u32,4,(176u+r4),4474417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474424u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4474430u,4474425u);r4=p;pc=t;goto out;}
L44463e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=4473136u;goto out_flags;}goto L444130;}
L444646:steps+=5;
{u32 x=LD(u32,4,(8u+r7),4474438u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4474438u);}
r3=LD(u32,4,(32u+r4),4474442u);
r1=LD(u32,4,(4u+r3),4474446u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4446a6;
L444655:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4446ae;
L444659:steps+=5;
r0=LD(u32,4,(20u+r4),4474457u);
{u32 x=LD(u32,4,(8u+r0),4474461u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4474461u);}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!cf)goto L44466f;
L444668:steps+=1;
r0=(148u+r4);
L44466f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474479u);r4=p;}
{u32 x=7322180u,p=r4-4;ST(u32,4,p,x,4474480u);r4=p;}
r6=(56u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4474494u,4474489u);r4=p;pc=t;goto out;}
L44467e:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(256u+r4),3u,4474497u);
{u32 x=LD(u32,4,(24u+r0),4474505u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444694;
L44468f:steps+=2;
r0=LD(u32,4,(4u+r0),4474511u);
goto L444697;
L444694:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L444697:steps+=4;
r1=LD(u32,4,(7893980u),4474519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474525u);r4=p;}
r0=LD(u32,4,(120u+r1),4474526u);
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4474534u,4474529u);r4=p;pc=t;goto out;}
L4446a6:steps+=3;
r0=LD(u32,4,(8u+r3),4474534u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4446ae:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474542u);r4=p;}
{u32 x=7322232u,p=r4-4;ST(u32,4,p,x,4474543u);r4=p;}
r6=(56u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4474557u,4474552u);r4=p;pc=t;goto out;}
L4446bd:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=LD(u32,4,(36u+r4),4474560u);
ST(u32,4,(256u+r4),4u,4474564u);
r1=LD(u32,4,(1936u+r7),4474575u);
r2=LD(u32,4,(0u+r1),4474581u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4474583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474585u);r4=p;}
r0=LD(u32,4,(60u+r2),4474586u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4474591u,4474589u);r4=p;pc=t;goto out;}
L4446df:steps+=3;
ST(u32,4,(256u+r4),4294967295u,4474591u);
{u32 x=LD(u32,4,(72u+r4),4474602u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4446fe;
L4446f1:steps+=3;
r1=LD(u32,4,(52u+r4),4474609u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4474613u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4474619u,4474614u);r4=p;pc=t;goto out;}
L4446fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4446fe:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4474624u);
L444704:steps+=4;
r1=LD(u32,4,(4u+r3),4474628u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,4474633u);
if(zf)goto L4447a9;
L444713:steps+=5;
r0=LD(u32,4,(8u+r3),4474643u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4447a9;
L444723:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444733;
L444727:steps+=5;
r0=LD(u32,4,(8u+r3),4474663u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444738;
L444733:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4474680u,4474675u);r4=p;pc=t;goto out;}
L444738:steps+=5;
r2=LD(u32,4,(4u+r3),4474680u);
r1=LD(u32,4,(20u+r4),4474683u);
r0=1u;
{u32 x=LD(u32,4,(56u+r1+(r2<<0)),4474692u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444796;
L44474a:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44475c;
L444750:steps+=5;
r0=LD(u32,4,(8u+r3),4474704u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444761;
L44475c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4474721u,4474716u);r4=p;pc=t;goto out;}
L444761:steps+=5;
r3=LD(u32,4,(4u+r3),4474721u);
{u32 x=r3,y=(LD(u32,4,(20u+r4),4474724u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(1588u+r7),4474728u);
r6=r3;
{u32 t=5483696u,p=r4-4;ST(u32,4,p,4474741u,4474736u);r4=p;pc=t;goto out;}
L444775:steps+=8;
r1=LD(u32,4,(36u+r4),4474741u);
r6=LD(u32,4,(24u+r4),4474745u);
{u32 x=LD(u32,4,(2352u+r1),4474749u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2352u+r1),z,4474749u);}
r3=LD(u32,4,(32u+r4),4474755u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),4474762u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4474762u);}
r7=r1;
{if(steps>=X->end){pc=4474628u;goto out_flags;}goto L444704;}
L444796:steps+=4;
{u32 x=LD(u32,4,(2352u+r7),4474774u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2352u+r7),z,4474774u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),4474783u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4474783u);}
{if(steps>=X->end){pc=4474628u;goto out_flags;}goto L444704;}
L4447a9:steps+=5;
r2=LD(u32,4,(2352u+r7),4474793u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4474799u);r4=p;}
{u32 x=7322256u,p=r4-4;ST(u32,4,p,x,4474800u);r4=p;}
r6=(56u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4474814u,4474809u);r4=p;pc=t;goto out;}
L4447be:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(256u+r4),5u,4474817u);
r1=LD(u32,4,(1936u+r7),4474828u);
r2=LD(u32,4,(0u+r1),4474834u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4474836u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474838u);r4=p;}
r0=LD(u32,4,(60u+r2),4474839u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4474844u,4474842u);r4=p;pc=t;goto out;}
L4447dc:steps+=3;
ST(u32,4,(256u+r4),4294967295u,4474844u);
{u32 x=LD(u32,4,(72u+r4),4474855u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4447fb;
L4447ee:steps+=3;
r1=LD(u32,4,(52u+r4),4474862u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4474866u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4474872u,4474867u);r4=p;pc=t;goto out;}
L4447f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4447fb:steps+=3;
r3=(2200u+r7);
r6=r3;
{u32 t=4301408u,p=r4-4;ST(u32,4,p,4474888u,4474883u);r4=p;pc=t;goto out;}
L444808:steps+=6;
{u32 x=180u,p=r4-4;ST(u32,4,p,x,4474888u);r4=p;}
ST(u32,4,(2348u+r7),0u,4474893u);
ST(u8,1,(1273u+r7),0u,4474903u);
ST(u8,1,(1274u+r7),0u,4474910u);
ST(u8,1,(1275u+r7),0u,4474917u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4474929u,4474924u);r4=p;pc=t;goto out;}
L444831:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,4474932u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r4),6u,4474938u);
if(zf)goto L444850;
L444847:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4474951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474952u);r4=p;}
{u32 t=4349616u,p=r4-4;ST(u32,4,p,4474958u,4474953u);r4=p;pc=t;goto out;}
L44484e:steps+=1;
goto L444852;
L444850:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L444852:steps+=7;
ST(u32,4,(256u+r4),4294967295u,4474962u);
r1=LD(u32,4,(800u+r7),4474973u);
ST(u32,4,(2168u+r7),r0,4474979u);
r2=LD(u32,4,(0u+r1),4474985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4474987u);r4=p;}
r0=LD(u32,4,(12u+r2),4474988u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4474993u,4474991u);r4=p;pc=t;goto out;}
L444871:steps+=6;
r1=LD(u32,4,(800u+r7),4474993u);
r2=LD(u32,4,(0u+r1),4474999u);
r0=LD(u32,4,(2168u+r7),4475001u);
r2=LD(u32,4,(44u+r2),4475007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475010u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4475013u,4475011u);r4=p;pc=t;goto out;}
L444885:steps+=3;
r6=r7;
ST(u8,1,(2389u+r7),0u,4475015u);
{u32 t=5597040u,p=r4-4;ST(u32,4,p,4475027u,4475022u);r4=p;pc=t;goto out;}
L444893:steps+=9;
r0=LD(u32,4,(2148u+r7),4475027u);
ST(u32,4,(76u+r0),99999u,4475033u);
r1=LD(u32,4,(2148u+r7),4475040u);
r2=LD(u32,4,(76u+r1),4475046u);
r0=LD(u32,4,(2168u+r7),4475049u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(76u+r0),r2,4475058u);
{u32 x=LD(u8,1,(1274u+r7),4475061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4448e7;
L4448be:steps+=1;
r7=r7;
L4448c0:steps+=2;
{u32 x=LD(u8,1,(2472u+r7),4475072u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4448e7;
L4448c9:steps+=2;
{u32 x=LD(u8,1,(833u+r7),4475081u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4448f4;
L4448d2:steps+=4;
r2=LD(u32,4,(0u+r7),4475090u);
r0=LD(u32,4,(384u+r2),4475092u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4475102u,4475100u);r4=p;pc=t;goto out;}
L4448de:steps+=2;
{u32 x=LD(u8,1,(1274u+r7),4475102u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4475072u;goto out_flags;}goto L4448c0;}
L4448e7:steps+=2;
{u32 x=LD(u8,1,(833u+r7),4475111u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444a0c;
L4448f4:steps+=2;
{u32 x=LD(u32,4,(2220u+r7),4475124u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4449de;
L444901:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4475137u);r4=p;}
{u32 x=7322292u,p=r4-4;ST(u32,4,p,x,4475139u);r4=p;}
r1=(152u+r4);
ST(u32,4,(176u+r4),15u,4475151u);
ST(u32,4,(172u+r4),0u,4475162u);
ST(u8,1,(156u+r4),0u,4475173u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4475186u,4475181u);r4=p;pc=t;goto out;}
L444932:steps+=3;
ST(u32,4,(256u+r4),7u,4475186u);
{u32 x=LD(u32,4,(24u+r3),4475197u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444948;
L444943:steps+=2;
r3=LD(u32,4,(4u+r3),4475203u);
goto L44494b;
L444948:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44494b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4475211u);r4=p;}
{u32 x=7322300u,p=r4-4;ST(u32,4,p,x,4475212u);r4=p;}
r6=(84u+r4);
L444955:steps+=1;
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4475226u,4475221u);r4=p;pc=t;goto out;}
L44495a:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4475231u);r4=p;}
ST(u8,1,(260u+r4),8u,4475232u);
r2=LD(u32,4,(0u+r7),4475240u);
r2=LD(u32,4,(120u+r2),4475242u);
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475253u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4475258u,4475256u);r4=p;pc=t;goto out;}
L44497a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(100u+r4),4475263u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444992;
L444985:steps+=3;
r0=LD(u32,4,(80u+r4),4475269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475273u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4475279u,4475274u);r4=p;pc=t;goto out;}
L44498f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444992:steps+=7;
r7=15u;
ST(u32,4,(256u+r4),4294967295u,4475287u);
{u32 x=LD(u32,4,(168u+r4),4475298u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4475305u);
ST(u32,4,(96u+r4),r3,4475309u);
ST(u8,1,(80u+r4),0u,4475313u);
if(cf)goto L4449c8;
L4449b8:steps+=3;
r1=LD(u32,4,(148u+r4),4475320u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475327u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4475333u,4475328u);r4=p;pc=t;goto out;}
L4449bb:steps+=5;
{u32 x=r4,y=r0;r0=x;r4=y;}
{u32 x=LD(u8,1,(0u+r0),4475324u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4475324u);}
{u32 x=LD(u8,1,(4294967272u+r1),4475326u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967272u+r1),z,4475326u);}
{u32 x=r0,y=(2197824754u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=4475334u;X->fault=2;goto fault;
L4449c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4449c8:steps+=3;
ST(u32,4,(168u+r4),r7,4475336u);
ST(u32,4,(164u+r4),r3,4475343u);
ST(u8,1,(148u+r4),0u,4475350u);
goto L4449de;
L4449c9:steps+=4;
r4=43044u;
{u32 x=LD(u8,1,(10757276u+r1),4475342u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(10757276u+r1),z,4475342u);}
{u32 x=LD(u8,1,(0u+r0),4475348u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4475348u);}
ST(u8,1,(148u+r4),0u,4475350u);
L4449de:steps+=3;
r1=LD(u32,4,(7893980u),4475358u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4475371u,4475366u);r4=p;pc=t;goto out;}
L4449eb:steps+=7;
r0=LD(u32,4,(120u+r6),4475371u);
r1=LD(u32,4,(8u+r0),4475374u);
ST(u32,4,(0u+r1),1u,4475377u);
ST(u32,4,(8u+r1),0u,4475383u);
{u32 x=LD(u32,4,(8u+r0),4475390u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4475390u);}
r0=1u;
goto L444b51;
L444a0c:steps+=2;
r0=LD(u32,4,(1588u+r7),4475404u);
{u32 t=6402128u,p=r4-4;ST(u32,4,p,4475415u,4475410u);r4=p;pc=t;goto out;}
L444a17:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4475415u);r4=p;}
{u32 t=LD(u32,4,(7229660u),4475417u),p=r4-4;ST(u32,4,p,4475423u,4475417u);r4=p;pc=t;goto out;}
L444a1f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475423u);r4=p;}
{u32 t=LD(u32,4,(7229656u),4475424u),p=r4-4;ST(u32,4,p,4475430u,4475424u);r4=p;pc=t;goto out;}
L444a26:steps+=6;
r1=LD(u32,4,(800u+r7),4475430u);
r2=LD(u32,4,(0u+r1),4475436u);
r0=LD(u32,4,(2168u+r7),4475438u);
r2=LD(u32,4,(16u+r2),4475444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475447u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4475450u,4475448u);r4=p;pc=t;goto out;}
L444a3a:steps+=6;
r1=LD(u32,4,(2168u+r7),4475450u);
r0=LD(u32,4,(0u+r7),4475456u);
r2=LD(u32,4,(136u+r0),4475458u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475464u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4475469u,4475467u);r4=p;pc=t;goto out;}
L444a4d:steps+=2;
{u32 x=LD(u8,1,(2472u+r7),4475469u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444afc;
L444a5a:steps+=2;
{u32 x=LD(u32,4,(24u+r3),4475482u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444a65;
L444a60:steps+=2;
r0=LD(u32,4,(4u+r3),4475488u);
goto L444a68;
L444a65:steps+=1;
r0=(4u+r3);
L444a68:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475496u);r4=p;}
{u32 x=7322300u,p=r4-4;ST(u32,4,p,x,4475497u);r4=p;}
r6=(56u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4475511u,4475506u);r4=p;pc=t;goto out;}
L444a77:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(256u+r4),9u,4475514u);
r2=LD(u32,4,(0u+r7),4475525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475527u);r4=p;}
r0=LD(u32,4,(128u+r2),4475528u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4475538u,4475536u);r4=p;pc=t;goto out;}
L444a92:steps+=3;
ST(u32,4,(256u+r4),4294967295u,4475538u);
{u32 x=LD(u32,4,(72u+r4),4475549u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444ab1;
L444aa4:steps+=3;
r1=LD(u32,4,(52u+r4),4475556u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475560u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4475566u,4475561u);r4=p;pc=t;goto out;}
L444aae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444ab1:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(24u+r3),4475574u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444ac0;
L444abb:steps+=2;
r3=LD(u32,4,(4u+r3),4475579u);
goto L444ac3;
L444ac0:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L444ac3:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4475587u);r4=p;}
{u32 x=7322300u,p=r4-4;ST(u32,4,p,x,4475588u);r4=p;}
r6=(116u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4475602u,4475597u);r4=p;pc=t;goto out;}
L444ad2:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(256u+r4),10u,4475605u);
{u32 x=LD(u32,4,(24u+r0),4475616u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444aea;
L444ae5:steps+=2;
r0=LD(u32,4,(4u+r0),4475621u);
goto L444aed;
L444aea:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L444aed:steps+=4;
r2=LD(u32,4,(7893980u),4475629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475635u);r4=p;}
r0=LD(u32,4,(120u+r2),4475636u);
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4475644u,4475639u);r4=p;pc=t;goto out;}
L444afc:steps+=2;
{u32 x=LD(u8,1,(31u+r4),4475644u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444b0a;
L444b03:steps+=2;
r1=r7;
{u32 t=4459648u,p=r4-4;ST(u32,4,p,4475658u,4475653u);r4=p;pc=t;goto out;}
L444b0a:steps+=4;
{u32 x=LD(u8,1,(2389u+r7),4475658u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1273u+r7),0u,4475665u);
ST(u32,4,(2168u+r7),0u,4475672u);
if(zf)goto L444b2b;
L444b24:steps+=1;
ST(u8,1,(2383u+r7),0u,4475684u);
L444b2b:steps+=3;
r1=LD(u32,4,(7893980u),4475691u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4475704u,4475699u);r4=p;pc=t;goto out;}
L444b38:steps+=6;
r0=LD(u32,4,(120u+r6),4475704u);
r1=LD(u32,4,(8u+r0),4475707u);
ST(u32,4,(0u+r1),1u,4475710u);
ST(u32,4,(8u+r1),1u,4475716u);
{u32 x=LD(u32,4,(8u+r0),4475723u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4475723u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L444b51:steps+=9;
r1=LD(u32,4,(248u+r4),4475729u);
ST(u32,4,(0u+X->fs),r1,4475736u);
{u32 x=LD(u32,4,r4,4475743u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4475744u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4475745u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4475746u);r4+=4;r3=x;}
r1=LD(u32,4,(224u+r4),4475747u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4475761u,4475756u);r4=p;pc=t;goto out;}
L444b71:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4475763u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4475764u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f444b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4475776u:goto L444b80;
case 4475843u:goto L444bc3;
case 4475863u:goto L444bd7;
case 4475890u:goto L444bf2;
case 4475901u:goto L444bfd;
case 4475911u:goto L444c07;
case 4475914u:goto L444c0a;
case 4475941u:goto L444c25;
case 4475951u:goto L444c2f;
case 4475954u:goto L444c32;
case 4475960u:goto L444c38;
case 4475970u:goto L444c42;
case 4475973u:goto L444c45;
default:goto out_flags;}
L444b80:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4475776u);r4=p;}
{u32 x=7118712u,p=r4-4;ST(u32,4,p,x,4475778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4475783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475789u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4475793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4475794u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4475795u);r4=p;}
r0=LD(u32,4,(7721152u),4475796u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475803u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4475808u);
r5=r1;
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475820u);r4=p;}
r7=7322364u;
r6=(48u+r4);
ST(u32,4,(84u+r4),0u,4475830u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,4475843u,4475838u);r4=p;pc=t;goto out;}
L444bc3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475843u);r4=p;}
r7=7322356u;
r6=(24u+r4);
ST(u8,1,(88u+r4),1u,4475853u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4475863u,4475858u);r4=p;pc=t;goto out;}
L444bd7:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(80u+r4),2u,4475866u);
r1=LD(u32,4,(884u+r5),4475871u);
r2=LD(u32,4,(0u+r1),4475877u);
r2=LD(u32,4,(4u+r2),4475879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475882u);r4=p;}
r0=LD(u32,4,(92u+r4),4475883u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475887u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4475890u,4475888u);r4=p;pc=t;goto out;}
L444bf2:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(40u+r4),4475895u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444c0a;
L444bfd:steps+=3;
r0=LD(u32,4,(20u+r4),4475901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4475905u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4475911u,4475906u);r4=p;pc=t;goto out;}
L444c07:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444c0a:steps+=5;
{u32 x=LD(u32,4,(68u+r4),4475914u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),15u,4475918u);
ST(u32,4,(36u+r4),0u,4475926u);
ST(u8,1,(20u+r4),0u,4475934u);
if(cf)goto L444c32;
L444c25:steps+=3;
r1=LD(u32,4,(48u+r4),4475941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4475945u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4475951u,4475946u);r4=p;pc=t;goto out;}
L444c2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444c32:steps+=2;
{u32 x=LD(u32,4,(116u+r4),4475954u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444c45;
L444c38:steps+=3;
r2=LD(u32,4,(96u+r4),4475960u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4475964u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4475970u,4475965u);r4=p;pc=t;goto out;}
L444c42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444c45:steps+=8;
r1=LD(u32,4,(72u+r4),4475973u);
ST(u32,4,(0u+X->fs),r1,4475977u);
{u32 x=LD(u32,4,r4,4475984u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4475985u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4475986u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4475987u);r4+=4;r5=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4475991u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f444c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4476000u:goto L444c60;
case 4476064u:goto L444ca0;
case 4476078u:goto L444cae;
case 4476097u:goto L444cc1;
case 4476110u:goto L444cce;
case 4476114u:goto L444cd2;
case 4476129u:goto L444ce1;
case 4476134u:goto L444ce6;
case 4476158u:goto L444cfe;
case 4476171u:goto L444d0b;
case 4476179u:goto L444d13;
case 4476193u:goto L444d21;
case 4476206u:goto L444d2e;
case 4476210u:goto L444d32;
case 4476235u:goto L444d4b;
case 4476251u:goto L444d5b;
case 4476264u:goto L444d68;
case 4476277u:goto L444d75;
case 4476281u:goto L444d79;
case 4476292u:goto L444d84;
case 4476300u:goto L444d8c;
case 4476315u:goto L444d9b;
case 4476335u:goto L444daf;
case 4476342u:goto L444db6;
case 4476356u:goto L444dc4;
case 4476369u:goto L444dd1;
case 4476379u:goto L444ddb;
case 4476398u:goto L444dee;
case 4476415u:goto L444dff;
case 4476419u:goto L444e03;
case 4476421u:goto L444e05;
case 4476438u:goto L444e16;
case 4476446u:goto L444e1e;
case 4476485u:goto L444e45;
case 4476486u:goto L444e46;
case 4476487u:goto L444e47;
case 4476488u:goto L444e48;
case 4476497u:goto L444e51;
case 4476502u:goto L444e56;
case 4476522u:goto L444e6a;
case 4476527u:goto L444e6f;
case 4476545u:goto L444e81;
case 4476563u:goto L444e93;
case 4476581u:goto L444ea5;
case 4476619u:goto L444ecb;
case 4476626u:goto L444ed2;
case 4476636u:goto L444edc;
case 4476639u:goto L444edf;
case 4476643u:goto L444ee3;
case 4476656u:goto L444ef0;
case 4476664u:goto L444ef8;
case 4476670u:goto L444efe;
case 4476675u:goto L444f03;
case 4476680u:goto L444f08;
case 4476683u:goto L444f0b;
case 4476699u:goto L444f1b;
case 4476726u:goto L444f36;
case 4476733u:goto L444f3d;
case 4476743u:goto L444f47;
case 4476746u:goto L444f4a;
case 4476757u:goto L444f55;
case 4476759u:goto L444f57;
case 4476784u:goto L444f70;
default:goto out_flags;}
L444c60:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4476000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4476006u);r4=p;}
{u32 x=7164195u,p=r4-4;ST(u32,4,p,x,4476008u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4476013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476019u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4476023u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,4476030u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4476034u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4476035u);r4=p;}
r0=LD(u32,4,(7721152u),4476036u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476043u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4476048u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4476056u);
ST(u32,4,(12u+r4),r2,4476060u);
L444ca0:steps+=3;
r1=LD(u32,4,(1988u+r3),4476064u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444f55;
L444cae:steps+=5;
r0=LD(u32,4,(1992u+r3),4476078u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L444f55;
L444cc1:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4476097u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444f55;
L444cce:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444ce1;
L444cd2:steps+=5;
r0=LD(u32,4,(1992u+r3),4476114u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444ce6;
L444ce1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4476134u,4476129u);r4=p;pc=t;goto out;}
L444ce6:steps+=5;
r6=LD(u32,4,(1988u+r3),4476134u);
{u32 x=r6,y=(LD(u32,4,(12u+r4),4476140u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=1u;
{u32 x=LD(u32,4,(56u+r6),4476149u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444dc4;
L444cfe:steps+=3;
r0=LD(u32,4,(1588u+r3),4476158u);
r1=r6;
{u32 t=5465872u,p=r4-4;ST(u32,4,p,4476171u,4476166u);r4=p;pc=t;goto out;}
L444d0b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444e6f;
L444d13:steps+=5;
r1=LD(u32,4,(1588u+r3),4476179u);
r0=LD(u32,4,(0u+r1),4476185u);
r2=LD(u32,4,(56u+r0),4476187u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4476190u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4476193u,4476191u);r4=p;pc=t;goto out;}
L444d21:steps+=4;
r1=LD(u32,4,(1588u+r3),4476193u);
r0=LD(u32,4,(0u+r1),4476199u);
r2=LD(u32,4,(48u+r0),4476201u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4476206u,4476204u);r4=p;pc=t;goto out;}
L444d2e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444d79;
L444d32:steps+=4;
{u32 x=LD(u32,4,(2348u+r3),4476210u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2348u+r3),z,4476210u);}
{u32 x=LD(u8,1,(833u+r3),4476216u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(2348u+r3),4476223u);
if(!zf)goto L444f55;
L444d4b:steps+=4;
r1=LD(u32,4,(2352u+r3),4476235u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L444e81;
L444d5b:steps+=4;
r1=LD(u32,4,(2168u+r3),4476251u);
r2=LD(u32,4,(0u+r1),4476257u);
r0=LD(u32,4,(68u+r2),4476259u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4476264u,4476262u);r4=p;pc=t;goto out;}
L444d68:steps+=4;
r1=LD(u32,4,(1588u+r3),4476264u);
r2=LD(u32,4,(0u+r1),4476270u);
r0=LD(u32,4,(48u+r2),4476272u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4476277u,4476275u);r4=p;pc=t;goto out;}
L444d75:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4476210u;goto out_flags;}goto L444d32;}
L444d79:steps+=2;
r0=LD(u32,4,(1588u+r3),4476281u);
{u32 t=5466656u,p=r4-4;ST(u32,4,p,4476292u,4476287u);r4=p;pc=t;goto out;}
L444d84:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444e6f;
L444d8c:steps+=3;
r0=LD(u32,4,(1588u+r3),4476300u);
r6=(52u+r4);
{u32 t=5466608u,p=r4-4;ST(u32,4,p,4476315u,4476310u);r4=p;pc=t;goto out;}
L444d9b:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4476315u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4476317u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476319u);r4=p;}
r1=(2200u+r3);
ST(u32,4,(108u+r4),r7,4476326u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4476335u,4476330u);r4=p;pc=t;goto out;}
L444daf:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4476342u,4476337u);r4=p;pc=t;goto out;}
L444db6:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(1277u+r3),1u,4476344u);
goto L444f57;
L444dc4:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4476356u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L444f55;
L444dd1:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4476369u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4476379u,4476374u);r4=p;pc=t;goto out;}
L444ddb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4476382u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),2u,4476388u);
if(zf)goto L444e03;
L444dee:steps+=6;
r1=LD(u32,4,(2052u+r3),4476398u);
r2=LD(u32,4,(60u+r6),4476404u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4476407u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4476408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476409u);r4=p;}
{u32 t=5316464u,p=r4-4;ST(u32,4,p,4476415u,4476410u);r4=p;pc=t;goto out;}
L444dff:steps+=2;
r7=r0;
goto L444e05;
L444e03:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L444e05:steps+=4;
r2=r6;
r1=r7;
ST(u32,4,(96u+r4),4294967295u,4476425u);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4476438u,4476433u);r4=p;pc=t;goto out;}
L444e16:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L444ee3;
L444e1e:steps+=12;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4476446u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4476453u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4476457u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4476459u);r4=p;}
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r1),15u,4476464u);
ST(u32,4,(20u+r1),0u,4476471u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4476478u);r4=p;}
ST(u8,1,(4u+r1),0u,4476479u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4476488u,4476483u);r4=p;pc=t;goto out;}
L444e45:steps+=1;
X->fpc=4476485u;X->fault=2;goto fault;
L444e46:steps+=1;
X->fpc=4476486u;X->fault=2;goto fault;
L444e47:steps+=3;
{u32 x=LD(u32,4,(525443u+r3),4476487u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(525443u+r3),z,4476487u);}
{u32 x=LD(u8,1,(4294967179u+r0),4476493u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967179u+r0),z,4476493u);}
X->fpc=4476496u;X->fault=2;goto fault;
L444e48:steps+=3;
r0=LD(u32,4,(2052u+r3),4476488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476494u);r4=p;}
r1=r7;
L444e51:steps+=1;
{u32 t=4676352u,p=r4-4;ST(u32,4,p,4476502u,4476497u);r4=p;pc=t;goto out;}
L444e56:steps+=5;
r1=LD(u32,4,(2168u+r3),4476502u);
{u32 x=LD(u32,4,(2348u+r3),4476508u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2348u+r3),z,4476508u);}
r2=LD(u32,4,(0u+r1),4476515u);
r0=LD(u32,4,(68u+r2),4476517u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4476522u,4476520u);r4=p;pc=t;goto out;}
L444e6a:steps+=1;
r7=1u;
L444e6f:steps+=4;
{u32 x=LD(u32,4,(16u+r4),4476527u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4476527u);}
{u32 x=LD(u32,4,(12u+r4),4476531u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4476531u);}
r2=LD(u32,4,(16u+r4),4476536u);
{if(steps>=X->end){pc=4476064u;goto out_flags;}goto L444ca0;}
L444e81:steps+=4;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4476545u);r4=p;}
{u32 x=7322372u,p=r4-4;ST(u32,4,p,x,4476547u);r4=p;}
r1=(2200u+r3);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4476563u,4476558u);r4=p;pc=t;goto out;}
L444e93:steps+=3;
r7=LD(u32,4,(1588u+r3),4476563u);
ST(u8,1,(1277u+r3),1u,4476569u);
{u32 t=5483696u,p=r4-4;ST(u32,4,p,4476581u,4476576u);r4=p;pc=t;goto out;}
L444ea5:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),15u,4476583u);
ST(u32,4,(72u+r4),r0,4476591u);
ST(u8,1,(56u+r4),((r0>>0)&255u),4476595u);
ST(u32,4,(96u+r4),r0,4476599u);
r1=LD(u32,4,(1588u+r3),4476603u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4476609u);r4=p;}
r7=(56u+r4);
{u32 t=5482400u,p=r4-4;ST(u32,4,p,4476619u,4476614u);r4=p;pc=t;goto out;}
L444ecb:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4476619u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444edf;
L444ed2:steps+=3;
r2=LD(u32,4,(56u+r4),4476626u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4476630u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4476636u,4476631u);r4=p;pc=t;goto out;}
L444edc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444edf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L444f57;
L444ee3:steps+=3;
r0=16u;
{u32 x=LD(u32,4,(284u+r7),4476648u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444ef8;
L444ef0:steps+=2;
r7=LD(u32,4,(264u+r7),4476656u);
goto L444efe;
L444ef8:steps+=1;
{u32 x=r7,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L444efe:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4476670u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444f08;
L444f03:steps+=2;
r6=LD(u32,4,(4u+r6),4476675u);
goto L444f0b;
L444f08:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L444f0b:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4476683u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4476684u);r4=p;}
{u32 x=7322428u,p=r4-4;ST(u32,4,p,x,4476685u);r4=p;}
r6=(36u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4476699u,4476694u);r4=p;pc=t;goto out;}
L444f1b:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4476702u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4476704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476706u);r4=p;}
r1=(2200u+r3);
ST(u32,4,(108u+r4),3u,4476713u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4476726u,4476721u);r4=p;pc=t;goto out;}
L444f36:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4476726u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L444f4a;
L444f3d:steps+=3;
r0=LD(u32,4,(28u+r4),4476733u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476737u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4476743u,4476738u);r4=p;pc=t;goto out;}
L444f47:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L444f4a:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(1277u+r3),1u,4476748u);
goto L444f57;
L444f55:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L444f57:steps+=8;
r1=LD(u32,4,(88u+r4),4476759u);
ST(u32,4,(0u+X->fs),r1,4476763u);
{u32 x=LD(u32,4,r4,4476770u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4476771u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4476772u);r4+=4;r6=x;}
r1=LD(u32,4,(68u+r4),4476773u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4476784u,4476779u);r4=p;pc=t;goto out;}
L444f70:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4476786u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4476787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f444f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4476800u:goto L444f80;
case 4476888u:goto L444fd8;
case 4476896u:goto L444fe0;
case 4476912u:goto L444ff0;
case 4476924u:goto L444ffc;
case 4476968u:goto L445028;
case 4476975u:goto L44502f;
case 4476993u:goto L445041;
case 4477003u:goto L44504b;
case 4477006u:goto L44504e;
case 4477018u:goto L44505a;
case 4477040u:goto L445070;
case 4477048u:goto L445078;
case 4477050u:goto L44507a;
case 4477063u:goto L445087;
case 4477082u:goto L44509a;
case 4477093u:goto L4450a5;
case 4477103u:goto L4450af;
case 4477106u:goto L4450b2;
case 4477139u:goto L4450d3;
case 4477149u:goto L4450dd;
case 4477152u:goto L4450e0;
case 4477168u:goto L4450f0;
case 4477174u:goto L4450f6;
case 4477209u:goto L445119;
default:goto out_flags;}
L444f80:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4476800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4476806u);r4=p;}
{u32 x=7174182u,p=r4-4;ST(u32,4,p,x,4476808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4476813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476819u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4476826u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,4476833u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4476840u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4476841u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4476842u);r4=p;}
r0=LD(u32,4,(7721152u),4476843u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476850u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4476858u);
r6=LD(u32,4,(8u+r5),4476864u);
r7=(76u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(16u+r4),0u,4476875u);
{u32 t=6654208u,p=r4-4;ST(u32,4,p,4476888u,4476883u);r4=p;pc=t;goto out;}
L444fd8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4450f0;
L444fe0:steps+=4;
{u32 x=7306288u,p=r4-4;ST(u32,4,p,x,4476896u);r4=p;}
r0=(80u+r4);
r3=r6;
{u32 t=6655408u,p=r4-4;ST(u32,4,p,4476912u,4476907u);r4=p;pc=t;goto out;}
L444ff0:steps+=4;
r0=LD(u32,4,(96u+r4),4476912u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r0),4476919u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44505a;
L444ffc:steps+=12;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(72u+r4),r7,4476931u);
ST(u32,4,(68u+r4),r3,4476935u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4476939u);
r1=(48u+r4);
ST(u32,4,(192u+r4),r3,4476947u);
r2=LD(u32,4,(96u+r4),4476954u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4476958u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4476959u);r4=p;}
r1=(1u+r0);
{u32 t=6667056u,p=r4-4;ST(u32,4,p,4476968u,4476963u);r4=p;pc=t;goto out;}
L445028:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44507a;
L44502f:steps+=3;
ST(u32,4,(192u+r4),4294967295u,4476975u);
{u32 x=LD(u32,4,(72u+r4),4476986u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44504e;
L445041:steps+=3;
r0=LD(u32,4,(52u+r4),4476993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4476997u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4477003u,4476998u);r4=p;pc=t;goto out;}
L44504b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44504e:steps+=3;
ST(u32,4,(72u+r4),r7,4477006u);
ST(u32,4,(68u+r4),r3,4477010u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4477014u);
L44505a:steps+=6;
r1=LD(u32,4,(16u+r4),4477018u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(76u+r4);
r2=r6;
ST(u32,4,(16u+r4),r1,4477031u);
{u32 t=6654208u,p=r4-4;ST(u32,4,p,4477040u,4477035u);r4=p;pc=t;goto out;}
L445070:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4476896u;goto out_flags;}goto L444fe0;}
L445078:steps+=1;
goto L4450f0;
L44507a:steps+=3;
r7=(48u+r4);
r0=(20u+r4);
{u32 t=6543392u,p=r4-4;ST(u32,4,p,4477063u,4477058u);r4=p;pc=t;goto out;}
L445087:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4477063u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4477065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477066u);r4=p;}
r1=r7;
ST(u8,1,(204u+r4),1u,4477069u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4477082u,4477077u);r4=p;pc=t;goto out;}
L44509a:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(44u+r4),4477087u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4450b2;
L4450a5:steps+=3;
r1=LD(u32,4,(24u+r4),4477093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4477097u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4477103u,4477098u);r4=p;pc=t;goto out;}
L4450af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4450b2:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4477106u);
{u32 x=LD(u32,4,(72u+r4),4477117u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4477121u);
ST(u32,4,(40u+r4),r3,4477129u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4477133u);
if(cf)goto L4450e0;
L4450d3:steps+=3;
r2=LD(u32,4,(52u+r4),4477139u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4477143u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4477149u,4477144u);r4=p;pc=t;goto out;}
L4450dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4450e0:steps+=3;
ST(u32,4,(72u+r4),15u,4477152u);
ST(u32,4,(68u+r4),r3,4477160u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4477164u);
L4450f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4477168u);r4=p;}
{u32 t=6675312u,p=r4-4;ST(u32,4,p,4477174u,4477169u);r4=p;pc=t;goto out;}
L4450f6:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(184u+r4),4477177u);
ST(u32,4,(0u+X->fs),r1,4477184u);
{u32 x=LD(u32,4,r4,4477191u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4477192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4477193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4477194u);r4+=4;r3=x;}
r1=LD(u32,4,(160u+r4),4477195u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4477209u,4477204u);r4=p;pc=t;goto out;}
L445119:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4477211u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4477212u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4477216u:goto L445120;
default:goto out_flags;}
L445120:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4477218u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f445130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4477232u:goto L445130;
case 4477329u:goto L445191;
case 4477344u:goto L4451a0;
case 4477348u:goto L4451a4;
case 4477352u:goto L4451a8;
case 4477357u:goto L4451ad;
case 4477365u:goto L4451b5;
case 4477370u:goto L4451ba;
case 4477374u:goto L4451be;
case 4477382u:goto L4451c6;
case 4477384u:goto L4451c8;
case 4477395u:goto L4451d3;
case 4477402u:goto L4451da;
case 4477406u:goto L4451de;
case 4477411u:goto L4451e3;
case 4477420u:goto L4451ec;
case 4477433u:goto L4451f9;
case 4477471u:goto L44521f;
case 4477478u:goto L445226;
case 4477490u:goto L445232;
case 4477501u:goto L44523d;
case 4477506u:goto L445242;
case 4477512u:goto L445248;
case 4477519u:goto L44524f;
case 4477530u:goto L44525a;
case 4477568u:goto L445280;
case 4477580u:goto L44528c;
case 4477599u:goto L44529f;
case 4477632u:goto L4452c0;
case 4477637u:goto L4452c5;
case 4477641u:goto L4452c9;
case 4477660u:goto L4452dc;
case 4477724u:goto L44531c;
case 4477743u:goto L44532f;
case 4477753u:goto L445339;
case 4477757u:goto L44533d;
case 4477766u:goto L445346;
case 4477783u:goto L445357;
case 4477793u:goto L445361;
case 4477796u:goto L445364;
case 4477804u:goto L44536c;
case 4477819u:goto L44537b;
case 4477824u:goto L445380;
case 4477828u:goto L445384;
case 4477842u:goto L445392;
case 4477848u:goto L445398;
case 4477853u:goto L44539d;
case 4477856u:goto L4453a0;
case 4477865u:goto L4453a9;
case 4477881u:goto L4453b9;
case 4477921u:goto L4453e1;
case 4477940u:goto L4453f4;
case 4477955u:goto L445403;
case 4477959u:goto L445407;
case 4477968u:goto L445410;
case 4477985u:goto L445421;
case 4477995u:goto L44542b;
case 4477998u:goto L44542e;
case 4478006u:goto L445436;
case 4478021u:goto L445445;
case 4478026u:goto L44544a;
case 4478030u:goto L44544e;
case 4478049u:goto L445461;
case 4478090u:goto L44548a;
case 4478104u:goto L445498;
case 4478133u:goto L4454b5;
case 4478137u:goto L4454b9;
case 4478147u:goto L4454c3;
case 4478160u:goto L4454d0;
case 4478163u:goto L4454d3;
case 4478183u:goto L4454e7;
case 4478193u:goto L4454f1;
case 4478196u:goto L4454f4;
case 4478230u:goto L445516;
default:goto out_flags;}
L445130:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4477232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4477238u);r4=p;}
{u32 x=7175744u,p=r4-4;ST(u32,4,p,x,4477240u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4477245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477251u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4477255u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,4477262u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4477266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4477267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4477268u);r4=p;}
r0=LD(u32,4,(7721152u),4477269u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477276u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,4477284u);
r3=LD(u32,4,(8u+r5),4477290u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r3,4477295u);
ST(u32,4,(116u+r4),15u,4477299u);
ST(u32,4,(112u+r4),r0,4477307u);
ST(u8,1,(96u+r4),((r0>>0)&255u),4477311u);
r6=r3;
ST(u32,4,(136u+r4),r0,4477317u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4477329u,4477324u);r4=p;pc=t;goto out;}
L445191:steps+=5;
r7=LD(u32,4,(120u+r0),4477329u);
r6=LD(u32,4,(12u+r7),4477332u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4477335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,4477338u);
if(!cf)goto L4451a4;
L4451a0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4451a8;
L4451a4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4451de;
L4451a8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4477352u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4451b5;
L4451ad:steps+=3;
r6=LD(u32,4,(8u+r6),4477357u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4451de;
L4451b5:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4477370u,4477365u);r4=p;pc=t;goto out;}
L4451ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4451c6;
L4451be:steps+=3;
r6=LD(u32,4,(8u+r6),4477374u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4451c8;
L4451c6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4451c8:steps+=4;
r0=LD(u32,4,(16u+r7),4477384u);
r1=LD(u32,4,(60u+r0),4477387u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4477390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4451de;
L4451d3:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4477402u,4477397u);r4=p;pc=t;goto out;}
L4451da:steps+=1;
r3=LD(u32,4,(32u+r4),4477402u);
L4451de:steps+=2;
r0=r6;
r2=(1u+r0);
L4451e3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4477411u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4477411u;goto out_flags;}goto L4451e3;}
L4451ec:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477422u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4477423u);r4=p;}
r1=(100u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4477433u,4477428u);r4=p;pc=t;goto out;}
L4451f9:steps+=10;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r7,4477435u);
ST(u32,4,(44u+r4),r7,4477439u);
ST(u32,4,(48u+r4),r7,4477443u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4477451u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(96u+r4);
ST(u8,1,(140u+r4),1u,4477458u);
{u32 t=4898736u,p=r4-4;ST(u32,4,p,4477471u,4477466u);r4=p;pc=t;goto out;}
L44521f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L445232;
L445226:steps+=3;
{u32 x=7322476u,p=r4-4;ST(u32,4,p,x,4477478u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4477490u,4477485u);r4=p;pc=t;goto out;}
L445232:steps+=4;
r0=LD(u32,4,(16u+r3),4477490u);
r1=LD(u32,4,(60u+r0),4477493u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4477496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445248;
L44523d:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4477506u,4477501u);r4=p;pc=t;goto out;}
L445242:steps+=2;
r3=LD(u32,4,(32u+r4),4477506u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L445248:steps+=4;
r6=LD(u32,4,(8u+r3),4477512u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4477515u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4477516u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L44524f:steps+=2;
ST(u32,4,(0u+r6),6u,4477519u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,4477530u,4477525u);r4=p;pc=t;goto out;}
L44525a:steps+=12;
ST(u32,4,(8u+r6),r0,4477530u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),4477538u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4477538u);}
r0=LD(u32,4,(8u+r3),4477541u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),4477544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r4),r0,4477555u);
ST(u32,4,(24u+r4),r2,4477559u);
ST(u32,4,(28u+r4),r2,4477563u);

L445280:steps+=3;
r0=LD(u32,4,(40u+r4),4477568u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4454d3;
L44528c:steps+=6;
r7=LD(u32,4,(44u+r4),4477580u);
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4454b5;
L44529f:steps+=10;
r0=LD(u32,4,(52u+r4),4477599u);
r0=LD(u32,4,(120u+r0),4477603u);
r1=LD(u32,4,(8u+r0),4477606u);
ST(u32,4,(0u+r1),4u,4477609u);
ST(u32,4,(8u+r1),r2,4477615u);
{u32 x=LD(u32,4,(8u+r0),4477618u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4477618u);}
r0=LD(u32,4,(16u+r3),4477621u);
r1=LD(u32,4,(60u+r0),4477624u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4477627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4452c9;
L4452c0:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4477637u,4477632u);r4=p;pc=t;goto out;}
L4452c5:steps+=1;
r3=LD(u32,4,(32u+r4),4477637u);
L4452c9:steps+=6;
r6=LD(u32,4,(8u+r3),4477641u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4477644u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4477646u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,4477649u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,4477660u,4477655u);r4=p;pc=t;goto out;}
L4452dc:steps+=15;
ST(u32,4,(8u+r6),r0,4477660u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),4477668u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4477668u);}
r0=LD(u32,4,(8u+r3),4477671u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),4477674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4477680u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=7322520u,p=r4-4;ST(u32,4,p,x,4477685u);r4=p;}
r1=(72u+r4);
ST(u32,4,(68u+r4),r0,4477694u);
ST(u32,4,(96u+r4),15u,4477698u);
ST(u32,4,(92u+r4),0u,4477706u);
ST(u8,1,(76u+r4),0u,4477714u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4477724u,4477719u);r4=p;pc=t;goto out;}
L44531c:steps+=4;
r6=LD(u32,4,(52u+r4),4477724u);
r1=r6;
ST(u8,1,(136u+r4),2u,4477730u);
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4477743u,4477738u);r4=p;pc=t;goto out;}
L44532f:steps+=3;
{u32 x=LD(u32,4,(88u+r4),4477743u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(68u+r4),4477747u);
if(!cf)goto L44533d;
L445339:steps+=1;
r0=(68u+r4);
L44533d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477757u);r4=p;}
r0=LD(u32,4,(120u+r6),4477758u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4477766u,4477761u);r4=p;pc=t;goto out;}
L445346:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(136u+r4),1u,4477769u);
{u32 x=LD(u32,4,(88u+r4),4477777u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445364;
L445357:steps+=3;
r2=LD(u32,4,(68u+r4),4477783u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4477787u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4477793u,4477788u);r4=p;pc=t;goto out;}
L445361:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L445364:steps+=3;
r1=LD(u32,4,(40u+r4),4477796u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44537b;
L44536c:steps+=5;
r0=LD(u32,4,(44u+r4),4477804u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(24u+r4),4477813u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L445384;
L44537b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4477824u,4477819u);r4=p;pc=t;goto out;}
L445380:steps+=1;
r1=LD(u32,4,(40u+r4),4477824u);
L445384:steps+=4;
r0=LD(u32,4,(28u+r4),4477828u);
r7=(0u+r0+(r1<<0));
r1=r6;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4477842u,4477837u);r4=p;pc=t;goto out;}
L445392:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4477842u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44539d;
L445398:steps+=2;
r0=LD(u32,4,(4u+r7),4477848u);
goto L4453a0;
L44539d:steps+=1;
r0=(4u+r7);
L4453a0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477856u);r4=p;}
r0=LD(u32,4,(120u+r6),4477857u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4477865u,4477860u);r4=p;pc=t;goto out;}
L4453a9:steps+=5;
r0=LD(u32,4,(64u+r4),4477865u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4477872u);r4=p;}
r6=r3;
{u32 t=6651232u,p=r4-4;ST(u32,4,p,4477881u,4477876u);r4=p;pc=t;goto out;}
L4453b9:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4477884u);r4=p;}
{u32 x=7322528u,p=r4-4;ST(u32,4,p,x,4477886u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),15u,4477895u);
ST(u32,4,(92u+r4),0u,4477903u);
ST(u8,1,(76u+r4),0u,4477911u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4477921u,4477916u);r4=p;pc=t;goto out;}
L4453e1:steps+=4;
r6=LD(u32,4,(52u+r4),4477921u);
r1=r6;
ST(u8,1,(136u+r4),3u,4477927u);
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4477940u,4477935u);r4=p;pc=t;goto out;}
L4453f4:steps+=4;
r0=LD(u32,4,(68u+r4),4477940u);
r7=16u;
{u32 x=LD(u32,4,(88u+r4),4477949u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L445407;
L445403:steps+=1;
r0=(68u+r4);
L445407:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4477959u);r4=p;}
r0=LD(u32,4,(120u+r6),4477960u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4477968u,4477963u);r4=p;pc=t;goto out;}
L445410:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(136u+r4),1u,4477971u);
{u32 x=LD(u32,4,(88u+r4),4477979u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44542e;
L445421:steps+=3;
r1=LD(u32,4,(68u+r4),4477985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4477989u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4477995u,4477990u);r4=p;pc=t;goto out;}
L44542b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44542e:steps+=3;
r0=LD(u32,4,(40u+r4),4477998u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L445445;
L445436:steps+=5;
r1=LD(u32,4,(44u+r4),4478006u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(24u+r4),4478015u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44544e;
L445445:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4478026u,4478021u);r4=p;pc=t;goto out;}
L44544a:steps+=1;
r0=LD(u32,4,(40u+r4),4478026u);
L44544e:steps+=5;
r7=LD(u32,4,(28u+r4),4478030u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(28u+r7+(r0<<0)),4478034u)))<<0)&255u);
r1=r6;
ST(u8,1,(20u+r4),((r2>>0)&255u),4478040u);
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4478049u,4478044u);r4=p;pc=t;goto out;}
L445461:steps+=12;
r0=LD(u32,4,(120u+r6),4478049u);
r6=LD(u32,4,(8u+r0),4478052u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(20u+r4),4478057u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4478061u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4478070u);r4=p;}
ST(u32,4,(8u+r6),r1,4478072u);
{u32 x=LD(u32,4,(8u+r0),4478075u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4478075u);}
r0=LD(u32,4,(64u+r4),4478079u);
r6=r3;
{u32 t=6651232u,p=r4-4;ST(u32,4,p,4478090u,4478085u);r4=p;pc=t;goto out;}
L44548a:steps+=4;
r0=LD(u32,4,(60u+r4),4478090u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4478097u);r4=p;}
{u32 t=6651232u,p=r4-4;ST(u32,4,p,4478104u,4478099u);r4=p;pc=t;goto out;}
L445498:steps+=7;
{u32 x=LD(u32,4,(28u+r4),4478104u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4478104u);}
r2=LD(u32,4,(28u+r4),4478109u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r7,4478119u);
r6=16u;
{if(steps>=X->end){pc=4477568u;goto out_flags;}goto L445280;}
L4454b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4454d3;
L4454b9:steps+=3;
r2=LD(u32,4,(56u+r4),4478137u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4478141u);r4=p;}
{u32 t=4224416u,p=r4-4;ST(u32,4,p,4478147u,4478142u);r4=p;pc=t;goto out;}
L4454c3:steps+=4;
r0=LD(u32,4,(44u+r4),4478147u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4478154u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4478160u,4478155u);r4=p;pc=t;goto out;}
L4454d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4454d3:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(116u+r4),4478165u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,4478169u);
ST(u32,4,(44u+r4),r0,4478173u);
ST(u32,4,(48u+r4),r0,4478177u);
if(cf)goto L4454f4;
L4454e7:steps+=3;
r1=LD(u32,4,(96u+r4),4478183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4478187u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4478193u,4478188u);r4=p;pc=t;goto out;}
L4454f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4454f4:steps+=10;
r0=1u;
r1=LD(u32,4,(128u+r4),4478201u);
ST(u32,4,(0u+X->fs),r1,4478208u);
{u32 x=LD(u32,4,r4,4478215u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4478216u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4478217u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4478218u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),4478219u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4478230u,4478225u);r4=p;pc=t;goto out;}
L445516:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4478232u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4478233u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
