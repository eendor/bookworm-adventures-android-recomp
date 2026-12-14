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
u32 a1_f4f2dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5189072u:goto L4f2dd0;
case 5189130u:goto L4f2e0a;
case 5189158u:goto L4f2e26;
case 5189174u:goto L4f2e36;
case 5189184u:goto L4f2e40;
case 5189187u:goto L4f2e43;
case 5189195u:goto L4f2e4b;
case 5189205u:goto L4f2e55;
case 5189224u:goto L4f2e68;
case 5189230u:goto L4f2e6e;
case 5189232u:goto L4f2e70;
case 5189263u:goto L4f2e8f;
case 5189271u:goto L4f2e97;
case 5189280u:goto L4f2ea0;
case 5189296u:goto L4f2eb0;
case 5189312u:goto L4f2ec0;
case 5189321u:goto L4f2ec9;
case 5189340u:goto L4f2edc;
case 5189347u:goto L4f2ee3;
case 5189375u:goto L4f2eff;
case 5189397u:goto L4f2f15;
case 5189406u:goto L4f2f1e;
case 5189419u:goto L4f2f2b;
case 5189427u:goto L4f2f33;
case 5189440u:goto L4f2f40;
case 5189448u:goto L4f2f48;
case 5189456u:goto L4f2f50;
case 5189464u:goto L4f2f58;
case 5189472u:goto L4f2f60;
case 5189480u:goto L4f2f68;
case 5189488u:goto L4f2f70;
case 5189498u:goto L4f2f7a;
case 5189520u:goto L4f2f90;
default:goto out_flags;}
L4f2dd0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5189072u);r4=p;}
{u32 x=7861363u,p=r4-4;ST(u32,4,p,x,5189074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5189079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5189085u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5189089u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5189090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5189091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5189092u);r4=p;}
r0=LD(u32,4,(8474856u),5189093u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5189100u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,5189105u);
r0=LD(u32,4,(80u+r4),5189111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5189115u);r4=p;}
r7=8092220u;
r6=(36u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5189130u,5189125u);r4=p;pc=t;goto out;}
L4f2e0a:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(76u+r4),5189133u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5189141u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5189144u);r4=p;}
r1=(36u+r4);
ST(u32,4,(76u+r4),r5,5189149u);
{u32 t=5758832u,p=r4-4;ST(u32,4,p,5189158u,5189153u);r4=p;pc=t;goto out;}
L4f2e26:steps+=5;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r6,5189161u);
{u32 x=LD(u32,4,(56u+r4),5189165u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4f2e43;
L4f2e36:steps+=3;
r2=LD(u32,4,(36u+r4),5189174u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5189178u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5189184u,5189179u);r4=p;pc=t;goto out;}
L4f2e40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f2e43:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f2f90;
L4f2e4b:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5189195u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5189205u,5189200u);r4=p;pc=t;goto out;}
L4f2e55:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5189208u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),1u,5189214u);
if(zf)goto L4f2e70;
L4f2e68:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5189224u);r4=p;}
{u32 t=5080512u,p=r4-4;ST(u32,4,p,5189230u,5189225u);r4=p;pc=t;goto out;}
L4f2e6e:steps+=1;
r5=r0;
L4f2e70:steps+=8;
ST(u32,4,(68u+r4),r6,5189232u);
r0=LD(u32,4,(24u+r4),5189236u);
r3=(36u+r5);
r7=4u;
r1=r3;
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,5189254u);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189263u,5189258u);r4=p;pc=t;goto out;}
L4f2e8f:steps+=2;
r1=(40u+r5);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189271u,5189266u);r4=p;pc=t;goto out;}
L4f2e97:steps+=2;
r1=(28u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189280u,5189275u);r4=p;pc=t;goto out;}
L4f2ea0:steps+=6;
r0=LD(u32,4,(28u+r4),5189280u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r5),r1,5189291u);
if(zf)goto L4f2ee3;
L4f2eb0:steps+=4;
r3=LD(u32,4,(0u+r3),5189296u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(40u+r5),5189298u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5189302u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5189312u,5189307u);r4=p;pc=t;goto out;}
L4f2ec0:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5189312u);r4=p;}
ST(u32,4,(72u+r5),r0,5189313u);
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5189321u,5189316u);r4=p;pc=t;goto out;}
L4f2ec9:steps+=5;
r1=LD(u32,4,(72u+r5),5189321u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=1024u;
ST(u32,4,(76u+r5),r0,5189332u);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189340u,5189335u);r4=p;pc=t;goto out;}
L4f2edc:steps+=3;
r1=LD(u32,4,(76u+r5),5189340u);
r7=r3;
goto L4f2f15;
L4f2ee3:steps+=11;
r6=LD(u32,4,(0u+r3),5189347u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(40u+r5),5189349u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(1u+r6);
r2=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5189360u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5189360u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5189369u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5189375u,5189370u);r4=p;pc=t;goto out;}
L4f2eff:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(56u+r5),r0,5189382u);
ST(u32,4,(0u+r6+(r0<<0)),1273952990u,5189385u);
r1=LD(u32,4,(56u+r5),5189392u);
r7=r6;
L4f2f15:steps+=2;
r6=(20u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189406u,5189401u);r4=p;pc=t;goto out;}
L4f2f1e:steps+=3;
r1=(48u+r5);
r7=4u;
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189419u,5189414u);r4=p;pc=t;goto out;}
L4f2f2b:steps+=2;
r1=(44u+r5);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189427u,5189422u);r4=p;pc=t;goto out;}
L4f2f33:steps+=3;
r1=(80u+r5);
r7=1u;
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189440u,5189435u);r4=p;pc=t;goto out;}
L4f2f40:steps+=2;
r1=(81u+r5);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189448u,5189443u);r4=p;pc=t;goto out;}
L4f2f48:steps+=2;
r1=(82u+r5);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189456u,5189451u);r4=p;pc=t;goto out;}
L4f2f50:steps+=2;
r1=(83u+r5);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189464u,5189459u);r4=p;pc=t;goto out;}
L4f2f58:steps+=2;
r1=(84u+r5);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189472u,5189467u);r4=p;pc=t;goto out;}
L4f2f60:steps+=2;
r1=(85u+r5);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189480u,5189475u);r4=p;pc=t;goto out;}
L4f2f68:steps+=2;
r1=(100u+r5);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5189488u,5189483u);r4=p;pc=t;goto out;}
L4f2f70:steps+=3;
r0=LD(u32,4,(24u+r4),5189488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5189492u);r4=p;}
{u32 t=5759360u,p=r4-4;ST(u32,4,p,5189498u,5189493u);r4=p;pc=t;goto out;}
L4f2f7a:steps+=10;
r0=r5;
r1=LD(u32,4,(60u+r4),5189500u);
ST(u32,4,(0u+X->fs),r1,5189504u);
{u32 x=LD(u32,4,r4,5189511u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5189512u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5189513u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5189514u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5189515u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5189519u);r4+=4;goto out;}
L4f2f90:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),5189522u);
ST(u32,4,(0u+X->fs),r1,5189526u);
{u32 x=LD(u32,4,r4,5189533u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5189534u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5189535u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5189536u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5189537u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5189541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f2fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5189552u:goto L4f2fb0;
case 5189604u:goto L4f2fe4;
case 5189612u:goto L4f2fec;
case 5189635u:goto L4f3003;
case 5189643u:goto L4f300b;
case 5189650u:goto L4f3012;
case 5189675u:goto L4f302b;
case 5189705u:goto L4f3049;
case 5189729u:goto L4f3061;
case 5189739u:goto L4f306b;
case 5189742u:goto L4f306e;
case 5189771u:goto L4f308b;
case 5189792u:goto L4f30a0;
case 5189800u:goto L4f30a8;
case 5189817u:goto L4f30b9;
case 5189823u:goto L4f30bf;
case 5189843u:goto L4f30d3;
case 5189855u:goto L4f30df;
case 5189864u:goto L4f30e8;
case 5189878u:goto L4f30f6;
case 5189887u:goto L4f30ff;
case 5189900u:goto L4f310c;
case 5189908u:goto L4f3114;
case 5189914u:goto L4f311a;
case 5189921u:goto L4f3121;
case 5189938u:goto L4f3132;
case 5189946u:goto L4f313a;
case 5189954u:goto L4f3142;
case 5189962u:goto L4f314a;
case 5189970u:goto L4f3152;
case 5189978u:goto L4f315a;
case 5189986u:goto L4f3162;
case 5189996u:goto L4f316c;
case 5190002u:goto L4f3172;
case 5190019u:goto L4f3183;
case 5190024u:goto L4f3188;
case 5190046u:goto L4f319e;
case 5190070u:goto L4f31b6;
case 5190077u:goto L4f31bd;
case 5190092u:goto L4f31cc;
case 5190110u:goto L4f31de;
case 5190114u:goto L4f31e2;
case 5190126u:goto L4f31ee;
case 5190135u:goto L4f31f7;
case 5190140u:goto L4f31fc;
case 5190168u:goto L4f3218;
case 5190198u:goto L4f3236;
case 5190228u:goto L4f3254;
case 5190250u:goto L4f326a;
case 5190273u:goto L4f3281;
case 5190299u:goto L4f329b;
case 5190325u:goto L4f32b5;
case 5190347u:goto L4f32cb;
case 5190370u:goto L4f32e2;
case 5190405u:goto L4f3305;
case 5190426u:goto L4f331a;
case 5190433u:goto L4f3321;
case 5190442u:goto L4f332a;
case 5190454u:goto L4f3336;
case 5190466u:goto L4f3342;
case 5190478u:goto L4f334e;
case 5190487u:goto L4f3357;
case 5190499u:goto L4f3363;
case 5190511u:goto L4f336f;
case 5190523u:goto L4f337b;
case 5190530u:goto L4f3382;
case 5190535u:goto L4f3387;
default:goto out_flags;}
L4f2fb0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5189552u);r4=p;}
{u32 x=7849512u,p=r4-4;ST(u32,4,p,x,5189554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5189559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5189565u);r4=p;}
{u32 x=r4,y=(328u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5189572u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5189573u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5189574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5189575u);r4=p;}
r0=LD(u32,4,(8474856u),5189576u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5189583u);r4=p;}
r0=(348u+r4);
ST(u32,4,(0u+X->fs),r0,5189591u);
r3=r1;
{u32 t=5758752u,p=r4-4;ST(u32,4,p,5189604u,5189599u);r4=p;pc=t;goto out;}
L4f2fe4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f3387;
L4f2fec:steps+=7;
r0=LD(u32,4,(68u+r3),5189612u);
r5=LD(u32,4,(36u+r3),5189615u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(40u+r3),5189618u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(72u+r3),5189625u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5189629u);
if(zf)goto L4f300b;
L4f3003:steps+=2;
{u32 x=r5,y=(1036u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4f3012;
L4f300b:steps+=1;
r5=(12u+(r5<<2));
L4f3012:steps+=6;
r1=LD(u32,4,(368u+r4),5189650u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5189657u);r4=p;}
r7=8092220u;
r6=(44u+r4);
{u32 x=r5,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5189675u,5189670u);r4=p;pc=t;goto out;}
L4f302b:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5189678u);r4=p;}
r5=LD(u32,4,(368u+r4),5189679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5189686u);r4=p;}
r7=r5;
ST(u32,4,(364u+r4),0u,5189689u);
{u32 t=5759696u,p=r4-4;ST(u32,4,p,5189705u,5189700u);r4=p;pc=t;goto out;}
L4f3049:steps+=5;
r6=r0;
ST(u32,4,(356u+r4),4294967295u,5189707u);
{u32 x=LD(u32,4,(64u+r4),5189718u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,5189723u);
if(cf)goto L4f306e;
L4f3061:steps+=3;
r2=LD(u32,4,(44u+r4),5189729u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5189733u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5189739u,5189734u);r4=p;pc=t;goto out;}
L4f306b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f306e:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,5189744u);
ST(u32,4,(60u+r4),0u,5189752u);
ST(u8,1,(44u+r4),0u,5189760u);
if(zf)goto L4f3387;
L4f308b:steps+=5;
ST(u32,4,(24u+r4),r6,5189771u);
r7=4u;
r0=(36u+r3);
r6=(24u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189792u,5189787u);r4=p;pc=t;goto out;}
L4f30a0:steps+=2;
r0=(40u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189800u,5189795u);r4=p;pc=t;goto out;}
L4f30a8:steps+=4;
r0=LD(u32,4,(24u+r4),5189800u);
ST(u32,4,(32u+r4),r0,5189804u);
r0=(36u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189817u,5189812u);r4=p;pc=t;goto out;}
L4f30b9:steps+=2;
{u32 x=LD(u32,4,(72u+r3),5189817u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f30df;
L4f30bf:steps+=5;
r0=LD(u32,4,(32u+r4),5189823u);
{u32 x=LD(u32,4,(0u+r0),5189827u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5189827u);}
r0=LD(u32,4,(72u+r3),5189830u);
r7=1024u;
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189843u,5189838u);r4=p;pc=t;goto out;}
L4f30d3:steps+=4;
r7=LD(u32,4,(36u+r3),5189843u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r3),5189846u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(76u+r3),5189850u);
goto L4f30f6;
L4f30df:steps+=4;
r2=LD(u32,4,(0u+r3),5189855u);
r0=LD(u32,4,(124u+r2),5189857u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5189864u,5189862u);r4=p;pc=t;goto out;}
L4f30e8:steps+=5;
r7=LD(u32,4,(36u+r3),5189864u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r3),5189867u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(56u+r3),5189871u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4f30f6:steps+=2;
r6=(24u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189887u,5189882u);r4=p;pc=t;goto out;}
L4f30ff:steps+=3;
r0=(48u+r3);
r7=4u;
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189900u,5189895u);r4=p;pc=t;goto out;}
L4f310c:steps+=2;
r0=(44u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189908u,5189903u);r4=p;pc=t;goto out;}
L4f3114:steps+=2;
{u32 x=LD(u32,4,(52u+r3),5189908u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f3121;
L4f311a:steps+=2;
r0=LD(u32,4,(32u+r4),5189914u);
{u32 x=LD(u32,4,(0u+r0),5189918u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5189918u);}
L4f3121:steps+=4;
r0=(80u+r3);
r7=1u;
r6=(24u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189938u,5189933u);r4=p;pc=t;goto out;}
L4f3132:steps+=2;
r0=(81u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189946u,5189941u);r4=p;pc=t;goto out;}
L4f313a:steps+=2;
r0=(82u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189954u,5189949u);r4=p;pc=t;goto out;}
L4f3142:steps+=2;
r0=(83u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189962u,5189957u);r4=p;pc=t;goto out;}
L4f314a:steps+=2;
r0=(84u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189970u,5189965u);r4=p;pc=t;goto out;}
L4f3152:steps+=2;
r0=(85u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189978u,5189973u);r4=p;pc=t;goto out;}
L4f315a:steps+=2;
r0=(100u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5189986u,5189981u);r4=p;pc=t;goto out;}
L4f3162:steps+=3;
r6=LD(u32,4,(28u+r4),5189986u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5189990u);r4=p;}
{u32 t=5760288u,p=r4-4;ST(u32,4,p,5189996u,5189991u);r4=p;pc=t;goto out;}
L4f316c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5189996u);r4=p;}
{u32 t=5760048u,p=r4-4;ST(u32,4,p,5190002u,5189997u);r4=p;pc=t;goto out;}
L4f3172:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5190006u);r4=p;}
r7=r5;
ST(u8,1,(24u+r4),46u,5190009u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5190019u,5190014u);r4=p;pc=t;goto out;}
L4f3183:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f31bd;
L4f3188:steps+=5;
r2=LD(u32,4,(368u+r4),5190024u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5190031u);r4=p;}
r7=8092220u;
r6=(44u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5190046u,5190041u);r4=p;pc=t;goto out;}
L4f319e:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190049u);r4=p;}
r0=r5;
r1=r5;
ST(u32,4,(360u+r4),1u,5190054u);
{u32 t=5759584u,p=r4-4;ST(u32,4,p,5190070u,5190065u);r4=p;pc=t;goto out;}
L4f31b6:steps+=2;
r1=r6;
goto L4f3382;
L4f31bd:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190081u);r4=p;}
ST(u8,1,(24u+r4),92u,5190082u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5190092u,5190087u);r4=p;pc=t;goto out;}
L4f31cc:steps+=6;
r1=(20u+r4);
r3=(r3&4294967040u)|((((u32)(47u))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5190098u);r4=p;}
r6=r0;
ST(u8,1,(24u+r4),((r3>>0)&255u),5190101u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5190110u,5190105u);r4=p;pc=t;goto out;}
L4f31de:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f31ee;
L4f31e2:steps+=4;
r2=(20u+r4);
ST(u8,1,(20u+r4),92u,5190118u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5190123u);r4=p;}
goto L4f31f7;
L4f31ee:steps+=3;
r0=(20u+r4);
ST(u8,1,(20u+r4),((r3>>0)&255u),5190130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190134u);r4=p;}
L4f31f7:steps+=1;
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5190140u,5190135u);r4=p;pc=t;goto out;}
L4f31fc:steps+=9;
r1=LD(u32,4,(20u+r5),5190140u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(1u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5190151u);r4=p;}
r1=r7;
r6=(324u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5190168u,5190163u);r4=p;pc=t;goto out;}
L4f3218:steps+=7;
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5190170u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(268u+r4);
r2=r5;
ST(u32,4,(360u+r4),2u,5190182u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5190198u,5190193u);r4=p;pc=t;goto out;}
L4f3236:steps+=6;
ST(u32,4,(28u+r4),r0,5190198u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5190202u);r4=p;}
r7=8092248u;
r6=(212u+r4);
ST(u8,1,(360u+r4),3u,5190215u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5190228u,5190223u);r4=p;pc=t;goto out;}
L4f3254:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5190228u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190229u);r4=p;}
r6=(164u+r4);
ST(u8,1,(368u+r4),4u,5190237u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5190250u,5190245u);r4=p;pc=t;goto out;}
L4f326a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190250u);r4=p;}
r7=8092240u;
r6=(112u+r4);
ST(u8,1,(372u+r4),5u,5190260u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5190273u,5190268u);r4=p;pc=t;goto out;}
L4f3281:steps+=6;
r1=LD(u32,4,(44u+r4),5190273u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5190277u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190278u);r4=p;}
r6=(316u+r4);
ST(u8,1,(380u+r4),6u,5190286u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5190299u,5190294u);r4=p;pc=t;goto out;}
L4f329b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190299u);r4=p;}
r7=8092236u;
r6=(208u+r4);
ST(u8,1,(384u+r4),7u,5190312u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5190325u,5190320u);r4=p;pc=t;goto out;}
L4f32b5:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5190325u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190326u);r4=p;}
r6=(272u+r4);
ST(u8,1,(392u+r4),8u,5190334u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5190347u,5190342u);r4=p;pc=t;goto out;}
L4f32cb:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190347u);r4=p;}
r7=8092232u;
r6=(108u+r4);
ST(u8,1,(396u+r4),9u,5190357u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5190370u,5190365u);r4=p;pc=t;goto out;}
L4f32e2:steps+=7;
r3=r0;
r2=LD(u32,4,(408u+r4),5190372u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5190379u);r4=p;}
r7=8092220u;
r6=(168u+r4);
ST(u8,1,(400u+r4),10u,5190392u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5190405u,5190400u);r4=p;pc=t;goto out;}
L4f3305:steps+=6;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190408u);r4=p;}
r0=r3;
r1=r5;
ST(u8,1,(360u+r4),11u,5190413u);
{u32 t=5759584u,p=r4-4;ST(u32,4,p,5190426u,5190421u);r4=p;pc=t;goto out;}
L4f331a:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5190433u,5190428u);r4=p;pc=t;goto out;}
L4f3321:steps+=2;
r1=(68u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5190442u,5190437u);r4=p;pc=t;goto out;}
L4f332a:steps+=2;
r1=(236u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5190454u,5190449u);r4=p;pc=t;goto out;}
L4f3336:steps+=2;
r1=(180u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5190466u,5190461u);r4=p;pc=t;goto out;}
L4f3342:steps+=2;
r1=(292u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5190478u,5190473u);r4=p;pc=t;goto out;}
L4f334e:steps+=2;
r1=(96u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5190487u,5190482u);r4=p;pc=t;goto out;}
L4f3357:steps+=2;
r1=(152u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5190499u,5190494u);r4=p;pc=t;goto out;}
L4f3363:steps+=2;
r1=(208u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5190511u,5190506u);r4=p;pc=t;goto out;}
L4f336f:steps+=2;
r1=(264u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5190523u,5190518u);r4=p;pc=t;goto out;}
L4f337b:steps+=1;
r1=(320u+r4);
L4f3382:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5190535u,5190530u);r4=p;pc=t;goto out;}
L4f3387:steps+=9;
r1=LD(u32,4,(348u+r4),5190535u);
ST(u32,4,(0u+X->fs),r1,5190542u);
{u32 x=LD(u32,4,r4,5190549u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5190550u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5190551u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5190552u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5190553u);r4+=4;r3=x;}
{u32 x=r4,y=(340u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5190560u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f33b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190576u:goto L4f33b0;
default:goto out_flags;}
L4f33b0:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8093644u,5190578u);
ST(u32,4,(4u+r0),r1,5190584u);
ST(u32,4,(12u+r0),r1,5190587u);
ST(u32,4,(8u+r0),r1,5190590u);
ST(u32,4,(16u+r0),r1,5190593u);
{pc=LD(u32,4,r4,5190596u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f33d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190608u:goto L4f33d0;
case 5190616u:goto L4f33d8;
case 5190623u:goto L4f33df;
case 5190629u:goto L4f33e5;
case 5190632u:goto L4f33e8;
default:goto out_flags;}
L4f33d0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5190608u);r4=p;}
r6=r1;
{u32 t=5190672u,p=r4-4;ST(u32,4,p,5190616u,5190611u);r4=p;pc=t;goto out;}
L4f33d8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5190616u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f33e8;
L4f33df:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5190623u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5190629u,5190624u);r4=p;pc=t;goto out;}
L4f33e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f33e8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5190634u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5190635u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f33f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190640u:goto L4f33f0;
default:goto out_flags;}
L4f33f0:steps+=10;
ST(u32,4,(0u+r0),8093644u,5190640u);
r2=LD(u32,4,(4u+r1),5190646u);
ST(u32,4,(4u+r0),r2,5190649u);
r2=LD(u32,4,(8u+r1),5190652u);
ST(u32,4,(8u+r0),r2,5190655u);
r2=LD(u32,4,(12u+r1),5190658u);
ST(u32,4,(12u+r0),r2,5190661u);
r1=LD(u32,4,(16u+r1),5190664u);
ST(u32,4,(16u+r0),r1,5190667u);
{pc=LD(u32,4,r4,5190670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190672u:goto L4f3410;
default:goto out_flags;}
L4f3410:steps+=2;
ST(u32,4,(0u+r1),8093644u,5190672u);
{pc=LD(u32,4,r4,5190678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190688u:goto L4f3420;
default:goto out_flags;}
L4f3420:steps+=2;
r0=LD(u32,4,(4u+r1),5190688u);
{pc=LD(u32,4,r4,5190691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190704u:goto L4f3430;
default:goto out_flags;}
L4f3430:steps+=2;
r0=LD(u32,4,(8u+r1),5190704u);
{pc=LD(u32,4,r4,5190707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190720u:goto L4f3440;
default:goto out_flags;}
L4f3440:steps+=3;
r0=LD(u32,4,(12u+r1),5190720u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5190723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5190726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190736u:goto L4f3450;
default:goto out_flags;}
L4f3450:steps+=2;
r0=LD(u32,4,(12u+r1),5190736u);
{pc=LD(u32,4,r4,5190739u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190752u:goto L4f3460;
default:goto out_flags;}
L4f3460:steps+=2;
r0=LD(u32,4,(16u+r1),5190752u);
{pc=LD(u32,4,r4,5190755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190768u:goto L4f3470;
default:goto out_flags;}
L4f3470:steps+=3;
r0=LD(u32,4,(16u+r1),5190768u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),5190771u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5190774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190784u:goto L4f3480;
default:goto out_flags;}
L4f3480:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5190786u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190800u:goto L4f3490;
case 5190893u:goto L4f34ed;
case 5190902u:goto L4f34f6;
case 5190912u:goto L4f3500;
case 5190917u:goto L4f3505;
case 5190941u:goto L4f351d;
default:goto out_flags;}
L4f3490:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5190800u);r4=p;}
{u32 x=7804712u,p=r4-4;ST(u32,4,p,x,5190802u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5190807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190813u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5190817u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5190824u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5190828u);r4=p;}
r0=LD(u32,4,(8474856u),5190829u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190836u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5190841u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r4),5190847u)))<<0)&255u);
ST(u8,1,(12u+r4),((r0>>0)&255u),5190851u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),15u,5190857u);
ST(u32,4,(28u+r4),1u,5190865u);
ST(u8,1,(13u+r4),((r0>>0)&255u),5190873u);
ST(u32,4,(48u+r4),r0,5190877u);
r2=LD(u32,4,(0u+r1),5190881u);
r2=LD(u32,4,(28u+r2),5190883u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190890u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5190893u,5190891u);r4=p;pc=t;goto out;}
L4f34ed:steps+=3;
{u32 x=LD(u32,4,(32u+r4),5190893u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L4f3505;
L4f34f6:steps+=3;
r0=LD(u32,4,(12u+r4),5190902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5190906u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5190912u,5190907u);r4=p;pc=t;goto out;}
L4f3500:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
L4f3505:steps+=7;
r1=LD(u32,4,(40u+r4),5190917u);
ST(u32,4,(0u+X->fs),r1,5190921u);
{u32 x=LD(u32,4,r4,5190928u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5190929u);r4+=4;r6=x;}
r1=LD(u32,4,(28u+r4),5190930u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5190941u,5190936u);r4=p;pc=t;goto out;}
L4f351d:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5190944u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190960u:goto L4f3530;
case 5190972u:goto L4f353c;
case 5190976u:goto L4f3540;
default:goto out_flags;}
L4f3530:steps+=5;
r0=LD(u32,4,(0u+r1),5190960u);
r2=LD(u32,4,(4u+r4),5190962u);
r0=LD(u32,4,(32u+r0),5190966u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5190969u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5190972u,5190970u);r4=p;pc=t;goto out;}
L4f353c:steps+=1;
{pc=LD(u32,4,r4,5190972u);r4+=12;goto out;}
L4f3540:steps+=1;
{pc=LD(u32,4,r4,5190976u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5190992u:goto L4f3550;
default:goto out_flags;}
L4f3550:steps+=45;
r2=LD(u32,4,(0u+r0),5190992u);
ST(u32,4,(0u+r1),r2,5190994u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5190996u;if(X->exec(X->cpu,4,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5190996u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5190999u;if(X->exec(X->cpu,5,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5190999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5191002u;if(X->exec(X->cpu,4,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5191005u;if(X->exec(X->cpu,5,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191005u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r0),5191008u);
ST(u32,4,(28u+r1),r2,5191011u);
r2=LD(u32,4,(32u+r0),5191014u);
ST(u32,4,(32u+r1),r2,5191017u);
r2=LD(u32,4,(36u+r0),5191020u);
ST(u32,4,(36u+r1),r2,5191023u);
r2=LD(u32,4,(40u+r0),5191026u);
ST(u32,4,(40u+r1),r2,5191029u);
r2=LD(u32,4,(60u+r0),5191032u);
ST(u32,4,(60u+r1),r2,5191035u);
r2=LD(u32,4,(44u+r0),5191038u);
ST(u32,4,(44u+r1),r2,5191041u);
r2=LD(u32,4,(48u+r0),5191044u);
ST(u32,4,(48u+r1),r2,5191047u);
r2=LD(u32,4,(52u+r0),5191050u);
ST(u32,4,(52u+r1),r2,5191053u);
r2=LD(u32,4,(56u+r0),5191056u);
ST(u32,4,(56u+r1),r2,5191059u);
r2=LD(u32,4,(64u+r0),5191062u);
ST(u32,4,(64u+r1),r2,5191065u);
r2=LD(u8,1,(68u+r0),5191068u);
ST(u8,1,(68u+r1),((r2>>0)&255u),5191072u);
r2=LD(u8,1,(69u+r0),5191075u);
ST(u8,1,(69u+r1),((r2>>0)&255u),5191079u);
r2=LD(u8,1,(70u+r0),5191082u);
ST(u8,1,(70u+r1),((r2>>0)&255u),5191086u);
r2=LD(u8,1,(71u+r0),5191089u);
ST(u8,1,(71u+r1),((r2>>0)&255u),5191093u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5191096u;if(X->exec(X->cpu,4,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191096u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5191099u;if(X->exec(X->cpu,5,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191099u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5191102u;if(X->exec(X->cpu,4,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191102u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5191105u;if(X->exec(X->cpu,5,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191105u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5191108u;if(X->exec(X->cpu,4,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5191111u;if(X->exec(X->cpu,5,66322884984852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191111u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5191114u;if(X->exec(X->cpu,4,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191114u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5191117u;if(X->exec(X->cpu,5,66322884984856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191117u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r0),5191120u)))<<0)&255u);
ST(u8,1,(72u+r1),((r0>>0)&255u),5191123u);
{pc=LD(u32,4,r4,5191126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f35e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5191136u:goto L4f35e0;
case 5191168u:goto L4f3600;
case 5191179u:goto L4f360b;
case 5191189u:goto L4f3615;
case 5191199u:goto L4f361f;
case 5191207u:goto L4f3627;
case 5191216u:goto L4f3630;
default:goto out_flags;}
L4f35e0:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5191136u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5191137u);r4=p;}
r5=LD(u32,4,(12u+r4),5191138u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5191142u);r4=p;}
r6=(4u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(44u+r6);
ST(u32,4,(28u+r6),r3,5191151u);
ST(u32,4,(32u+r6),r3,5191154u);
ST(u32,4,(36u+r6),r3,5191157u);
ST(u32,4,(40u+r6),r3,5191160u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5191168u,5191163u);r4=p;pc=t;goto out;}
L4f3600:steps+=2;
ST(u32,4,(0u+r7),8093564u,5191168u);
{u32 t=5287184u,p=r4-4;ST(u32,4,p,5191179u,5191174u);r4=p;pc=t;goto out;}
L4f360b:steps+=4;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r7),r0,5191181u);
ST(u32,4,(100u+r7),r3,5191184u);
if(zf)goto L4f3627;
L4f3615:steps+=3;
r0=(4u+r5);
r1=r6;
{u32 t=5190992u,p=r4-4;ST(u32,4,p,5191199u,5191194u);r4=p;pc=t;goto out;}
L4f361f:steps+=5;
{u32 x=LD(u32,4,r4,5191199u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5191200u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5191203u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5191204u);r4+=8;goto out;}
L4f3627:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5190992u,p=r4-4;ST(u32,4,p,5191216u,5191211u);r4=p;pc=t;goto out;}
L4f3630:steps+=5;
{u32 x=LD(u32,4,r4,5191216u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5191217u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5191220u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5191221u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5191232u:goto L4f3640;
case 5191240u:goto L4f3648;
case 5191247u:goto L4f364f;
case 5191253u:goto L4f3655;
case 5191256u:goto L4f3658;
default:goto out_flags;}
L4f3640:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5191232u);r4=p;}
r6=r1;
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5191240u,5191235u);r4=p;pc=t;goto out;}
L4f3648:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5191240u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f3658;
L4f364f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5191247u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5191253u,5191248u);r4=p;pc=t;goto out;}
L4f3655:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f3658:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5191258u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5191259u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5191296u:goto L4f3680;
case 5191359u:goto L4f36bf;
case 5191370u:goto L4f36ca;
case 5191428u:goto L4f3704;
case 5191440u:goto L4f3710;
case 5191447u:goto L4f3717;
case 5191450u:goto L4f371a;
case 5191462u:goto L4f3726;
case 5191471u:goto L4f372f;
default:goto out_flags;}
L4f3680:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5191296u);r4=p;}
{u32 x=7788667u,p=r4-4;ST(u32,4,p,x,5191298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5191303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5191309u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5191310u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5191311u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5191312u);r4=p;}
r0=LD(u32,4,(8474856u),5191313u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5191320u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5191325u);
r7=r1;
r6=LD(u32,4,(32u+r4),5191333u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(48u+r6);
ST(u32,4,(32u+r6),r3,5191342u);
ST(u32,4,(36u+r6),r3,5191345u);
ST(u32,4,(40u+r6),r3,5191348u);
ST(u32,4,(44u+r6),r3,5191351u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5191359u,5191354u);r4=p;pc=t;goto out;}
L4f36bf:steps+=2;
ST(u32,4,(0u+r6),8093564u,5191359u);
{u32 t=5287184u,p=r4-4;ST(u32,4,p,5191370u,5191365u);r4=p;pc=t;goto out;}
L4f36ca:steps+=20;
ST(u32,4,(96u+r6),r0,5191370u);
ST(u32,4,(100u+r6),r3,5191373u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5191378u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5191382u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191382u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5191384u;if(X->exec(X->cpu,30,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191384u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r6),r3,5191387u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5191390u;if(X->exec(X->cpu,30,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191390u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r6),r7,5191393u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5191396u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191396u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r6),r3,5191398u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5191401u;if(X->exec(X->cpu,30,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191401u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(72u+r6),((r3>>0)&255u),5191404u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5191407u;if(X->exec(X->cpu,5,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191407u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(73u+r6),((r3>>0)&255u),5191410u);
ST(u8,1,(74u+r6),1u,5191413u);
ST(u8,1,(75u+r6),((r3>>0)&255u),5191417u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5191420u;if(X->exec(X->cpu,30,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191420u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5191423u;if(X->exec(X->cpu,5,67697274519580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5191423u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4f3710;
L4f3704:steps+=3;
ST(u32,4,(4u+r6),8547960u,5191428u);
ST(u8,1,(76u+r6),((r3>>0)&255u),5191435u);
goto L4f371a;
L4f3710:steps+=2;
r0=r7;
{u32 t=5080784u,p=r4-4;ST(u32,4,p,5191447u,5191442u);r4=p;pc=t;goto out;}
L4f3717:steps+=1;
ST(u8,1,(76u+r6),((r0>>0)&255u),5191447u);
L4f371a:steps+=4;
r1=LD(u32,4,(4u+r6),5191450u);
r0=r1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5191462u,5191457u);r4=p;pc=t;goto out;}
L4f3726:steps+=3;
r7=r0;
r0=r1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5191471u,5191466u);r4=p;pc=t;goto out;}
L4f372f:steps+=13;
ST(u32,4,(32u+r6),r2,5191471u);
ST(u32,4,(36u+r6),r3,5191474u);
ST(u32,4,(40u+r6),r7,5191477u);
ST(u32,4,(44u+r6),r0,5191480u);
r0=r6;
r1=LD(u32,4,(16u+r4),5191485u);
ST(u32,4,(0u+X->fs),r1,5191489u);
{u32 x=LD(u32,4,r4,5191496u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5191497u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5191498u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5191499u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5191503u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5191520u:goto L4f3760;
case 5191535u:goto L4f376f;
case 5191544u:goto L4f3778;
default:goto out_flags;}
L4f3760:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5191520u);r4=p;}
r6=(92u+r1);
ST(u32,4,(0u+r1),8093564u,5191524u);
{u32 t=5294176u,p=r4-4;ST(u32,4,p,5191535u,5191530u);r4=p;pc=t;goto out;}
L4f376f:steps+=3;
r0=LD(u32,4,(4u+r6),5191535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5191538u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5191544u,5191539u);r4=p;pc=t;goto out;}
L4f3778:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5191547u);
{u32 x=LD(u32,4,r4,5191554u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5191555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5191568u:goto L4f3790;
case 5191610u:goto L4f37ba;
case 5191631u:goto L4f37cf;
case 5191640u:goto L4f37d8;
case 5191652u:goto L4f37e4;
case 5191657u:goto L4f37e9;
case 5191659u:goto L4f37eb;
case 5191669u:goto L4f37f5;
case 5191674u:goto L4f37fa;
case 5191679u:goto L4f37ff;
case 5191684u:goto L4f3804;
case 5191694u:goto L4f380e;
default:goto out_flags;}
L4f3790:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5191568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5191577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5191578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5191579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5191580u);r4=p;}
r5=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5191585u);
ST(u32,4,(52u+r4),r0,5191589u);
ST(u32,4,(56u+r4),r0,5191593u);
ST(u32,4,(60u+r4),r0,5191597u);
r0=(64u+r4);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5191610u,5191605u);r4=p;pc=t;goto out;}
L4f37ba:steps+=8;
r7=LD(u32,4,(96u+r5),5191610u);
r1=LD(u32,4,(4u+r7),5191613u);
r6=(92u+r5);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5191623u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5191624u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5191625u);r4=p;}
{u32 t=5294240u,p=r4-4;ST(u32,4,p,5191631u,5191626u);r4=p;pc=t;goto out;}
L4f37cf:steps+=3;
r1=r6;
r3=r0;
{u32 t=5294304u,p=r4-4;ST(u32,4,p,5191640u,5191635u);r4=p;pc=t;goto out;}
L4f37d8:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r3,5191642u);
r2=LD(u32,4,(4u+r3),5191645u);
ST(u32,4,(0u+r2),r3,5191648u);
if(zf)goto L4f37e9;
L4f37e4:steps+=2;
r3=(4u+r5);
goto L4f37eb;
L4f37e9:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4f37eb:steps+=4;
r0=LD(u32,4,(4u+r6),5191659u);
r7=LD(u32,4,(4u+r0),5191662u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f37fa;
L4f37f5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5191674u,5191669u);r4=p;pc=t;goto out;}
L4f37fa:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5191674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f3804;
L4f37ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5191684u,5191679u);r4=p;pc=t;goto out;}
L4f3804:steps+=3;
r1=(8u+r7);
r0=r3;
{u32 t=5190992u,p=r4-4;ST(u32,4,p,5191694u,5191689u);r4=p;pc=t;goto out;}
L4f380e:steps+=7;
{u32 x=LD(u32,4,r4,5191694u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5191695u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5191696u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5191697u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5191700u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5191701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5191712u:goto L4f3820;
case 5191723u:goto L4f382b;
case 5191736u:goto L4f3838;
case 5191741u:goto L4f383d;
case 5191746u:goto L4f3842;
case 5191751u:goto L4f3847;
case 5191762u:goto L4f3852;
case 5191772u:goto L4f385c;
default:goto out_flags;}
L4f3820:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5191712u);r4=p;}
r3=r1;
{u32 x=LD(u32,4,(100u+r3),5191715u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5191719u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5191720u);r4=p;}
if((cf|zf))goto L4f385c;
L4f382b:steps+=5;
r0=LD(u32,4,(96u+r3),5191723u);
r7=LD(u32,4,(4u+r0),5191726u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(92u+r3);
if(!zf)goto L4f383d;
L4f3838:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5191741u,5191736u);r4=p;pc=t;goto out;}
L4f383d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5191741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f3847;
L4f3842:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5191751u,5191746u);r4=p;pc=t;goto out;}
L4f3847:steps+=3;
r0=(8u+r7);
r1=(4u+r3);
{u32 t=5190992u,p=r4-4;ST(u32,4,p,5191762u,5191757u);r4=p;pc=t;goto out;}
L4f3852:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,5191764u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5191765u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5191766u);r4+=4;r3=x;}
{pc=5280032u;goto out_flags;}
L4f385c:steps+=4;
{u32 x=LD(u32,4,r4,5191772u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5191773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5191774u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5191775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5191776u:goto L4f3860;
case 5191817u:goto L4f3889;
case 5191836u:goto L4f389c;
case 5191848u:goto L4f38a8;
case 5191867u:goto L4f38bb;
default:goto out_flags;}
L4f3860:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5191776u);r4=p;}
{u32 x=7788619u,p=r4-4;ST(u32,4,p,x,5191778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5191783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5191789u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5191790u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5191791u);r4=p;}
r0=LD(u32,4,(8474856u),5191792u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5191799u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5191804u);
{u32 x=104u,p=r4-4;ST(u32,4,p,x,5191810u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5191817u,5191812u);r4=p;pc=t;goto out;}
L4f3889:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,5191820u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5191826u);
if(zf)goto L4f38bb;
L4f389c:steps+=4;
r1=LD(u32,4,(28u+r4),5191836u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5191840u);r4=p;}
r7=r0;
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5191848u,5191843u);r4=p;pc=t;goto out;}
L4f38a8:steps+=6;
r1=LD(u32,4,(12u+r4),5191848u);
ST(u32,4,(0u+X->fs),r1,5191852u);
{u32 x=LD(u32,4,r4,5191859u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5191860u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5191864u);r4+=8;goto out;}
L4f38bb:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5191869u);
ST(u32,4,(0u+X->fs),r1,5191873u);
{u32 x=LD(u32,4,r4,5191880u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5191881u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5191885u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f38d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5191888u:goto L4f38d0;
default:goto out_flags;}
L4f38d0:steps+=2;
r0=LD(u32,4,(64u+r0),5191888u);
{pc=LD(u32,4,r4,5191891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f38e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5191904u:goto L4f38e0;
default:goto out_flags;}
L4f38e0:steps+=2;
ST(u32,4,(64u+r0),r1,5191904u);
{pc=LD(u32,4,r4,5191907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f38f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5191920u:goto L4f38f0;
default:goto out_flags;}
L4f38f0:steps+=9;
r2=LD(u32,4,(0u+r0),5191920u);
ST(u32,4,(48u+r1),r2,5191922u);
r2=LD(u32,4,(4u+r0),5191925u);
ST(u32,4,(52u+r1),r2,5191928u);
r2=LD(u32,4,(8u+r0),5191931u);
ST(u32,4,(56u+r1),r2,5191934u);
r0=LD(u32,4,(12u+r0),5191937u);
ST(u32,4,(60u+r1),r0,5191940u);
{pc=LD(u32,4,r4,5191943u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5191952u:goto L4f3910;
default:goto out_flags;}
L4f3910:steps+=2;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5191955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5191968u:goto L4f3920;
default:goto out_flags;}
L4f3920:steps+=3;
r0=LD(u32,4,(4u+r4),5191968u);
ST(u32,4,(68u+r1),r0,5191972u);
{pc=LD(u32,4,r4,5191975u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5191984u:goto L4f3930;
default:goto out_flags;}
L4f3930:steps+=2;
r0=LD(u32,4,(68u+r1),5191984u);
{pc=LD(u32,4,r4,5191987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192000u:goto L4f3940;
default:goto out_flags;}
L4f3940:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5192000u)))<<0)&255u);
ST(u8,1,(72u+r1),((r0>>0)&255u),5192004u);
{pc=LD(u32,4,r4,5192007u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192016u:goto L4f3950;
default:goto out_flags;}
L4f3950:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r1),5192016u)))<<0)&255u);
{pc=LD(u32,4,r4,5192019u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192032u:goto L4f3960;
default:goto out_flags;}
L4f3960:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5192032u)))<<0)&255u);
ST(u8,1,(73u+r1),((r0>>0)&255u),5192036u);
{pc=LD(u32,4,r4,5192039u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192048u:goto L4f3970;
default:goto out_flags;}
L4f3970:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(73u+r1),5192048u)))<<0)&255u);
{pc=LD(u32,4,r4,5192051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192064u:goto L4f3980;
default:goto out_flags;}
L4f3980:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5192064u)))<<0)&255u);
ST(u8,1,(75u+r1),((r0>>0)&255u),5192068u);
{pc=LD(u32,4,r4,5192071u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192080u:goto L4f3990;
default:goto out_flags;}
L4f3990:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(75u+r1),5192080u)))<<0)&255u);
{pc=LD(u32,4,r4,5192083u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f39a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192096u:goto L4f39a0;
case 5192112u:goto L4f39b0;
case 5192128u:goto L4f39c0;
case 5192164u:goto L4f39e4;
case 5192179u:goto L4f39f3;
default:goto out_flags;}
L4f39a0:steps+=5;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5192099u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192099u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5192102u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5192103u;if(X->exec(X->cpu,45,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192103u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5192112u,5192107u);r4=p;pc=t;goto out;}
L4f39b0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192112u;if(X->exec(X->cpu,4,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192112u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192115u;if(X->exec(X->cpu,45,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192115u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r4),r0,5192119u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5192128u,5192123u);r4=p;pc=t;goto out;}
L4f39c0:steps+=9;
r1=LD(u32,4,(60u+r4),5192128u);
ST(u32,4,(12u+r4),r0,5192132u);
r0=LD(u32,4,(56u+r4),5192136u);
ST(u32,4,(16u+r4),r0,5192140u);
ST(u32,4,(20u+r4),r1,5192144u);
r1=(32u+r6);
r0=(24u+r4);
r7=(8u+r4);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5192164u,5192159u);r4=p;pc=t;goto out;}
L4f39e4:steps+=6;
r1=LD(u32,4,(4u+r6),5192164u);
r2=LD(u32,4,(0u+r1),5192167u);
r2=LD(u32,4,(16u+r2),5192169u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5192176u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5192179u,5192177u);r4=p;pc=t;goto out;}
L4f39f3:steps+=3;
{u32 x=LD(u32,4,r4,5192179u);r4+=4;r7=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5192183u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192192u:goto L4f3a00;
case 5192213u:goto L4f3a15;
default:goto out_flags;}
L4f3a00:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5192192u);r4=p;}
r1=LD(u32,4,(12u+r0),5192193u);
r2=LD(u32,4,(8u+r0),5192196u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5192199u);r4=p;}
r1=LD(u32,4,(4u+r0),5192200u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5192203u);r4=p;}
r2=LD(u32,4,(0u+r0),5192204u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5192206u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5192207u);r4=p;}
{u32 t=5192096u,p=r4-4;ST(u32,4,p,5192213u,5192208u);r4=p;pc=t;goto out;}
L4f3a15:steps+=2;
{u32 x=LD(u32,4,r4,5192213u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5192214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192224u:goto L4f3a20;
case 5192237u:goto L4f3a2d;
case 5192249u:goto L4f3a39;
case 5192265u:goto L4f3a49;
case 5192301u:goto L4f3a6d;
case 5192324u:goto L4f3a84;
default:goto out_flags;}
L4f3a20:steps+=6;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5192227u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(60u+r6),5192230u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5192234u);r4=p;}
if(zf)goto L4f3a84;
L4f3a2d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192237u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192240u;if(X->exec(X->cpu,45,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192240u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5192249u,5192244u);r4=p;pc=t;goto out;}
L4f3a39:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192249u;if(X->exec(X->cpu,4,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192249u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192252u;if(X->exec(X->cpu,45,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192252u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r4),r0,5192256u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5192265u,5192260u);r4=p;pc=t;goto out;}
L4f3a49:steps+=9;
r1=LD(u32,4,(60u+r4),5192265u);
ST(u32,4,(12u+r4),r0,5192269u);
r0=LD(u32,4,(56u+r4),5192273u);
ST(u32,4,(16u+r4),r0,5192277u);
ST(u32,4,(20u+r4),r1,5192281u);
r1=(32u+r6);
r0=(24u+r4);
r7=(8u+r4);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5192301u,5192296u);r4=p;pc=t;goto out;}
L4f3a6d:steps+=10;
r0=LD(u32,4,(68u+r6),5192301u);
r1=LD(u32,4,(4u+r6),5192304u);
r2=LD(u32,4,(0u+r1),5192307u);
r2=LD(u32,4,(8u+r2),5192309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5192312u);r4=p;}
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5192316u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5192321u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5192324u,5192322u);r4=p;pc=t;goto out;}
L4f3a84:steps+=4;
{u32 x=LD(u32,4,r4,5192324u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5192325u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5192329u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192336u:goto L4f3a90;
case 5192360u:goto L4f3aa8;
default:goto out_flags;}
L4f3a90:steps+=10;
r1=LD(u32,4,(12u+r0),5192336u);
r2=LD(u32,4,(8u+r0),5192339u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5192342u);r4=p;}
r1=LD(u32,4,(4u+r0),5192343u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5192346u);r4=p;}
r2=LD(u32,4,(0u+r0),5192347u);
r0=LD(u32,4,(12u+r4),5192349u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5192353u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5192354u);r4=p;}
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5192360u,5192355u);r4=p;pc=t;goto out;}
L4f3aa8:steps+=1;
{pc=LD(u32,4,r4,5192360u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192368u:goto L4f3ab0;
case 5192391u:goto L4f3ac7;
case 5192403u:goto L4f3ad3;
case 5192421u:goto L4f3ae5;
case 5192475u:goto L4f3b1b;
case 5192485u:goto L4f3b25;
case 5192495u:goto L4f3b2f;
case 5192501u:goto L4f3b35;
case 5192511u:goto L4f3b3f;
case 5192534u:goto L4f3b56;
case 5192544u:goto L4f3b60;
case 5192564u:goto L4f3b74;
case 5192583u:goto L4f3b87;
case 5192601u:goto L4f3b99;
case 5192619u:goto L4f3bab;
default:goto out_flags;}
L4f3ab0:steps+=9;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5192371u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5192372u);r4=p;}
r5=LD(u32,4,(76u+r4),5192373u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5192377u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(60u+r6),5192380u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5192384u);r4=p;}
if(zf)goto L4f3bab;
L4f3ac7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192391u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192391u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192394u;if(X->exec(X->cpu,45,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192394u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5192403u,5192398u);r4=p;pc=t;goto out;}
L4f3ad3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192403u;if(X->exec(X->cpu,4,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192403u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192406u;if(X->exec(X->cpu,45,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192406u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
ST(u32,4,(48u+r4),r7,5192412u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5192421u,5192416u);r4=p;pc=t;goto out;}
L4f3ae5:steps+=14;
r3=LD(u32,4,(80u+r4),5192421u);
ST(u32,4,(52u+r4),r0,5192425u);
ST(u32,4,(20u+r4),r0,5192429u);
r0=(1u+r5);
ST(u32,4,(56u+r4),r3,5192436u);
ST(u32,4,(16u+r4),r7,5192440u);
ST(u32,4,(28u+r4),r0,5192444u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(32u+r6);
r0=(32u+r4);
r7=(16u+r4);
ST(u32,4,(60u+r4),r5,5192462u);
ST(u32,4,(24u+r4),r3,5192466u);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5192475u,5192470u);r4=p;pc=t;goto out;}
L4f3b1b:steps+=3;
r1=LD(u32,4,(16u+r4),5192475u);
{u32 x=r1,y=(LD(u32,4,(32u+r4),5192479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f3b60;
L4f3b25:steps+=3;
r2=LD(u32,4,(20u+r4),5192485u);
{u32 x=r2,y=(LD(u32,4,(36u+r4),5192489u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f3b60;
L4f3b2f:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5192495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f3b60;
L4f3b35:steps+=3;
r0=LD(u32,4,(28u+r4),5192501u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),5192505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f3b60;
L4f3b3f:steps+=10;
r0=LD(u32,4,(68u+r6),5192511u);
r1=LD(u32,4,(4u+r6),5192514u);
r2=LD(u32,4,(0u+r1),5192517u);
r2=LD(u32,4,(12u+r2),5192519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5192522u);r4=p;}
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5192526u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5192531u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5192534u,5192532u);r4=p;pc=t;goto out;}
L4f3b56:steps+=6;
{u32 x=LD(u32,4,r4,5192534u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5192535u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5192536u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5192537u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5192541u);r4+=20;goto out;}
L4f3b60:steps+=8;
r0=LD(u32,4,(76u+r4),5192544u);
r7=LD(u32,4,(72u+r4),5192548u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5192552u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5192554u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5192555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5192556u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5192564u,5192559u);r4=p;pc=t;goto out;}
L4f3b74:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5192564u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5192566u);r4=p;}
r3=LD(u32,4,(84u+r4),5192567u);
r1=(0u+r3+(r5<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5192574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5192575u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5192583u,5192578u);r4=p;pc=t;goto out;}
L4f3b87:steps+=8;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5192586u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5192587u);r4=p;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5192592u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5192593u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5192601u,5192596u);r4=p;pc=t;goto out;}
L4f3b99:steps+=8;
r2=LD(u32,4,(80u+r4),5192601u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5192605u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5192606u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5192608u);r4=p;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5192611u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5192619u,5192614u);r4=p;pc=t;goto out;}
L4f3bab:steps+=6;
{u32 x=LD(u32,4,r4,5192619u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5192620u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5192621u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5192622u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5192626u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192640u:goto L4f3bc0;
case 5192664u:goto L4f3bd8;
case 5192672u:goto L4f3be0;
default:goto out_flags;}
L4f3bc0:steps+=10;
r1=LD(u32,4,(12u+r0),5192640u);
r2=LD(u32,4,(8u+r0),5192643u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5192646u);r4=p;}
r1=LD(u32,4,(4u+r0),5192647u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5192650u);r4=p;}
r2=LD(u32,4,(0u+r0),5192651u);
r0=LD(u32,4,(12u+r4),5192653u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5192657u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5192658u);r4=p;}
{u32 t=5192368u,p=r4-4;ST(u32,4,p,5192664u,5192659u);r4=p;pc=t;goto out;}
L4f3bd8:steps+=1;
{pc=LD(u32,4,r4,5192664u);r4+=8;goto out;}
L4f3be0:steps+=14;
r0=LD(u32,4,(4u+r4),5192672u);
r1=LD(u32,4,(0u+r0),5192676u);
r0=LD(u32,4,(8540780u),5192678u);
r2=LD(u32,4,(8u+r4),5192683u);
r1=LD(u32,4,(4u+r0+(r1<<3)),5192687u);
r2=LD(u32,4,(0u+r2),5192691u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5192693u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r0+(r2<<3)),5192696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r0=r3;
{u32 x=LD(u32,4,r4,5192709u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5192710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192720u:goto L4f3c10;
case 5192739u:goto L4f3c23;
case 5192743u:goto L4f3c27;
default:goto out_flags;}
L4f3c10:steps+=7;
r0=LD(u32,4,(8u+r4),5192720u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5192724u;if(X->exec(X->cpu,4,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192724u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r4),5192726u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5192730u;if(X->exec(X->cpu,24,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192730u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192732u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192732u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f3c27;
L4f3c23:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5192742u);r4+=4;goto out;}
L4f3c27:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5192748u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192752u:goto L4f3c30;
case 5192762u:goto L4f3c3a;
case 5192768u:goto L4f3c40;
case 5192772u:goto L4f3c44;
case 5192782u:goto L4f3c4e;
case 5192786u:goto L4f3c52;
case 5192818u:goto L4f3c72;
case 5192821u:goto L4f3c75;
default:goto out_flags;}
L4f3c30:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5192752u);r4=p;}
r6=LD(u32,4,(84u+r2),5192753u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f3c4e;
L4f3c3a:steps+=2;
r1=LD(u32,4,(80u+r2),5192762u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4f3c40:steps+=2;
{u32 x=LD(u32,4,(0u+r1),5192768u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f3c4e;
L4f3c44:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5192768u;goto out_flags;}goto L4f3c40;}
L4f3c4e:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f3c75;
L4f3c52:steps+=13;
r1=(4294967295u+r6);
ST(u32,4,(84u+r2),r1,5192789u);
r2=LD(u32,4,(80u+r2),5192792u);
r6=r0;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5192807u);r4=p;}
r0=(32u+r2);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5192811u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5192812u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5192818u,5192813u);r4=p;pc=t;goto out;}
L4f3c72:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f3c75:steps+=2;
{u32 x=LD(u32,4,r4,5192821u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5192822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5192832u:goto L4f3c80;
case 5192844u:goto L4f3c8c;
case 5192849u:goto L4f3c91;
case 5192851u:goto L4f3c93;
case 5192871u:goto L4f3ca7;
case 5192875u:goto L4f3cab;
case 5192879u:goto L4f3caf;
default:goto out_flags;}
L4f3c80:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5192832u);r4=p;}
r1=LD(u32,4,(88u+r0),5192833u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5192841u);r4=p;}
if(!(sf^of))goto L4f3c91;
L4f3c8c:steps+=2;
r2=(1u+r7);
goto L4f3c93;
L4f3c91:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4f3c93:steps+=6;
r1=LD(u32,4,(8540780u),5192851u);
r6=(0u+r1+(r7<<3));
r2=(0u+r1+(r2<<3));
r1=LD(u32,4,(4u+r6),5192863u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5192866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f3cab;
L4f3ca7:steps+=2;
r1=r6;
goto L4f3caf;
L4f3cab:steps+=2;
r1=r2;
r2=r6;
L4f3caf:steps+=42;
r6=LD(u32,4,(0u+r2),5192879u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),5192881u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(4u+r2),5192883u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5192886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r4),r6,5192889u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5192893u;if(X->exec(X->cpu,17,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192893u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r4),r2,5192897u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5192901u;if(X->exec(X->cpu,17,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192901u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(84u+r0),5192905u);
r6=LD(u32,4,(80u+r0),5192908u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5192914u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192914u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192916u;if(X->exec(X->cpu,30,27084063768584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192916u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192920u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192920u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(84u+r0),5192924u);
r6=LD(u32,4,(80u+r0),5192927u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5192933u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192933u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192939u;if(X->exec(X->cpu,46,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192939u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192942u;if(X->exec(X->cpu,32,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192945u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192945u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192947u;if(X->exec(X->cpu,45,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192949u;if(X->exec(X->cpu,18,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192949u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192952u;if(X->exec(X->cpu,5,27084063768576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192952u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(84u+r0),5192955u);
r6=LD(u32,4,(80u+r0),5192958u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r2+(r6<<0)),r7,5192964u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5192968u;if(X->exec(X->cpu,17,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192968u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192971u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192971u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(80u+r0),5192973u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5192976u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192976u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5192978u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5192979u;if(X->exec(X->cpu,17,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192979u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(84u+r0),5192981u);
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5192987u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192987u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192989u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192989u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5192991u;if(X->exec(X->cpu,5,9216999817240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5192991u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(84u+r0),5192995u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r0),z,5192995u);}
{u32 x=LD(u32,4,r4,5192999u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5193000u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f3d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5193008u:goto L4f3d30;
case 5193018u:goto L4f3d3a;
case 5193034u:goto L4f3d4a;
case 5193048u:goto L4f3d58;
case 5193057u:goto L4f3d61;
case 5193086u:goto L4f3d7e;
case 5193094u:goto L4f3d86;
case 5193159u:goto L4f3dc7;
case 5193183u:goto L4f3ddf;
case 5193217u:goto L4f3e01;
case 5193230u:goto L4f3e0e;
case 5193232u:goto L4f3e10;
case 5193243u:goto L4f3e1b;
case 5193260u:goto L4f3e2c;
case 5193307u:goto L4f3e5b;
case 5193325u:goto L4f3e6d;
case 5193359u:goto L4f3e8f;
case 5193362u:goto L4f3e92;
case 5193367u:goto L4f3e97;
case 5193414u:goto L4f3ec6;
case 5193430u:goto L4f3ed6;
case 5193434u:goto L4f3eda;
case 5193436u:goto L4f3edc;
case 5193441u:goto L4f3ee1;
case 5193457u:goto L4f3ef1;
case 5193459u:goto L4f3ef3;
case 5193465u:goto L4f3ef9;
case 5193478u:goto L4f3f06;
case 5193504u:goto L4f3f20;
case 5193512u:goto L4f3f28;
case 5193539u:goto L4f3f43;
case 5193543u:goto L4f3f47;
case 5193548u:goto L4f3f4c;
case 5193554u:goto L4f3f52;
case 5193582u:goto L4f3f6e;
case 5193593u:goto L4f3f79;
case 5193595u:goto L4f3f7b;
case 5193604u:goto L4f3f84;
case 5193616u:goto L4f3f90;
case 5193626u:goto L4f3f9a;
case 5193631u:goto L4f3f9f;
case 5193633u:goto L4f3fa1;
case 5193653u:goto L4f3fb5;
case 5193664u:goto L4f3fc0;
case 5193666u:goto L4f3fc2;
case 5193677u:goto L4f3fcd;
case 5193691u:goto L4f3fdb;
case 5193715u:goto L4f3ff3;
case 5193717u:goto L4f3ff5;
case 5193721u:goto L4f3ff9;
case 5193741u:goto L4f400d;
case 5193759u:goto L4f401f;
case 5193774u:goto L4f402e;
case 5193797u:goto L4f4045;
case 5193805u:goto L4f404d;
case 5193815u:goto L4f4057;
case 5193817u:goto L4f4059;
case 5193844u:goto L4f4074;
case 5193852u:goto L4f407c;
case 5193860u:goto L4f4084;
case 5193862u:goto L4f4086;
case 5193866u:goto L4f408a;
case 5193876u:goto L4f4094;
case 5193907u:goto L4f40b3;
case 5193952u:goto L4f40e0;
case 5193956u:goto L4f40e4;
case 5193977u:goto L4f40f9;
case 5194005u:goto L4f4115;
case 5194011u:goto L4f411b;
case 5194023u:goto L4f4127;
case 5194026u:goto L4f412a;
default:goto out_flags;}
L4f3d30:steps+=2;
r0=98368u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5193018u,5193013u);r4=p;pc=t;goto out;}
L4f3d3a:steps+=7;
r0=LD(u32,4,(98376u+r4),5193018u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5193027u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5193028u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5193029u);r4=p;}
r7=r1;
if(zf)goto L4f3d86;
L4f3d4a:steps+=5;
r3=LD(u32,4,(4u+r6),5193034u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5193037u;if(X->exec(X->cpu,4,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193037u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(0u+r3),5193040u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5193042u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5193048u,5193043u);r4=p;pc=t;goto out;}
L4f3d58:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193048u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193048u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5193051u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5193057u,5193052u);r4=p;pc=t;goto out;}
L4f3d61:steps+=13;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5193057u);r4=p;}
r0=LD(u32,4,(68u+r6),5193058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5193061u);r4=p;}
r0=LD(u32,4,(98400u+r4),5193062u);
r1=(48u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5193072u);r4=p;}
r2=(32u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5193076u);r4=p;}
r2=LD(u32,4,(4u+r5),5193077u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5193080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5193081u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5193086u,5193084u);r4=p;pc=t;goto out;}
L4f3d7e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f412a;
L4f3d86:steps+=17;
r0=LD(u32,4,(32u+r6),5193094u);
r1=LD(u32,4,(40u+r6),5193097u);
r2=(4294967295u+r1+(r0<<0));
r1=LD(u32,4,(44u+r6),5193104u);
ST(u32,4,(60u+r4),r0,5193107u);
r0=LD(u32,4,(36u+r6),5193111u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r2,5193118u);
r2=(4294967295u+r1+(r0<<0));
ST(u32,4,(24u+r4),r0,5193126u);
r0=LD(u32,4,(98384u+r4),5193130u);
ST(u32,4,(16u+r4),r5,5193137u);
ST(u32,4,(32u+r4),r2,5193141u);
ST(u32,4,(88u+r6),r7,5193145u);
ST(u32,4,(8540780u),r0,5193148u);
if(((sf^of)|zf))goto L4f412a;
L4f3dc7:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193168u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193168u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5193177u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5193183u,5193178u);r4=p;pc=t;goto out;}
L4f3ddf:steps+=12;
r7=r0;
r0=LD(u32,4,(88u+r6),5193185u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=32u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193198u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193198u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
ST(u32,4,(44u+r4),r7,5193203u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5193211u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5193217u,5193212u);r4=p;pc=t;goto out;}
L4f3e01:steps+=5;
ST(u32,4,(80u+r6),r0,5193217u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r6),5193225u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f3e1b;
L4f3e0e:steps+=1;
r7=r7;
L4f3e10:steps+=4;
ST(u32,4,(0u+r7+(r0<<2)),r0,5193232u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(88u+r6),5193238u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5193232u;goto out_flags;}goto L4f3e10;}
L4f3e1b:steps+=6;
r0=LD(u32,4,(88u+r6),5193243u);
{u32 x=5192672u,p=r4-4;ST(u32,4,p,x,5193246u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5193251u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5193253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5193254u);r4=p;}
{u32 t=7567296u,p=r4-4;ST(u32,4,p,5193260u,5193255u);r4=p;pc=t;goto out;}
L4f3e2c:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193260u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193260u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(8540780u),5193264u);
ST(u32,4,(84u+r6),r5,5193270u);
r1=LD(u32,4,(0u+r7),5193273u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5193275u;if(X->exec(X->cpu,5,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193275u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193279u;if(X->exec(X->cpu,17,216131344269316ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193279u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r5,5193286u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5193290u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193290u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193296u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193296u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193299u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193299u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5193307u,5193302u);r4=p;pc=t;goto out;}
L4f3e5b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193307u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193307u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5193314u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193314u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193316u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193318u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193318u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f3e92;
L4f3e6d:steps+=9;
r0=LD(u32,4,(0u+r7),5193325u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5193327u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193327u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8540780u),5193329u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5193335u;if(X->exec(X->cpu,17,211458419851268ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193335u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5193342u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193342u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193348u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193348u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193351u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193351u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5193359u,5193354u);r4=p;pc=t;goto out;}
L4f3e8f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f3e92:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5193367u,5193362u);r4=p;pc=t;goto out;}
L4f3e97:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193367u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193367u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r6),5193371u);
r5=LD(u32,4,(8540780u),5193374u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5193380u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193380u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
r0=LD(u32,4,(4294967292u+r7+(r2<<2)),5193386u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5193390u;if(X->exec(X->cpu,17,212557931479044ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193390u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5193397u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193397u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193403u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193403u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193406u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193406u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5193414u,5193409u);r4=p;pc=t;goto out;}
L4f3ec6:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193414u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193414u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5193421u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193421u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193423u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193423u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f3eda;
L4f3ed6:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193430u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193430u;}LOAD_REGS;LOAD_FLAGS;
goto L4f3edc;
L4f3eda:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193434u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193434u;}LOAD_REGS;LOAD_FLAGS;
L4f3edc:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5193441u,5193436u);r4=p;pc=t;goto out;}
L4f3ee1:steps+=4;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5193443u);
ST(u32,4,(12u+r4),r3,5193447u);
if(!((sf^of)|zf))goto L4f40f9;
L4f3ef1:steps+=1;
goto L4f3ef9;
L4f3ef3:steps+=1;
r5=LD(u32,4,(8540780u),5193459u);
L4f3ef9:steps+=3;
r1=LD(u32,4,(20u+r4),5193465u);
{u32 x=r1,y=(LD(u32,4,(88u+r6),5193469u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f3ff9;
L4f3f06:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193478u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193478u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193482u;if(X->exec(X->cpu,30,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193482u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193486u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193486u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193492u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193492u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193494u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193494u;}LOAD_REGS;LOAD_FLAGS;
goto L4f3f28;
L4f3f20:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193504u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193504u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193508u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193508u;}LOAD_REGS;LOAD_FLAGS;
L4f3f28:steps+=8;
r2=LD(u32,4,(20u+r4),5193512u);
r3=LD(u32,4,(0u+r7+(r2<<2)),5193516u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5193519u;if(X->exec(X->cpu,17,225752071012356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193519u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193523u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193526u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193526u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193528u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193528u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f3ff5;
L4f3f43:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f3f4c;
L4f3f47:steps+=2;
r7=(4294967295u+r3);
goto L4f3f52;
L4f3f4c:steps+=2;
r7=LD(u32,4,(88u+r6),5193548u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4f3f52:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193554u;if(X->exec(X->cpu,17,243344257056772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193554u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193558u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193558u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193561u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5193561u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193563u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193563u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193569u;if(X->exec(X->cpu,30,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193569u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193573u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193573u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193575u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193575u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f3f7b;
L4f3f6e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193582u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193582u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193586u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193586u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5192752u,p=r4-4;ST(u32,4,p,5193593u,5193588u);r4=p;pc=t;goto out;}
L4f3f79:steps+=1;
goto L4f3f90;
L4f3f7b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193595u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193597u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193597u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f3f90;
L4f3f84:steps+=4;
r0=LD(u32,4,(12u+r4),5193604u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5193608u);r4=p;}
r0=r6;
{u32 t=5192832u,p=r4-4;ST(u32,4,p,5193616u,5193611u);r4=p;pc=t;goto out;}
L4f3f90:steps+=4;
r1=LD(u32,4,(88u+r6),5193616u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f3f9f;
L4f3f9a:steps+=2;
r0=(1u+r3);
goto L4f3fa1;
L4f3f9f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4f3fa1:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193633u;if(X->exec(X->cpu,17,212557931479044ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193633u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193637u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193640u;if(X->exec(X->cpu,4,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193640u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193644u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193644u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193646u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193646u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f3fc2;
L4f3fb5:steps+=4;
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193655u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193655u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
{u32 t=5192752u,p=r4-4;ST(u32,4,p,5193664u,5193659u);r4=p;pc=t;goto out;}
L4f3fc0:steps+=1;
goto L4f3fdb;
L4f3fc2:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193666u;if(X->exec(X->cpu,24,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193666u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193670u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193670u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f3fdb;
L4f3fcd:steps+=5;
r2=LD(u32,4,(12u+r4),5193677u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5193681u);r4=p;}
r7=r3;
r0=r6;
{u32 t=5192832u,p=r4-4;ST(u32,4,p,5193691u,5193686u);r4=p;pc=t;goto out;}
L4f3fdb:steps+=6;
r0=LD(u32,4,(20u+r4),5193691u);
r7=LD(u32,4,(44u+r4),5193695u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(88u+r6),5193702u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5193705u);
if((sf^of)){if(steps>=X->end){pc=5193504u;goto out_flags;}goto L4f3f20;}
L4f3ff3:steps+=1;
goto L4f3ff9;
L4f3ff5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193717u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193717u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193719u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193719u;}LOAD_REGS;LOAD_FLAGS;
L4f3ff9:steps+=7;
r0=LD(u32,4,(84u+r6),5193721u);
r1=LD(u32,4,(80u+r6),5193724u);
{u32 x=5192720u,p=r4-4;ST(u32,4,p,x,5193727u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5193732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5193734u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5193735u);r4=p;}
{u32 t=7567296u,p=r4-4;ST(u32,4,p,5193741u,5193736u);r4=p;pc=t;goto out;}
L4f400d:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r6),5193746u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,5193749u);
if(((sf^of)|zf))goto L4f40e4;
L4f401f:steps+=4;
r0=LD(u32,4,(16u+r4),5193759u);
r2=(0u+r0+(r0<<1));
r0=(72u+r4+(r2<<2));
ST(u32,4,(32u+r4),r0,5193770u);
L4f402e:steps+=6;
r1=LD(u32,4,(80u+r6),5193774u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5193777u;if(X->exec(X->cpu,4,22411139350528ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193777u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5193783u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193783u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193789u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193789u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5193797u,5193792u);r4=p;pc=t;goto out;}
L4f4045:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5193805u,5193800u);r4=p;pc=t;goto out;}
L4f404d:steps+=4;
r3=r0;
r0=LD(u32,4,(60u+r4),5193807u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f4059;
L4f4057:steps+=1;
r3=r0;
L4f4059:steps+=7;
r2=LD(u32,4,(80u+r6),5193817u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5193820u;if(X->exec(X->cpu,4,22686017257504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193820u;}LOAD_REGS;LOAD_FLAGS;
r7=(0u+r2+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=5193827u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193827u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5193836u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193836u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5193844u,5193839u);r4=p;pc=t;goto out;}
L4f4074:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5193852u,5193847u);r4=p;pc=t;goto out;}
L4f407c:steps+=3;
r1=LD(u32,4,(56u+r4),5193852u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f4086;
L4f4084:steps+=1;
r0=r1;
L4f4086:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f40b3;
L4f408a:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5193866u),y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f40b3;
L4f4094:steps+=9;
r1=LD(u32,4,(32u+r4),5193876u);
{u32 x=LD(u32,4,(16u+r4),5193880u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5193880u);}
{u32 x=LD(u32,4,(32u+r4),5193885u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5193885u);}
r2=LD(u32,4,(12u+r4),5193890u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r2,5193899u);
ST(u32,4,(4u+r1),r3,5193901u);
ST(u32,4,(8u+r1),r0,5193904u);
L4f40b3:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193907u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193907u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193910u;if(X->exec(X->cpu,18,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193910u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5193912u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193912u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(80u+r6),5193914u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5193917u;if(X->exec(X->cpu,4,22136261443624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193917u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5193923u;if(X->exec(X->cpu,18,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193923u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5193929u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5193929u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r4),5193932u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(84u+r6),5193939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5193942u);
if((sf^of)){if(steps>=X->end){pc=5193774u;goto out_flags;}goto L4f402e;}
L4f40e0:steps+=1;
r7=LD(u32,4,(44u+r4),5193952u);
L4f40e4:steps+=5;
r0=LD(u32,4,(12u+r4),5193956u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5193963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5193967u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5193459u;goto out_flags;}goto L4f3ef3;}
L4f40f9:steps+=12;
r0=LD(u32,4,(68u+r6),5193977u);
r1=LD(u32,4,(4u+r6),5193980u);
r2=LD(u32,4,(0u+r1),5193983u);
r2=LD(u32,4,(28u+r2),5193985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5193988u);r4=p;}
r0=(48u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5193992u);r4=p;}
r0=LD(u32,4,(24u+r4),5193993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5193997u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5194002u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5194005u,5194003u);r4=p;pc=t;goto out;}
L4f4115:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5194005u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5194011u,5194006u);r4=p;pc=t;goto out;}
L4f411b:steps+=4;
r0=LD(u32,4,(80u+r6),5194011u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5194017u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5194023u,5194018u);r4=p;pc=t;goto out;}
L4f4127:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f412a:steps+=5;
{u32 x=LD(u32,4,r4,5194026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5194027u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5194028u);r4+=4;r3=x;}
{u32 x=r4,y=(98368u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5194035u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f4140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5194048u:goto L4f4140;
case 5194058u:goto L4f414a;
case 5194082u:goto L4f4162;
case 5194096u:goto L4f4170;
case 5194105u:goto L4f4179;
case 5194128u:goto L4f4190;
case 5194136u:goto L4f4198;
case 5194171u:goto L4f41bb;
case 5194175u:goto L4f41bf;
case 5194192u:goto L4f41d0;
case 5194201u:goto L4f41d9;
case 5194205u:goto L4f41dd;
case 5194209u:goto L4f41e1;
case 5194211u:goto L4f41e3;
case 5194221u:goto L4f41ed;
case 5194225u:goto L4f41f1;
case 5194229u:goto L4f41f5;
case 5194231u:goto L4f41f7;
case 5194238u:goto L4f41fe;
case 5194245u:goto L4f4205;
case 5194273u:goto L4f4221;
case 5194290u:goto L4f4232;
case 5194294u:goto L4f4236;
case 5194320u:goto L4f4250;
case 5194329u:goto L4f4259;
case 5194333u:goto L4f425d;
case 5194350u:goto L4f426e;
case 5194409u:goto L4f42a9;
case 5194433u:goto L4f42c1;
case 5194467u:goto L4f42e3;
case 5194480u:goto L4f42f0;
case 5194491u:goto L4f42fb;
case 5194508u:goto L4f430c;
case 5194555u:goto L4f433b;
case 5194573u:goto L4f434d;
case 5194607u:goto L4f436f;
case 5194610u:goto L4f4372;
case 5194615u:goto L4f4377;
case 5194662u:goto L4f43a6;
case 5194678u:goto L4f43b6;
case 5194682u:goto L4f43ba;
case 5194684u:goto L4f43bc;
case 5194689u:goto L4f43c1;
case 5194705u:goto L4f43d1;
case 5194736u:goto L4f43f0;
case 5194742u:goto L4f43f6;
case 5194755u:goto L4f4403;
case 5194784u:goto L4f4420;
case 5194792u:goto L4f4428;
case 5194823u:goto L4f4447;
case 5194827u:goto L4f444b;
case 5194832u:goto L4f4450;
case 5194838u:goto L4f4456;
case 5194866u:goto L4f4472;
case 5194877u:goto L4f447d;
case 5194879u:goto L4f447f;
case 5194888u:goto L4f4488;
case 5194900u:goto L4f4494;
case 5194910u:goto L4f449e;
case 5194915u:goto L4f44a3;
case 5194917u:goto L4f44a5;
case 5194937u:goto L4f44b9;
case 5194948u:goto L4f44c4;
case 5194950u:goto L4f44c6;
case 5194961u:goto L4f44d1;
case 5194975u:goto L4f44df;
case 5194995u:goto L4f44f3;
case 5194997u:goto L4f44f5;
case 5195001u:goto L4f44f9;
case 5195021u:goto L4f450d;
case 5195039u:goto L4f451f;
case 5195062u:goto L4f4536;
case 5195066u:goto L4f453a;
case 5195089u:goto L4f4551;
case 5195097u:goto L4f4559;
case 5195144u:goto L4f4588;
case 5195156u:goto L4f4594;
case 5195170u:goto L4f45a2;
case 5195188u:goto L4f45b4;
case 5195196u:goto L4f45bc;
case 5195227u:goto L4f45db;
case 5195241u:goto L4f45e9;
case 5195256u:goto L4f45f8;
case 5195264u:goto L4f4600;
case 5195276u:goto L4f460c;
case 5195334u:goto L4f4646;
case 5195357u:goto L4f465d;
case 5195362u:goto L4f4662;
case 5195370u:goto L4f466a;
case 5195396u:goto L4f4684;
case 5195415u:goto L4f4697;
case 5195417u:goto L4f4699;
case 5195442u:goto L4f46b2;
case 5195449u:goto L4f46b9;
case 5195454u:goto L4f46be;
case 5195467u:goto L4f46cb;
case 5195472u:goto L4f46d0;
case 5195490u:goto L4f46e2;
case 5195501u:goto L4f46ed;
case 5195509u:goto L4f46f5;
case 5195545u:goto L4f4719;
case 5195564u:goto L4f472c;
case 5195581u:goto L4f473d;
case 5195586u:goto L4f4742;
case 5195594u:goto L4f474a;
case 5195596u:goto L4f474c;
case 5195615u:goto L4f475f;
case 5195616u:goto L4f4760;
case 5195621u:goto L4f4765;
case 5195628u:goto L4f476c;
case 5195633u:goto L4f4771;
case 5195646u:goto L4f477e;
case 5195651u:goto L4f4783;
case 5195669u:goto L4f4795;
case 5195680u:goto L4f47a0;
case 5195694u:goto L4f47ae;
case 5195715u:goto L4f47c3;
case 5195720u:goto L4f47c8;
case 5195726u:goto L4f47ce;
case 5195730u:goto L4f47d2;
case 5195749u:goto L4f47e5;
case 5195754u:goto L4f47ea;
case 5195764u:goto L4f47f4;
case 5195766u:goto L4f47f6;
case 5195827u:goto L4f4833;
case 5195856u:goto L4f4850;
case 5195863u:goto L4f4857;
case 5195912u:goto L4f4888;
case 5195920u:goto L4f4890;
case 5195926u:goto L4f4896;
case 5195929u:goto L4f4899;
case 5195939u:goto L4f48a3;
case 5195951u:goto L4f48af;
case 5195954u:goto L4f48b2;
default:goto out_flags;}
L4f4140:steps+=2;
r0=98412u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5194058u,5194053u);r4=p;pc=t;goto out;}
L4f414a:steps+=9;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5194060u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5194061u);r4=p;}
r5=LD(u32,4,(98424u+r4),5194062u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5194069u);r4=p;}
r6=LD(u32,4,(98432u+r4),5194070u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5194077u);r4=p;}
r7=r2;
if(zf)goto L4f4198;
L4f4162:steps+=5;
r0=LD(u32,4,(4u+r5),5194082u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5194085u;if(X->exec(X->cpu,4,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194085u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(0u+r0),5194088u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5194090u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5194096u,5194091u);r4=p;pc=t;goto out;}
L4f4170:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194096u;if(X->exec(X->cpu,4,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194096u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5194099u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5194105u,5194100u);r4=p;pc=t;goto out;}
L4f4179:steps+=12;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5194105u);r4=p;}
r0=LD(u32,4,(68u+r5),5194106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5194109u);r4=p;}
r0=LD(u32,4,(4u+r3),5194110u);
r1=(48u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5194116u);r4=p;}
r1=LD(u32,4,(4u+r5),5194117u);
r2=(32u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5194123u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5194124u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5194125u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5194128u,5194126u);r4=p;pc=t;goto out;}
L4f4190:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f48b2;
L4f4198:steps+=9;
r2=LD(u32,4,(20u+r4),5194136u);
r1=LD(u32,4,(20u+r4),5194140u);
r0=256u;
ST(u32,4,(32u+r4),r0,5194149u);
ST(u32,4,(64u+r4),r0,5194153u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),0u,5194161u);
if(((sf^of)|zf))goto L4f4205;
L4f41bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f41d0;
L4f41bf:steps+=5;
r2=LD(u32,4,(0u+r7+(r0<<3)),5194175u);
r1=LD(u32,4,(4u+r7+(r0<<3)),5194178u);
ST(u32,4,(16u+r4),r2,5194182u);
ST(u32,4,(28u+r4),r1,5194186u);
goto L4f41fe;
L4f41d0:steps+=3;
r6=LD(u32,4,(0u+r7+(r0<<3)),5194192u);
{u32 x=LD(u32,4,(16u+r4),5194195u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4f41dd;
L4f41d9:steps+=1;
ST(u32,4,(16u+r4),r6,5194201u);
L4f41dd:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f41e3;
L4f41e1:steps+=1;
r2=r6;
L4f41e3:steps+=3;
r6=LD(u32,4,(4u+r7+(r0<<3)),5194211u);
{u32 x=LD(u32,4,(28u+r4),5194215u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4f41f1;
L4f41ed:steps+=1;
ST(u32,4,(28u+r4),r6,5194221u);
L4f41f1:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f41f7;
L4f41f5:steps+=1;
r1=r6;
L4f41f7:steps+=1;
r6=LD(u32,4,(98436u+r4),5194231u);
L4f41fe:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5194171u;goto out_flags;}goto L4f41bb;}
L4f4205:steps+=7;
{u32 x=r2,y=(LD(u32,4,(16u+r4),5194245u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=8765744u;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,5194263u);
ST(u32,4,(20u+r4),r2,5194267u);
if(!((sf^of)|zf))goto L4f4236;
L4f4221:steps+=5;
r2=r1;
{u32 x=r2,y=(LD(u32,4,(28u+r4),5194275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f4259;
L4f4232:steps+=1;
r2=LD(u32,4,(20u+r4),5194290u);
L4f4236:steps+=8;
{u32 x=r1,y=(LD(u32,4,(28u+r4),5194294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r2;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r1,5194303u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5194310u);r4=p;}
ST(u32,4,(36u+r4),r3,5194311u);
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5194320u,5194315u);r4=p;pc=t;goto out;}
L4f4250:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r4),r0,5194323u);
goto L4f425d;
L4f4259:steps+=1;
r3=LD(u32,4,(32u+r4),5194329u);
L4f425d:steps+=7;
r1=LD(u32,4,(64u+r4),5194333u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5194340u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5194343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5194344u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5194350u,5194345u);r4=p;pc=t;goto out;}
L4f426e:steps+=15;
r0=LD(u32,4,(32u+r5),5194350u);
r2=LD(u32,4,(40u+r5),5194353u);
r1=LD(u32,4,(44u+r5),5194356u);
ST(u32,4,(124u+r4),r0,5194359u);
r0=(4294967295u+r2+(r0<<0));
ST(u32,4,(128u+r4),r0,5194367u);
r0=LD(u32,4,(36u+r5),5194374u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r1+(r0<<0));
ST(u32,4,(80u+r4),r0,5194386u);
ST(u32,4,(56u+r4),r2,5194390u);
ST(u32,4,(88u+r5),r6,5194394u);
ST(u32,4,(8540780u),r7,5194397u);
if(((sf^of)|zf))goto L4f48b2;
L4f42a9:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194418u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194418u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5194427u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5194433u,5194428u);r4=p;pc=t;goto out;}
L4f42c1:steps+=12;
r7=r0;
r0=LD(u32,4,(88u+r5),5194435u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=32u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194448u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194448u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
ST(u32,4,(20u+r4),r7,5194453u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5194461u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5194467u,5194462u);r4=p;pc=t;goto out;}
L4f42e3:steps+=5;
ST(u32,4,(80u+r5),r0,5194467u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r5),5194475u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f42fb;
L4f42f0:steps+=4;
ST(u32,4,(0u+r7+(r0<<2)),r0,5194480u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(88u+r5),5194486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5194480u;goto out_flags;}goto L4f42f0;}
L4f42fb:steps+=6;
r0=LD(u32,4,(88u+r5),5194491u);
{u32 x=5192672u,p=r4-4;ST(u32,4,p,x,5194494u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5194499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5194501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5194502u);r4=p;}
{u32 t=7567296u,p=r4-4;ST(u32,4,p,5194508u,5194503u);r4=p;pc=t;goto out;}
L4f430c:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194508u;if(X->exec(X->cpu,17,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194508u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(8540780u),5194512u);
ST(u32,4,(84u+r5),r3,5194518u);
r1=LD(u32,4,(0u+r7),5194521u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5194523u;if(X->exec(X->cpu,5,67216238182512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194527u;if(X->exec(X->cpu,17,216131344269316ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194527u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r3,5194534u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5194538u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194538u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194544u;if(X->exec(X->cpu,18,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194544u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194547u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194547u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5194555u,5194550u);r4=p;pc=t;goto out;}
L4f433b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194555u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194555u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5194562u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194562u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194564u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194566u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194566u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f4372;
L4f434d:steps+=9;
r0=LD(u32,4,(0u+r7),5194573u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5194575u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194575u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8540780u),5194577u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5194583u;if(X->exec(X->cpu,17,211458419851268ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194583u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5194590u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194590u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194596u;if(X->exec(X->cpu,18,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194596u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194599u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194599u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5194607u,5194602u);r4=p;pc=t;goto out;}
L4f436f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f4372:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5194615u,5194610u);r4=p;pc=t;goto out;}
L4f4377:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194615u;if(X->exec(X->cpu,17,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194615u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r5),5194619u);
r3=LD(u32,4,(8540780u),5194622u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5194628u;if(X->exec(X->cpu,5,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194628u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r0=LD(u32,4,(4294967292u+r7+(r2<<2)),5194634u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5194638u;if(X->exec(X->cpu,17,212008175665156ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194638u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5194645u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194645u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194651u;if(X->exec(X->cpu,18,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194651u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194654u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194654u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5194662u,5194657u);r4=p;pc=t;goto out;}
L4f43a6:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194662u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194662u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5194669u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194669u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194671u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194671u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f43ba;
L4f43b6:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194678u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194678u;}LOAD_REGS;LOAD_FLAGS;
goto L4f43bc;
L4f43ba:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194682u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194682u;}LOAD_REGS;LOAD_FLAGS;
L4f43bc:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5194689u,5194684u);r4=p;pc=t;goto out;}
L4f43c1:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,5194691u);
ST(u32,4,(24u+r4),r6,5194695u);
if(!((sf^of)|zf))goto L4f4850;
L4f43d1:steps+=6;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5194705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(32u+r4),5194709u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(16u+r4),5194714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(72u+r4),5194718u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(76u+r4),r6,5194722u);
goto L4f43f6;
L4f43f0:steps+=1;
r3=LD(u32,4,(8540780u),5194736u);
L4f43f6:steps+=3;
r1=LD(u32,4,(48u+r4),5194742u);
{u32 x=r1,y=(LD(u32,4,(88u+r5),5194746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f44f9;
L4f4403:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194755u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194759u;if(X->exec(X->cpu,30,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194759u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194763u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194769u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194771u;if(X->exec(X->cpu,30,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194771u;}LOAD_REGS;LOAD_FLAGS;
goto L4f4428;
L4f4420:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194784u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194784u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194788u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194788u;}LOAD_REGS;LOAD_FLAGS;
L4f4428:steps+=9;
r0=LD(u32,4,(48u+r4),5194792u);
r2=LD(u32,4,(20u+r4),5194796u);
r6=LD(u32,4,(0u+r2+(r0<<2)),5194800u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5194803u;if(X->exec(X->cpu,17,238396454731780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194803u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194807u;if(X->exec(X->cpu,18,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194807u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194810u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194810u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194812u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194812u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f44f5;
L4f4447:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f4450;
L4f444b:steps+=2;
r7=(4294967295u+r6);
goto L4f4456;
L4f4450:steps+=2;
r7=LD(u32,4,(88u+r5),5194832u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4f4456:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194838u;if(X->exec(X->cpu,17,242794501242884ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194838u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194842u;if(X->exec(X->cpu,18,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194842u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194845u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5194845u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194847u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194847u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194853u;if(X->exec(X->cpu,30,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194853u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194857u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194857u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194859u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194859u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f447f;
L4f4472:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194866u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194866u;}LOAD_REGS;LOAD_FLAGS;
r2=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194870u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194870u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5192752u,p=r4-4;ST(u32,4,p,5194877u,5194872u);r4=p;pc=t;goto out;}
L4f447d:steps+=1;
goto L4f4494;
L4f447f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194879u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194879u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194881u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194881u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f4494;
L4f4488:steps+=4;
r1=LD(u32,4,(24u+r4),5194888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5194892u);r4=p;}
r0=r5;
{u32 t=5192832u,p=r4-4;ST(u32,4,p,5194900u,5194895u);r4=p;pc=t;goto out;}
L4f4494:steps+=4;
r2=LD(u32,4,(88u+r5),5194900u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f44a3;
L4f449e:steps+=2;
r0=(1u+r6);
goto L4f44a5;
L4f44a3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4f44a5:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194917u;if(X->exec(X->cpu,17,212008175665156ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194921u;if(X->exec(X->cpu,18,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194921u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194924u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194924u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194928u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194930u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194930u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f44c6;
L4f44b9:steps+=4;
r7=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194939u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194939u;}LOAD_REGS;LOAD_FLAGS;
r2=r5;
{u32 t=5192752u,p=r4-4;ST(u32,4,p,5194948u,5194943u);r4=p;pc=t;goto out;}
L4f44c4:steps+=1;
goto L4f44df;
L4f44c6:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194950u;if(X->exec(X->cpu,24,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194950u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194954u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194954u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f44df;
L4f44d1:steps+=5;
r0=LD(u32,4,(24u+r4),5194961u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5194965u);r4=p;}
r7=r6;
r0=r5;
{u32 t=5192832u,p=r4-4;ST(u32,4,p,5194975u,5194970u);r4=p;pc=t;goto out;}
L4f44df:steps+=5;
r0=LD(u32,4,(48u+r4),5194975u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(88u+r5),5194982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5194985u);
if((sf^of)){if(steps>=X->end){pc=5194784u;goto out_flags;}goto L4f4420;}
L4f44f3:steps+=1;
goto L4f44f9;
L4f44f5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194997u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194997u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5194999u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5194999u;}LOAD_REGS;LOAD_FLAGS;
L4f44f9:steps+=7;
r1=LD(u32,4,(84u+r5),5195001u);
r2=LD(u32,4,(80u+r5),5195004u);
{u32 x=5192720u,p=r4-4;ST(u32,4,p,x,5195007u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5195012u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5195014u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5195015u);r4=p;}
{u32 t=7567296u,p=r4-4;ST(u32,4,p,5195021u,5195016u);r4=p;pc=t;goto out;}
L4f450d:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r5),5195026u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r0,5195029u);
if(((sf^of)|zf))goto L4f4833;
L4f451f:steps+=7;
r3=LD(u32,4,(40u+r4),5195039u);
ST(u32,4,(52u+r4),r0,5195043u);
r7=r0;
r0=(0u+r3+(r3<<1));
r1=(120u+r4+(r0<<2));
ST(u32,4,(88u+r4),r1,5195056u);
goto L4f453a;
L4f4536:steps+=1;
r3=LD(u32,4,(40u+r4),5195062u);
L4f453a:steps+=6;
r2=LD(u32,4,(80u+r5),5195066u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195069u;if(X->exec(X->cpu,4,10866267258880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195069u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5195075u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195075u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195081u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195081u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5195089u,5195084u);r4=p;pc=t;goto out;}
L4f4551:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5195097u,5195092u);r4=p;pc=t;goto out;}
L4f4559:steps+=14;
r6=r0;
r0=LD(u32,4,(80u+r5),5195099u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195102u;if(X->exec(X->cpu,4,2070174236672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195102u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5195107u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195107u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r6,5195113u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195117u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5195117u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r7,5195119u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195123u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195127u;if(X->exec(X->cpu,73,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195129u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5195129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195131u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195131u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195133u;if(X->exec(X->cpu,27,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195133u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5195144u,5195139u);r4=p;pc=t;goto out;}
L4f4588:steps+=4;
ST(u32,4,(68u+r4),r0,5195144u);
r0=LD(u32,4,(112u+r4),5195148u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f45a2;
L4f4594:steps+=3;
r6=r0;
ST(u32,4,(36u+r4),r0,5195158u);
ST(u32,4,(68u+r4),255u,5195162u);
L4f45a2:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195170u;if(X->exec(X->cpu,48,68040871903264ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195170u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5195176u;if(X->exec(X->cpu,30,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195176u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195180u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195180u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5195188u,5195183u);r4=p;pc=t;goto out;}
L4f45b4:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5195196u,5195191u);r4=p;pc=t;goto out;}
L4f45bc:steps+=9;
r7=r0;
ST(u32,4,(44u+r4),r7,5195198u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195202u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195202u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195206u;if(X->exec(X->cpu,48,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195206u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195210u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195210u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195212u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195218u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5195218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195220u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5195220u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5195227u,5195222u);r4=p;pc=t;goto out;}
L4f45db:steps+=5;
r1=r0;
ST(u32,4,(56u+r4),r0,5195229u);
r0=LD(u32,4,(116u+r4),5195233u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f45f8;
L4f45e9:steps+=4;
r7=r0;
r1=255u;
ST(u32,4,(44u+r4),r7,5195248u);
ST(u32,4,(56u+r4),r1,5195252u);
L4f45f8:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f47f4;
L4f4600:steps+=2;
{u32 x=r3,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f47f4;
L4f460c:steps+=19;
r2=LD(u32,4,(88u+r4),5195276u);
r0=r2;
{u32 x=r2,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(88u+r4),r2,5195285u);
r2=LD(u32,4,(24u+r4),5195289u);
ST(u32,4,(0u+r0),r2,5195293u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r0),r2,5195307u);
ST(u32,4,(40u+r4),r3,5195310u);
r3=LD(u32,4,(76u+r4),5195314u);
ST(u32,4,(4u+r0),r6,5195318u);
r0=LD(u32,4,(16u+r4),5195321u);
r2=(0u+r3+(r0<<0));
ST(u32,4,(92u+r4),r2,5195328u);
if(!zf)goto L4f466a;
L4f4646:steps+=7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(68u+r4),5195334u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5195339u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195339u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u8,1,(0u+r3+(r6<<0)),5195341u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f4662;
L4f465d:steps+=1;
r0=255u;
L4f4662:steps+=2;
ST(u8,1,(0u+r3+(r6<<0)),((r0>>0)&255u),5195362u);
goto L4f47f6;
L4f466a:steps+=9;
r1=LD(u32,4,(104u+r4),5195370u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195374u;if(X->exec(X->cpu,4,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195374u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195377u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195377u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195379u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195381u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195383u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195383u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195385u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195385u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f472c;
L4f4684:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195396u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195396u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195398u;if(X->exec(X->cpu,20,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195398u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195401u;if(X->exec(X->cpu,4,66391604461592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195401u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195404u;if(X->exec(X->cpu,4,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195404u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195407u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195407u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195409u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195409u;}LOAD_REGS;LOAD_FLAGS;
goto L4f4699;
L4f4697:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195415u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5195415u;}LOAD_REGS;LOAD_FLAGS;
L4f4699:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195417u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195421u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195421u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195423u;if(X->exec(X->cpu,18,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195423u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195425u;if(X->exec(X->cpu,32,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195425u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195427u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195427u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195433u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195433u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195435u;if(X->exec(X->cpu,27,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195435u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5195442u,5195437u);r4=p;pc=t;goto out;}
L4f46b2:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f46be;
L4f46b9:steps+=1;
r0=255u;
L4f46be:steps+=4;
r1=LD(u8,1,(0u+r3+(r6<<0)),5195454u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f46d0;
L4f46cb:steps+=1;
r0=255u;
L4f46d0:steps+=7;
ST(u8,1,(0u+r3+(r6<<0)),((r0>>0)&255u),5195472u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195475u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5195475u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5195480u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195480u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,5195484u);
if(!((sf^of)|zf))goto L4f46ed;
L4f46e2:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195490u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195490u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195492u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195492u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195494u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195494u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5195415u;goto out_flags;}goto L4f4697;}
L4f46ed:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195501u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195501u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195503u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195503u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195505u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195505u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195507u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195507u;}LOAD_REGS;LOAD_FLAGS;
L4f46f5:steps+=11;
r1=LD(u32,4,(80u+r5),5195509u);
r2=LD(u32,4,(52u+r4),5195512u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195516u;if(X->exec(X->cpu,4,9216999817256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195516u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(92u+r4),5195520u);
{u32 x=r3,y=(LD(u32,4,(16u+r4),5195524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5195528u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195528u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5195532u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195532u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195534u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195534u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f47ae;
L4f4719:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195545u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195545u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195547u;if(X->exec(X->cpu,20,66391604461608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195547u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195550u;if(X->exec(X->cpu,4,66391604461624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195550u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195553u;if(X->exec(X->cpu,4,66391604461608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195553u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195556u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195556u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195558u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195558u;}LOAD_REGS;LOAD_FLAGS;
goto L4f474c;
L4f472c:steps+=5;
r2=LD(u8,1,(0u+r3+(r6<<0)),5195564u);
r0=LD(u32,4,(68u+r4),5195568u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f4742;
L4f473d:steps+=1;
r0=255u;
L4f4742:steps+=3;
ST(u8,1,(0u+r3+(r6<<0)),((r0>>0)&255u),5195586u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5195509u;goto out_flags;}goto L4f46f5;}
L4f474a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195594u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5195594u;}LOAD_REGS;LOAD_FLAGS;
L4f474c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195596u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195596u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195600u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195602u;if(X->exec(X->cpu,18,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195602u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195604u;if(X->exec(X->cpu,32,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195604u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195606u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195606u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195612u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195612u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195614u;if(X->exec(X->cpu,27,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195614u;}LOAD_REGS;LOAD_FLAGS;
goto L4f4760;
L4f475f:steps+=1;
X->fpc=5195615u;X->fault=2;goto fault;
L4f4760:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5195621u,5195616u);r4=p;pc=t;goto out;}
L4f4765:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f4771;
L4f476c:steps+=1;
r0=255u;
L4f4771:steps+=4;
r1=LD(u8,1,(0u+r3+(r7<<0)),5195633u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f4783;
L4f477e:steps+=1;
r0=255u;
L4f4783:steps+=7;
ST(u8,1,(0u+r3+(r7<<0)),((r0>>0)&255u),5195651u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195654u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5195654u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5195659u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195659u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5195663u);
if((sf^of))goto L4f47ea;
L4f4795:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195669u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195669u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195671u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195671u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195673u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195673u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5195594u;goto out_flags;}goto L4f474a;}
L4f47a0:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195680u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195680u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195682u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195682u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195684u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195684u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195686u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195686u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195688u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195688u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195690u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195690u;}LOAD_REGS;LOAD_FLAGS;
goto L4f47ce;
L4f47ae:steps+=7;
r2=LD(u8,1,(0u+r3+(r7<<0)),5195694u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195698u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195698u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(56u+r4),5195700u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195704u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195704u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f47c8;
L4f47c3:steps+=1;
r0=255u;
L4f47c8:steps+=2;
ST(u8,1,(0u+r3+(r7<<0)),((r0>>0)&255u),5195720u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4f47ce:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f47f6;
L4f47d2:steps+=7;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5195735u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5195736u);r4=p;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5195743u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5195749u,5195744u);r4=p;pc=t;goto out;}
L4f47e5:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4f47f6;
L4f47ea:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195754u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195754u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195756u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195756u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195758u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195758u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195760u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195760u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195762u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195762u;}LOAD_REGS;LOAD_FLAGS;
L4f47f4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195764u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195764u;}LOAD_REGS;LOAD_FLAGS;
L4f47f6:steps+=18;
r7=LD(u32,4,(52u+r4),5195766u);
r1=LD(u32,4,(80u+r5),5195770u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195773u;if(X->exec(X->cpu,4,6468220747784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195773u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+r7+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=5195780u;if(X->exec(X->cpu,18,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195780u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195782u;if(X->exec(X->cpu,5,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195782u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(80u+r5),5195784u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195787u;if(X->exec(X->cpu,4,10866267258920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195787u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+r7+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=5195794u;if(X->exec(X->cpu,18,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195794u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(52u+r4),r7,5195800u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195804u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195804u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(80u+r4),5195807u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(84u+r5),5195814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r0,5195817u);
if((sf^of)){if(steps>=X->end){pc=5195062u;goto out_flags;}goto L4f4536;}
L4f4833:steps+=7;
r0=LD(u32,4,(24u+r4),5195827u);
r1=LD(u32,4,(32u+r4),5195831u);
{u32 x=LD(u32,4,(76u+r4),5195835u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5195835u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(96u+r4),5195842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5195846u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5194736u;goto out_flags;}goto L4f43f0;}
L4f4850:steps+=22;
r0=LD(u32,4,(64u+r4),5195856u);
r6=LD(u32,4,(72u+r4),5195860u);
r1=LD(u32,4,(4u+r5),5195864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195867u);r4=p;}
r0=LD(u32,4,(36u+r4),5195868u);
r2=LD(u32,4,(0u+r1),5195872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195874u);r4=p;}
r0=LD(u32,4,(36u+r4),5195875u);
r2=LD(u32,4,(32u+r2),5195879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195882u);r4=p;}
r0=LD(u32,4,(28u+r4),5195883u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195887u);r4=p;}
r0=LD(u32,4,(68u+r5),5195888u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5195891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195892u);r4=p;}
r0=(48u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195896u);r4=p;}
r0=LD(u32,4,(68u+r4),5195897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195901u);r4=p;}
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195909u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5195912u,5195910u);r4=p;pc=t;goto out;}
L4f4857:steps+=21;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r5),5195864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195867u);r4=p;}
r0=LD(u32,4,(36u+r4),5195868u);
r2=LD(u32,4,(0u+r1),5195872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195874u);r4=p;}
r0=LD(u32,4,(36u+r4),5195875u);
r2=LD(u32,4,(32u+r2),5195879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195882u);r4=p;}
r0=LD(u32,4,(28u+r4),5195883u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195887u);r4=p;}
r0=LD(u32,4,(68u+r5),5195888u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5195891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195892u);r4=p;}
r0=(48u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195896u);r4=p;}
r0=LD(u32,4,(68u+r4),5195897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195901u);r4=p;}
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195909u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5195912u,5195910u);r4=p;pc=t;goto out;}
L4f4888:steps+=2;
{u32 x=r6,y=(8765744u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f4899;
L4f4890:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5195920u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5195926u,5195921u);r4=p;pc=t;goto out;}
L4f4896:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f4899:steps+=3;
r0=LD(u32,4,(20u+r4),5195929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5195933u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5195939u,5195934u);r4=p;pc=t;goto out;}
L4f48a3:steps+=4;
r1=LD(u32,4,(80u+r5),5195939u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5195945u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5195951u,5195946u);r4=p;pc=t;goto out;}
L4f48af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f48b2:steps+=6;
{u32 x=LD(u32,4,r4,5195954u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5195955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5195956u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5195957u);r4+=4;r3=x;}
{u32 x=r4,y=(98412u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5195964u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f48c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5195968u:goto L4f48c0;
case 5195993u:goto L4f48d9;
case 5196001u:goto L4f48e1;
case 5196021u:goto L4f48f5;
case 5196030u:goto L4f48fe;
case 5196044u:goto L4f490c;
case 5196069u:goto L4f4925;
case 5196071u:goto L4f4927;
case 5196093u:goto L4f493d;
case 5196102u:goto L4f4946;
case 5196139u:goto L4f496b;
case 5196141u:goto L4f496d;
case 5196152u:goto L4f4978;
case 5196160u:goto L4f4980;
case 5196180u:goto L4f4994;
case 5196189u:goto L4f499d;
case 5196203u:goto L4f49ab;
case 5196228u:goto L4f49c4;
case 5196230u:goto L4f49c6;
case 5196252u:goto L4f49dc;
case 5196261u:goto L4f49e5;
case 5196315u:goto L4f4a1b;
default:goto out_flags;}
L4f48c0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5195968u);r4=p;}
r5=LD(u32,4,(8u+r4),5195969u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5195973u;if(X->exec(X->cpu,4,67491116089344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195973u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195976u;if(X->exec(X->cpu,4,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195976u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195978u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195978u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195980u;if(X->exec(X->cpu,4,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195980u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195982u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5195982u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195984u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195984u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195986u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5195986u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f48e1;
L4f48d9:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195993u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5195993u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195995u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5195995u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195997u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5195997u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5195999u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5195999u;}LOAD_REGS;LOAD_FLAGS;
L4f48e1:steps+=7;
r2=LD(u32,4,(32u+r1),5196001u);
ST(u32,4,(8u+r4),r2,5196004u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5196008u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196008u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196012u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196012u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196014u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196014u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f4925;
L4f48f5:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196021u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196021u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196023u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196023u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f490c;
L4f48fe:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196030u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196030u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5196034u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196034u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196036u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196036u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196038u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196038u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5196040u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5196041u);r4+=8;goto out;}
L4f490c:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196044u;if(X->exec(X->cpu,17,66322884984864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196044u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196047u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196049u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196049u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196051u;if(X->exec(X->cpu,4,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196051u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196053u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196053u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196055u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196055u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196057u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196057u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196059u;if(X->exec(X->cpu,57,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196061u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196061u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196063u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5196063u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196065u;if(X->exec(X->cpu,80,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196065u;}LOAD_REGS;LOAD_FLAGS;
goto L4f4927;
L4f4925:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196069u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196069u;}LOAD_REGS;LOAD_FLAGS;
L4f4927:steps+=8;
r0=LD(u32,4,(40u+r1),5196071u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,5196076u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5196080u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196080u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196084u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196084u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196086u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196086u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f496b;
L4f493d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196093u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196093u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196095u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196095u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5196030u;goto out_flags;}goto L4f48fe;}
L4f4946:steps+=15;
r0=LD(u32,4,(40u+r1),5196102u);
r2=(4294967295u+r2+(r0<<0));
ST(u32,4,(8u+r4),r2,5196109u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5196113u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196117u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196119u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196119u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196121u;if(X->exec(X->cpu,4,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196123u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196125u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196125u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196127u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196129u;if(X->exec(X->cpu,81,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196131u;if(X->exec(X->cpu,66,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196131u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196133u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5196133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196135u;if(X->exec(X->cpu,68,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196135u;}LOAD_REGS;LOAD_FLAGS;
goto L4f496d;
L4f496b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196139u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196139u;}LOAD_REGS;LOAD_FLAGS;
L4f496d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196141u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5196141u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196143u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196143u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196145u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196145u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f4980;
L4f4978:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196152u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5196152u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196154u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5196154u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196156u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5196156u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196158u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5196158u;}LOAD_REGS;LOAD_FLAGS;
L4f4980:steps+=7;
r2=LD(u32,4,(36u+r1),5196160u);
ST(u32,4,(8u+r4),r2,5196163u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5196167u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196171u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196171u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196173u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196173u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f49c4;
L4f4994:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196180u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196180u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196182u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196182u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f49ab;
L4f499d:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196189u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196189u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5196193u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196193u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196195u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196197u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196197u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5196199u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5196200u);r4+=8;goto out;}
L4f49ab:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196203u;if(X->exec(X->cpu,17,66322884984868ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196203u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196206u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196206u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196208u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196210u;if(X->exec(X->cpu,4,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196210u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196212u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196214u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196214u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196216u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196216u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196218u;if(X->exec(X->cpu,57,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196220u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196220u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196222u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5196222u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196224u;if(X->exec(X->cpu,80,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196224u;}LOAD_REGS;LOAD_FLAGS;
goto L4f49c6;
L4f49c4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196228u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196228u;}LOAD_REGS;LOAD_FLAGS;
L4f49c6:steps+=8;
r0=LD(u32,4,(44u+r1),5196230u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,5196235u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5196239u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196239u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196243u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196243u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196245u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196245u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f4a1b;
L4f49dc:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196252u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196252u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196254u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196254u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5196189u;goto out_flags;}goto L4f499d;}
L4f49e5:steps+=23;
r0=LD(u32,4,(44u+r1),5196261u);
r1=(4294967295u+r2+(r0<<0));
ST(u32,4,(8u+r4),r1,5196268u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5196272u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196272u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5196278u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196278u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196280u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196282u;if(X->exec(X->cpu,4,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196284u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196286u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196286u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196288u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196288u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196290u;if(X->exec(X->cpu,82,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196290u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196292u;if(X->exec(X->cpu,83,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196292u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196294u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5196294u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196296u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196296u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196298u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5196298u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196300u;if(X->exec(X->cpu,5,67491116089344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196303u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5196303u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196305u;if(X->exec(X->cpu,5,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196307u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196307u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196309u;if(X->exec(X->cpu,5,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196309u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5196311u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5196312u);r4+=8;goto out;}
L4f4a1b:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196315u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196315u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5196319u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5196319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196321u;if(X->exec(X->cpu,5,67491116089344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196321u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5196324u);r4+=4;r5=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5196325u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5196325u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196327u;if(X->exec(X->cpu,5,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196327u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196329u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196329u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196331u;if(X->exec(X->cpu,5,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196331u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5196333u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f4a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5196336u:goto L4f4a30;
case 5196414u:goto L4f4a7e;
case 5196418u:goto L4f4a82;
case 5196474u:goto L4f4aba;
case 5196632u:goto L4f4b58;
default:goto out_flags;}
L4f4a30:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5196336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5196345u;if(X->exec(X->cpu,17,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196345u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5196348u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5196349u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5196350u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5196351u;if(X->exec(X->cpu,18,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196351u;}LOAD_REGS;LOAD_FLAGS;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5196358u);r4=p;}
r6=(36u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5196363u;if(X->exec(X->cpu,5,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196363u;}LOAD_REGS;LOAD_FLAGS;
r7=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5196371u;if(X->exec(X->cpu,17,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196371u;}LOAD_REGS;LOAD_FLAGS;
r3=(52u+r4);
ST(u32,4,(32u+r4),r1,5196378u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5196382u;if(X->exec(X->cpu,18,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196382u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196385u;if(X->exec(X->cpu,5,67216238182452ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196385u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196389u;if(X->exec(X->cpu,17,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196392u;if(X->exec(X->cpu,18,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196392u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196395u;if(X->exec(X->cpu,5,67216238182444ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196395u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196399u;if(X->exec(X->cpu,17,67422396612628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196399u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196402u;if(X->exec(X->cpu,18,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196405u;if(X->exec(X->cpu,5,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196405u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5195968u,p=r4-4;ST(u32,4,p,5196414u,5196409u);r4=p;pc=t;goto out;}
L4f4a7e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f4aba;
L4f4a82:steps+=18;
r0=LD(u32,4,(28u+r4),5196418u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5196422u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196422u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(68u+r0),5196426u);
r1=LD(u32,4,(4u+r0),5196429u);
r2=LD(u32,4,(0u+r1),5196432u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5196434u);r4=p;}
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5196438u);r4=p;}
r0=LD(u32,4,(20u+r2),5196439u);
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5196445u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196445u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196449u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196449u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196453u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196453u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196457u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196457u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196461u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196461u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196465u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196465u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196469u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196469u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5196474u,5196472u);r4=p;pc=t;goto out;}
L4f4aba:steps+=6;
{u32 x=LD(u32,4,r4,5196474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5196475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5196476u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5196479u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5196480u);r4+=20;goto out;}
L4f4b58:steps+=6;
{u32 x=LD(u32,4,r4,5196632u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5196633u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5196634u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5196637u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5196638u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f4b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5196656u:goto L4f4b70;
case 5196662u:goto L4f4b76;
case 5196697u:goto L4f4b99;
case 5196698u:goto L4f4b9a;
default:goto out_flags;}
L4f4b70:steps+=2;
{u32 x=LD(u32,4,(64u+r0),5196656u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f4b9a;
L4f4b76:steps+=16;
r1=LD(u32,4,(64u+r0),5196662u);
r2=LD(u32,4,(0u+r1),5196665u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5196667u);r4=p;}
r6=(32u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5196671u);r4=p;}
r6=(48u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5196675u);r4=p;}
r6=LD(u32,4,(16u+r4),5196676u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5196680u);r4=p;}
r6=LD(u32,4,(28u+r4),5196681u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5196685u);r4=p;}
r6=LD(u32,4,(28u+r4),5196686u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5196690u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5196691u);r4=p;}
r0=LD(u32,4,(40u+r2),5196692u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5196697u,5196695u);r4=p;pc=t;goto out;}
L4f4b99:steps+=1;
{u32 x=LD(u32,4,r4,5196697u);r4+=4;r6=x;}
L4f4b9a:steps+=1;
{pc=LD(u32,4,r4,5196698u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f4ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5196704u:goto L4f4ba0;
case 5196733u:goto L4f4bbd;
case 5196747u:goto L4f4bcb;
case 5196758u:goto L4f4bd6;
case 5196774u:goto L4f4be6;
case 5196792u:goto L4f4bf8;
case 5196803u:goto L4f4c03;
case 5196823u:goto L4f4c17;
case 5196869u:goto L4f4c45;
case 5196873u:goto L4f4c49;
case 5196879u:goto L4f4c4f;
case 5196888u:goto L4f4c58;
case 5196896u:goto L4f4c60;
case 5196923u:goto L4f4c7b;
case 5196931u:goto L4f4c83;
case 5196933u:goto L4f4c85;
case 5196977u:goto L4f4cb1;
default:goto out_flags;}
L4f4ba0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5196704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5196710u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196710u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5196715u);r4=p;}
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196718u;if(X->exec(X->cpu,36,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196718u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5196721u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5196722u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196722u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f4c83;
L4f4bbd:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196733u;if(X->exec(X->cpu,24,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196733u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196736u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196736u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f4c85;
L4f4bcb:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196747u;if(X->exec(X->cpu,17,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196747u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196750u;if(X->exec(X->cpu,18,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196750u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5196758u,5196753u);r4=p;pc=t;goto out;}
L4f4bd6:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196758u;if(X->exec(X->cpu,17,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196758u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
ST(u32,4,(8u+r5),r7,5196763u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5196766u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196766u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5196774u,5196769u);r4=p;pc=t;goto out;}
L4f4be6:steps+=5;
ST(u32,4,(12u+r5),r0,5196774u);
ST(u32,4,(20u+r4),r0,5196777u);
r0=r3;
ST(u32,4,(16u+r4),r7,5196783u);
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5196792u,5196787u);r4=p;pc=t;goto out;}
L4f4bf8:steps+=3;
ST(u32,4,(24u+r4),r0,5196792u);
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5196803u,5196798u);r4=p;pc=t;goto out;}
L4f4c03:steps+=5;
ST(u32,4,(28u+r4),r0,5196803u);
r1=(32u+r6);
r0=(32u+r4);
r7=(16u+r4);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5196823u,5196818u);r4=p;pc=t;goto out;}
L4f4c17:steps+=14;
r2=LD(u32,4,(32u+r4),5196823u);
r7=LD(u32,4,(36u+r4),5196827u);
r0=r2;
{u32 x=r0,y=(LD(u32,4,(8u+r5),5196833u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r1,y=(LD(u32,4,(12u+r5),5196838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r0,5196841u);
r0=LD(u32,4,(40u+r4),5196845u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5196851u);
r1=LD(u32,4,(44u+r4),5196855u);
ST(u32,4,(24u+r4),r0,5196859u);
ST(u32,4,(28u+r4),r1,5196863u);
if(((sf^of)|zf))goto L4f4cb1;
L4f4c45:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f4cb1;
L4f4c49:steps+=2;
{u32 x=LD(u8,1,(72u+r6),5196873u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f4c58;
L4f4c4f:steps+=3;
r0=(48u+r6);
ST(u32,4,(12u+r4),r0,5196882u);
goto L4f4c60;
L4f4c58:steps+=1;
ST(u32,4,(12u+r4),8548016u,5196888u);
L4f4c60:steps+=13;
r1=LD(u32,4,(4u+r6),5196896u);
r6=LD(u32,4,(68u+r6),5196899u);
r0=LD(u32,4,(0u+r1),5196902u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5196904u);r4=p;}
r6=LD(u32,4,(16u+r4),5196905u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5196909u);r4=p;}
r6=(24u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5196914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5196915u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5196916u);r4=p;}
r2=LD(u32,4,(36u+r0),5196917u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5196920u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5196923u,5196921u);r4=p;pc=t;goto out;}
L4f4c7b:steps+=5;
{u32 x=LD(u32,4,r4,5196923u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5196924u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5196927u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5196928u);r4+=12;goto out;}
L4f4c83:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5196931u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5196931u;}LOAD_REGS;LOAD_FLAGS;
L4f4c85:steps+=15;
r2=LD(u32,4,(12u+r5),5196933u);
r1=LD(u32,4,(40u+r3),5196936u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5196941u);
ST(u32,4,(36u+r4),r0,5196945u);
r0=LD(u32,4,(36u+r3),5196949u);
ST(u32,4,(40u+r4),r0,5196952u);
r0=LD(u32,4,(8u+r5),5196956u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5196959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5196960u);r4=p;}
ST(u32,4,(52u+r4),r1,5196961u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5196965u);r4=p;}
r0=(44u+r4);
r1=r6;
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5196977u,5196972u);r4=p;pc=t;goto out;}
L4f4cb1:steps+=5;
{u32 x=LD(u32,4,r4,5196977u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5196978u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5196981u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5196982u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f4cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5196992u:goto L4f4cc0;
case 5197019u:goto L4f4cdb;
case 5197029u:goto L4f4ce5;
case 5197046u:goto L4f4cf6;
case 5197057u:goto L4f4d01;
case 5197069u:goto L4f4d0d;
case 5197085u:goto L4f4d1d;
case 5197107u:goto L4f4d33;
case 5197121u:goto L4f4d41;
case 5197164u:goto L4f4d6c;
case 5197216u:goto L4f4da0;
case 5197224u:goto L4f4da8;
case 5197233u:goto L4f4db1;
case 5197238u:goto L4f4db6;
case 5197265u:goto L4f4dd1;
case 5197275u:goto L4f4ddb;
case 5197277u:goto L4f4ddd;
case 5197303u:goto L4f4df7;
case 5197337u:goto L4f4e19;
case 5197375u:goto L4f4e3f;
case 5197391u:goto L4f4e4f;
case 5197421u:goto L4f4e6d;
case 5197440u:goto L4f4e80;
case 5197453u:goto L4f4e8d;
case 5197466u:goto L4f4e9a;
case 5197479u:goto L4f4ea7;
case 5197484u:goto L4f4eac;
case 5197519u:goto L4f4ecf;
default:goto out_flags;}
L4f4cc0:steps+=12;
r2=LD(u32,4,(4u+r4),5196992u);
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5196999u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5197000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5197001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5197002u);r4=p;}
r7=r0;
r5=LD(u32,4,(0u+r7),5197005u);
r6=r1;
r1=LD(u32,4,(8u+r7),5197009u);
r0=r2;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5197019u,5197014u);r4=p;pc=t;goto out;}
L4f4cdb:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f4ecf;
L4f4ce5:steps+=5;
r1=LD(u32,4,(12u+r7),5197029u);
r3=LD(u32,4,(4u+r7),5197032u);
r0=r2;
ST(u32,4,(16u+r4),r1,5197037u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5197046u,5197041u);r4=p;pc=t;goto out;}
L4f4cf6:steps+=3;
r2=(0u+r3+(r1<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f4ecf;
L4f4d01:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197057u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197057u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197061u;if(X->exec(X->cpu,18,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197061u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5197069u,5197064u);r4=p;pc=t;goto out;}
L4f4d0d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197069u;if(X->exec(X->cpu,17,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197069u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,5197073u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5197077u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197077u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5197085u,5197080u);r4=p;pc=t;goto out;}
L4f4d1d:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197085u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197085u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197087u;if(X->exec(X->cpu,36,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197087u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
ST(u32,4,(68u+r4),r1,5197092u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5197096u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197096u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f4ddb;
L4f4d33:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197107u;if(X->exec(X->cpu,24,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197107u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197110u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197110u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f4ddd;
L4f4d41:steps+=11;
r0=LD(u32,4,(64u+r4),5197121u);
r2=LD(u32,4,(16u+r4),5197125u);
ST(u32,4,(28u+r4),r1,5197129u);
r1=LD(u32,4,(8u+r7),5197133u);
ST(u32,4,(24u+r4),r0,5197136u);
ST(u32,4,(32u+r4),r1,5197140u);
r1=(32u+r6);
r0=(40u+r4);
r7=(24u+r4);
ST(u32,4,(36u+r4),r2,5197155u);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5197164u,5197159u);r4=p;pc=t;goto out;}
L4f4d6c:steps+=14;
{u32 x=r5,y=(LD(u32,4,(64u+r4),5197164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(68u+r4),5197168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(40u+r4),5197172u);
r7=LD(u32,4,(44u+r4),5197176u);
r0=LD(u32,4,(48u+r4),5197180u);
r1=LD(u32,4,(52u+r4),5197184u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,5197194u);
ST(u32,4,(28u+r4),r3,5197198u);
ST(u32,4,(32u+r4),r0,5197202u);
ST(u32,4,(36u+r4),r1,5197206u);
if(((sf^of)|zf))goto L4f4ecf;
L4f4da0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f4ecf;
L4f4da8:steps+=3;
{u32 x=LD(u8,1,(72u+r6),5197224u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(48u+r6);
if(!zf)goto L4f4db6;
L4f4db1:steps+=1;
r0=8548016u;
L4f4db6:steps+=13;
r1=LD(u32,4,(4u+r6),5197238u);
r6=LD(u32,4,(68u+r6),5197241u);
r3=LD(u32,4,(0u+r1),5197244u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5197246u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5197247u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5197252u);r4=p;}
r0=LD(u32,4,(36u+r3),5197253u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5197256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5197257u);r4=p;}
r2=LD(u32,4,(80u+r4),5197258u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5197262u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5197265u,5197263u);r4=p;pc=t;goto out;}
L4f4dd1:steps+=6;
{u32 x=LD(u32,4,r4,5197265u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5197266u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5197267u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5197268u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5197272u);r4+=16;goto out;}
L4f4ddb:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197275u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197275u;}LOAD_REGS;LOAD_FLAGS;
L4f4ddd:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197277u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197277u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5197284u;if(X->exec(X->cpu,27,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197287u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197287u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197291u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197291u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197295u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197295u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5197303u,5197298u);r4=p;pc=t;goto out;}
L4f4df7:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197303u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197303u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197307u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197307u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197311u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197311u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197315u;if(X->exec(X->cpu,17,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197318u;if(X->exec(X->cpu,27,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197321u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197325u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197325u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197329u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197329u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5197337u,5197332u);r4=p;pc=t;goto out;}
L4f4e19:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197337u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197337u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197341u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197341u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197345u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197349u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197349u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197353u;if(X->exec(X->cpu,32,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197353u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197356u;if(X->exec(X->cpu,27,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197356u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197359u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197359u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197363u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197363u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197367u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197367u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5197375u,5197370u);r4=p;pc=t;goto out;}
L4f4e3f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197375u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197375u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197379u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197383u;if(X->exec(X->cpu,18,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197383u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5197391u,5197386u);r4=p;pc=t;goto out;}
L4f4e4f:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197391u;if(X->exec(X->cpu,17,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197391u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5197395u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5197399u;if(X->exec(X->cpu,32,67697274519580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197399u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197402u;if(X->exec(X->cpu,27,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197405u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197405u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197409u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197409u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197413u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197413u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5197421u,5197416u);r4=p;pc=t;goto out;}
L4f4e6d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197421u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197421u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5197428u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197428u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197432u;if(X->exec(X->cpu,18,67697274519580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197432u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5197440u,5197435u);r4=p;pc=t;goto out;}
L4f4e80:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197440u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197440u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,5197444u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5197453u,5197448u);r4=p;pc=t;goto out;}
L4f4e8d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197453u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197453u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5197457u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5197466u,5197461u);r4=p;pc=t;goto out;}
L4f4e9a:steps+=4;
{u32 x=LD(u8,1,(72u+r6),5197466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,5197470u);
r0=(48u+r6);
if(!zf)goto L4f4eac;
L4f4ea7:steps+=1;
r0=8548016u;
L4f4eac:steps+=16;
r3=LD(u8,1,(73u+r6),5197484u);
r1=LD(u32,4,(4u+r6),5197488u);
r2=LD(u32,4,(0u+r1),5197491u);
r2=LD(u32,4,(48u+r2),5197493u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5197496u);r4=p;}
r3=LD(u32,4,(68u+r6),5197497u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5197500u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5197501u);r4=p;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5197505u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5197506u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5197511u);r4=p;}
r0=LD(u32,4,(84u+r4),5197512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5197516u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5197519u,5197517u);r4=p;pc=t;goto out;}
L4f4ecf:steps+=6;
{u32 x=LD(u32,4,r4,5197519u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5197520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5197521u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5197522u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5197526u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f4ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5197536u:goto L4f4ee0;
case 5197587u:goto L4f4f13;
default:goto out_flags;}
L4f4ee0:steps+=17;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(40u+r0),5197539u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r1,5197544u);
ST(u32,4,(4u+r4),r1,5197547u);
r1=LD(u32,4,(36u+r0),5197551u);
ST(u32,4,(8u+r4),r1,5197554u);
r1=LD(u32,4,(28u+r4),5197558u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5197562u);r4=p;}
ST(u32,4,(16u+r4),r2,5197563u);
r2=LD(u32,4,(28u+r4),5197567u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5197571u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5197572u);r4=p;}
r0=LD(u32,4,(32u+r4),5197573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5197577u);r4=p;}
r0=(16u+r4);
{u32 t=5197600u,p=r4-4;ST(u32,4,p,5197587u,5197582u);r4=p;pc=t;goto out;}
L4f4f13:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5197590u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f4f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5197600u:goto L4f4f20;
case 5197625u:goto L4f4f39;
case 5197641u:goto L4f4f49;
case 5197648u:goto L4f4f50;
case 5197664u:goto L4f4f60;
case 5197672u:goto L4f4f68;
case 5197685u:goto L4f4f75;
case 5197696u:goto L4f4f80;
case 5197736u:goto L4f4fa8;
case 5197786u:goto L4f4fda;
case 5197790u:goto L4f4fde;
case 5197799u:goto L4f4fe7;
case 5197804u:goto L4f4fec;
case 5197831u:goto L4f5007;
default:goto out_flags;}
L4f4f20:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197600u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197600u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5197607u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5197608u);r4=p;}
r5=LD(u32,4,(48u+r4),5197609u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5197613u;if(X->exec(X->cpu,18,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197613u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5197616u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5197617u);r4=p;}
r3=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5197625u,5197620u);r4=p;pc=t;goto out;}
L4f4f39:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197625u;if(X->exec(X->cpu,17,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197625u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,5197629u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5197633u;if(X->exec(X->cpu,18,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197633u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5197641u,5197636u);r4=p;pc=t;goto out;}
L4f4f49:steps+=2;
r1=LD(u32,4,(8u+r3),5197641u);
r7=LD(u32,4,(60u+r4),5197644u);
L4f4f50:steps+=5;
ST(u32,4,(68u+r4),r0,5197648u);
r0=LD(u32,4,(0u+r3),5197652u);
r6=(0u+r0+(r1<<0));
r0=r7;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5197664u,5197659u);r4=p;pc=t;goto out;}
L4f4f60:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f5007;
L4f4f68:steps+=4;
r2=LD(u32,4,(12u+r3),5197672u);
r3=LD(u32,4,(4u+r3),5197675u);
r0=r7;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5197685u,5197680u);r4=p;pc=t;goto out;}
L4f4f75:steps+=3;
r7=(0u+r3+(r2<<0));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f5007;
L4f4f80:steps+=10;
r0=LD(u32,4,(64u+r4),5197696u);
ST(u32,4,(16u+r4),r0,5197700u);
r0=LD(u32,4,(68u+r4),5197704u);
ST(u32,4,(20u+r4),r0,5197708u);
ST(u32,4,(24u+r4),r1,5197712u);
r1=(32u+r5);
r0=(32u+r4);
r7=(16u+r4);
ST(u32,4,(28u+r4),r2,5197727u);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5197736u,5197731u);r4=p;pc=t;goto out;}
L4f4fa8:steps+=15;
r2=LD(u32,4,(32u+r4),5197736u);
r0=LD(u32,4,(40u+r4),5197740u);
{u32 x=r3,y=(LD(u32,4,(68u+r4),5197744u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(44u+r4),5197748u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(64u+r4),5197756u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r0,5197760u);
ST(u32,4,(16u+r4),r6,5197764u);
r6=LD(u32,4,(36u+r4),5197768u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5197776u);
ST(u32,4,(28u+r4),r1,5197780u);
if(((sf^of)|zf))goto L4f5007;
L4f4fda:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f5007;
L4f4fde:steps+=3;
{u32 x=LD(u8,1,(72u+r5),5197790u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(48u+r5);
if(!zf)goto L4f4fec;
L4f4fe7:steps+=1;
r0=8548016u;
L4f4fec:steps+=13;
r3=LD(u32,4,(68u+r5),5197804u);
r1=LD(u32,4,(4u+r5),5197807u);
r7=LD(u32,4,(0u+r1),5197810u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5197812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5197813u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5197818u);r4=p;}
r0=LD(u32,4,(60u+r7),5197819u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5197822u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5197823u);r4=p;}
r2=LD(u32,4,(80u+r4),5197824u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5197828u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5197831u,5197829u);r4=p;pc=t;goto out;}
L4f5007:steps+=6;
{u32 x=LD(u32,4,r4,5197831u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5197832u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5197833u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5197834u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5197838u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5197856u:goto L4f5020;
case 5197874u:goto L4f5032;
case 5197885u:goto L4f503d;
case 5197893u:goto L4f5045;
case 5197903u:goto L4f504f;
case 5197918u:goto L4f505e;
case 5197945u:goto L4f5079;
case 5197950u:goto L4f507e;
case 5197981u:goto L4f509d;
default:goto out_flags;}
L4f5020:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(24u+r4),5197859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5197864u);r4=p;}
r5=LD(u32,4,(24u+r4),5197865u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5197869u);r4=p;}
r6=r0;
if(!zf)goto L4f5045;
L4f5032:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5197874u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5197875u);r4=p;}
r0=r7;
r1=r6;
{u32 t=5198144u,p=r4-4;ST(u32,4,p,5197885u,5197880u);r4=p;pc=t;goto out;}
L4f503d:steps+=4;
{u32 x=LD(u32,4,r4,5197885u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5197886u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5197890u);r4+=12;goto out;}
L4f5045:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197893u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197893u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197896u;if(X->exec(X->cpu,45,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197896u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5197903u,5197898u);r4=p;pc=t;goto out;}
L4f504f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5197903u;if(X->exec(X->cpu,17,67972152426500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197903u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r4),r0,5197906u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5197910u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5197910u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5197918u,5197913u);r4=p;pc=t;goto out;}
L4f505e:steps+=8;
{u32 x=LD(u8,1,(72u+r6),5197918u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r7),5197922u);
ST(u32,4,(12u+r4),r0,5197925u);
r0=LD(u32,4,(8u+r7),5197929u);
ST(u32,4,(16u+r4),r0,5197932u);
ST(u32,4,(20u+r4),r1,5197936u);
r0=(48u+r6);
if(!zf)goto L4f507e;
L4f5079:steps+=1;
r0=8548016u;
L4f507e:steps+=15;
r2=LD(u8,1,(73u+r6),5197950u);
r1=LD(u32,4,(4u+r6),5197954u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5197957u);r4=p;}
r2=LD(u32,4,(68u+r6),5197958u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5197961u);r4=p;}
r2=LD(u32,4,(0u+r1),5197962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5197964u);r4=p;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5197968u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5197969u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5197974u);r4=p;}
r0=LD(u32,4,(64u+r2),5197975u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5197978u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5197981u,5197979u);r4=p;pc=t;goto out;}
L4f509d:steps+=4;
{u32 x=LD(u32,4,r4,5197981u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5197982u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5197986u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f50b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5198000u:goto L4f50b0;
case 5198019u:goto L4f50c3;
case 5198035u:goto L4f50d3;
case 5198087u:goto L4f5107;
case 5198092u:goto L4f510c;
case 5198127u:goto L4f512f;
default:goto out_flags;}
L4f50b0:steps+=7;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5198003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5198004u);r4=p;}
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198007u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198007u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198010u;if(X->exec(X->cpu,45,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198010u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5198019u,5198014u);r4=p;pc=t;goto out;}
L4f50c3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198019u;if(X->exec(X->cpu,4,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198019u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198022u;if(X->exec(X->cpu,45,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198022u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5198026u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5198035u,5198030u);r4=p;pc=t;goto out;}
L4f50d3:steps+=15;
r1=LD(u32,4,(60u+r4),5198035u);
r2=LD(u32,4,(36u+r7),5198039u);
ST(u32,4,(28u+r4),r0,5198042u);
r0=LD(u32,4,(56u+r4),5198046u);
ST(u32,4,(32u+r4),r0,5198050u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(72u+r6),5198056u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,5198059u);
r1=LD(u32,4,(40u+r7),5198063u);
ST(u32,4,(8u+r4),r0,5198066u);
ST(u32,4,(12u+r4),r0,5198070u);
ST(u32,4,(16u+r4),r2,5198074u);
ST(u32,4,(20u+r4),r1,5198078u);
r0=(48u+r6);
if(!zf)goto L4f510c;
L4f5107:steps+=1;
r0=8548016u;
L4f510c:steps+=16;
r3=LD(u8,1,(73u+r6),5198092u);
r1=LD(u32,4,(4u+r6),5198096u);
r2=LD(u32,4,(0u+r1),5198099u);
r2=LD(u32,4,(48u+r2),5198101u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5198104u);r4=p;}
r3=LD(u32,4,(68u+r6),5198105u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5198108u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198109u);r4=p;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5198113u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198118u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5198124u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5198127u,5198125u);r4=p;pc=t;goto out;}
L4f512f:steps+=4;
{u32 x=LD(u32,4,r4,5198127u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5198128u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5198132u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5198144u:goto L4f5140;
case 5198164u:goto L4f5154;
case 5198179u:goto L4f5163;
case 5198206u:goto L4f517e;
case 5198211u:goto L4f5183;
case 5198250u:goto L4f51aa;
default:goto out_flags;}
L4f5140:steps+=9;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5198147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5198148u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198151u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198151u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5198154u);r4=p;}
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198157u;if(X->exec(X->cpu,45,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198157u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5198164u,5198159u);r4=p;pc=t;goto out;}
L4f5154:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198164u;if(X->exec(X->cpu,17,67972152426500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198164u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,5198167u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5198171u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198171u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5198179u,5198174u);r4=p;pc=t;goto out;}
L4f5163:steps+=8;
{u32 x=LD(u8,1,(72u+r6),5198179u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r7),5198183u);
ST(u32,4,(20u+r4),r0,5198186u);
r0=LD(u32,4,(8u+r7),5198190u);
ST(u32,4,(24u+r4),r0,5198193u);
ST(u32,4,(28u+r4),r1,5198197u);
r0=(48u+r6);
if(!zf)goto L4f5183;
L4f517e:steps+=1;
r0=8548016u;
L4f5183:steps+=17;
r3=LD(u8,1,(73u+r6),5198211u);
r7=LD(u32,4,(68u+r6),5198215u);
r1=LD(u32,4,(4u+r6),5198218u);
r2=LD(u32,4,(0u+r1),5198221u);
r2=LD(u32,4,(48u+r2),5198223u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5198226u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5198227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198228u);r4=p;}
r0=LD(u32,4,(56u+r4),5198229u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5198236u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198237u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198242u);r4=p;}
r0=LD(u32,4,(64u+r4),5198243u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198247u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5198250u,5198248u);r4=p;pc=t;goto out;}
L4f51aa:steps+=5;
{u32 x=LD(u32,4,r4,5198250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5198251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5198252u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5198256u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f51c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5198272u:goto L4f51c0;
case 5198332u:goto L4f51fc;
case 5198337u:goto L4f5201;
case 5198380u:goto L4f522c;
default:goto out_flags;}
L4f51c0:steps+=20;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198275u;if(X->exec(X->cpu,4,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198275u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5198278u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198279u;if(X->exec(X->cpu,18,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198279u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5198283u);r4=p;}
r6=LD(u32,4,(36u+r2),5198284u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(72u+r0),5198289u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198292u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198292u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198296u;if(X->exec(X->cpu,4,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198296u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r6,5198299u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5198303u;if(X->exec(X->cpu,18,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198303u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(40u+r2),5198307u);
ST(u32,4,(20u+r4),r6,5198310u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5198314u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198315u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198315u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r1,5198319u);
ST(u32,4,(16u+r4),r1,5198323u);
r6=(48u+r0);
if(!zf)goto L4f5201;
L4f51fc:steps+=1;
r6=8548016u;
L4f5201:steps+=17;
r3=LD(u32,4,(68u+r0),5198337u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5198340u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198340u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r0),5198344u);
r7=LD(u32,4,(0u+r1),5198347u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5198349u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5198350u);r4=p;}
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198354u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198359u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198363u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198363u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198367u;if(X->exec(X->cpu,4,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198367u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198371u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198371u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5198374u);r4=p;}
r2=LD(u32,4,(40u+r7),5198375u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5198380u,5198378u);r4=p;pc=t;goto out;}
L4f522c:steps+=5;
{u32 x=LD(u32,4,r4,5198380u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5198381u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5198382u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5198386u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5198400u:goto L4f5240;
case 5198431u:goto L4f525f;
case 5198436u:goto L4f5264;
case 5198485u:goto L4f5295;
case 5198559u:goto L4f52df;
case 5198602u:goto L4f530a;
case 5198630u:goto L4f5326;
default:goto out_flags;}
L4f5240:steps+=9;
{u32 x=LD(u8,1,(72u+r0),5198400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198404u;if(X->exec(X->cpu,4,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198404u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198407u;if(X->exec(X->cpu,18,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198407u;}LOAD_REGS;LOAD_FLAGS;
r2=(48u+r0);
SAVE_REGS;SAVE_FLAGS;*X->eip=5198414u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198414u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198418u;if(X->exec(X->cpu,4,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198418u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198421u;if(X->exec(X->cpu,18,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198421u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198425u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198425u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4f5264;
L4f525f:steps+=1;
r2=8548016u;
L4f5264:steps+=20;
r1=LD(u32,4,(4u+r0),5198436u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5198439u;if(X->exec(X->cpu,4,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198439u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5198443u);r4=p;}
r6=LD(u32,4,(0u+r1),5198444u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5198446u);r4=p;}
r7=LD(u32,4,(68u+r0),5198447u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5198450u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5198451u);r4=p;}
r2=LD(u32,4,(20u+r4),5198452u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198459u);r4=p;}
r0=LD(u32,4,(36u+r4),5198460u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198464u);r4=p;}
r0=LD(u32,4,(40u+r6),5198465u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198471u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198471u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198475u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198475u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198479u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198479u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5198482u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5198485u,5198483u);r4=p;pc=t;goto out;}
L4f5295:steps+=3;
{u32 x=LD(u32,4,r4,5198485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5198486u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5198487u);r4+=20;goto out;}
L4f52df:steps+=15;
r0=LD(u32,4,(12u+r1),5198559u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(12u+r4),r0,5198567u);
r0=LD(u32,4,(8u+r1),5198571u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5198578u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198578u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198584u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198584u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(36u+r4),r0,5198590u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5198594u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198594u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198598u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198598u;}LOAD_REGS;LOAD_FLAGS;
L4f530a:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198602u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198602u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198608u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198608u;}LOAD_REGS;LOAD_FLAGS;
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198614u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198614u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198618u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198618u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198622u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198622u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5198864u,p=r4-4;ST(u32,4,p,5198630u,5198625u);r4=p;pc=t;goto out;}
L4f5326:steps+=1;
{pc=LD(u32,4,r4,5198630u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5198640u:goto L4f5330;
case 5198649u:goto L4f5339;
case 5198662u:goto L4f5346;
case 5198699u:goto L4f536b;
case 5198720u:goto L4f5380;
case 5198763u:goto L4f53ab;
case 5198789u:goto L4f53c5;
default:goto out_flags;}
L4f5330:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5198640u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198643u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198643u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4f5380;
L4f5339:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198654u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198654u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5198662u,5198657u);r4=p;pc=t;goto out;}
L4f5346:steps+=11;
ST(u32,4,(24u+r4),r0,5198662u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5198666u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198666u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5198670u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198671u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198671u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198679u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5198679u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198681u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5198681u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198683u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198683u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198687u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198687u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198691u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198691u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5198699u,5198694u);r4=p;pc=t;goto out;}
L4f536b:steps+=6;
ST(u32,4,(28u+r4),r0,5198699u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5198703u;if(X->exec(X->cpu,35,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198703u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198710u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198714u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198714u;}LOAD_REGS;LOAD_FLAGS;
goto L4f53ab;
L4f5380:steps+=12;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198723u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198723u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198727u;if(X->exec(X->cpu,17,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198727u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198730u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198730u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198736u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5198736u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198738u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5198738u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198740u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198740u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198744u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198744u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198748u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198748u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198752u;if(X->exec(X->cpu,35,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198752u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198755u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198759u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198759u;}LOAD_REGS;LOAD_FLAGS;
L4f53ab:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198763u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198763u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198769u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198773u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198777u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198781u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198781u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5198864u,p=r4-4;ST(u32,4,p,5198789u,5198784u);r4=p;pc=t;goto out;}
L4f53c5:steps+=2;
{u32 x=LD(u32,4,r4,5198789u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5198790u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f53d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5198800u:goto L4f53d0;
case 5198848u:goto L4f5400;
default:goto out_flags;}
L4f53d0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5198800u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198801u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198801u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198808u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198808u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198812u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198812u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198816u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198816u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198820u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198824u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198824u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198828u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198828u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198832u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198832u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198836u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198836u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198840u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198840u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5198864u,p=r4-4;ST(u32,4,p,5198848u,5198843u);r4=p;pc=t;goto out;}
L4f5400:steps+=2;
{u32 x=LD(u32,4,r4,5198848u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5198849u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5198864u:goto L4f5410;
case 5198901u:goto L4f5435;
case 5198931u:goto L4f5453;
case 5198932u:goto L4f5454;
case 5198936u:goto L4f5458;
case 5199005u:goto L4f549d;
case 5199015u:goto L4f54a7;
case 5199023u:goto L4f54af;
case 5199028u:goto L4f54b4;
case 5199093u:goto L4f54f5;
default:goto out_flags;}
L4f5410:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198864u;if(X->exec(X->cpu,4,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198864u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198870u;if(X->exec(X->cpu,18,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198870u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5198874u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5198875u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5198876u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198877u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198877u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5198881u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198882u;if(X->exec(X->cpu,4,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198882u;}LOAD_REGS;LOAD_FLAGS;
r7=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198887u;if(X->exec(X->cpu,18,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198887u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198895u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198895u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4f54a7;
L4f5435:steps+=9;
{u32 x=LD(u8,1,(72u+r0),5198901u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(36u+r2),5198904u);
ST(u32,4,(24u+r4),r6,5198907u);
r6=LD(u32,4,(40u+r2),5198911u);
ST(u32,4,(28u+r4),r6,5198914u);
ST(u32,4,(16u+r4),r1,5198918u);
ST(u32,4,(20u+r4),r1,5198922u);
r6=(48u+r0);
if(!zf)goto L4f5458;
L4f5453:steps+=1;
r6=8548016u;
goto L4f5458;
L4f5454:steps+=27;
r0=(r0&4294967040u)|((((u32)(110u))<<0)&255u);
{u32 x=LD(u8,1,(0u+r0),5198934u),y=(217u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5198934u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(52u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r3=LD(u32,4,(68u+r0),5198940u);
r1=LD(u32,4,(4u+r0),5198943u);
r7=LD(u32,4,(0u+r1),5198946u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198951u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198951u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198958u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198958u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198962u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198962u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198966u;if(X->exec(X->cpu,4,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198966u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198970u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198970u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5198973u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198974u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198974u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5198978u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198979u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198984u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198988u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198988u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198992u;if(X->exec(X->cpu,4,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198992u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198996u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198996u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5198999u);r4=p;}
r2=LD(u32,4,(44u+r7),5199000u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5199005u,5199003u);r4=p;pc=t;goto out;}
L4f5458:steps+=24;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198936u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198936u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(68u+r0),5198940u);
r1=LD(u32,4,(4u+r0),5198943u);
r7=LD(u32,4,(0u+r1),5198946u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198951u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198951u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198958u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198958u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198962u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198962u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198966u;if(X->exec(X->cpu,4,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198966u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198970u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198970u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5198973u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198974u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198974u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5198978u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198979u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5198984u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5198988u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198988u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198992u;if(X->exec(X->cpu,4,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198992u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5198996u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5198996u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5198999u);r4=p;}
r2=LD(u32,4,(44u+r7),5199000u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5199005u,5199003u);r4=p;pc=t;goto out;}
L4f549d:steps+=6;
{u32 x=LD(u32,4,r4,5199005u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5199006u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5199007u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5199008u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5199012u);r4+=28;goto out;}
L4f54a7:steps+=3;
{u32 x=LD(u8,1,(72u+r0),5199015u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(48u+r0);
if(!zf)goto L4f54b4;
L4f54af:steps+=1;
r6=8548016u;
L4f54b4:steps+=23;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199028u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199028u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(68u+r0),5199032u);
r1=LD(u32,4,(4u+r0),5199035u);
r3=LD(u32,4,(0u+r1),5199038u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199043u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199043u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199050u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199050u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199054u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199054u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199058u;if(X->exec(X->cpu,4,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199058u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199062u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199062u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5199065u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199066u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199066u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5199070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5199071u);r4=p;}
r0=LD(u32,4,(44u+r3),5199072u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5199075u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199079u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199079u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199083u;if(X->exec(X->cpu,4,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199083u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199087u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199087u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5199090u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5199093u,5199091u);r4=p;pc=t;goto out;}
L4f54f5:steps+=6;
{u32 x=LD(u32,4,r4,5199093u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5199094u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5199095u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5199096u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5199100u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5199104u:goto L4f5500;
case 5199141u:goto L4f5525;
case 5199146u:goto L4f552a;
case 5199221u:goto L4f5575;
default:goto out_flags;}
L4f5500:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(36u+r6),5199107u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(72u+r0),5199112u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5199115u);r4=p;}
ST(u32,4,(12u+r4),r2,5199116u);
r2=LD(u32,4,(40u+r6),5199120u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5199123u);r4=p;}
ST(u32,4,(8u+r4),r1,5199124u);
ST(u32,4,(12u+r4),r1,5199128u);
ST(u32,4,(20u+r4),r2,5199132u);
r7=(48u+r0);
if(!zf)goto L4f552a;
L4f5525:steps+=1;
r7=8548016u;
L4f552a:steps+=27;
r3=LD(u8,1,(75u+r0),5199146u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5199150u;if(X->exec(X->cpu,4,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199150u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199153u;if(X->exec(X->cpu,18,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199153u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5199157u);r4=p;}
r1=LD(u32,4,(4u+r0),5199158u);
r2=LD(u32,4,(0u+r1),5199161u);
r3=(12u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5199167u);r4=p;}
r3=LD(u32,4,(68u+r0),5199168u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5199171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5199172u);r4=p;}
r7=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5199176u);r4=p;}
r7=LD(u32,4,(48u+r4),5199177u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5199181u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199182u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199182u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199189u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199189u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199193u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199193u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199197u;if(X->exec(X->cpu,4,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199197u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(52u+r2),5199200u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5199203u;if(X->exec(X->cpu,18,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199203u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199207u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199207u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199211u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199211u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199215u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199215u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5199218u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5199221u,5199219u);r4=p;pc=t;goto out;}
L4f5575:steps+=4;
{u32 x=LD(u32,4,r4,5199221u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5199222u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5199226u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5199232u:goto L4f5580;
case 5199244u:goto L4f558c;
case 5199249u:goto L4f5591;
case 5199328u:goto L4f55e0;
default:goto out_flags;}
L4f5580:steps+=6;
{u32 x=LD(u8,1,(72u+r0),5199232u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5199236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5199237u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5199238u);r4=p;}
r6=(48u+r0);
if(!zf)goto L4f5591;
L4f558c:steps+=1;
r6=8548016u;
L4f5591:steps+=28;
r3=LD(u8,1,(75u+r0),5199249u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5199253u;if(X->exec(X->cpu,4,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199253u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(24u+r4),5199256u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5199260u;if(X->exec(X->cpu,18,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199260u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r0),5199264u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5199267u);r4=p;}
r2=LD(u32,4,(0u+r1),5199268u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5199270u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199270u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199274u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199274u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5199278u);r4=p;}
r7=LD(u32,4,(68u+r0),5199279u);
r2=LD(u32,4,(52u+r2),5199282u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5199285u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5199286u);r4=p;}
r6=(32u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5199290u);r4=p;}
r6=LD(u32,4,(40u+r4),5199291u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5199295u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199299u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199299u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199303u;if(X->exec(X->cpu,4,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199303u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(48u+r4),5199306u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5199310u;if(X->exec(X->cpu,18,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199310u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199314u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199314u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199318u;if(X->exec(X->cpu,4,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199322u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199322u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5199325u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5199328u,5199326u);r4=p;pc=t;goto out;}
L4f55e0:steps+=4;
{u32 x=LD(u32,4,r4,5199328u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5199329u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5199330u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5199331u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f55f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5199344u:goto L4f55f0;
case 5199371u:goto L4f560b;
case 5199379u:goto L4f5613;
case 5199387u:goto L4f561b;
case 5199395u:goto L4f5623;
case 5199431u:goto L4f5647;
case 5199508u:goto L4f5694;
case 5199551u:goto L4f56bf;
case 5199561u:goto L4f56c9;
case 5199574u:goto L4f56d6;
case 5199580u:goto L4f56dc;
case 5199590u:goto L4f56e6;
case 5199600u:goto L4f56f0;
case 5199612u:goto L4f56fc;
case 5199622u:goto L4f5706;
case 5199632u:goto L4f5710;
case 5199653u:goto L4f5725;
case 5199665u:goto L4f5731;
case 5199694u:goto L4f574e;
case 5199724u:goto L4f576c;
case 5199734u:goto L4f5776;
case 5199744u:goto L4f5780;
case 5199749u:goto L4f5785;
case 5199803u:goto L4f57bb;
case 5199837u:goto L4f57dd;
case 5199856u:goto L4f57f0;
case 5199867u:goto L4f57fb;
case 5199888u:goto L4f5810;
case 5199898u:goto L4f581a;
case 5199946u:goto L4f584a;
case 5199969u:goto L4f5861;
case 5199979u:goto L4f586b;
case 5199984u:goto L4f5870;
case 5199994u:goto L4f587a;
case 5200005u:goto L4f5885;
case 5200015u:goto L4f588f;
case 5200039u:goto L4f58a7;
case 5200048u:goto L4f58b0;
default:goto out_flags;}
L4f55f0:steps+=11;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5199347u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5199348u);r4=p;}
r5=LD(u32,4,(32u+r4),5199349u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5199353u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(37u+r6),5199356u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5199360u);r4=p;}
r7=r0;
r3=r2;
if(!zf)goto L4f588f;
L4f560b:steps+=2;
r0=LD(u32,4,(4u+r5),5199371u);
{u32 t=5080784u,p=r4-4;ST(u32,4,p,5199379u,5199374u);r4=p;pc=t;goto out;}
L4f5613:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r4),5199381u)))<<0)&255u);
if(zf)goto L4f5623;
L4f561b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f588f;
L4f5623:steps+=10;
{u32 x=LD(u8,1,(38u+r6),5199395u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199399u;if(X->exec(X->cpu,17,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199399u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199402u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199408u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5199408u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199410u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5199410u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199412u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199416u;if(X->exec(X->cpu,17,67972152426508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199416u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199419u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199419u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199421u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199421u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4f5706;
L4f5647:steps+=26;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199433u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199433u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199437u;if(X->exec(X->cpu,32,67697274519592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199440u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199440u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199444u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199444u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199448u;if(X->exec(X->cpu,32,67697274519596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199448u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199451u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199455u;if(X->exec(X->cpu,4,67697274519600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199458u;if(X->exec(X->cpu,18,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199458u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199462u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199462u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199466u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199466u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199468u;if(X->exec(X->cpu,73,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199468u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199470u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5199470u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199472u;if(X->exec(X->cpu,18,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199472u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199474u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199478u;if(X->exec(X->cpu,4,67697274519604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199478u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199481u;if(X->exec(X->cpu,18,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199481u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199485u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199485u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199489u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199491u;if(X->exec(X->cpu,73,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199491u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199493u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5199493u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199495u;if(X->exec(X->cpu,80,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199497u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5199497u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199499u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199499u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199503u;if(X->exec(X->cpu,4,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199503u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4f56c9;
L4f5694:steps+=13;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199511u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199511u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199517u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5199517u;}LOAD_REGS;LOAD_FLAGS;
r2=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199521u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199521u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199527u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199527u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199531u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199531u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199535u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199535u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199539u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199539u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199543u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199543u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5198864u,p=r4-4;ST(u32,4,p,5199551u,5199546u);r4=p;pc=t;goto out;}
L4f56bf:steps+=6;
{u32 x=LD(u32,4,r4,5199551u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5199552u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5199553u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5199554u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5199558u);r4+=20;goto out;}
L4f56c9:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199564u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199567u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5199567u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5199574u,5199569u);r4=p;pc=t;goto out;}
L4f56d6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5199574u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5199580u,5199575u);r4=p;pc=t;goto out;}
L4f56dc:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199580u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199580u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5199584u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5199590u,5199585u);r4=p;pc=t;goto out;}
L4f56e6:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199590u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199590u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5199594u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5199600u,5199595u);r4=p;pc=t;goto out;}
L4f56f0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5199600u);r4=p;}
r1=r7;
r2=r3;
r0=r5;
{u32 t=5198800u,p=r4-4;ST(u32,4,p,5199612u,5199607u);r4=p;pc=t;goto out;}
L4f56fc:steps+=6;
{u32 x=LD(u32,4,r4,5199612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5199613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5199614u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5199615u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5199619u);r4+=20;goto out;}
L4f5706:steps+=2;
{u32 x=LD(u8,1,(39u+r6),5199622u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f581a;
L4f5710:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199632u;if(X->exec(X->cpu,4,70171183851652ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199632u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(16u+r4),0u,5199638u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5199643u;if(X->exec(X->cpu,24,67697274519608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199643u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199646u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199646u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f5785;
L4f5725:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199653u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199653u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199655u;if(X->exec(X->cpu,24,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199655u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199658u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199658u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f5780;
L4f5731:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199665u;if(X->exec(X->cpu,4,67697274519596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199665u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199668u;if(X->exec(X->cpu,18,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199668u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199672u;if(X->exec(X->cpu,18,67697274519604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199672u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199675u;if(X->exec(X->cpu,32,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199675u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199679u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199679u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199681u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199681u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199685u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199685u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5199694u,5199689u);r4=p;pc=t;goto out;}
L4f574e:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199694u;if(X->exec(X->cpu,4,67697274519592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199694u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199697u;if(X->exec(X->cpu,18,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199697u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5199701u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199702u;if(X->exec(X->cpu,18,67697274519600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199702u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199705u;if(X->exec(X->cpu,32,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199705u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199709u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199709u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199711u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199711u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199715u;if(X->exec(X->cpu,4,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199715u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5199724u,5199719u);r4=p;pc=t;goto out;}
L4f576c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5199724u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5199725u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5199726u);r4=p;}
r0=r7;
{u32 t=5197600u,p=r4-4;ST(u32,4,p,5199734u,5199729u);r4=p;pc=t;goto out;}
L4f5776:steps+=6;
{u32 x=LD(u32,4,r4,5199734u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5199735u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5199736u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5199737u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5199741u);r4+=20;goto out;}
L4f5780:steps+=1;
ST(u8,1,(16u+r4),1u,5199744u);
L4f5785:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199749u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199749u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199751u;if(X->exec(X->cpu,4,67697274519608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199754u;if(X->exec(X->cpu,27,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199754u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199758u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199758u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199762u;if(X->exec(X->cpu,4,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199762u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199765u;if(X->exec(X->cpu,27,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199769u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199773u;if(X->exec(X->cpu,4,67697274519600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199776u;if(X->exec(X->cpu,18,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199776u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199780u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199780u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199784u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199784u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199786u;if(X->exec(X->cpu,73,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199786u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199788u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5199788u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199790u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199790u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199794u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199794u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5199803u,5199798u);r4=p;pc=t;goto out;}
L4f57bb:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199803u;if(X->exec(X->cpu,4,67697274519604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199803u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199806u;if(X->exec(X->cpu,18,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199806u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5199810u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5199814u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199814u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199818u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199818u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199820u;if(X->exec(X->cpu,73,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199822u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5199822u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199824u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199824u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199828u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199828u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5199837u,5199832u);r4=p;pc=t;goto out;}
L4f57dd:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199837u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199843u;if(X->exec(X->cpu,76,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5199843u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5199845u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5199849u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5199849u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5199856u,5199851u);r4=p;pc=t;goto out;}
L4f57f0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199856u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199856u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r0,5199858u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5199867u,5199862u);r4=p;pc=t;goto out;}
L4f57fb:steps+=7;
ST(u32,4,(32u+r4),r0,5199867u);
r0=LD(u32,4,(16u+r4),5199871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5199875u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5199876u);r4=p;}
r7=(28u+r4);
r0=r5;
{u32 t=5197856u,p=r4-4;ST(u32,4,p,5199888u,5199883u);r4=p;pc=t;goto out;}
L4f5810:steps+=6;
{u32 x=LD(u32,4,r4,5199888u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5199889u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5199890u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5199891u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5199895u);r4+=20;goto out;}
L4f581a:steps+=15;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199900u;if(X->exec(X->cpu,4,67697274519592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199900u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199903u;if(X->exec(X->cpu,18,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199907u;if(X->exec(X->cpu,18,67697274519600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199907u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199910u;if(X->exec(X->cpu,32,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199910u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199914u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199914u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199916u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199916u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199920u;if(X->exec(X->cpu,4,67697274519596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199920u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199923u;if(X->exec(X->cpu,18,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199923u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199927u;if(X->exec(X->cpu,18,67697274519604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199930u;if(X->exec(X->cpu,32,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199930u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199934u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199936u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199936u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199940u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199940u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4f586b;
L4f584a:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5199946u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5199950u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199950u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199956u;if(X->exec(X->cpu,4,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199956u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199960u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199960u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5199963u);r4=p;}
{u32 t=5198400u,p=r4-4;ST(u32,4,p,5199969u,5199964u);r4=p;pc=t;goto out;}
L4f5861:steps+=6;
{u32 x=LD(u32,4,r4,5199969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5199970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5199971u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5199972u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5199976u);r4+=20;goto out;}
L4f586b:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5199984u,5199979u);r4=p;pc=t;goto out;}
L4f5870:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5199984u;if(X->exec(X->cpu,4,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5199984u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5199988u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5199994u,5199989u);r4=p;pc=t;goto out;}
L4f587a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5199994u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5199995u);r4=p;}
r0=r7;
r1=r5;
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5200005u,5200000u);r4=p;pc=t;goto out;}
L4f5885:steps+=6;
{u32 x=LD(u32,4,r4,5200005u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5200006u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5200007u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5200008u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5200012u);r4+=20;goto out;}
L4f588f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200015u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200015u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5200022u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200022u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200026u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200026u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200030u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200030u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5200033u);r4=p;}
{u32 t=5638752u,p=r4-4;ST(u32,4,p,5200039u,5200034u);r4=p;pc=t;goto out;}
L4f58a7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5200039u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5200040u);r4=p;}
r0=r5;
{u32 t=5199232u,p=r4-4;ST(u32,4,p,5200048u,5200043u);r4=p;pc=t;goto out;}
L4f58b0:steps+=6;
{u32 x=LD(u32,4,r4,5200048u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5200049u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5200050u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5200051u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5200055u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f58c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5200064u:goto L4f58c0;
case 5200128u:goto L4f5900;
default:goto out_flags;}
L4f58c0:steps+=19;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r2),5200067u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5200070u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200070u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5200076u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5200080u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200080u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r0,5200084u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5200088u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200088u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,5200092u);
r0=LD(u32,4,(32u+r4),5200096u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5200100u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200100u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r1,5200103u);
r1=LD(u32,4,(40u+r2),5200107u);
ST(u32,4,(24u+r4),r1,5200110u);
r1=LD(u32,4,(36u+r4),5200114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5200118u);r4=p;}
r0=(16u+r4);
{u32 t=5199344u,p=r4-4;ST(u32,4,p,5200128u,5200123u);r4=p;pc=t;goto out;}
L4f5900:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5200131u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5200144u:goto L4f5910;
case 5200209u:goto L4f5951;
default:goto out_flags;}
L4f5910:steps+=19;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5200147u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200147u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(40u+r2),5200151u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5200156u);r4=p;}
ST(u32,4,(4u+r4),r0,5200158u);
ST(u32,4,(8u+r4),r0,5200162u);
r0=LD(u32,4,(36u+r2),5200166u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5200172u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200172u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5200176u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5200180u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200180u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(32u+r4),5200184u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5200188u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200188u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r1,5200191u);
r1=LD(u32,4,(36u+r4),5200195u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5200199u);r4=p;}
r0=(16u+r4);
{u32 t=5199344u,p=r4-4;ST(u32,4,p,5200209u,5200204u);r4=p;pc=t;goto out;}
L4f5951:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5200212u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5200224u:goto L4f5960;
case 5200254u:goto L4f597e;
default:goto out_flags;}
L4f5960:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200224u;if(X->exec(X->cpu,4,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200224u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5200228u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5200233u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200233u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200237u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200241u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200241u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5200244u);r4=p;}
r0=LD(u32,4,(20u+r4),5200245u);
{u32 t=5199344u,p=r4-4;ST(u32,4,p,5200254u,5200249u);r4=p;pc=t;goto out;}
L4f597e:steps+=1;
{pc=LD(u32,4,r4,5200254u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5200272u:goto L4f5990;
case 5200302u:goto L4f59ae;
default:goto out_flags;}
L4f5990:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200272u;if(X->exec(X->cpu,4,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200272u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5200276u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5200281u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200281u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200285u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200285u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200289u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200289u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5200292u);r4=p;}
r0=LD(u32,4,(20u+r4),5200293u);
{u32 t=5199344u,p=r4-4;ST(u32,4,p,5200302u,5200297u);r4=p;pc=t;goto out;}
L4f59ae:steps+=1;
{pc=LD(u32,4,r4,5200302u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f59c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5200320u:goto L4f59c0;
case 5200441u:goto L4f5a39;
case 5200446u:goto L4f5a3e;
case 5200498u:goto L4f5a72;
default:goto out_flags;}
L4f59c0:steps+=38;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(72u+r0),5200323u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5200327u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5200328u);r4=p;}
r6=LD(u32,4,(76u+r4),5200329u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5200333u);r4=p;}
r7=LD(u32,4,(0u+r6),5200334u);
ST(u32,4,(12u+r4),r7,5200336u);
r7=LD(u32,4,(4u+r6),5200340u);
ST(u32,4,(16u+r4),r7,5200343u);
r7=LD(u32,4,(8u+r6),5200347u);
ST(u32,4,(20u+r4),r7,5200350u);
r7=LD(u32,4,(12u+r6),5200354u);
r6=LD(u32,4,(16u+r6),5200357u);
ST(u32,4,(28u+r4),r6,5200360u);
r6=LD(u32,4,(0u+r2),5200364u);
ST(u32,4,(32u+r4),r6,5200366u);
r6=LD(u32,4,(4u+r2),5200370u);
ST(u32,4,(36u+r4),r6,5200373u);
r6=LD(u32,4,(8u+r2),5200377u);
ST(u32,4,(40u+r4),r6,5200380u);
r6=LD(u32,4,(12u+r2),5200384u);
r2=LD(u32,4,(16u+r2),5200387u);
ST(u32,4,(48u+r4),r2,5200390u);
r2=LD(u32,4,(0u+r1),5200394u);
ST(u32,4,(52u+r4),r2,5200396u);
r2=LD(u32,4,(4u+r1),5200400u);
ST(u32,4,(56u+r4),r2,5200403u);
r2=LD(u32,4,(8u+r1),5200407u);
ST(u32,4,(60u+r4),r2,5200410u);
r2=LD(u32,4,(12u+r1),5200414u);
r1=LD(u32,4,(16u+r1),5200417u);
ST(u32,4,(44u+r4),r6,5200420u);
ST(u32,4,(24u+r4),r7,5200424u);
ST(u32,4,(64u+r4),r2,5200428u);
ST(u32,4,(68u+r4),r1,5200432u);
r6=(48u+r0);
if(!zf)goto L4f5a3e;
L4f5a39:steps+=1;
r6=8548016u;
L4f5a3e:steps+=21;
r3=LD(u8,1,(75u+r0),5200446u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5200450u;if(X->exec(X->cpu,4,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200450u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(68u+r0),5200453u);
r1=LD(u32,4,(4u+r0),5200456u);
r2=LD(u32,4,(0u+r1),5200459u);
r2=LD(u32,4,(56u+r2),5200461u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5200464u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5200471u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200471u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200475u;if(X->exec(X->cpu,4,66052302045160ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200475u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200478u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200478u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5200481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5200482u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5200483u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5200484u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5200490u);r4=p;}
r0=LD(u32,4,(108u+r4),5200491u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5200495u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5200498u,5200496u);r4=p;pc=t;goto out;}
L4f5a72:steps+=5;
{u32 x=LD(u32,4,r4,5200498u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5200499u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5200500u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5200504u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5200512u:goto L4f5a80;
case 5200524u:goto L4f5a8c;
case 5200529u:goto L4f5a91;
case 5200584u:goto L4f5ac8;
default:goto out_flags;}
L4f5a80:steps+=6;
{u32 x=LD(u8,1,(72u+r0),5200512u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5200516u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5200517u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5200518u);r4=p;}
r6=(48u+r0);
if(!zf)goto L4f5a91;
L4f5a8c:steps+=1;
r6=8548016u;
L4f5a91:steps+=22;
r3=LD(u8,1,(75u+r0),5200529u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5200533u;if(X->exec(X->cpu,4,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200533u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(68u+r0),5200536u);
r1=LD(u32,4,(4u+r0),5200539u);
r2=LD(u32,4,(0u+r1),5200542u);
r2=LD(u32,4,(56u+r2),5200544u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5200547u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5200554u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200554u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200558u;if(X->exec(X->cpu,4,66052302045160ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200558u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200561u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200561u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5200564u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5200565u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5200566u);r4=p;}
r0=LD(u32,4,(48u+r4),5200567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5200571u);r4=p;}
r0=LD(u32,4,(48u+r4),5200572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5200576u);r4=p;}
r0=LD(u32,4,(48u+r4),5200577u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5200581u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5200584u,5200582u);r4=p;pc=t;goto out;}
L4f5ac8:steps+=4;
{u32 x=LD(u32,4,r4,5200584u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5200585u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5200586u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5200587u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5200592u:goto L4f5ad0;
case 5200609u:goto L4f5ae1;
case 5200618u:goto L4f5aea;
default:goto out_flags;}
L4f5ad0:steps+=8;
r2=LD(u32,4,(4u+r1),5200592u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5200595u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5200596u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5200597u);r4=p;}
r0=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5200609u,5200604u);r4=p;pc=t;goto out;}
L4f5ae1:steps+=3;
r3=r0;
r0=r2;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5200618u,5200613u);r4=p;pc=t;goto out;}
L4f5aea:steps+=8;
ST(u32,4,(32u+r1),r6,5200618u);
ST(u32,4,(36u+r1),r7,5200621u);
{u32 x=LD(u32,4,r4,5200624u);r4+=4;r7=x;}
ST(u32,4,(40u+r1),r3,5200625u);
{u32 x=LD(u32,4,r4,5200628u);r4+=4;r6=x;}
ST(u32,4,(44u+r1),r0,5200629u);
{u32 x=LD(u32,4,r4,5200632u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5200633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5200640u:goto L4f5b00;
case 5200656u:goto L4f5b10;
case 5200672u:goto L4f5b20;
case 5200712u:goto L4f5b48;
case 5200723u:goto L4f5b53;
case 5200744u:goto L4f5b68;
default:goto out_flags;}
L4f5b00:steps+=5;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5200643u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200643u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5200646u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5200647u;if(X->exec(X->cpu,45,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200647u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5200656u,5200651u);r4=p;pc=t;goto out;}
L4f5b10:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200656u;if(X->exec(X->cpu,4,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200656u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200659u;if(X->exec(X->cpu,45,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200659u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r4),r0,5200663u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5200672u,5200667u);r4=p;pc=t;goto out;}
L4f5b20:steps+=11;
r1=LD(u32,4,(76u+r4),5200672u);
ST(u32,4,(12u+r4),r0,5200676u);
r0=LD(u32,4,(72u+r4),5200680u);
ST(u32,4,(16u+r4),r0,5200684u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,5200690u);
r1=LD(u32,4,(4u+r6),5200694u);
ST(u32,4,(24u+r4),r0,5200697u);
ST(u32,4,(28u+r4),r0,5200701u);
r0=r1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5200712u,5200707u);r4=p;pc=t;goto out;}
L4f5b48:steps+=3;
ST(u32,4,(32u+r4),r0,5200712u);
r0=r1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5200723u,5200718u);r4=p;pc=t;goto out;}
L4f5b53:steps+=5;
ST(u32,4,(36u+r4),r0,5200723u);
r1=(8u+r4);
r0=(40u+r4);
r7=(24u+r4);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5200744u,5200739u);r4=p;pc=t;goto out;}
L4f5b68:steps+=11;
r2=LD(u32,4,(0u+r0),5200744u);
ST(u32,4,(32u+r6),r2,5200746u);
r1=LD(u32,4,(4u+r0),5200749u);
ST(u32,4,(36u+r6),r1,5200752u);
r2=LD(u32,4,(8u+r0),5200755u);
ST(u32,4,(40u+r6),r2,5200758u);
r0=LD(u32,4,(12u+r0),5200761u);
ST(u32,4,(44u+r6),r0,5200764u);
{u32 x=LD(u32,4,r4,5200767u);r4+=4;r7=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5200771u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5200784u:goto L4f5b90;
case 5200805u:goto L4f5ba5;
default:goto out_flags;}
L4f5b90:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5200784u);r4=p;}
r1=LD(u32,4,(12u+r0),5200785u);
r2=LD(u32,4,(8u+r0),5200788u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5200791u);r4=p;}
r1=LD(u32,4,(4u+r0),5200792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5200795u);r4=p;}
r2=LD(u32,4,(0u+r0),5200796u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5200798u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5200799u);r4=p;}
{u32 t=5200640u,p=r4-4;ST(u32,4,p,5200805u,5200800u);r4=p;pc=t;goto out;}
L4f5ba5:steps+=2;
{u32 x=LD(u32,4,r4,5200805u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5200806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5200816u:goto L4f5bb0;
case 5200832u:goto L4f5bc0;
case 5200848u:goto L4f5bd0;
case 5200884u:goto L4f5bf4;
default:goto out_flags;}
L4f5bb0:steps+=5;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5200819u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200819u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5200822u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5200823u;if(X->exec(X->cpu,45,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200823u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5200832u,5200827u);r4=p;pc=t;goto out;}
L4f5bc0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200832u;if(X->exec(X->cpu,4,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200832u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200835u;if(X->exec(X->cpu,45,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200835u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r4),r0,5200839u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5200848u,5200843u);r4=p;pc=t;goto out;}
L4f5bd0:steps+=9;
r1=LD(u32,4,(60u+r4),5200848u);
ST(u32,4,(12u+r4),r0,5200852u);
r0=LD(u32,4,(56u+r4),5200856u);
ST(u32,4,(16u+r4),r0,5200860u);
ST(u32,4,(20u+r4),r1,5200864u);
r7=(32u+r6);
r1=(8u+r4);
r0=(24u+r4);
{u32 t=5277504u,p=r4-4;ST(u32,4,p,5200884u,5200879u);r4=p;pc=t;goto out;}
L4f5bf4:steps+=11;
r2=LD(u32,4,(0u+r0),5200884u);
ST(u32,4,(0u+r7),r2,5200886u);
r1=LD(u32,4,(4u+r0),5200888u);
ST(u32,4,(4u+r7),r1,5200891u);
r2=LD(u32,4,(8u+r0),5200894u);
ST(u32,4,(8u+r7),r2,5200897u);
r0=LD(u32,4,(12u+r0),5200900u);
ST(u32,4,(12u+r7),r0,5200903u);
{u32 x=LD(u32,4,r4,5200906u);r4+=4;r7=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5200910u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5200928u:goto L4f5c20;
case 5200949u:goto L4f5c35;
default:goto out_flags;}
L4f5c20:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5200928u);r4=p;}
r1=LD(u32,4,(12u+r0),5200929u);
r2=LD(u32,4,(8u+r0),5200932u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5200935u);r4=p;}
r1=LD(u32,4,(4u+r0),5200936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5200939u);r4=p;}
r2=LD(u32,4,(0u+r0),5200940u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5200942u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5200943u);r4=p;}
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5200949u,5200944u);r4=p;pc=t;goto out;}
L4f5c35:steps+=2;
{u32 x=LD(u32,4,r4,5200949u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5200950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5200960u:goto L4f5c40;
default:goto out_flags;}
L4f5c40:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200960u;if(X->exec(X->cpu,17,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200960u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200964u;if(X->exec(X->cpu,18,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200967u;if(X->exec(X->cpu,5,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200970u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200970u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200974u;if(X->exec(X->cpu,18,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200974u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200977u;if(X->exec(X->cpu,5,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200977u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5200980u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5200992u:goto L4f5c60;
default:goto out_flags;}
L4f5c60:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200992u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200992u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200996u;if(X->exec(X->cpu,18,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200996u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5200999u;if(X->exec(X->cpu,5,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5200999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201002u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201005u;if(X->exec(X->cpu,18,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201009u;if(X->exec(X->cpu,5,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201009u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5201012u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5201024u:goto L4f5c80;
default:goto out_flags;}
L4f5c80:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201024u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201028u;if(X->exec(X->cpu,5,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201028u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201031u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201031u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201035u;if(X->exec(X->cpu,5,66322884984852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201035u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201038u;if(X->exec(X->cpu,4,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201038u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201041u;if(X->exec(X->cpu,18,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201041u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201045u;if(X->exec(X->cpu,5,66322884984856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201045u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201048u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201048u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201051u;if(X->exec(X->cpu,18,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201051u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201055u;if(X->exec(X->cpu,5,66322884984860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201055u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5201058u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5201072u:goto L4f5cb0;
default:goto out_flags;}
L4f5cb0:steps+=4;
r1=LD(u32,4,(64u+r0),5201072u);
r2=LD(u32,4,(0u+r1),5201075u);
r2=LD(u32,4,(28u+r2),5201077u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5201088u:goto L4f5cc0;
case 5201130u:goto L4f5cea;
default:goto out_flags;}
L4f5cc0:steps+=14;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(40u+r0),5201091u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r1,5201096u);
ST(u32,4,(4u+r4),r1,5201099u);
r1=LD(u32,4,(36u+r0),5201103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201106u);r4=p;}
r0=(4u+r4);
ST(u32,4,(12u+r4),r1,5201111u);
r1=LD(u32,4,(24u+r4),5201115u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201119u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5201120u);r4=p;}
ST(u32,4,(24u+r4),r2,5201121u);
{u32 t=5201136u,p=r4-4;ST(u32,4,p,5201130u,5201125u);r4=p;pc=t;goto out;}
L4f5cea:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5201133u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f5cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5201136u:goto L4f5cf0;
case 5201197u:goto L4f5d2d;
case 5201207u:goto L4f5d37;
case 5201341u:goto L4f5dbd;
case 5201409u:goto L4f5e01;
case 5201476u:goto L4f5e44;
case 5201536u:goto L4f5e80;
case 5201549u:goto L4f5e8d;
case 5201593u:goto L4f5eb9;
case 5201620u:goto L4f5ed4;
case 5201632u:goto L4f5ee0;
case 5201695u:goto L4f5f1f;
case 5201763u:goto L4f5f63;
case 5201800u:goto L4f5f88;
case 5201817u:goto L4f5f99;
case 5201865u:goto L4f5fc9;
case 5201892u:goto L4f5fe4;
case 5201908u:goto L4f5ff4;
case 5201966u:goto L4f602e;
case 5202029u:goto L4f606d;
case 5202064u:goto L4f6090;
case 5202084u:goto L4f60a4;
case 5202142u:goto L4f60de;
case 5202173u:goto L4f60fd;
case 5202198u:goto L4f6116;
case 5202214u:goto L4f6126;
case 5202240u:goto L4f6140;
case 5202311u:goto L4f6187;
case 5202344u:goto L4f61a8;
case 5202348u:goto L4f61ac;
case 5202383u:goto L4f61cf;
case 5202395u:goto L4f61db;
case 5202404u:goto L4f61e4;
case 5202416u:goto L4f61f0;
default:goto out_flags;}
L4f5cf0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5201136u);r4=p;}
{u32 x=7790670u,p=r4-4;ST(u32,4,p,x,5201138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5201143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201149u);r4=p;}
{u32 x=r4,y=(396u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5201156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5201157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5201158u);r4=p;}
r0=LD(u32,4,(8474856u),5201159u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201166u);r4=p;}
r0=(412u+r4);
ST(u32,4,(0u+X->fs),r0,5201174u);
r6=LD(u32,4,(432u+r4),5201180u);
{u32 x=LD(u32,4,(8u+r6),5201187u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f61f0;
L4f5d2d:steps+=2;
{u32 x=LD(u32,4,(12u+r6),5201197u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f61f0;
L4f5d37:steps+=40;
r1=LD(u32,4,(8u+r6),5201207u);
r6=LD(u32,4,(12u+r6),5201210u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201218u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201218u;}LOAD_REGS;LOAD_FLAGS;
r5=r2;
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5201232u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201232u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(432u+r4),5201234u);
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(0u+r0),5201248u);
r0=LD(u32,4,(4u+r0),5201250u);
ST(u32,4,(56u+r4),r0,5201253u);
r0=(0u+r5+(r5<<0));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r0,5201263u);
ST(u32,4,(64u+r4),r1,5201267u);
r1=LD(u32,4,(56u+r4),5201271u);
ST(u32,4,(68u+r4),r2,5201275u);
r0=(0u+r7+(r7<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r3),5201284u);
ST(u32,4,(36u+r4),r2,5201286u);
r2=LD(u32,4,(4u+r3),5201290u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5201293u);r4=p;}
ST(u32,4,(44u+r4),r1,5201294u);
r1=LD(u32,4,(440u+r4),5201298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201305u);r4=p;}
ST(u32,4,(40u+r4),r6,5201306u);
r6=LD(u32,4,(436u+r4),5201310u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5201317u);r4=p;}
r0=(48u+r4);
r1=r6;
ST(u32,4,(32u+r4),r7,5201324u);
ST(u32,4,(56u+r4),r5,5201328u);
ST(u32,4,(60u+r4),r7,5201332u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5201341u,5201336u);r4=p;pc=t;goto out;}
L4f5dbd:steps+=21;
r0=LD(u32,4,(68u+r4),5201341u);
r2=LD(u32,4,(64u+r4),5201345u);
r1=LD(u32,4,(56u+r4),5201349u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r2+(r5<<0));
r2=LD(u32,4,(4u+r3),5201358u);
ST(u32,4,(72u+r4),r0,5201361u);
ST(u32,4,(36u+r4),r0,5201365u);
r0=LD(u32,4,(8u+r3),5201369u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r3),5201374u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5201376u);r4=p;}
ST(u32,4,(44u+r4),r1,5201377u);
r1=LD(u32,4,(440u+r4),5201381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201388u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5201389u);r4=p;}
r0=(48u+r4);
r1=r6;
ST(u32,4,(56u+r4),r5,5201396u);
ST(u32,4,(60u+r4),r7,5201400u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5201409u,5201404u);r4=p;pc=t;goto out;}
L4f5e01:steps+=21;
r2=LD(u32,4,(68u+r4),5201409u);
r1=LD(u32,4,(56u+r4),5201413u);
r0=LD(u32,4,(32u+r4),5201417u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(436u+r4),5201423u);
ST(u32,4,(36u+r4),r2,5201430u);
r2=LD(u32,4,(4u+r3),5201434u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r3),5201441u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r0,5201444u);
ST(u32,4,(40u+r4),r0,5201448u);
r0=LD(u32,4,(0u+r3),5201452u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5201454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201455u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5201456u);r4=p;}
ST(u32,4,(56u+r4),r5,5201457u);
ST(u32,4,(60u+r4),r7,5201461u);
r0=(48u+r4);
r1=r6;
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5201476u,5201471u);r4=p;pc=t;goto out;}
L4f5e44:steps+=19;
r2=LD(u32,4,(72u+r4),5201476u);
r1=LD(u32,4,(4u+r3),5201480u);
r0=LD(u32,4,(24u+r4),5201483u);
ST(u32,4,(36u+r4),r2,5201487u);
r2=LD(u32,4,(8u+r3),5201491u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r3),5201496u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r3),5201501u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5201503u);r4=p;}
ST(u32,4,(44u+r4),r0,5201504u);
r0=LD(u32,4,(440u+r4),5201508u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5201515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201516u);r4=p;}
r0=(48u+r4);
r1=r6;
ST(u32,4,(56u+r4),r5,5201523u);
ST(u32,4,(60u+r4),r7,5201527u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5201536u,5201531u);r4=p;pc=t;goto out;}
L4f5e80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5201536u);r4=p;}
r7=(200u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5201549u,5201544u);r4=p;pc=t;goto out;}
L4f5e8d:steps+=13;
ST(u32,4,(420u+r4),0u,5201549u);
r7=LD(u32,4,(8u+r3),5201560u);
r1=LD(u32,4,(12u+r3),5201563u);
{u32 x=r7,y=(LD(u32,4,(28u+r4),5201566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(4u+r3),5201570u);
r0=LD(u32,4,(0u+r3),5201573u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5201575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5201576u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5201577u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201580u);r4=p;}
r6=(212u+r4);
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5201593u,5201588u);r4=p;pc=t;goto out;}
L4f5eb9:steps+=7;
r6=LD(u32,4,(64u+r4),5201593u);
r0=(4294967295u+r7+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5201602u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201602u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),0u,5201604u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f5f88;
L4f5ed4:steps+=4;
r1=LD(u32,4,(68u+r4),5201620u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5201626u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4f5ee0:steps+=18;
r0=LD(u32,4,(56u+r4),5201632u);
r2=LD(u32,4,(28u+r4),5201636u);
r1=LD(u32,4,(20u+r4),5201640u);
ST(u32,4,(40u+r4),r0,5201644u);
r0=LD(u32,4,(0u+r3),5201648u);
ST(u32,4,(36u+r4),r2,5201650u);
r2=LD(u32,4,(4u+r3),5201654u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5201659u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,5201662u);
r1=LD(u32,4,(440u+r4),5201666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201673u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5201674u);r4=p;}
r0=(48u+r4);
r1=(208u+r4);
ST(u32,4,(56u+r4),r6,5201686u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5201695u,5201690u);r4=p;pc=t;goto out;}
L4f5f1f:steps+=20;
r0=LD(u32,4,(24u+r4),5201695u);
r2=LD(u32,4,(28u+r4),5201699u);
r1=LD(u32,4,(4u+r3),5201703u);
ST(u32,4,(80u+r4),r0,5201706u);
r0=LD(u32,4,(20u+r4),5201710u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r3),5201716u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r2,5201719u);
r2=LD(u32,4,(0u+r3),5201723u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5201725u);r4=p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(92u+r4),r0,5201728u);
r0=LD(u32,4,(440u+r4),5201732u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5201741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201742u);r4=p;}
r0=(88u+r4);
r1=(208u+r4);
ST(u32,4,(96u+r4),r6,5201754u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5201763u,5201758u);r4=p;pc=t;goto out;}
L4f5f63:steps+=12;
r2=LD(u32,4,(8u+r3),5201763u);
r0=(0u+r5+(r5<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5201777u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201777u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(52u+r4),5201779u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(52u+r4),r1,5201788u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5201632u;goto out_flags;}goto L4f5ee0;}
L4f5f88:steps+=4;
r0=LD(u32,4,(428u+r4),5201800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201807u);r4=p;}
r7=(96u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5201817u,5201812u);r4=p;pc=t;goto out;}
L4f5f99:steps+=16;
r0=LD(u32,4,(20u+r4),5201817u);
ST(u8,1,(420u+r4),1u,5201821u);
r7=LD(u32,4,(12u+r3),5201829u);
r1=LD(u32,4,(8u+r3),5201832u);
r2=LD(u32,4,(4u+r3),5201835u);
{u32 x=r2,y=(LD(u32,4,(20u+r4),5201838u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5201846u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5201847u);r4=p;}
ST(u32,4,(36u+r4),r0,5201848u);
r0=LD(u32,4,(0u+r3),5201852u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5201854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201855u);r4=p;}
r6=(108u+r4);
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5201865u,5201860u);r4=p;pc=t;goto out;}
L4f5fc9:steps+=7;
r6=LD(u32,4,(32u+r4),5201865u);
r0=(4294967295u+r7+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5201874u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5201874u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),0u,5201876u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f6090;
L4f5fe4:steps+=5;
r1=LD(u32,4,(56u+r4),5201892u);
r2=LD(u32,4,(20u+r4),5201896u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5201902u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4f5ff4:steps+=17;
r2=LD(u32,4,(4u+r3),5201908u);
r0=LD(u32,4,(68u+r4),5201911u);
r1=LD(u32,4,(24u+r4),5201915u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),5201921u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(76u+r4),r0,5201925u);
r0=LD(u32,4,(0u+r3),5201929u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5201931u);r4=p;}
ST(u32,4,(84u+r4),r1,5201932u);
r1=LD(u32,4,(440u+r4),5201936u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5201943u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5201944u);r4=p;}
r0=(88u+r4);
r1=(104u+r4);
ST(u32,4,(96u+r4),r5,5201953u);
ST(u32,4,(100u+r4),r6,5201957u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5201966u,5201961u);r4=p;pc=t;goto out;}
L4f602e:steps+=19;
r2=LD(u32,4,(72u+r4),5201966u);
r1=LD(u32,4,(4u+r3),5201970u);
r0=LD(u32,4,(24u+r4),5201973u);
ST(u32,4,(36u+r4),r2,5201977u);
r2=LD(u32,4,(8u+r3),5201981u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),5201986u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r3),5201992u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5201994u);r4=p;}
ST(u32,4,(44u+r4),r0,5201995u);
r0=LD(u32,4,(440u+r4),5201999u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5202006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5202007u);r4=p;}
r0=(48u+r4);
r1=(104u+r4);
ST(u32,4,(56u+r4),r5,5202016u);
ST(u32,4,(60u+r4),r6,5202020u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5202029u,5202024u);r4=p;pc=t;goto out;}
L4f606d:steps+=11;
r2=LD(u32,4,(12u+r3),5202029u);
{u32 x=r2,y=(LD(u32,4,(28u+r4),5202032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(60u+r4),5202036u);
r0=(4294967295u+r2+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5202045u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5202045u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(60u+r4),r1,5202052u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5201908u;goto out_flags;}goto L4f5ff4;}
L4f6090:steps+=4;
r0=LD(u32,4,(428u+r4),5202064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5202071u);r4=p;}
r7=(304u+r4);
{u32 t=5191136u,p=r4-4;ST(u32,4,p,5202084u,5202079u);r4=p;pc=t;goto out;}
L4f60a4:steps+=20;
r1=LD(u32,4,(20u+r4),5202084u);
ST(u8,1,(420u+r4),2u,5202088u);
r0=LD(u32,4,(12u+r3),5202096u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r3),5202103u);
r2=(0u+r5+(r5<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r3),5202112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5202114u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5202115u);r4=p;}
ST(u32,4,(80u+r4),r1,5202116u);
r1=LD(u32,4,(4u+r3),5202120u);
{u32 x=r1,y=(LD(u32,4,(28u+r4),5202123u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5202129u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5202130u);r4=p;}
r6=r7;
ST(u32,4,(40u+r4),r0,5202133u);
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5202142u,5202137u);r4=p;pc=t;goto out;}
L4f60de:steps+=8;
r7=LD(u32,4,(64u+r4),5202142u);
r0=LD(u32,4,(72u+r4),5202146u);
r0=(4294967295u+r0+(r7<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5202155u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5202155u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),0u,5202157u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f61cf;
L4f60fd:steps+=7;
r6=LD(u32,4,(32u+r4),5202173u);
r1=LD(u32,4,(24u+r4),5202177u);
r0=(4294967295u+r1+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5202186u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5202186u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),0u,5202188u);
r1=r0;
L4f6116:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),0u,5202200u);
if(((sf^of)|zf))goto L4f61ac;
L4f6126:steps+=8;
r2=LD(u32,4,(68u+r4),5202214u);
r0=LD(u32,4,(56u+r4),5202218u);
r1=LD(u32,4,(20u+r4),5202222u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r2,5202230u);
ST(u32,4,(24u+r4),r0,5202234u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4f6140:steps+=20;
r2=LD(u32,4,(28u+r4),5202240u);
r0=LD(u32,4,(24u+r4),5202244u);
r1=LD(u32,4,(64u+r4),5202248u);
ST(u32,4,(76u+r4),r2,5202252u);
r2=LD(u32,4,(4u+r3),5202256u);
ST(u32,4,(80u+r4),r0,5202259u);
r0=LD(u32,4,(0u+r3),5202263u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5202265u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),5202271u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5202277u);r4=p;}
ST(u32,4,(88u+r4),r1,5202278u);
r1=LD(u32,4,(440u+r4),5202282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5202289u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5202290u);r4=p;}
r0=(88u+r4);
r1=(312u+r4);
ST(u32,4,(100u+r4),r6,5202302u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5202311u,5202306u);r4=p;pc=t;goto out;}
L4f6187:steps+=12;
r0=LD(u32,4,(20u+r4),5202311u);
r2=LD(u32,4,(12u+r3),5202315u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5202327u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5202327u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(60u+r4),5202329u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5202329u);}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r0;
{u32 x=LD(u32,4,(60u+r4),5202338u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5202240u;goto out_flags;}goto L4f6140;}
L4f61a8:steps+=1;
r7=LD(u32,4,(64u+r4),5202344u);
L4f61ac:steps+=10;
r2=LD(u32,4,(8u+r3),5202348u);
r0=(0u+r5+(r5<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r7<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5202362u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5202362u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(52u+r4),5202364u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5202364u);}
{u32 x=LD(u32,4,(32u+r4),5202369u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5202369u);}
{u32 x=LD(u32,4,(52u+r4),5202373u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5202198u;goto out_flags;}goto L4f6116;}
L4f61cf:steps+=2;
r1=(300u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5202395u,5202390u);r4=p;pc=t;goto out;}
L4f61db:steps+=2;
r1=(92u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5202404u,5202399u);r4=p;pc=t;goto out;}
L4f61e4:steps+=2;
r1=(196u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5202416u,5202411u);r4=p;pc=t;goto out;}
L4f61f0:steps+=8;
r1=LD(u32,4,(412u+r4),5202416u);
ST(u32,4,(0u+X->fs),r1,5202423u);
{u32 x=LD(u32,4,r4,5202430u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5202431u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5202432u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5202433u);r4+=4;r5=x;}
{u32 x=r4,y=(408u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5202440u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5202448u:goto L4f6210;
case 5202479u:goto L4f622f;
default:goto out_flags;}
L4f6210:steps+=14;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5202448u);r4=p;}
r6=LD(u32,4,(48u+r1),5202449u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5202453u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5202453u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5202455u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5202456u);r4=p;}
r2=LD(u32,4,(24u+r4),5202457u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5202461u);r4=p;}
r2=LD(u32,4,(24u+r4),5202462u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5202466u);r4=p;}
r2=LD(u32,4,(24u+r4),5202467u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5202471u);r4=p;}
r7=r0;
{u32 t=5202544u,p=r4-4;ST(u32,4,p,5202479u,5202474u);r4=p;pc=t;goto out;}
L4f622f:steps+=3;
{u32 x=LD(u32,4,r4,5202479u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5202480u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5202481u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5202496u:goto L4f6240;
case 5202523u:goto L4f625b;
default:goto out_flags;}
L4f6240:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5202496u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5202497u);r4=p;}
r6=LD(u32,4,(48u+r1),5202498u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5202502u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5202502u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5202504u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5202505u);r4=p;}
r2=LD(u32,4,(24u+r4),5202506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5202510u);r4=p;}
r2=LD(u32,4,(24u+r4),5202511u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5202515u);r4=p;}
r7=r0;
{u32 t=5202672u,p=r4-4;ST(u32,4,p,5202523u,5202518u);r4=p;pc=t;goto out;}
L4f625b:steps+=4;
{u32 x=LD(u32,4,r4,5202523u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5202524u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5202525u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5202526u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5202544u:goto L4f6270;
case 5202558u:goto L4f627e;
case 5202562u:goto L4f6282;
case 5202569u:goto L4f6289;
case 5202576u:goto L4f6290;
case 5202640u:goto L4f62d0;
default:goto out_flags;}
L4f6270:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5202549u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5202550u);r4=p;}
r5=LD(u32,4,(48u+r4),5202551u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5202555u);r4=p;}
if((sf^of))goto L4f62d0;
L4f627e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4f62d0;
L4f6282:steps+=3;
r3=LD(u32,4,(44u+r1),5202562u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f62d0;
L4f6289:steps+=3;
r6=LD(u32,4,(48u+r1),5202569u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f62d0;
L4f6290:steps+=23;
r0=LD(u32,4,(36u+r1),5202576u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5202580u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5202580u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r0=LD(u32,4,(40u+r1),5202584u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5202588u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5202588u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(16u+r4),r2,5202595u);
ST(u32,4,(24u+r4),r6,5202599u);
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(28u+r4),r0,5202608u);
r0=LD(u32,4,(48u+r4),5202612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5202616u);r4=p;}
ST(u32,4,(24u+r4),r2,5202617u);
r2=LD(u32,4,(48u+r4),5202621u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5202625u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5202626u);r4=p;}
r1=LD(u32,4,(52u+r4),5202627u);
r0=(28u+r4);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5202640u,5202635u);r4=p;pc=t;goto out;}
L4f62d0:steps+=5;
{u32 x=LD(u32,4,r4,5202640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5202641u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5202642u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5202646u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f62f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5202672u:goto L4f62f0;
case 5202686u:goto L4f62fe;
case 5202690u:goto L4f6302;
case 5202697u:goto L4f6309;
case 5202704u:goto L4f6310;
case 5202763u:goto L4f634b;
default:goto out_flags;}
L4f62f0:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5202677u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5202678u);r4=p;}
r5=LD(u32,4,(40u+r4),5202679u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5202683u);r4=p;}
if((sf^of))goto L4f634b;
L4f62fe:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4f634b;
L4f6302:steps+=3;
r3=LD(u32,4,(44u+r1),5202690u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f634b;
L4f6309:steps+=3;
r6=LD(u32,4,(48u+r1),5202697u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f634b;
L4f6310:steps+=21;
r0=LD(u32,4,(36u+r1),5202704u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5202708u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5202708u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r0=LD(u32,4,(40u+r1),5202712u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5202716u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5202716u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(16u+r4),r2,5202723u);
ST(u32,4,(24u+r4),r6,5202727u);
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(28u+r4),r0,5202736u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5202744u);r4=p;}
r0=LD(u32,4,(44u+r4),5202745u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5202749u);r4=p;}
r1=LD(u32,4,(44u+r4),5202750u);
ST(u32,4,(28u+r4),r2,5202754u);
{u32 t=5198144u,p=r4-4;ST(u32,4,p,5202763u,5202758u);r4=p;pc=t;goto out;}
L4f634b:steps+=5;
{u32 x=LD(u32,4,r4,5202763u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5202764u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5202765u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5202769u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5202784u:goto L4f6360;
case 5202858u:goto L4f63aa;
case 5202866u:goto L4f63b2;
case 5202871u:goto L4f63b7;
case 5202883u:goto L4f63c3;
case 5202891u:goto L4f63cb;
case 5202896u:goto L4f63d0;
case 5202925u:goto L4f63ed;
case 5202932u:goto L4f63f4;
case 5202961u:goto L4f6411;
case 5202973u:goto L4f641d;
case 5202977u:goto L4f6421;
case 5202983u:goto L4f6427;
case 5202992u:goto L4f6430;
case 5202997u:goto L4f6435;
case 5203003u:goto L4f643b;
case 5203043u:goto L4f6463;
case 5203056u:goto L4f6470;
case 5203060u:goto L4f6474;
case 5203065u:goto L4f6479;
case 5203070u:goto L4f647e;
case 5203074u:goto L4f6482;
case 5203080u:goto L4f6488;
case 5203092u:goto L4f6494;
case 5203101u:goto L4f649d;
case 5203111u:goto L4f64a7;
case 5203125u:goto L4f64b5;
case 5203130u:goto L4f64ba;
case 5203135u:goto L4f64bf;
case 5203140u:goto L4f64c4;
case 5203144u:goto L4f64c8;
case 5203150u:goto L4f64ce;
case 5203154u:goto L4f64d2;
case 5203156u:goto L4f64d4;
case 5203162u:goto L4f64da;
case 5203175u:goto L4f64e7;
case 5203186u:goto L4f64f2;
case 5203200u:goto L4f6500;
case 5203213u:goto L4f650d;
case 5203218u:goto L4f6512;
case 5203222u:goto L4f6516;
case 5203228u:goto L4f651c;
case 5203232u:goto L4f6520;
case 5203234u:goto L4f6522;
case 5203240u:goto L4f6528;
case 5203254u:goto L4f6536;
case 5203264u:goto L4f6540;
case 5203275u:goto L4f654b;
case 5203287u:goto L4f6557;
case 5203312u:goto L4f6570;
case 5203316u:goto L4f6574;
case 5203321u:goto L4f6579;
case 5203326u:goto L4f657e;
case 5203330u:goto L4f6582;
case 5203336u:goto L4f6588;
case 5203340u:goto L4f658c;
case 5203342u:goto L4f658e;
case 5203357u:goto L4f659d;
case 5203365u:goto L4f65a5;
case 5203375u:goto L4f65af;
case 5203383u:goto L4f65b7;
case 5203393u:goto L4f65c1;
case 5203399u:goto L4f65c7;
case 5203420u:goto L4f65dc;
case 5203428u:goto L4f65e4;
case 5203434u:goto L4f65ea;
case 5203462u:goto L4f6606;
case 5203473u:goto L4f6611;
case 5203507u:goto L4f6633;
case 5203514u:goto L4f663a;
case 5203518u:goto L4f663e;
case 5203533u:goto L4f664d;
case 5203547u:goto L4f665b;
case 5203567u:goto L4f666f;
case 5203569u:goto L4f6671;
case 5203574u:goto L4f6676;
case 5203579u:goto L4f667b;
case 5203583u:goto L4f667f;
case 5203589u:goto L4f6685;
case 5203593u:goto L4f6689;
case 5203595u:goto L4f668b;
case 5203611u:goto L4f669b;
case 5203634u:goto L4f66b2;
case 5203640u:goto L4f66b8;
case 5203668u:goto L4f66d4;
case 5203677u:goto L4f66dd;
case 5203691u:goto L4f66eb;
case 5203704u:goto L4f66f8;
case 5203714u:goto L4f6702;
case 5203717u:goto L4f6705;
case 5203745u:goto L4f6721;
default:goto out_flags;}
L4f6360:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5202784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5202790u);r4=p;}
{u32 x=7829816u,p=r4-4;ST(u32,4,p,x,5202792u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5202797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5202803u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5202807u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5202814u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5202818u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5202819u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5202820u);r4=p;}
r0=LD(u32,4,(8474856u),5202821u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5202828u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,5202833u);
r6=LD(u32,4,(40u+r5),5202839u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r5),5202845u);
ST(u32,4,(20u+r4),r1,5202848u);
ST(u32,4,(24u+r4),r2,5202852u);
if(!zf)goto L4f63b7;
L4f63aa:steps+=2;
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5049728u,p=r4-4;ST(u32,4,p,5202866u,5202861u);r4=p;pc=t;goto out;}
L4f63b2:steps+=2;
ST(u32,4,(40u+r5),r0,5202866u);
r6=r0;
L4f63b7:steps+=4;
{u32 x=LD(u8,1,(28u+r5),5202871u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(36u+r5),5202875u);
r7=LD(u32,4,(32u+r5),5202878u);
if(zf)goto L4f6421;
L4f63c3:steps+=3;
r0=LD(u32,4,(24u+r5),5202883u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4f63f4;
L4f63cb:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4f6421;
L4f63d0:steps+=14;
r0=LD(u32,4,(16u+r5),5202896u);
r1=LD(u32,4,(12u+r5),5202899u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5202902u);r4=p;}
r6=LD(u32,4,(20u+r5),5202903u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5202906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5202907u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5202908u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5202910u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5202912u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5202913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5202914u);r4=p;}
r1=LD(u32,4,(52u+r4),5202915u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5202919u);r4=p;}
{u32 t=5202784u,p=r4-4;ST(u32,4,p,5202925u,5202920u);r4=p;pc=t;goto out;}
L4f63ed:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),5202927u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,5202927u);}
goto L4f641d;
L4f63f4:steps+=14;
r0=LD(u32,4,(16u+r5),5202932u);
r1=LD(u32,4,(12u+r5),5202935u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5202938u);r4=p;}
r6=LD(u32,4,(20u+r5),5202939u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5202942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5202943u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5202944u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5202946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5202948u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5202949u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5202950u);r4=p;}
r1=LD(u32,4,(52u+r4),5202951u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5202955u);r4=p;}
{u32 t=5202784u,p=r4-4;ST(u32,4,p,5202961u,5202956u);r4=p;pc=t;goto out;}
L4f6411:steps+=6;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(12u+r5),5202970u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,5202970u);}
L4f641d:steps+=1;
r2=LD(u32,4,(24u+r4),5202973u);
L4f6421:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4f6435;
L4f6427:steps+=4;
r0=LD(u32,4,(20u+r2),5202983u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f6435;
L4f6430:steps+=2;
ST(u32,4,(36u+r5),r3,5202992u);
goto L4f643b;
L4f6435:steps+=2;
r0=LD(u32,4,(20u+r2),5202997u);
ST(u32,4,(36u+r5),r0,5203000u);
L4f643b:steps+=9;
ST(u32,4,(92u+r4),15u,5203003u);
ST(u32,4,(88u+r4),r1,5203011u);
ST(u8,1,(72u+r4),0u,5203015u);
{u32 x=r7,y=(LD(u32,4,(36u+r5),5203020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
ST(u32,4,(112u+r4),r1,5203025u);
ST(u32,4,(32u+r4),r1,5203029u);
ST(u32,4,(40u+r4),r6,5203033u);
if(!(sf^of))goto L4f66b2;
L4f6463:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(44u+r4),r7,5203046u);
goto L4f6474;
L4f6470:steps+=1;
r2=LD(u32,4,(24u+r4),5203056u);
L4f6474:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r2),5203060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4f6482;
L4f6479:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5203070u,5203065u);r4=p;pc=t;goto out;}
L4f647e:steps+=1;
r2=LD(u32,4,(24u+r4),5203070u);
L4f6482:steps+=2;
{u32 x=LD(u32,4,(24u+r2),5203074u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f6494;
L4f6488:steps+=4;
r0=LD(u32,4,(4u+r2),5203080u);
r3=(4u+r2);
ST(u32,4,(36u+r4),r3,5203086u);
goto L4f649d;
L4f6494:steps+=3;
r0=(4u+r2);
ST(u32,4,(36u+r4),r0,5203095u);
r3=r0;
L4f649d:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5203101u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f6671;
L4f64a7:steps+=3;
r1=LD(u32,4,(20u+r4),5203111u);
{u32 x=LD(u8,1,(74u+r1),5203115u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6671;
L4f64b5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5203125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f64f2;
L4f64ba:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r2),5203130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4f64c8;
L4f64bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5203140u,5203135u);r4=p;pc=t;goto out;}
L4f64c4:steps+=1;
r2=LD(u32,4,(24u+r4),5203140u);
L4f64c8:steps+=2;
{u32 x=LD(u32,4,(24u+r2),5203144u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f64d2;
L4f64ce:steps+=2;
r0=LD(u32,4,(0u+r3),5203150u);
goto L4f64d4;
L4f64d2:steps+=1;
r0=r3;
L4f64d4:steps+=2;
{u32 x=LD(u8,1,(0u+r7+(r0<<0)),5203156u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f64f2;
L4f64da:steps+=4;
{u32 x=94u,p=r4-4;ST(u32,4,p,x,5203162u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5203164u);r4=p;}
r1=(76u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5203175u,5203170u);r4=p;pc=t;goto out;}
L4f64e7:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4f669b;
L4f64f2:steps+=4;
r0=LD(u32,4,(36u+r5),5203186u);
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f66b2;
L4f6500:steps+=3;
{u32 x=r7,y=(LD(u32,4,(20u+r2),5203200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,5203203u);
if((cf|zf))goto L4f6516;
L4f650d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5203218u,5203213u);r4=p;pc=t;goto out;}
L4f6512:steps+=1;
r2=LD(u32,4,(24u+r4),5203218u);
L4f6516:steps+=2;
{u32 x=LD(u32,4,(24u+r2),5203222u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f6520;
L4f651c:steps+=2;
r0=LD(u32,4,(0u+r3),5203228u);
goto L4f6522;
L4f6520:steps+=1;
r0=r3;
L4f6522:steps+=2;
{u32 x=LD(u8,1,(0u+r7+(r0<<0)),5203234u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f6557;
L4f6528:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5203240u);r4=p;}
{u32 x=8092252u,p=r4-4;ST(u32,4,p,x,5203242u);r4=p;}
r1=r2;
{u32 t=4214256u,p=r4-4;ST(u32,4,p,5203254u,5203249u);r4=p;pc=t;goto out;}
L4f6536:steps+=3;
r1=(1u+r0+(r6<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5203258u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,5203264u,5203259u);r4=p;pc=t;goto out;}
L4f6540:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f65e4;
L4f654b:steps+=3;
r2=LD(u32,4,(40u+r5),5203275u);
ST(u32,4,(28u+r4),r2,5203278u);
goto L4f65e4;
L4f6557:steps+=4;
r6=r7;
r7=20u;
ST(u32,4,(48u+r4),6u,5203294u);
goto L4f6574;
L4f6570:steps+=1;
r3=LD(u32,4,(36u+r4),5203312u);
L4f6574:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r2),5203316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4f6582;
L4f6579:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5203326u,5203321u);r4=p;pc=t;goto out;}
L4f657e:steps+=1;
r2=LD(u32,4,(24u+r4),5203326u);
L4f6582:steps+=2;
{u32 x=LD(u32,4,(24u+r2),5203330u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f658c;
L4f6588:steps+=2;
r0=LD(u32,4,(0u+r3),5203336u);
goto L4f658e;
L4f658c:steps+=1;
r0=r3;
L4f658e:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r0<<0)),5203342u)))<<0)&255u);
r3=(r3&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4f65a5;
L4f659d:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4f65c7;
L4f65a5:steps+=4;
r3=(r3&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4f65b7;
L4f65af:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r0,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4f65c7;
L4f65b7:steps+=4;
r3=(r3&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4f65c7;
L4f65c1:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r0,y=(87u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4f65c7:steps+=7;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(28u+r4),5203409u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5203409u);}
{u32 x=LD(u32,4,(48u+r4),5203413u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5203413u);}
if(!zf){if(steps>=X->end){pc=5203312u;goto out_flags;}goto L4f6570;}
L4f65dc:steps+=2;
r7=LD(u32,4,(44u+r4),5203420u);
r6=LD(u32,4,(40u+r4),5203424u);
L4f65e4:steps+=2;
{u32 x=LD(u8,1,(28u+r5),5203428u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f663e;
L4f65ea:steps+=10;
r0=LD(u32,4,(16u+r5),5203434u);
r1=LD(u32,4,(12u+r5),5203437u);
r2=LD(u32,4,(32u+r4),5203440u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5203444u);r4=p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5203447u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5203452u);r4=p;}
r0=LD(u32,4,(32u+r4),5203453u);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5203462u,5203457u);r4=p;pc=t;goto out;}
L4f6606:steps+=3;
r6=LD(u32,4,(20u+r4),5203462u);
r0=r6;
{u32 t=5191952u,p=r4-4;ST(u32,4,p,5203473u,5203468u);r4=p;pc=t;goto out;}
L4f6611:steps+=10;
r1=LD(u32,4,(12u+r0),5203473u);
r0=LD(u32,4,(28u+r4),5203476u);
r2=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5203482u);r4=p;}
r1=LD(u8,1,(34u+r4),5203483u);
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5203494u);r4=p;}
r2=((r0>>8)&255u);
r0=(60u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,5203507u,5203502u);r4=p;pc=t;goto out;}
L4f6633:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5203514u,5203509u);r4=p;pc=t;goto out;}
L4f663a:steps+=1;
r6=LD(u32,4,(40u+r4),5203514u);
L4f663e:steps+=4;
r0=LD(u32,4,(20u+r4),5203518u);
{u32 x=r6,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5191888u,p=r4-4;ST(u32,4,p,5203533u,5203528u);r4=p;pc=t;goto out;}
L4f664d:steps+=6;
r2=LD(u32,4,(0u+r0),5203533u);
r2=LD(u32,4,(28u+r2),5203535u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5203542u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,5203547u,5203545u);r4=p;pc=t;goto out;}
L4f665b:steps+=5;
{u32 x=LD(u32,4,(32u+r4),5203547u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5203547u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5203551u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5203553u);r4=p;}
r1=(76u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5203567u,5203562u);r4=p;pc=t;goto out;}
L4f666f:steps+=1;
goto L4f669b;
L4f6671:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r2),5203569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4f667f;
L4f6676:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5203579u,5203574u);r4=p;pc=t;goto out;}
L4f667b:steps+=1;
r2=LD(u32,4,(24u+r4),5203579u);
L4f667f:steps+=2;
{u32 x=LD(u32,4,(24u+r2),5203583u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f6689;
L4f6685:steps+=2;
r0=LD(u32,4,(0u+r3),5203589u);
goto L4f668b;
L4f6689:steps+=1;
r0=r3;
L4f668b:steps+=5;
r0=LD(u8,1,(0u+r0+(r6<<0)),5203595u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5203599u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5203600u);r4=p;}
r1=(76u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5203611u,5203606u);r4=p;pc=t;goto out;}
L4f669b:steps+=6;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(36u+r5),5203617u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,5203620u);
ST(u32,4,(44u+r4),r7,5203624u);
if((sf^of)){if(steps>=X->end){pc=5203056u;goto out_flags;}goto L4f6470;}
L4f66b2:steps+=2;
{u32 x=LD(u8,1,(28u+r5),5203634u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f66d4;
L4f66b8:steps+=10;
r1=LD(u32,4,(16u+r5),5203640u);
r2=LD(u32,4,(12u+r5),5203643u);
r0=LD(u32,4,(32u+r4),5203646u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5203650u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5203653u);r4=p;}
r0=LD(u32,4,(28u+r4),5203654u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5203662u);r4=p;}
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5203668u,5203663u);r4=p;pc=t;goto out;}
L4f66d4:steps+=2;
r0=LD(u32,4,(20u+r4),5203668u);
{u32 t=5191888u,p=r4-4;ST(u32,4,p,5203677u,5203672u);r4=p;pc=t;goto out;}
L4f66dd:steps+=6;
r2=LD(u32,4,(0u+r0),5203677u);
r2=LD(u32,4,(28u+r2),5203679u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5203686u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,5203691u,5203689u);r4=p;pc=t;goto out;}
L4f66eb:steps+=4;
r6=r0;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5203693u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(92u+r4),5203697u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f6705;
L4f66f8:steps+=3;
r0=LD(u32,4,(72u+r4),5203704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5203708u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5203714u,5203709u);r4=p;pc=t;goto out;}
L4f6702:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f6705:steps+=10;
r0=r6;
r1=LD(u32,4,(104u+r4),5203719u);
ST(u32,4,(0u+X->fs),r1,5203723u);
{u32 x=LD(u32,4,r4,5203730u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5203731u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5203732u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5203733u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),5203734u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5203745u,5203740u);r4=p;pc=t;goto out;}
L4f6721:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5203747u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5203748u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5203760u:goto L4f6730;
case 5203768u:goto L4f6738;
case 5203776u:goto L4f6740;
case 5203781u:goto L4f6745;
case 5203824u:goto L4f6770;
default:goto out_flags;}
L4f6730:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5203760u);r4=p;}
r6=(0u+r1+(r0<<0));
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f6745;
L4f6738:steps+=4;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f6745;
L4f6740:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5203779u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5203780u);r4+=4;goto out;}
L4f6745:steps+=17;
r2=LD(u32,4,(32u+r4),5203781u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5203785u);r4=p;}
r2=LD(u32,4,(24u+r4),5203786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5203790u);r4=p;}
r0=LD(u32,4,(36u+r4),5203791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5203795u);r4=p;}
r1=LD(u32,4,(36u+r4),5203796u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5203800u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5203802u);r4=p;}
r0=LD(u32,4,(36u+r4),5203803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5203807u);r4=p;}
r1=LD(u32,4,(36u+r4),5203808u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5203812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5203813u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5203814u);r4=p;}
r1=LD(u32,4,(44u+r4),5203815u);
{u32 t=5202784u,p=r4-4;ST(u32,4,p,5203824u,5203819u);r4=p;pc=t;goto out;}
L4f6770:steps+=2;
{u32 x=LD(u32,4,r4,5203824u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5203825u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5203840u:goto L4f6780;
case 5203927u:goto L4f67d7;
case 5203963u:goto L4f67fb;
case 5203983u:goto L4f680f;
case 5203992u:goto L4f6818;
case 5203998u:goto L4f681e;
case 5204004u:goto L4f6824;
case 5204011u:goto L4f682b;
case 5204026u:goto L4f683a;
case 5204037u:goto L4f6845;
case 5204049u:goto L4f6851;
case 5204058u:goto L4f685a;
case 5204061u:goto L4f685d;
case 5204127u:goto L4f689f;
case 5204137u:goto L4f68a9;
case 5204148u:goto L4f68b4;
case 5204152u:goto L4f68b8;
case 5204157u:goto L4f68bd;
case 5204163u:goto L4f68c3;
case 5204168u:goto L4f68c8;
case 5204171u:goto L4f68cb;
case 5204182u:goto L4f68d6;
case 5204192u:goto L4f68e0;
case 5204206u:goto L4f68ee;
case 5204208u:goto L4f68f0;
case 5204213u:goto L4f68f5;
case 5204217u:goto L4f68f9;
case 5204223u:goto L4f68ff;
case 5204228u:goto L4f6904;
case 5204231u:goto L4f6907;
case 5204237u:goto L4f690d;
case 5204241u:goto L4f6911;
case 5204249u:goto L4f6919;
case 5204253u:goto L4f691d;
case 5204259u:goto L4f6923;
case 5204263u:goto L4f6927;
case 5204283u:goto L4f693b;
case 5204304u:goto L4f6950;
case 5204332u:goto L4f696c;
case 5204343u:goto L4f6977;
case 5204374u:goto L4f6996;
case 5204385u:goto L4f69a1;
case 5204397u:goto L4f69ad;
case 5204445u:goto L4f69dd;
case 5204448u:goto L4f69e0;
case 5204467u:goto L4f69f3;
case 5204485u:goto L4f6a05;
case 5204500u:goto L4f6a14;
case 5204502u:goto L4f6a16;
case 5204507u:goto L4f6a1b;
case 5204513u:goto L4f6a21;
case 5204518u:goto L4f6a26;
case 5204521u:goto L4f6a29;
case 5204527u:goto L4f6a2f;
case 5204537u:goto L4f6a39;
case 5204539u:goto L4f6a3b;
case 5204546u:goto L4f6a42;
case 5204549u:goto L4f6a45;
case 5204601u:goto L4f6a79;
case 5204614u:goto L4f6a86;
case 5204622u:goto L4f6a8e;
case 5204626u:goto L4f6a92;
case 5204628u:goto L4f6a94;
case 5204636u:goto L4f6a9c;
case 5204638u:goto L4f6a9e;
case 5204644u:goto L4f6aa4;
case 5204648u:goto L4f6aa8;
case 5204681u:goto L4f6ac9;
case 5204684u:goto L4f6acc;
case 5204688u:goto L4f6ad0;
case 5204699u:goto L4f6adb;
case 5204702u:goto L4f6ade;
case 5204709u:goto L4f6ae5;
case 5204755u:goto L4f6b13;
case 5204762u:goto L4f6b1a;
case 5204768u:goto L4f6b20;
case 5204772u:goto L4f6b24;
case 5204780u:goto L4f6b2c;
case 5204784u:goto L4f6b30;
case 5204786u:goto L4f6b32;
case 5204794u:goto L4f6b3a;
case 5204796u:goto L4f6b3c;
case 5204805u:goto L4f6b45;
case 5204808u:goto L4f6b48;
case 5204814u:goto L4f6b4e;
case 5204821u:goto L4f6b55;
case 5204836u:goto L4f6b64;
case 5204842u:goto L4f6b6a;
case 5204850u:goto L4f6b72;
case 5204863u:goto L4f6b7f;
case 5204867u:goto L4f6b83;
case 5204873u:goto L4f6b89;
case 5204884u:goto L4f6b94;
case 5204898u:goto L4f6ba2;
case 5204908u:goto L4f6bac;
case 5204911u:goto L4f6baf;
case 5204942u:goto L4f6bce;
default:goto out_flags;}
L4f6780:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5203840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5203846u);r4=p;}
{u32 x=7861304u,p=r4-4;ST(u32,4,p,x,5203848u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5203853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5203859u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5203863u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5203870u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5203874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5203875u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5203876u);r4=p;}
r0=LD(u32,4,(8474856u),5203877u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5203884u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5203892u);
r0=LD(u32,4,(24u+r5),5203898u);
r3=LD(u32,4,(12u+r5),5203901u);
ST(u32,4,(44u+r4),r0,5203904u);
r0=r2;
ST(u32,4,(28u+r4),r2,5203910u);
ST(u32,4,(24u+r4),r3,5203914u);
ST(u32,4,(60u+r4),r1,5203918u);
{u32 t=5191952u,p=r4-4;ST(u32,4,p,5203927u,5203922u);r4=p;pc=t;goto out;}
L4f67d7:steps+=10;
r1=LD(u32,4,(0u+r0),5203927u);
ST(u32,4,(76u+r4),r1,5203929u);
r1=LD(u32,4,(4u+r0),5203933u);
ST(u32,4,(80u+r4),r1,5203936u);
r1=LD(u32,4,(8u+r0),5203940u);
r0=LD(u32,4,(12u+r0),5203943u);
ST(u32,4,(84u+r4),r1,5203946u);
r1=(76u+r4);
ST(u32,4,(88u+r4),r0,5203954u);
{u32 t=5049728u,p=r4-4;ST(u32,4,p,5203963u,5203958u);r4=p;pc=t;goto out;}
L4f67fb:steps+=5;
r1=r0;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5203977u);
if(!zf)goto L4f6818;
L4f680f:steps+=2;
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5203988u);
L4f6818:steps+=2;
{u32 x=LD(u32,4,(28u+r5),5203992u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f6824;
L4f681e:steps+=2;
r0=LD(u32,4,(20u+r3),5203998u);
ST(u32,4,(28u+r5),r0,5204001u);
L4f6824:steps+=2;
r0=r2;
{u32 t=5191888u,p=r4-4;ST(u32,4,p,5204011u,5204006u);r4=p;pc=t;goto out;}
L4f682b:steps+=6;
r6=r0;
r2=LD(u32,4,(0u+r6),5204013u);
r0=LD(u32,4,(8u+r2),5204015u);
r1=r6;
ST(u32,4,(72u+r4),r6,5204020u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5204026u,5204024u);r4=p;pc=t;goto out;}
L4f683a:steps+=5;
r2=LD(u32,4,(0u+r6),5204026u);
r7=r0;
r0=LD(u32,4,(4u+r2),5204030u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5204037u,5204035u);r4=p;pc=t;goto out;}
L4f6845:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),5204039u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5204043u);
if(!zf)goto L4f685d;
L4f6851:steps+=4;
r2=LD(u32,4,(0u+r6),5204049u);
r0=LD(u32,4,(24u+r2),5204051u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5204058u,5204056u);r4=p;pc=t;goto out;}
L4f685a:steps+=1;
ST(u32,4,(16u+r5),r0,5204058u);
L4f685d:steps+=16;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(116u+r4),15u,5204063u);
ST(u32,4,(112u+r4),r6,5204071u);
ST(u8,1,(96u+r4),0u,5204075u);
r0=LD(u32,4,(60u+r4),5204080u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r6,5204090u);
ST(u32,4,(32u+r4),r1,5204097u);
ST(u8,1,(48u+r4),((r1>>0)&255u),5204101u);
ST(u8,1,(68u+r4),((r1>>0)&255u),5204105u);
ST(u32,4,(36u+r4),4294967295u,5204109u);
ST(u32,4,(52u+r4),r1,5204117u);
ST(u32,4,(40u+r4),r1,5204121u);
if(zf)goto L4f68a9;
L4f689f:steps+=3;
r0=LD(u32,4,(0u+r0),5204127u);
ST(u32,4,(40u+r4),r0,5204129u);
ST(u32,4,(32u+r4),r0,5204133u);
L4f68a9:steps+=3;
r0=LD(u32,4,(20u+r3),5204137u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4f6adb;
L4f68b4:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4f68bd;
L4f68b8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5204157u,5204152u);r4=p;pc=t;goto out;}
L4f68bd:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5204157u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f68c8;
L4f68c3:steps+=2;
r0=LD(u32,4,(4u+r3),5204163u);
goto L4f68cb;
L4f68c8:steps+=1;
r0=(4u+r3);
L4f68cb:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5204171u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(48u+r4),((r0>>0)&255u),5204176u);
if(!zf)goto L4f6919;
L4f68d6:steps+=3;
r1=LD(u32,4,(28u+r4),5204182u);
{u32 x=LD(u8,1,(74u+r1),5204186u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f693b;
L4f68e0:steps+=5;
r1=LD(u32,4,(20u+r3),5204192u);
r0=(1u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,5204200u);
if(!cf)goto L4f693b;
L4f68ee:steps+=1;
if((cf|zf))goto L4f68f9;
L4f68f0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5204213u,5204208u);r4=p;pc=t;goto out;}
L4f68f5:steps+=1;
r0=LD(u32,4,(64u+r4),5204213u);
L4f68f9:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5204217u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f6904;
L4f68ff:steps+=2;
r1=LD(u32,4,(4u+r3),5204223u);
goto L4f6907;
L4f6904:steps+=1;
r1=(4u+r3);
L4f6907:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r0<<0)),5204231u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f6911;
L4f690d:steps+=2;
r6=r0;
goto L4f693b;
L4f6911:steps+=2;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4f6ad0;
L4f6919:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f6923;
L4f691d:steps+=2;
ST(u32,4,(36u+r4),r6,5204253u);
goto L4f693b;
L4f6923:steps+=2;
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f693b;
L4f6927:steps+=6;
r2=LD(u32,4,(8u+r5),5204263u);
r0=LD(u32,4,(8u+r2),5204266u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r6,5204272u);
ST(u32,4,(32u+r4),r0,5204276u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4f693b:steps+=8;
r2=LD(u32,4,(68u+r4),5204283u);
r1=LD(u32,4,(72u+r4),5204287u);
r0=LD(u32,4,(0u+r1),5204291u);
r0=LD(u32,4,(36u+r0),5204293u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5204296u);r4=p;}
r2=LD(u32,4,(52u+r4),5204297u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5204301u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5204304u,5204302u);r4=p;pc=t;goto out;}
L4f6950:steps+=7;
r2=LD(u32,4,(8u+r5),5204304u);
{u32 x=LD(u32,4,(32u+r4),5204307u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5204307u);}
r3=LD(u32,4,(8u+r2),5204311u);
{u32 x=LD(u32,4,(32u+r4),5204314u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(48u+r4),5204318u)))<<0)&255u);
ST(u8,1,(68u+r4),((r1>>0)&255u),5204322u);
if(((sf^of)|zf))goto L4f6ac9;
L4f696c:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5204332u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6a3b;
L4f6977:steps+=9;
r1=LD(u32,4,(20u+r4),5204343u);
r6=r2;
r0=LD(u32,4,(4u+r6),5204349u);
r2=LD(u32,4,(28u+r4),5204352u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5204356u;if(X->exec(X->cpu,4,66597762891788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5204356u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5204361u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5204365u;if(X->exec(X->cpu,45,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5204365u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5204374u,5204369u);r4=p;pc=t;goto out;}
L4f6996:steps+=4;
r2=LD(u32,4,(28u+r4),5204374u);
r1=LD(u32,4,(36u+r2),5204378u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4f69e0;
L4f69a1:steps+=5;
r2=LD(u32,4,(44u+r2),5204385u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(16u+r5),5204390u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f69e0;
L4f69ad:steps+=19;
r0=LD(u32,4,(56u+r4),5204397u);
r1=LD(u32,4,(20u+r5),5204401u);
r2=LD(u32,4,(64u+r4),5204404u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5204408u);r4=p;}
r0=LD(u32,4,(40u+r4),5204409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5204413u);r4=p;}
r1=LD(u32,4,(0u+r6),5204414u);
{u32 x=r1,y=(LD(u32,4,(48u+r4),5204416u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5204420u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5204421u);r4=p;}
r2=LD(u32,4,(40u+r4),5204422u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5204426u);r4=p;}
r1=LD(u32,4,(48u+r4),5204427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5204431u);r4=p;}
r2=LD(u32,4,(28u+r5),5204432u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5204435u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=5203760u,p=r4-4;ST(u32,4,p,5204445u,5204440u);r4=p;pc=t;goto out;}
L4f69dd:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f69e0:steps+=5;
r2=LD(u32,4,(32u+r4),5204448u);
r0=LD(u32,4,(40u+r4),5204452u);
r3=(0u+r0+(r2<<0));
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4f6b48;
L4f69f3:steps+=4;
r6=LD(u32,4,(36u+r4),5204467u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(48u+r4),5204474u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6a9e;
L4f6a05:steps+=4;
r7=LD(u32,4,(24u+r4),5204485u);
r0=LD(u32,4,(20u+r7),5204489u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4f6a9e;
L4f6a14:steps+=1;
if((cf|zf))goto L4f6a1b;
L4f6a16:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5204507u,5204502u);r4=p;pc=t;goto out;}
L4f6a1b:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5204507u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f6a26;
L4f6a21:steps+=2;
r0=LD(u32,4,(4u+r7),5204513u);
goto L4f6a29;
L4f6a26:steps+=1;
r0=(4u+r7);
L4f6a29:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5204521u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f6a9e;
L4f6a2f:steps+=4;
r0=LD(u32,4,(20u+r7),5204527u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5204507u;goto out_flags;}goto L4f6a1b;}
L4f6a39:steps+=1;
goto L4f6a9e;
L4f6a3b:steps+=3;
r1=(1u+r7);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f6a45;
L4f6a42:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4f6a45:steps+=21;
r2=LD(u32,4,(56u+r4),5204549u);
r1=LD(u32,4,(20u+r5),5204553u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5204556u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5204557u);r4=p;}
r1=LD(u32,4,(8u+r5),5204558u);
r2=LD(u32,4,(4u+r1),5204561u);
{u32 x=r2,y=(LD(u32,4,(28u+r4),5204564u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r1),5204568u);
{u32 x=r1,y=(LD(u32,4,(48u+r4),5204570u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5204574u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5204575u);r4=p;}
r2=LD(u32,4,(40u+r4),5204576u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5204580u);r4=p;}
r1=LD(u32,4,(48u+r4),5204581u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5204585u);r4=p;}
r2=LD(u32,4,(28u+r5),5204586u);
r0=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5204591u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=5203760u,p=r4-4;ST(u32,4,p,5204601u,5204596u);r4=p;pc=t;goto out;}
L4f6a79:steps+=4;
r3=r0;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4f6b45;
L4f6a86:steps+=3;
r0=LD(u32,4,(44u+r4),5204614u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6a94;
L4f6a8e:steps+=2;
{u32 x=r3,y=(LD(u32,4,(0u+r0),5204622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f6a94;
L4f6a92:steps+=1;
ST(u32,4,(0u+r0),r3,5204626u);
L4f6a94:steps+=3;
r0=LD(u32,4,(60u+r4),5204628u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6a9e;
L4f6a9c:steps+=1;
ST(u32,4,(0u+r0),r3,5204636u);
L4f6a9e:steps+=2;
{u32 x=r3,y=(LD(u32,4,(52u+r4),5204638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f6aa8;
L4f6aa4:steps+=1;
ST(u32,4,(52u+r4),r3,5204644u);
L4f6aa8:steps+=9;
r2=LD(u32,4,(16u+r5),5204648u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5204653u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5204653u);}
r7=r6;
ST(u32,4,(36u+r4),4294967295u,5204659u);
ST(u32,4,(32u+r4),r0,5204667u);
ST(u8,1,(68u+r4),((r0>>0)&255u),5204671u);
ST(u32,4,(40u+r4),r0,5204675u);
goto L4f6acc;
L4f6ac9:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4f6acc:steps+=1;
r3=LD(u32,4,(24u+r4),5204684u);
L4f6ad0:steps+=3;
r0=LD(u32,4,(20u+r3),5204688u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5204157u;goto out_flags;}goto L4f68bd;}
L4f6adb:steps+=1;
r6=LD(u32,4,(8u+r5),5204699u);
L4f6ade:steps+=3;
r0=LD(u32,4,(20u+r3),5204702u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f6b4e;
L4f6ae5:steps+=19;
r1=LD(u32,4,(56u+r4),5204709u);
r2=LD(u32,4,(20u+r5),5204713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5204716u);r4=p;}
r1=LD(u32,4,(8u+r6),5204717u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5204720u);r4=p;}
r2=LD(u32,4,(4u+r6),5204721u);
{u32 x=r2,y=(LD(u32,4,(28u+r4),5204724u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5204728u);r4=p;}
r1=LD(u32,4,(0u+r6),5204729u);
{u32 x=r1,y=(LD(u32,4,(52u+r4),5204731u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5204735u);r4=p;}
r2=LD(u32,4,(44u+r4),5204736u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5204740u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5204741u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5204742u);r4=p;}
r2=LD(u32,4,(28u+r5),5204743u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=5203760u,p=r4-4;ST(u32,4,p,5204755u,5204750u);r4=p;pc=t;goto out;}
L4f6b13:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4f6b6a;
L4f6b1a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5204762u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f6b24;
L4f6b20:steps+=1;
ST(u32,4,(52u+r4),r0,5204768u);
L4f6b24:steps+=3;
r6=LD(u32,4,(44u+r4),5204772u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6b32;
L4f6b2c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5204780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f6b32;
L4f6b30:steps+=1;
ST(u32,4,(0u+r6),r0,5204784u);
L4f6b32:steps+=3;
r1=LD(u32,4,(60u+r4),5204786u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6b3c;
L4f6b3a:steps+=1;
ST(u32,4,(0u+r1),r0,5204794u);
L4f6b3c:steps+=3;
r7=LD(u32,4,(20u+r4),5204796u);
{u32 x=r7,y=(LD(u32,4,(16u+r5),5204800u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4f6b72;
L4f6b45:steps+=1;
r6=LD(u32,4,(8u+r5),5204805u);
L4f6b48:steps+=2;
r3=LD(u32,4,(24u+r4),5204808u);
{if(steps>=X->end){pc=5204702u;goto out_flags;}goto L4f6ade;}
L4f6b4e:steps+=2;
{u32 x=LD(u8,1,(48u+r4),5204814u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f6b6a;
L4f6b55:steps+=5;
r0=LD(u32,4,(16u+r5),5204821u);
{u32 x=LD(u32,4,(20u+r4),5204824u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5204824u);}
r0=LD(u32,4,(60u+r4),5204828u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6b6a;
L4f6b64:steps+=1;
ST(u32,4,(0u+r0),0u,5204836u);
L4f6b6a:steps+=2;
r6=LD(u32,4,(44u+r4),5204842u);
r7=LD(u32,4,(20u+r4),5204846u);
L4f6b72:steps+=3;
r1=LD(u32,4,(28u+r4),5204850u);
r0=(76u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5204863u,5204858u);r4=p;pc=t;goto out;}
L4f6b7f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6b89;
L4f6b83:steps+=2;
r1=LD(u32,4,(52u+r4),5204867u);
ST(u32,4,(0u+r6),r1,5204871u);
L4f6b89:steps+=4;
r1=LD(u32,4,(72u+r4),5204873u);
r2=LD(u32,4,(0u+r1),5204877u);
r0=LD(u32,4,(12u+r2),5204879u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5204884u,5204882u);r4=p;pc=t;goto out;}
L4f6b94:steps+=5;
{u32 x=r7,y=(LD(u32,4,(16u+r5),5204884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(116u+r4),5204891u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f6baf;
L4f6ba2:steps+=3;
r1=LD(u32,4,(96u+r4),5204898u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5204902u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5204908u,5204903u);r4=p;pc=t;goto out;}
L4f6bac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f6baf:steps+=10;
r0=r6;
r1=LD(u32,4,(128u+r4),5204913u);
ST(u32,4,(0u+X->fs),r1,5204920u);
{u32 x=LD(u32,4,r4,5204927u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5204928u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5204929u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5204930u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),5204931u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5204942u,5204937u);r4=p;pc=t;goto out;}
L4f6bce:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5204944u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5204945u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5204992u:goto L4f6c00;
case 5205009u:goto L4f6c11;
case 5205025u:goto L4f6c21;
case 5205083u:goto L4f6c5b;
default:goto out_flags;}
L4f6c00:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(64u+r6),5204995u);
r2=LD(u32,4,(0u+r1),5204998u);
ST(u32,4,(0u+r4),r0,5205000u);
r0=LD(u32,4,(4u+r2),5205003u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5205006u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5205009u,5205007u);r4=p;pc=t;goto out;}
L4f6c11:steps+=6;
r1=LD(u32,4,(64u+r6),5205009u);
r7=LD(u32,4,(28u+r4),5205012u);
r2=LD(u32,4,(0u+r1),5205016u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(8u+r2),5205020u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5205025u,5205023u);r4=p;pc=t;goto out;}
L4f6c21:steps+=19;
r2=LD(u32,4,(44u+r4),5205025u);
r1=LD(u32,4,(32u+r4),5205029u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5205033u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5205037u);r4=p;}
r2=LD(u32,4,(32u+r4),5205038u);
ST(u32,4,(16u+r4),r0,5205042u);
r0=LD(u32,4,(48u+r4),5205046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205050u);r4=p;}
ST(u32,4,(24u+r4),r1,5205051u);
r1=LD(u32,4,(48u+r4),5205055u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5205059u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5205060u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205065u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(40u+r4),0u,5205070u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,5205083u,5205078u);r4=p;pc=t;goto out;}
L4f6c5b:steps+=3;
{u32 x=LD(u32,4,r4,5205083u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5205087u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5205104u:goto L4f6c70;
case 5205164u:goto L4f6cac;
case 5205188u:goto L4f6cc4;
case 5205239u:goto L4f6cf7;
case 5205250u:goto L4f6d02;
default:goto out_flags;}
L4f6c70:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5205104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5205110u);r4=p;}
{u32 x=7870712u,p=r4-4;ST(u32,4,p,x,5205112u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5205117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205123u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5205130u);r4=p;}
r0=LD(u32,4,(8474856u),5205131u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205138u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,5205146u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205156u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5205164u,5205159u);r4=p;pc=t;goto out;}
L4f6cac:steps+=6;
r1=LD(u32,4,(8u+r5),5205164u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(144u+r4),r2,5205169u);
r1=LD(u32,4,(64u+r1),5205176u);
r0=(28u+r4);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5205188u,5205183u);r4=p;pc=t;goto out;}
L4f6cc4:steps+=18;
r1=LD(u32,4,(24u+r5),5205188u);
r0=LD(u32,4,(12u+r5),5205191u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5205194u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5205196u);r4=p;}
ST(u32,4,(20u+r4),r2,5205197u);
ST(u32,4,(24u+r4),r2,5205201u);
ST(u32,4,(32u+r4),r2,5205205u);
r2=LD(u32,4,(20u+r5),5205209u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5205212u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5205214u);r4=p;}
ST(u32,4,(36u+r4),r0,5205215u);
r0=LD(u32,4,(16u+r5),5205219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205222u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5205227u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(52u+r4);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,5205239u,5205234u);r4=p;pc=t;goto out;}
L4f6cf7:steps+=3;
r1=(28u+r4);
r6=r0;
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5205250u,5205245u);r4=p;pc=t;goto out;}
L4f6d02:steps+=8;
r0=r6;
r1=LD(u32,4,(136u+r4),5205252u);
ST(u32,4,(0u+X->fs),r1,5205259u);
{u32 x=LD(u32,4,r4,5205266u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5205267u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5205270u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5205271u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
