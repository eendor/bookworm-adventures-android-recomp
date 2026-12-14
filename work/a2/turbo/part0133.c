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
u32 a2_f648d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6589840u:goto L648d90;
case 6589910u:goto L648dd6;
case 6589945u:goto L648df9;
case 6589978u:goto L648e1a;
case 6590002u:goto L648e32;
case 6590013u:goto L648e3d;
case 6590023u:goto L648e47;
case 6590026u:goto L648e4a;
case 6590038u:goto L648e56;
case 6590045u:goto L648e5d;
case 6590050u:goto L648e62;
case 6590055u:goto L648e67;
case 6590058u:goto L648e6a;
case 6590081u:goto L648e81;
case 6590095u:goto L648e8f;
case 6590104u:goto L648e98;
case 6590109u:goto L648e9d;
case 6590112u:goto L648ea0;
case 6590123u:goto L648eab;
case 6590132u:goto L648eb4;
case 6590163u:goto L648ed3;
case 6590186u:goto L648eea;
case 6590209u:goto L648f01;
case 6590220u:goto L648f0c;
case 6590230u:goto L648f16;
case 6590233u:goto L648f19;
case 6590258u:goto L648f32;
case 6590275u:goto L648f43;
case 6590284u:goto L648f4c;
case 6590299u:goto L648f5b;
case 6590308u:goto L648f64;
case 6590325u:goto L648f75;
case 6590346u:goto L648f8a;
case 6590352u:goto L648f90;
case 6590362u:goto L648f9a;
case 6590367u:goto L648f9f;
case 6590372u:goto L648fa4;
case 6590377u:goto L648fa9;
case 6590382u:goto L648fae;
case 6590390u:goto L648fb6;
case 6590401u:goto L648fc1;
case 6590414u:goto L648fce;
case 6590431u:goto L648fdf;
case 6590445u:goto L648fed;
case 6590471u:goto L649007;
case 6590496u:goto L649020;
case 6590507u:goto L64902b;
case 6590517u:goto L649035;
case 6590520u:goto L649038;
case 6590551u:goto L649057;
case 6590561u:goto L649061;
case 6590583u:goto L649077;
case 6590593u:goto L649081;
case 6590605u:goto L64908d;
case 6590619u:goto L64909b;
case 6590678u:goto L6490d6;
case 6590695u:goto L6490e7;
case 6590705u:goto L6490f1;
case 6590720u:goto L649100;
case 6590733u:goto L64910d;
case 6590737u:goto L649111;
case 6590743u:goto L649117;
case 6590760u:goto L649128;
case 6590767u:goto L64912f;
case 6590780u:goto L64913c;
case 6590791u:goto L649147;
case 6590798u:goto L64914e;
case 6590806u:goto L649156;
case 6590813u:goto L64915d;
case 6590827u:goto L64916b;
case 6590856u:goto L649188;
case 6590864u:goto L649190;
case 6590878u:goto L64919e;
case 6590898u:goto L6491b2;
case 6590917u:goto L6491c5;
case 6590927u:goto L6491cf;
case 6590930u:goto L6491d2;
case 6590937u:goto L6491d9;
case 6590946u:goto L6491e2;
case 6590953u:goto L6491e9;
case 6590965u:goto L6491f5;
case 6590978u:goto L649202;
case 6590993u:goto L649211;
case 6591028u:goto L649234;
case 6591040u:goto L649240;
case 6591054u:goto L64924e;
case 6591061u:goto L649255;
case 6591075u:goto L649263;
case 6591089u:goto L649271;
case 6591111u:goto L649287;
case 6591137u:goto L6492a1;
case 6591146u:goto L6492aa;
case 6591163u:goto L6492bb;
case 6591176u:goto L6492c8;
case 6591188u:goto L6492d4;
case 6591217u:goto L6492f1;
case 6591225u:goto L6492f9;
case 6591236u:goto L649304;
case 6591249u:goto L649311;
case 6591281u:goto L649331;
case 6591289u:goto L649339;
case 6591300u:goto L649344;
case 6591313u:goto L649351;
case 6591346u:goto L649372;
case 6591354u:goto L64937a;
case 6591365u:goto L649385;
case 6591378u:goto L649392;
case 6591411u:goto L6493b3;
case 6591429u:goto L6493c5;
case 6591438u:goto L6493ce;
case 6591450u:goto L6493da;
case 6591463u:goto L6493e7;
case 6591478u:goto L6493f6;
case 6591496u:goto L649408;
case 6591501u:goto L64940d;
case 6591508u:goto L649414;
case 6591520u:goto L649420;
case 6591533u:goto L64942d;
case 6591548u:goto L64943c;
case 6591581u:goto L64945d;
case 6591593u:goto L649469;
case 6591606u:goto L649476;
case 6591621u:goto L649485;
case 6591645u:goto L64949d;
case 6591657u:goto L6494a9;
case 6591670u:goto L6494b6;
case 6591685u:goto L6494c5;
case 6591720u:goto L6494e8;
case 6591728u:goto L6494f0;
case 6591739u:goto L6494fb;
case 6591752u:goto L649508;
case 6591767u:goto L649517;
case 6591783u:goto L649527;
case 6591787u:goto L64952b;
case 6591819u:goto L64954b;
case 6591827u:goto L649553;
case 6591838u:goto L64955e;
case 6591851u:goto L64956b;
case 6591875u:goto L649583;
case 6591883u:goto L64958b;
case 6591894u:goto L649596;
case 6591907u:goto L6495a3;
case 6591936u:goto L6495c0;
case 6591971u:goto L6495e3;
case 6592008u:goto L649608;
case 6592034u:goto L649622;
case 6592045u:goto L64962d;
case 6592055u:goto L649637;
case 6592058u:goto L64963a;
case 6592085u:goto L649655;
case 6592095u:goto L64965f;
case 6592098u:goto L649662;
case 6592109u:goto L64966d;
case 6592111u:goto L64966f;
case 6592132u:goto L649684;
case 6592142u:goto L64968e;
default:goto out_flags;}
L648d90:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6589840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6589846u);r4=p;}
{u32 x=7205776u,p=r4-4;ST(u32,4,p,x,6589848u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6589853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589859u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6589863u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589864u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589865u);r4=p;}
r0=LD(u32,4,(7721152u),6589866u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589873u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,6589878u);
r3=r1;
ST(u32,4,(20u+r4),r3,6589886u);
r0=LD(u32,4,(120u+r3),6589890u);
r1=LD(u32,4,(20u+r0),6589893u);
{u32 x=r1,y=(LD(u32,4,(40u+r0),6589896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L648e81;
L648dd6:steps+=9;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589912u);r4=p;}
r7=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6589918u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r7,6589927u);
ST(u32,4,(104u+r4),r6,6589931u);
ST(u8,1,(88u+r4),0u,6589935u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6589945u,6589940u);r4=p;pc=t;goto out;}
L648df9:steps+=8;
ST(u32,4,(120u+r4),r6,6589945u);
{u32 x=65u,p=r4-4;ST(u32,4,p,x,6589949u);r4=p;}
{u32 x=7420424u,p=r4-4;ST(u32,4,p,x,6589951u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r7,6589960u);
ST(u32,4,(76u+r4),r6,6589964u);
ST(u8,1,(60u+r4),0u,6589968u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6589978u,6589973u);r4=p;pc=t;goto out;}
L648e1a:steps+=9;
r0=(76u+r4);
ST(u8,1,(120u+r4),1u,6589982u);
r2=LD(u32,4,(0u+r3),6589987u);
r2=LD(u32,4,(8u+r2),6589989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589992u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6589997u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6590002u,6590000u);r4=p;pc=t;goto out;}
L648e32:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(72u+r4),6590007u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L648e4a;
L648e3d:steps+=3;
r0=LD(u32,4,(52u+r4),6590013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6590017u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6590023u,6590018u);r4=p;pc=t;goto out;}
L648e47:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L648e4a:steps+=3;
{u32 x=LD(u32,4,(100u+r4),6590026u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,6590030u);
ST(u32,4,(68u+r4),r6,6590034u);
L648e56:steps+=2;
ST(u8,1,(52u+r4),0u,6590038u);
if(cf)goto L648e6a;
L648e5d:steps+=2;
r1=LD(u32,4,(80u+r4),6590045u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6590049u);r4=p;}
L648e62:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6590055u,6590050u);r4=p;pc=t;goto out;}
L648e67:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L648e6a:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(112u+r4),6590060u);
ST(u32,4,(0u+X->fs),r1,6590064u);
{u32 x=LD(u32,4,r4,6590071u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6590072u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6590073u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6590074u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6590077u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6590078u);r4+=12;goto out;}
L648e81:steps+=3;
r7=r3;
ST(u8,1,(322u+r3),1u,6590083u);
{u32 t=6557168u,p=r4-4;ST(u32,4,p,6590095u,6590090u);r4=p;pc=t;goto out;}
L648e8f:steps+=3;
r7=LD(u32,4,(8u+r5),6590095u);
{u32 x=LD(u32,4,(24u+r7),6590098u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L648e9d;
L648e98:steps+=2;
r0=LD(u32,4,(4u+r7),6590104u);
goto L648ea0;
L648e9d:steps+=1;
r0=(4u+r7);
L648ea0:steps+=3;
{u32 x=7353056u,p=r4-4;ST(u32,4,p,x,6590112u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6590117u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,6590123u,6590118u);r4=p;pc=t;goto out;}
L648eab:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L648f32;
L648eb4:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6590132u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6590133u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,6590142u);
ST(u32,4,(104u+r4),r0,6590150u);
ST(u8,1,(88u+r4),((r0>>0)&255u),6590154u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6590163u,6590158u);r4=p;pc=t;goto out;}
L648ed3:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6590163u);r4=p;}
r7=7420492u;
r6=(52u+r4);
ST(u32,4,(124u+r4),2u,6590173u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6590186u,6590181u);r4=p;pc=t;goto out;}
L648eea:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(120u+r4),3u,6590189u);
r2=LD(u32,4,(0u+r3),6590194u);
r2=LD(u32,4,(8u+r2),6590196u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6590203u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6590204u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6590209u,6590207u);r4=p;pc=t;goto out;}
L648f01:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),6590214u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L648f19;
L648f0c:steps+=3;
r0=LD(u32,4,(52u+r4),6590220u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6590224u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6590230u,6590225u);r4=p;pc=t;goto out;}
L648f16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L648f19:steps+=4;
{u32 x=LD(u32,4,(100u+r4),6590233u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,6590237u);
ST(u32,4,(68u+r4),0u,6590245u);
{if(steps>=X->end){pc=6590038u;goto out_flags;}goto L648e56;}
L648f32:steps+=5;
{u32 x=LD(u32,4,(324u+r3),6590258u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(324u+r3),z,6590258u);}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6590265u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6590267u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6590269u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,6590275u,6590270u);r4=p;pc=t;goto out;}
L648f43:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6590278u);r4=p;}
{u32 t=6906322u,p=r4-4;ST(u32,4,p,6590284u,6590279u);r4=p;pc=t;goto out;}
L648f4c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6590287u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6590289u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6590291u);r4=p;}
r7=r0;
{u32 t=6907795u,p=r4-4;ST(u32,4,p,6590299u,6590294u);r4=p;pc=t;goto out;}
L648f5b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6590302u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6590308u,6590303u);r4=p;pc=t;goto out;}
L648f64:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6590311u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6590312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6590314u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6590315u);r4=p;}
ST(u32,4,(52u+r4),r0,6590316u);
{u32 t=6904951u,p=r4-4;ST(u32,4,p,6590325u,6590320u);r4=p;pc=t;goto out;}
L648f75:steps+=7;
r6=LD(u32,4,(52u+r4),6590325u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6590332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6590333u);r4=p;}
{u32 x=r3,y=(728u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6590340u);r4=p;}
{u32 t=5679088u,p=r4-4;ST(u32,4,p,6590346u,6590341u);r4=p;pc=t;goto out;}
L648f8a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6590346u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,6590352u,6590347u);r4=p;pc=t;goto out;}
L648f90:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r3;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6590362u,6590357u);r4=p;pc=t;goto out;}
L648f9a:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6590367u,6590362u);r4=p;pc=t;goto out;}
L648f9f:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6590372u,6590367u);r4=p;pc=t;goto out;}
L648fa4:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6590377u,6590372u);r4=p;pc=t;goto out;}
L648fa9:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6590382u,6590377u);r4=p;pc=t;goto out;}
L648fae:steps+=2;
r7=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6590390u,6590385u);r4=p;pc=t;goto out;}
L648fb6:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6590401u,6590396u);r4=p;pc=t;goto out;}
L648fc1:steps+=4;
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6590414u,6590409u);r4=p;pc=t;goto out;}
L648fce:steps+=5;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649061;
L648fdf:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6590431u);r4=p;}
r1=(52u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6590445u,6590440u);r4=p;pc=t;goto out;}
L648fed:steps+=6;
r1=LD(u32,4,(8u+r5),6590445u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6590448u);r4=p;}
r7=7420528u;
r6=(80u+r4);
ST(u32,4,(124u+r4),4u,6590458u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6590471u,6590466u);r4=p;pc=t;goto out;}
L649007:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),6590474u);
ST(u8,1,(120u+r4),5u,6590478u);
r2=LD(u32,4,(0u+r1),6590483u);
r6=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6590489u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6590490u);r4=p;}
r0=LD(u32,4,(8u+r2),6590491u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6590496u,6590494u);r4=p;pc=t;goto out;}
L649020:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(100u+r4),6590501u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L649038;
L64902b:steps+=3;
r1=LD(u32,4,(80u+r4),6590507u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6590511u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6590517u,6590512u);r4=p;pc=t;goto out;}
L649035:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L649038:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6590520u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,6590524u);
ST(u32,4,(96u+r4),0u,6590532u);
ST(u8,1,(80u+r4),0u,6590540u);
if(cf){if(steps>=X->end){pc=6590058u;goto out_flags;}goto L648e6a;}
L649057:steps+=3;
r2=LD(u32,4,(52u+r4),6590551u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6590555u);r4=p;}
{if(steps>=X->end){pc=6590050u;goto out_flags;}goto L648e62;}
L649061:steps+=8;
r7=LD(u32,4,(20u+r4),6590561u);
r0=LD(u32,4,(120u+r7),6590565u);
r6=LD(u32,4,(16u+r0),6590568u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6590571u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6652160u,p=r4-4;ST(u32,4,p,6590583u,6590578u);r4=p;pc=t;goto out;}
L649077:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=6577488u,p=r4-4;ST(u32,4,p,6590593u,6590588u);r4=p;pc=t;goto out;}
L649081:steps+=3;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(18u+r4),((r0>>0)&255u),6590595u);
if(zf)goto L649128;
L64908d:steps+=4;
r0=LD(u32,4,(4u+r7),6590605u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(60u+r0),6590610u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649128;
L64909b:steps+=13;
ST(u8,1,(52u+r7),1u,6590619u);
ST(u32,4,(76u+r4),7422164u,6590623u);
ST(u32,4,(84u+r4),r6,6590631u);
ST(u32,4,(88u+r4),r6,6590635u);
ST(u32,4,(92u+r4),r6,6590639u);
ST(u32,4,(96u+r4),r6,6590643u);
ST(u32,4,(100u+r4),r6,6590647u);
ST(u32,4,(104u+r4),r6,6590651u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,6590655u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6590661u);r4=p;}
ST(u32,4,(128u+r4),6u,6590662u);
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6590678u,6590673u);r4=p;pc=t;goto out;}
L6490d6:steps+=5;
r2=LD(u32,4,(20u+r4),6590678u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6590682u);r4=p;}
r6=LD(u32,4,(4u+r2),6590683u);
r7=(80u+r4);
{u32 t=6683584u,p=r4-4;ST(u32,4,p,6590695u,6590690u);r4=p;pc=t;goto out;}
L6490e7:steps+=3;
r7=LD(u32,4,(20u+r4),6590695u);
{u32 x=LD(u8,1,(52u+r7),6590699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649117;
L6490f1:steps+=2;
r6=LD(u32,4,(7229816u),6590705u);
goto L649100;
L649100:steps+=3;
r0=LD(u32,4,(7893980u),6590720u);
r0=LD(u32,4,(4u+r0),6590725u);
{u32 t=6685424u,p=r4-4;ST(u32,4,p,6590733u,6590728u);r4=p;pc=t;goto out;}
L64910d:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6590733u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6590737u,6590735u);r4=p;pc=t;goto out;}
L649111:steps+=2;
{u32 x=LD(u8,1,(52u+r7),6590737u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6590720u;goto out_flags;}goto L649100;}
L649117:steps+=3;
r1=(76u+r4);
ST(u32,4,(120u+r4),4294967295u,6590747u);
{u32 t=6653232u,p=r4-4;ST(u32,4,p,6590760u,6590755u);r4=p;pc=t;goto out;}
L649128:steps+=2;
r6=r3;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6590767u,6590762u);r4=p;pc=t;goto out;}
L64912f:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64966f;
L64913c:steps+=2;
{u32 x=LD(u8,1,(18u+r4),6590780u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64966f;
L649147:steps+=2;
r0=r3;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6590798u,6590793u);r4=p;pc=t;goto out;}
L64914e:steps+=2;
r6=LD(u32,4,(120u+r7),6590798u);
{u32 t=6763568u,p=r4-4;ST(u32,4,p,6590806u,6590801u);r4=p;pc=t;goto out;}
L649156:steps+=2;
r0=r3;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6590813u,6590808u);r4=p;pc=t;goto out;}
L64915d:steps+=4;
r6=LD(u32,4,(120u+r7),6590813u);
ST(u32,4,(32u+r4),r0,6590816u);
r0=r3;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6590827u,6590822u);r4=p;pc=t;goto out;}
L64916b:steps+=10;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r6),6590830u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6590833u);
r0=LD(u32,4,(120u+r7),6590836u);
r1=LD(u32,4,(28u+r0),6590839u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(32u+r4),6590847u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r0),r1,6590851u);
if(((sf^of)|zf))goto L6491e2;
L649188:steps+=1;
goto L649190;
L649190:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6590864u);r4=p;}
r1=(80u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6590878u,6590873u);r4=p;pc=t;goto out;}
L64919e:steps+=5;
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6590882u);r4=p;}
r1=r7;
ST(u32,4,(124u+r4),7u,6590885u);
{u32 t=6573280u,p=r4-4;ST(u32,4,p,6590898u,6590893u);r4=p;pc=t;goto out;}
L6491b2:steps+=4;
{u32 x=LD(u8,1,(18u+r4),6590898u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(18u+r4),z,6590898u);}
ST(u32,4,(120u+r4),4294967295u,6590902u);
{u32 x=LD(u32,4,(100u+r4),6590910u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6491d2;
L6491c5:steps+=3;
r0=LD(u32,4,(80u+r4),6590917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6590921u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6590927u,6590922u);r4=p;pc=t;goto out;}
L6491cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6491d2:steps+=2;
{u32 x=LD(u8,1,(18u+r4),6590930u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6491e2;
L6491d9:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(32u+r4),6590940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6590864u;goto out_flags;}goto L649190;}
L6491e2:steps+=2;
r6=r3;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6590953u,6590948u);r4=p;pc=t;goto out;}
L6491e9:steps+=3;
r1=((r0>>0)&255u);
ST(u32,4,(24u+r4),r1,6590956u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6590965u,6590960u);r4=p;pc=t;goto out;}
L6491f5:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(24u+r4),6590969u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6590969u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6590978u,6590973u);r4=p;pc=t;goto out;}
L649202:steps+=4;
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(24u+r4),6590984u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6590984u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6590993u,6590988u);r4=p;pc=t;goto out;}
L649211:steps+=10;
r1=((r0>>0)&255u);
r0=LD(u32,4,(24u+r4),6590996u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r7),6591005u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r1),6591011u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(18u+r4),6591014u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r1),r0,6591019u);
if(zf)goto L64966f;
L649234:steps+=3;
r0=r3;
ST(u8,1,(19u+r4),0u,6591030u);
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6591040u,6591035u);r4=p;pc=t;goto out;}
L649240:steps+=4;
r2=LD(u32,4,(20u+r4),6591040u);
r6=LD(u32,4,(120u+r2),6591044u);
r7=r0;
{u32 t=6763632u,p=r4-4;ST(u32,4,p,6591054u,6591049u);r4=p;pc=t;goto out;}
L64924e:steps+=2;
r0=r3;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6591061u,6591056u);r4=p;pc=t;goto out;}
L649255:steps+=4;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,6591065u);
if(((sf^of)|zf))goto L64952b;
L649263:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6591075u);r4=p;}
r1=(52u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6591089u,6591084u);r4=p;pc=t;goto out;}
L649271:steps+=4;
{u32 x=7420592u,p=r4-4;ST(u32,4,p,x,6591089u);r4=p;}
r1=(80u+r4);
ST(u32,4,(124u+r4),8u,6591098u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6591111u,6591106u);r4=p;pc=t;goto out;}
L649287:steps+=9;
r1=LD(u32,4,(20u+r4),6591111u);
r2=(48u+r4);
ST(u8,1,(120u+r4),9u,6591119u);
r0=LD(u32,4,(0u+r1),6591124u);
r0=LD(u32,4,(8u+r0),6591126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6591129u);r4=p;}
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6591134u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6591137u,6591135u);r4=p;pc=t;goto out;}
L6492a1:steps+=2;
r1=(76u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6591146u,6591141u);r4=p;pc=t;goto out;}
L6492aa:steps+=3;
r1=(48u+r4);
ST(u32,4,(120u+r4),4294967295u,6591150u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6591163u,6591158u);r4=p;pc=t;goto out;}
L6492bb:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(18u+r4),0u,6591165u);
if(((sf^of)|zf))goto L64952b;
L6492c8:steps+=2;
ST(u32,4,(32u+r4),0u,6591176u);
ST(u32,4,(36u+r4),r6,6591184u);
L6492d4:steps+=8;
r1=LD(u32,4,(20u+r4),6591188u);
r2=LD(u32,4,(120u+r1),6591192u);
r0=LD(u32,4,(40u+r2),6591195u);
r1=LD(u32,4,(32u+r4),6591198u);
r2=(28u+r0+(r1<<0));
r6=r3;
ST(u32,4,(24u+r4),r2,6591208u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591217u,6591212u);r4=p;pc=t;goto out;}
L6492f1:steps+=2;
r7=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591225u,6591220u);r4=p;pc=t;goto out;}
L6492f9:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591236u,6591231u);r4=p;pc=t;goto out;}
L649304:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591249u,6591244u);r4=p;pc=t;goto out;}
L649311:steps+=10;
r1=LD(u32,4,(20u+r4),6591249u);
r2=LD(u32,4,(120u+r1),6591253u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(24u+r4),6591264u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(28u+r2),6591271u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,6591274u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591281u,6591276u);r4=p;pc=t;goto out;}
L649331:steps+=2;
r7=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591289u,6591284u);r4=p;pc=t;goto out;}
L649339:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591300u,6591295u);r4=p;pc=t;goto out;}
L649344:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591313u,6591308u);r4=p;pc=t;goto out;}
L649351:steps+=10;
r1=LD(u32,4,(20u+r4),6591313u);
r2=LD(u32,4,(120u+r1),6591317u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(24u+r4),6591328u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(28u+r2),6591335u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r0),r7,6591338u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591346u,6591341u);r4=p;pc=t;goto out;}
L649372:steps+=2;
r7=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591354u,6591349u);r4=p;pc=t;goto out;}
L64937a:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591365u,6591360u);r4=p;pc=t;goto out;}
L649385:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591378u,6591373u);r4=p;pc=t;goto out;}
L649392:steps+=10;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(24u+r4),6591386u);
ST(u32,4,(8u+r0),r7,6591390u);
r0=LD(u32,4,(0u+r0),6591393u);
r7=LD(u32,4,(4294967288u+r0),6591395u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(6u+r7),6591401u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L649517;
L6493b3:steps+=6;
r1=LD(u32,4,(12u+r7),6591411u);
r0=LD(u32,4,(48u+r1),6591414u);
r1=LD(u32,4,(12u+r1),6591417u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6653072u,p=r4-4;ST(u32,4,p,6591429u,6591424u);r4=p;pc=t;goto out;}
L6493c5:steps+=2;
ST(u32,4,(40u+r4),r0,6591429u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591438u,6591433u);r4=p;pc=t;goto out;}
L6493ce:steps+=3;
r1=((r0>>0)&255u);
ST(u32,4,(28u+r4),r1,6591441u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591450u,6591445u);r4=p;pc=t;goto out;}
L6493da:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(28u+r4),6591454u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6591454u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591463u,6591458u);r4=p;pc=t;goto out;}
L6493e7:steps+=4;
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(28u+r4),6591469u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6591469u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591478u,6591473u);r4=p;pc=t;goto out;}
L6493f6:steps+=6;
r1=((r0>>0)&255u);
r0=LD(u32,4,(28u+r4),6591481u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),6591490u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64940d;
L649408:steps+=1;
ST(u8,1,(19u+r4),1u,6591496u);
L64940d:steps+=2;
r6=r3;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591508u,6591503u);r4=p;pc=t;goto out;}
L649414:steps+=3;
r2=((r0>>0)&255u);
ST(u32,4,(28u+r4),r2,6591511u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591520u,6591515u);r4=p;pc=t;goto out;}
L649420:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(28u+r4),6591524u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6591524u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591533u,6591528u);r4=p;pc=t;goto out;}
L64942d:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(28u+r4),6591539u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6591539u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591548u,6591543u);r4=p;pc=t;goto out;}
L64943c:steps+=10;
r2=LD(u32,4,(12u+r7),6591548u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(28u+r4),6591554u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r2),6591563u);
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(24u+r4),6591569u);
ST(u32,4,(16u+r0),r2,6591573u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591581u,6591576u);r4=p;pc=t;goto out;}
L64945d:steps+=3;
r1=((r0>>0)&255u);
ST(u32,4,(28u+r4),r1,6591584u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591593u,6591588u);r4=p;pc=t;goto out;}
L649469:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(28u+r4),6591597u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6591597u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591606u,6591601u);r4=p;pc=t;goto out;}
L649476:steps+=4;
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(28u+r4),6591612u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6591612u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591621u,6591616u);r4=p;pc=t;goto out;}
L649485:steps+=7;
r2=LD(u32,4,(24u+r4),6591621u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(28u+r4),6591628u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r2),r0,6591637u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591645u,6591640u);r4=p;pc=t;goto out;}
L64949d:steps+=3;
r0=((r0>>0)&255u);
ST(u32,4,(28u+r4),r0,6591648u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591657u,6591652u);r4=p;pc=t;goto out;}
L6494a9:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(28u+r4),6591661u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6591661u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591670u,6591665u);r4=p;pc=t;goto out;}
L6494b6:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(28u+r4),6591676u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6591676u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591685u,6591680u);r4=p;pc=t;goto out;}
L6494c5:steps+=11;
r2=LD(u32,4,(12u+r7),6591685u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(28u+r4),6591691u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r2),6591700u);
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(24u+r4),6591706u);
r1=LD(u32,4,(20u+r0),6591710u);
ST(u32,4,(0u+r1),r2,6591713u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591720u,6591715u);r4=p;pc=t;goto out;}
L6494e8:steps+=2;
r7=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591728u,6591723u);r4=p;pc=t;goto out;}
L6494f0:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591739u,6591734u);r4=p;pc=t;goto out;}
L6494fb:steps+=4;
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591752u,6591747u);r4=p;pc=t;goto out;}
L649508:steps+=5;
r2=LD(u32,4,(24u+r4),6591752u);
r1=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r2),r7,6591764u);
L649517:steps+=3;
{u32 x=LD(u32,4,(32u+r4),6591767u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6591767u);}
{u32 x=LD(u32,4,(36u+r4),6591772u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6591772u);}
if(!zf){if(steps>=X->end){pc=6591188u;goto out_flags;}goto L6492d4;}
L649527:steps+=1;
r6=LD(u32,4,(44u+r4),6591783u);
L64952b:steps+=9;
r0=LD(u32,4,(20u+r4),6591787u);
r0=LD(u32,4,(120u+r0),6591791u);
r2=LD(u32,4,(40u+r0),6591794u);
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(0u+r2+(r1<<2));
r6=r3;
ST(u32,4,(20u+r0),r1,6591811u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591819u,6591814u);r4=p;pc=t;goto out;}
L64954b:steps+=2;
r7=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591827u,6591822u);r4=p;pc=t;goto out;}
L649553:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591838u,6591833u);r4=p;pc=t;goto out;}
L64955e:steps+=4;
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591851u,6591846u);r4=p;pc=t;goto out;}
L64956b:steps+=7;
r2=LD(u32,4,(20u+r4),6591851u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(120u+r2),6591858u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(46u+r0),((r7>>0)&65535u),6591866u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591875u,6591870u);r4=p;pc=t;goto out;}
L649583:steps+=2;
r7=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591883u,6591878u);r4=p;pc=t;goto out;}
L64958b:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591894u,6591889u);r4=p;pc=t;goto out;}
L649596:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6591907u,6591902u);r4=p;pc=t;goto out;}
L6495a3:steps+=8;
r1=LD(u32,4,(20u+r4),6591907u);
r2=LD(u32,4,(120u+r1),6591911u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(19u+r4),6591922u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r2),r7,6591927u);
if(zf)goto L64966d;
L6495c0:steps+=9;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6591938u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6591944u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r6,6591953u);
ST(u32,4,(104u+r4),r7,6591957u);
ST(u8,1,(88u+r4),0u,6591961u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6591971u,6591966u);r4=p;pc=t;goto out;}
L6495e3:steps+=8;
ST(u32,4,(120u+r4),10u,6591971u);
{u32 x=55u,p=r4-4;ST(u32,4,p,x,6591979u);r4=p;}
{u32 x=7420720u,p=r4-4;ST(u32,4,p,x,6591981u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,6591990u);
ST(u32,4,(76u+r4),r7,6591994u);
ST(u8,1,(60u+r4),0u,6591998u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6592008u,6592003u);r4=p;pc=t;goto out;}
L649608:steps+=9;
r1=LD(u32,4,(20u+r4),6592008u);
r2=(76u+r4);
ST(u8,1,(120u+r4),11u,6592016u);
r0=LD(u32,4,(0u+r1),6592021u);
r0=LD(u32,4,(8u+r0),6592023u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6592026u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6592031u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6592034u,6592032u);r4=p;pc=t;goto out;}
L649622:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(72u+r4),6592039u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64963a;
L64962d:steps+=3;
r1=LD(u32,4,(52u+r4),6592045u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6592049u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6592055u,6592050u);r4=p;pc=t;goto out;}
L649637:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64963a:steps+=6;
ST(u32,4,(120u+r4),4294967295u,6592058u);
{u32 x=LD(u32,4,(100u+r4),6592066u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r6,6592070u);
ST(u32,4,(68u+r4),r7,6592074u);
ST(u8,1,(52u+r4),0u,6592078u);
if(cf)goto L649662;
L649655:steps+=3;
r2=LD(u32,4,(80u+r4),6592085u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6592089u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6592095u,6592090u);r4=p;pc=t;goto out;}
L64965f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L649662:steps+=3;
r7=LD(u32,4,(20u+r4),6592098u);
ST(u8,1,(18u+r4),0u,6592102u);
goto L64966f;
L64966d:steps+=1;
r7=r1;
L64966f:steps+=7;
r0=LD(u32,4,(120u+r7),6592111u);
r6=LD(u32,4,(16u+r0),6592114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6592117u);r4=p;}
r1=1u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6652160u,p=r4-4;ST(u32,4,p,6592132u,6592127u);r4=p;pc=t;goto out;}
L649684:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 t=6583680u,p=r4-4;ST(u32,4,p,6592142u,6592137u);r4=p;pc=t;goto out;}
L64968e:steps+=12;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(18u+r4),6592142u)))<<0)&255u);
{u32 x=LD(u32,4,(324u+r7),6592146u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(324u+r7),z,6592146u);}
ST(u8,1,(321u+r7),((r0>>0)&255u),6592153u);
r1=LD(u32,4,(112u+r4),6592159u);
ST(u32,4,(0u+X->fs),r1,6592163u);
{u32 x=LD(u32,4,r4,6592170u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6592171u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6592172u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6592173u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6592176u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6592177u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6496c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6592192u:goto L6496c0;
case 6592280u:goto L649718;
case 6592303u:goto L64972f;
case 6592318u:goto L64973e;
case 6592328u:goto L649748;
case 6592331u:goto L64974b;
case 6592340u:goto L649754;
case 6592356u:goto L649764;
case 6592363u:goto L64976b;
case 6592371u:goto L649773;
case 6592423u:goto L6497a7;
case 6592436u:goto L6497b4;
case 6592452u:goto L6497c4;
case 6592458u:goto L6497ca;
case 6592461u:goto L6497cd;
case 6592463u:goto L6497cf;
case 6592469u:goto L6497d5;
default:goto out_flags;}
L6496c0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6592192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6592198u);r4=p;}
{u32 x=7144096u,p=r4-4;ST(u32,4,p,x,6592200u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6592205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6592211u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6592215u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6592216u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6592217u);r4=p;}
r0=LD(u32,4,(7721152u),6592218u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6592225u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6592230u);
r3=r1;
r6=LD(u32,4,(8u+r5),6592238u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6592241u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6592245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6592246u);r4=p;}
r1=(28u+r4);
ST(u8,1,(288u+r3),1u,6592251u);
ST(u32,4,(52u+r4),15u,6592258u);
ST(u32,4,(48u+r4),r7,6592266u);
ST(u8,1,(32u+r4),0u,6592270u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6592280u,6592275u);r4=p;pc=t;goto out;}
L649718:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6592280u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6592282u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6592287u);r4=p;}
r1=(292u+r3);
ST(u32,4,(100u+r4),r7,6592294u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6592303u,6592298u);r4=p;pc=t;goto out;}
L64972f:steps+=3;
ST(u32,4,(88u+r4),4294967295u,6592303u);
{u32 x=LD(u32,4,(40u+r4),6592311u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64974b;
L64973e:steps+=3;
r1=LD(u32,4,(20u+r4),6592318u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6592322u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6592328u,6592323u);r4=p;pc=t;goto out;}
L649748:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64974b:steps+=2;
{u32 x=LD(u32,4,(20u+r6),6592331u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6497d5;
L649754:steps+=5;
r2=LD(u32,4,(0u+r3),6592340u);
r0=LD(u32,4,(16u+r2),6592342u);
r1=r3;
ST(u8,1,(237u+r3),1u,6592347u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6592356u,6592354u);r4=p;pc=t;goto out;}
L649764:steps+=2;
r6=r3;
{u32 t=6585344u,p=r4-4;ST(u32,4,p,6592363u,6592358u);r4=p;pc=t;goto out;}
L64976b:steps+=3;
r1=LD(u32,4,(4u+r3),6592363u);
{u32 x=LD(u32,4,(60u+r1),6592366u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6497cf;
L649773:steps+=12;
ST(u32,4,(44u+r4),7422164u,6592371u);
ST(u32,4,(52u+r4),r7,6592379u);
ST(u32,4,(56u+r4),r7,6592383u);
ST(u32,4,(60u+r4),r7,6592387u);
ST(u32,4,(64u+r4),r7,6592391u);
ST(u32,4,(68u+r4),r7,6592395u);
ST(u32,4,(72u+r4),r7,6592399u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6592403u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6592409u);r4=p;}
ST(u32,4,(96u+r4),1u,6592410u);
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6592423u,6592418u);r4=p;pc=t;goto out;}
L6497a7:steps+=4;
r6=LD(u32,4,(4u+r3),6592423u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6592426u);r4=p;}
r7=(48u+r4);
{u32 t=6683584u,p=r4-4;ST(u32,4,p,6592436u,6592431u);r4=p;pc=t;goto out;}
L6497b4:steps+=4;
r0=LD(u32,4,(52u+r4),6592436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),7422164u,6592442u);
if(zf)goto L6497cd;
L6497c4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6592452u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6592458u,6592453u);r4=p;pc=t;goto out;}
L6497ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6497cd:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6497cf:steps+=1;
ST(u32,4,(128u+r3),r7,6592463u);
L6497d5:steps+=9;
r1=LD(u32,4,(80u+r4),6592469u);
ST(u32,4,(0u+X->fs),r1,6592473u);
{u32 x=LD(u32,4,r4,6592480u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6592481u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6592482u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6592483u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6592486u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6592487u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6497f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6592496u:goto L6497f0;
case 6592567u:goto L649837;
case 6592576u:goto L649840;
case 6592608u:goto L649860;
case 6592633u:goto L649879;
case 6592648u:goto L649888;
case 6592658u:goto L649892;
case 6592661u:goto L649895;
case 6592681u:goto L6498a9;
case 6592699u:goto L6498bb;
case 6592723u:goto L6498d3;
case 6592745u:goto L6498e9;
case 6592755u:goto L6498f3;
case 6592758u:goto L6498f6;
case 6592768u:goto L649900;
case 6592773u:goto L649905;
case 6592798u:goto L64991e;
case 6592825u:goto L649939;
case 6592844u:goto L64994c;
case 6592854u:goto L649956;
case 6592857u:goto L649959;
case 6592889u:goto L649979;
case 6592897u:goto L649981;
case 6592928u:goto L6499a0;
case 6592960u:goto L6499c0;
case 6592992u:goto L6499e0;
case 6593017u:goto L6499f9;
case 6593028u:goto L649a04;
case 6593038u:goto L649a0e;
case 6593041u:goto L649a11;
case 6593059u:goto L649a23;
case 6593069u:goto L649a2d;
case 6593072u:goto L649a30;
case 6593094u:goto L649a46;
case 6593100u:goto L649a4c;
case 6593129u:goto L649a69;
default:goto out_flags;}
L6497f0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6592496u);r4=p;}
{u32 x=7108632u,p=r4-4;ST(u32,4,p,x,6592498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6592503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6592509u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6592513u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6592514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6592515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6592516u);r4=p;}
r0=LD(u32,4,(7721152u),6592517u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6592524u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,6592529u);
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(322u+r5),6592539u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r3>>0)&255u),6592545u);
ST(u8,1,(320u+r5),((r3>>0)&255u),6592549u);
ST(u8,1,(288u+r5),((r3>>0)&255u),6592555u);
if(zf)goto L6499a0;
L649837:steps+=1;
goto L649840;
L649840:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6592576u);r4=p;}
{u32 x=7420892u,p=r4-4;ST(u32,4,p,x,6592578u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,6592587u);
ST(u32,4,(56u+r4),r3,6592595u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6592599u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6592608u,6592603u);r4=p;pc=t;goto out;}
L649860:steps+=8;
ST(u32,4,(120u+r4),2u,6592608u);
r0=LD(u32,4,(0u+r5),6592616u);
r2=LD(u32,4,(60u+r0),6592619u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6592622u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6592628u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,6592633u,6592631u);r4=p;pc=t;goto out;}
L649879:steps+=3;
ST(u32,4,(120u+r4),4294967295u,6592633u);
{u32 x=LD(u32,4,(52u+r4),6592641u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L649895;
L649888:steps+=3;
r0=LD(u32,4,(32u+r4),6592648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6592652u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6592658u,6592653u);r4=p;pc=t;goto out;}
L649892:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L649895:steps+=4;
{u32 x=LD(u8,1,(321u+r5),6592661u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(7893386u),6592667u)))<<0)&255u);
ST(u8,1,(236u+r5),((r1>>0)&255u),6592673u);
if(zf)goto L649905;
L6498a9:steps+=5;
r2=(12u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6592684u);r4=p;}
r7=7420912u;
r6=(60u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6592699u,6592694u);r4=p;pc=t;goto out;}
L6498bb:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(120u+r4),3u,6592702u);
r2=LD(u32,4,(0u+r5),6592710u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6592713u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6592715u);r4=p;}
r0=LD(u32,4,(36u+r2),6592716u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,6592723u,6592721u);r4=p;pc=t;goto out;}
L6498d3:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),zf,6592725u);
ST(u32,4,(120u+r4),4294967295u,6592730u);
{u32 x=LD(u32,4,(80u+r4),6592738u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6498f6;
L6498e9:steps+=3;
r1=LD(u32,4,(60u+r4),6592745u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6592749u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6592755u,6592750u);r4=p;pc=t;goto out;}
L6498f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6498f6:steps+=2;
{u32 x=LD(u8,1,(23u+r4),6592758u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L649a30;
L649900:steps+=1;
ST(u8,1,(24u+r4),1u,6592768u);
L649905:steps+=6;
r2=(12u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6592776u);r4=p;}
r7=7420912u;
r6=(88u+r4);
ST(u8,1,(328u+r5),1u,6592786u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6592798u,6592793u);r4=p;pc=t;goto out;}
L64991e:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(24u+r4),6592801u);
ST(u32,4,(120u+r4),4u,6592805u);
r2=LD(u32,4,(0u+r5),6592813u);
r2=LD(u32,4,(40u+r2),6592816u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6592819u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6592820u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,6592825u,6592823u);r4=p;pc=t;goto out;}
L649939:steps+=4;
ST(u32,4,(120u+r4),4294967295u,6592825u);
{u32 x=LD(u32,4,(108u+r4),6592833u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),6592838u);
if(cf)goto L649959;
L64994c:steps+=3;
r0=LD(u32,4,(88u+r4),6592844u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6592848u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6592854u,6592849u);r4=p;pc=t;goto out;}
L649956:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L649959:steps+=8;
r2=LD(u32,4,(0u+r5),6592857u);
r0=LD(u32,4,(52u+r2),6592860u);
r1=r5;
ST(u32,4,(108u+r4),15u,6592865u);
ST(u32,4,(104u+r4),r3,6592873u);
ST(u8,1,(88u+r4),((r3>>0)&255u),6592877u);
ST(u8,1,(328u+r5),((r3>>0)&255u),6592881u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6592889u,6592887u);r4=p;pc=t;goto out;}
L649979:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649a46;
L649981:steps+=5;
ST(u8,1,(322u+r5),1u,6592897u);
ST(u8,1,(320u+r5),((r3>>0)&255u),6592904u);
ST(u8,1,(288u+r5),((r3>>0)&255u),6592910u);
{u32 x=LD(u8,1,(322u+r5),6592916u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6592576u;goto out_flags;}goto L649840;}
L6499a0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6592928u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6592934u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r6,6592943u);
ST(u32,4,(84u+r4),r3,6592947u);
ST(u8,1,(68u+r4),((r3>>0)&255u),6592951u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6592960u,6592955u);r4=p;pc=t;goto out;}
L6499c0:steps+=8;
ST(u32,4,(120u+r4),r3,6592960u);
{u32 x=114u,p=r4-4;ST(u32,4,p,x,6592964u);r4=p;}
{u32 x=7420776u,p=r4-4;ST(u32,4,p,x,6592966u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r6,6592975u);
ST(u32,4,(56u+r4),r3,6592979u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6592983u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6592992u,6592987u);r4=p;pc=t;goto out;}
L6499e0:steps+=9;
r0=(56u+r4);
ST(u8,1,(120u+r4),1u,6592996u);
r2=LD(u32,4,(0u+r5),6593001u);
r2=LD(u32,4,(12u+r2),6593004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593007u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6593012u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,6593017u,6593015u);r4=p;pc=t;goto out;}
L6499f9:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(52u+r4),6593022u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L649a11;
L649a04:steps+=3;
r0=LD(u32,4,(32u+r4),6593028u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593032u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6593038u,6593033u);r4=p;pc=t;goto out;}
L649a0e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L649a11:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6593041u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,6593045u);
ST(u32,4,(48u+r4),r3,6593049u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6593053u);
if(cf)goto L649a30;
L649a23:steps+=3;
r1=LD(u32,4,(60u+r4),6593059u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6593063u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6593069u,6593064u);r4=p;pc=t;goto out;}
L649a2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L649a30:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(112u+r4),6593074u);
ST(u32,4,(0u+X->fs),r1,6593078u);
{u32 x=LD(u32,4,r4,6593085u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6593086u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6593087u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6593088u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6593089u);r4+=4;r3=x;}
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6593093u);r4+=4;goto out;}
L649a46:steps+=2;
{u32 x=LD(u8,1,(23u+r4),6593094u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L649a69;
L649a4c:steps+=11;
ST(u8,1,(322u+r5),1u,6593100u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(112u+r4),6593109u);
ST(u32,4,(0u+X->fs),r1,6593113u);
{u32 x=LD(u32,4,r4,6593120u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6593121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6593122u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6593123u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6593124u);r4+=4;r3=x;}
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6593128u);r4+=4;goto out;}
L649a69:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(112u+r4),6593131u);
ST(u32,4,(0u+X->fs),r1,6593135u);
{u32 x=LD(u32,4,r4,6593142u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6593143u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6593144u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6593145u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6593146u);r4+=4;r3=x;}
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6593150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f649a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6593152u:goto L649a80;
case 6593199u:goto L649aaf;
case 6593208u:goto L649ab8;
case 6593245u:goto L649add;
case 6593267u:goto L649af3;
case 6593274u:goto L649afa;
case 6593284u:goto L649b04;
case 6593304u:goto L649b18;
case 6593311u:goto L649b1f;
default:goto out_flags;}
L649a80:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6593152u);r4=p;}
{u32 x=7071144u,p=r4-4;ST(u32,4,p,x,6593154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6593159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593165u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6593169u);r4=p;}
r0=LD(u32,4,(7721152u),6593170u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593177u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6593182u);
r6=r1;
{u32 x=LD(u8,1,(288u+r6),6593190u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L649b1f;
L649aaf:steps+=2;
{u32 x=LD(u32,4,(324u+r6),6593199u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L649b18;
L649ab8:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6593208u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6593210u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6593219u);
ST(u32,4,(36u+r4),0u,6593227u);
ST(u8,1,(20u+r4),0u,6593235u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6593245u,6593240u);r4=p;pc=t;goto out;}
L649add:steps+=7;
ST(u32,4,(44u+r4),0u,6593245u);
r0=LD(u32,4,(0u+r6),6593253u);
r2=LD(u32,4,(56u+r0),6593255u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6593262u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6593267u,6593265u);r4=p;pc=t;goto out;}
L649af3:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6593267u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L649b1f;
L649afa:steps+=3;
r0=LD(u32,4,(12u+r4),6593274u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593278u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6593284u,6593279u);r4=p;pc=t;goto out;}
L649b04:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r4),6593287u);
ST(u32,4,(0u+X->fs),r1,6593291u);
{u32 x=LD(u32,4,r4,6593298u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6593299u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6593303u);r4+=4;goto out;}
L649b18:steps+=3;
r2=LD(u32,4,(0u+r6),6593304u);
r0=LD(u32,4,(44u+r2),6593306u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6593311u,6593309u);r4=p;pc=t;goto out;}
L649b1f:steps+=6;
r1=LD(u32,4,(36u+r4),6593311u);
ST(u32,4,(0u+X->fs),r1,6593315u);
{u32 x=LD(u32,4,r4,6593322u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6593323u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6593327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f649b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6593328u:goto L649b30;
case 6593337u:goto L649b39;
case 6593346u:goto L649b42;
case 6593352u:goto L649b48;
default:goto out_flags;}
L649b30:steps+=2;
{u32 x=LD(u8,1,(288u+r1),6593328u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649b48;
L649b39:steps+=2;
{u32 x=LD(u32,4,(312u+r1),6593337u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L649b48;
L649b42:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6593351u);r4+=4;goto out;}
L649b48:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6593354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f649b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6593360u:goto L649b50;
case 6593447u:goto L649ba7;
case 6593459u:goto L649bb3;
case 6593469u:goto L649bbd;
case 6593496u:goto L649bd8;
case 6593500u:goto L649bdc;
case 6593510u:goto L649be6;
case 6593541u:goto L649c05;
case 6593546u:goto L649c0a;
case 6593565u:goto L649c1d;
case 6593569u:goto L649c21;
case 6593586u:goto L649c32;
case 6593590u:goto L649c36;
case 6593601u:goto L649c41;
case 6593608u:goto L649c48;
case 6593618u:goto L649c52;
case 6593621u:goto L649c55;
case 6593625u:goto L649c59;
case 6593632u:goto L649c60;
case 6593642u:goto L649c6a;
case 6593645u:goto L649c6d;
case 6593647u:goto L649c6f;
case 6593672u:goto L649c88;
default:goto out_flags;}
L649b50:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6593360u);r4=p;}
{u32 x=7066088u,p=r4-4;ST(u32,4,p,x,6593362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6593367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593373u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6593377u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6593384u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6593388u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6593389u);r4=p;}
r0=LD(u32,4,(7721152u),6593390u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593397u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6593402u);
r0=LD(u32,4,(60u+r4),6593408u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6593412u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6593414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593416u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6593421u);
ST(u32,4,(44u+r4),0u,6593429u);
ST(u8,1,(28u+r4),0u,6593437u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6593447u,6593442u);r4=p;pc=t;goto out;}
L649ba7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(52u+r4),0u,6593449u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L649bb3:steps+=3;
r0=LD(u32,4,(244u+r6),6593459u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649bd8;
L649bbd:steps+=9;
r1=LD(u32,4,(248u+r6),6593469u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6593482u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6593482u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L649bd8:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L649c59;
L649bdc:steps+=3;
r0=LD(u32,4,(244u+r6),6593500u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649c05;
L649be6:steps+=11;
r1=LD(u32,4,(248u+r6),6593510u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6593523u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6593523u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L649c0a;
L649c05:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6593546u,6593541u);r4=p;pc=t;goto out;}
L649c0a:steps+=5;
r1=LD(u32,4,(244u+r6),6593546u);
r0=LD(u32,4,(16u+r4),6593552u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r4),6593558u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L649c21;
L649c1d:steps+=1;
r0=(16u+r4);
L649c21:steps+=7;
r2=LD(u32,4,(32u+r4),6593569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6593573u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593574u);r4=p;}
r0=LD(u32,4,(20u+r1),6593575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593578u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6593579u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6593586u,6593581u);r4=p;pc=t;goto out;}
L649c32:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649c41;
L649c36:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=6593459u;goto out_flags;}goto L649bb3;}
L649c41:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6593601u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L649c55;
L649c48:steps+=3;
r1=LD(u32,4,(16u+r4),6593608u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6593612u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6593618u,6593613u);r4=p;pc=t;goto out;}
L649c52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L649c55:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L649c6f;
L649c59:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6593625u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L649c6d;
L649c60:steps+=3;
r2=LD(u32,4,(16u+r4),6593632u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6593636u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6593642u,6593637u);r4=p;pc=t;goto out;}
L649c6a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L649c6d:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L649c6f:steps+=8;
r1=LD(u32,4,(44u+r4),6593647u);
ST(u32,4,(0u+X->fs),r1,6593651u);
{u32 x=LD(u32,4,r4,6593658u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6593659u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6593660u);r4+=4;r5=x;}
r1=LD(u32,4,(28u+r4),6593661u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6593672u,6593667u);r4=p;pc=t;goto out;}
L649c88:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6593675u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f649c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6593680u:goto L649c90;
case 6593772u:goto L649cec;
case 6593794u:goto L649d02;
case 6593802u:goto L649d0a;
case 6593834u:goto L649d2a;
case 6593861u:goto L649d45;
case 6593887u:goto L649d5f;
case 6593898u:goto L649d6a;
case 6593908u:goto L649d74;
case 6593911u:goto L649d77;
case 6593938u:goto L649d92;
case 6593948u:goto L649d9c;
case 6593951u:goto L649d9f;
case 6593961u:goto L649da9;
case 6593971u:goto L649db3;
case 6593985u:goto L649dc1;
case 6593998u:goto L649dce;
case 6594008u:goto L649dd8;
case 6594031u:goto L649def;
case 6594042u:goto L649dfa;
case 6594052u:goto L649e04;
case 6594055u:goto L649e07;
case 6594061u:goto L649e0d;
case 6594071u:goto L649e17;
case 6594074u:goto L649e1a;
case 6594081u:goto L649e21;
case 6594091u:goto L649e2b;
case 6594114u:goto L649e42;
case 6594133u:goto L649e55;
case 6594143u:goto L649e5f;
case 6594146u:goto L649e62;
case 6594160u:goto L649e70;
case 6594165u:goto L649e75;
case 6594176u:goto L649e80;
case 6594206u:goto L649e9e;
case 6594214u:goto L649ea6;
case 6594219u:goto L649eab;
case 6594231u:goto L649eb7;
case 6594236u:goto L649ebc;
case 6594241u:goto L649ec1;
case 6594251u:goto L649ecb;
case 6594256u:goto L649ed0;
case 6594267u:goto L649edb;
case 6594271u:goto L649edf;
case 6594290u:goto L649ef2;
case 6594298u:goto L649efa;
case 6594306u:goto L649f02;
case 6594311u:goto L649f07;
case 6594323u:goto L649f13;
case 6594328u:goto L649f18;
case 6594333u:goto L649f1d;
case 6594343u:goto L649f27;
case 6594348u:goto L649f2c;
case 6594383u:goto L649f4f;
case 6594405u:goto L649f65;
case 6594424u:goto L649f78;
case 6594434u:goto L649f82;
case 6594442u:goto L649f8a;
case 6594448u:goto L649f90;
case 6594464u:goto L649fa0;
case 6594488u:goto L649fb8;
case 6594492u:goto L649fbc;
case 6594500u:goto L649fc4;
case 6594516u:goto L649fd4;
case 6594520u:goto L649fd8;
case 6594537u:goto L649fe9;
case 6594541u:goto L649fed;
case 6594554u:goto L649ffa;
case 6594564u:goto L64a004;
case 6594569u:goto L64a009;
case 6594583u:goto L64a017;
case 6594589u:goto L64a01d;
case 6594599u:goto L64a027;
case 6594602u:goto L64a02a;
case 6594608u:goto L64a030;
case 6594613u:goto L64a035;
case 6594618u:goto L64a03a;
case 6594621u:goto L64a03d;
case 6594623u:goto L64a03f;
case 6594649u:goto L64a059;
default:goto out_flags;}
L649c90:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6593680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6593686u);r4=p;}
{u32 x=7108552u,p=r4-4;ST(u32,4,p,x,6593688u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6593693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593699u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6593703u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,6593710u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6593714u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6593715u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6593716u);r4=p;}
r0=LD(u32,4,(7721152u),6593717u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593724u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,6593729u);
r6=LD(u32,4,(8u+r5),6593735u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6593738u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6593742u);r4=p;}
r3=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6593745u);r4=p;}
r1=(68u+r4);
ST(u32,4,(92u+r4),15u,6593750u);
ST(u32,4,(88u+r4),r7,6593758u);
ST(u8,1,(72u+r4),0u,6593762u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6593772u,6593767u);r4=p;pc=t;goto out;}
L649cec:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6593772u);r4=p;}
ST(u32,4,(132u+r4),r7,6593773u);
r6=r3;
ST(u8,1,(288u+r3),0u,6593782u);
{u32 t=6593360u,p=r4-4;ST(u32,4,p,6593794u,6593789u);r4=p;pc=t;goto out;}
L649d02:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L649db3;
L649d0a:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6593802u);r4=p;}
{u32 x=7420952u,p=r4-4;ST(u32,4,p,x,6593804u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6593813u);
ST(u32,4,(48u+r4),r7,6593821u);
ST(u8,1,(32u+r4),((r0>>0)&255u),6593825u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6593834u,6593829u);r4=p;pc=t;goto out;}
L649d2a:steps+=6;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593838u);r4=p;}
r7=7420924u;
r6=(88u+r4);
ST(u8,1,(132u+r4),1u,6593848u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6593861u,6593856u);r4=p;pc=t;goto out;}
L649d45:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(128u+r4),2u,6593864u);
r2=LD(u32,4,(0u+r3),6593872u);
r2=LD(u32,4,(8u+r2),6593874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593877u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593882u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6593887u,6593885u);r4=p;pc=t;goto out;}
L649d5f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(108u+r4),6593892u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L649d77;
L649d6a:steps+=3;
r0=LD(u32,4,(88u+r4),6593898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593902u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6593908u,6593903u);r4=p;pc=t;goto out;}
L649d74:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L649d77:steps+=5;
{u32 x=LD(u32,4,(44u+r4),6593911u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),15u,6593915u);
ST(u32,4,(104u+r4),0u,6593923u);
ST(u8,1,(88u+r4),0u,6593931u);
if(cf)goto L649d9f;
L649d92:steps+=3;
r1=LD(u32,4,(24u+r4),6593938u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6593942u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6593948u,6593943u);r4=p;pc=t;goto out;}
L649d9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L649d9f:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6593951u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64a03d;
L649da9:steps+=3;
r2=LD(u32,4,(60u+r4),6593961u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6593965u);r4=p;}
goto L64a035;
L649db3:steps+=6;
r0=LD(u32,4,(0u+r3),6593971u);
r2=LD(u32,4,(104u+r0),6593973u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6593980u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6593985u,6593983u);r4=p;pc=t;goto out;}
L649dc1:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(56u+r4);
r6=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6593995u);r4=p;}
if(!zf)goto L649e21;
L649dce:steps+=2;
r7=7420976u;
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6594008u,6594003u);r4=p;pc=t;goto out;}
L649dd8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(128u+r4),3u,6594011u);
r2=LD(u32,4,(0u+r3),6594019u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6594021u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6594023u);r4=p;}
r0=LD(u32,4,(60u+r2),6594024u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,6594031u,6594029u);r4=p;pc=t;goto out;}
L649def:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(108u+r4),6594036u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L649e07;
L649dfa:steps+=3;
r1=LD(u32,4,(88u+r4),6594042u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6594046u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6594052u,6594047u);r4=p;pc=t;goto out;}
L649e04:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L649e07:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6594055u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L649e1a;
L649e0d:steps+=3;
r2=LD(u32,4,(60u+r4),6594061u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6594065u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6594071u,6594066u);r4=p;pc=t;goto out;}
L649e17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L649e1a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L64a03f;
L649e21:steps+=2;
r7=7421008u;
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6594091u,6594086u);r4=p;pc=t;goto out;}
L649e2b:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(128u+r4),4u,6594094u);
r2=LD(u32,4,(0u+r3),6594102u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6594104u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6594106u);r4=p;}
r0=LD(u32,4,(60u+r2),6594107u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,6594114u,6594112u);r4=p;pc=t;goto out;}
L649e42:steps+=4;
r7=16u;
ST(u8,1,(128u+r4),0u,6594119u);
{u32 x=LD(u32,4,(108u+r4),6594127u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L649e62;
L649e55:steps+=3;
r1=LD(u32,4,(88u+r4),6594133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6594137u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6594143u,6594138u);r4=p;pc=t;goto out;}
L649e5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L649e62:steps+=2;
r6=(240u+r3);
goto L649e75;
L649e70:steps+=1;
r7=16u;
L649e75:steps+=3;
r0=LD(u32,4,(4u+r6),6594165u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649f90;
L649e80:steps+=10;
r1=LD(u32,4,(8u+r6),6594176u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6594186u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6594186u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L649f90;
L649e9e:steps+=3;
r7=LD(u32,4,(8u+r6),6594206u);
{u32 x=LD(u32,4,(4u+r6),6594209u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L649eab;
L649ea6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6594219u,6594214u);r4=p;pc=t;goto out;}
L649eab:steps+=4;
r0=(4294967268u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6594222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,6594225u);
if(!(cf|zf))goto L649ebc;
L649eb7:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),6594231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L649ec1;
L649ebc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6594241u,6594236u);r4=p;pc=t;goto out;}
L649ec1:steps+=4;
{u32 x=r7,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r7,y=(LD(u32,4,(8u+r0),6594246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L649ed0;
L649ecb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6594256u,6594251u);r4=p;pc=t;goto out;}
L649ed0:steps+=3;
{u32 x=LD(u32,4,(80u+r4),6594256u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),6594261u);
if(!cf)goto L649edf;
L649edb:steps+=1;
r0=(60u+r4);
L649edf:steps+=8;
r1=LD(u32,4,(76u+r4),6594271u);
r2=LD(u32,4,(20u+r7),6594275u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6594278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6594279u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6594280u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6594281u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6594290u,6594285u);r4=p;pc=t;goto out;}
L649ef2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L649f8a;
L649efa:steps+=3;
r7=LD(u32,4,(8u+r6),6594298u);
{u32 x=LD(u32,4,(4u+r6),6594301u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L649f07;
L649f02:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6594311u,6594306u);r4=p;pc=t;goto out;}
L649f07:steps+=4;
r0=(4294967268u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6594314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,6594317u);
if(!(cf|zf))goto L649f18;
L649f13:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),6594323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L649f1d;
L649f18:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6594333u,6594328u);r4=p;pc=t;goto out;}
L649f1d:steps+=4;
{u32 x=r7,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r7,y=(LD(u32,4,(8u+r0),6594338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L649f2c;
L649f27:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6594348u,6594343u);r4=p;pc=t;goto out;}
L649f2c:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6594348u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6594350u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6594352u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6594357u);
ST(u32,4,(52u+r4),0u,6594365u);
ST(u8,1,(36u+r4),0u,6594373u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6594383u,6594378u);r4=p;pc=t;goto out;}
L649f4f:steps+=7;
ST(u8,1,(128u+r4),5u,6594383u);
r0=LD(u32,4,(0u+r3),6594391u);
r2=LD(u32,4,(92u+r0),6594393u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6594400u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6594405u,6594403u);r4=p;pc=t;goto out;}
L649f65:steps+=3;
ST(u8,1,(128u+r4),0u,6594405u);
{u32 x=LD(u32,4,(44u+r4),6594413u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6594160u;goto out_flags;}goto L649e70;}
L649f78:steps+=3;
r0=LD(u32,4,(24u+r4),6594424u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6594428u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6594434u,6594429u);r4=p;pc=t;goto out;}
L649f82:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6594160u;goto out_flags;}goto L649e70;}
L649f8a:steps+=2;
r7=16u;

L649f90:steps+=6;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6594452u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6594457u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6594458u);r4=p;}
{u32 t=6614544u,p=r4-4;ST(u32,4,p,6594464u,6594459u);r4=p;pc=t;goto out;}
L649fa0:steps+=8;
ST(u8,1,(128u+r4),6u,6594464u);
r0=LD(u32,4,(0u+r3),6594472u);
r2=LD(u32,4,(40u+r0),6594474u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6594477u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6594483u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6594488u,6594486u);r4=p;pc=t;goto out;}
L649fb8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a009;
L649fbc:steps+=2;
{u32 x=LD(u8,1,(288u+r3),6594492u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64a017;
L649fc4:steps+=4;
{u32 x=LD(u32,4,(80u+r4),6594500u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),6594504u);
r1=(292u+r3);
if(!cf)goto L649fd8;
L649fd4:steps+=1;
r0=(60u+r4);
L649fd8:steps+=7;
r2=LD(u32,4,(76u+r4),6594520u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6594524u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6594525u);r4=p;}
r0=LD(u32,4,(20u+r1),6594526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6594529u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6594530u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6594537u,6594532u);r4=p;pc=t;goto out;}
L649fe9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a017;
L649fed:steps+=3;
ST(u8,1,(128u+r4),((r0>>0)&255u),6594541u);
{u32 x=LD(u32,4,(108u+r4),6594548u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6594448u;goto out_flags;}goto L649f90;}
L649ffa:steps+=3;
r1=LD(u32,4,(88u+r4),6594554u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6594558u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6594564u,6594559u);r4=p;pc=t;goto out;}
L64a004:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6594448u;goto out_flags;}goto L649f90;}
L64a009:steps+=6;
r2=LD(u32,4,(0u+r3),6594569u);
r2=LD(u32,4,(108u+r2),6594571u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6594578u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6594583u,6594581u);r4=p;pc=t;goto out;}
L64a017:steps+=2;
{u32 x=LD(u32,4,(108u+r4),6594583u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64a02a;
L64a01d:steps+=3;
r0=LD(u32,4,(88u+r4),6594589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6594593u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6594599u,6594594u);r4=p;pc=t;goto out;}
L64a027:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64a02a:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6594602u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64a03d;
L64a030:steps+=2;
r1=LD(u32,4,(60u+r4),6594608u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6594612u);r4=p;}
L64a035:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6594618u,6594613u);r4=p;pc=t;goto out;}
L64a03a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64a03d:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L64a03f:steps+=9;
r1=LD(u32,4,(120u+r4),6594623u);
ST(u32,4,(0u+X->fs),r1,6594627u);
{u32 x=LD(u32,4,r4,6594634u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6594635u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6594636u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6594637u);r4+=4;r3=x;}
r1=LD(u32,4,(96u+r4),6594638u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6594649u,6594644u);r4=p;pc=t;goto out;}
L64a059:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6594651u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6594652u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64a060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6594656u:goto L64a060;
case 6594704u:goto L64a090;
case 6594710u:goto L64a096;
case 6594720u:goto L64a0a0;
case 6594737u:goto L64a0b1;
case 6594757u:goto L64a0c5;
case 6594765u:goto L64a0cd;
case 6594770u:goto L64a0d2;
case 6594782u:goto L64a0de;
case 6594789u:goto L64a0e5;
case 6594800u:goto L64a0f0;
case 6594807u:goto L64a0f7;
case 6594811u:goto L64a0fb;
case 6594850u:goto L64a122;
case 6594852u:goto L64a124;
case 6594857u:goto L64a129;
case 6594866u:goto L64a132;
case 6594880u:goto L64a140;
case 6594887u:goto L64a147;
case 6594907u:goto L64a15b;
case 6594928u:goto L64a170;
case 6594937u:goto L64a179;
case 6594944u:goto L64a180;
case 6594957u:goto L64a18d;
default:goto out_flags;}
L64a060:steps+=11;
{u32 x=r4,y=(284u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6594662u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(280u+r4),r0,6594669u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6594676u);r4=p;}
r6=LD(u32,4,(292u+r4),6594677u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6594688u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6594689u);r4=p;}
ST(u32,4,(12u+r4),0u,6594690u);
{u32 t=LD(u32,4,(7230548u),6594698u),p=r4-4;ST(u32,4,p,6594704u,6594698u);r4=p;pc=t;goto out;}
L64a090:steps+=1;
{u32 t=LD(u32,4,(7229572u),6594704u),p=r4-4;ST(u32,4,p,6594710u,6594704u);r4=p;pc=t;goto out;}
L64a096:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6594710u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a147;
L64a0a0:steps+=5;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6594720u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6594729u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6594730u);r4=p;}
{u32 t=LD(u32,4,(7230380u),6594731u),p=r4-4;ST(u32,4,p,6594737u,6594731u);r4=p;pc=t;goto out;}
L64a0b1:steps+=4;
r0=LD(u32,4,(7893980u),6594737u);
{u32 x=LD(u32,4,(516u+r0),6594742u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(512u+r0),6594749u);
if(cf)goto L64a0cd;
L64a0c5:steps+=2;
r0=LD(u32,4,(496u+r0),6594757u);
goto L64a0d2;
L64a0cd:steps+=1;
{u32 x=r0,y=(496u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64a0d2:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6594770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6594771u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6594776u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,6594782u,6594777u);r4=p;pc=t;goto out;}
L64a0de:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a147;
L64a0e5:steps+=3;
r0=LD(u32,4,(296u+r4),6594789u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a124;
L64a0f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6594800u);r4=p;}
{u32 t=LD(u32,4,(7230512u),6594801u),p=r4-4;ST(u32,4,p,6594807u,6594801u);r4=p;pc=t;goto out;}
L64a0f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a147;
L64a0fb:steps+=8;
ST(u32,4,(20u+r4),r0,6594811u);
ST(u32,4,(24u+r4),r0,6594815u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6594823u);r4=p;}
ST(u32,4,(12u+r4),20u,6594824u);
ST(u32,4,(16u+r4),r6,6594832u);
ST(u32,4,(20u+r4),15u,6594836u);
{u32 t=LD(u32,4,(7230540u),6594844u),p=r4-4;ST(u32,4,p,6594850u,6594844u);r4=p;pc=t;goto out;}
L64a122:steps+=1;
goto L64a147;
L64a124:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a147;
L64a129:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6594857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6594859u);r4=p;}
{u32 t=LD(u32,4,(7230544u),6594860u),p=r4-4;ST(u32,4,p,6594866u,6594860u);r4=p;pc=t;goto out;}
L64a132:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6594866u);r4=p;}
{u32 x=61536u,p=r4-4;ST(u32,4,p,x,6594868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6594873u);r4=p;}
{u32 t=LD(u32,4,(7230556u),6594874u),p=r4-4;ST(u32,4,p,6594880u,6594874u);r4=p;pc=t;goto out;}
L64a140:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6594880u);r4=p;}
{u32 t=LD(u32,4,(7230552u),6594881u),p=r4-4;ST(u32,4,p,6594887u,6594881u);r4=p;pc=t;goto out;}
L64a147:steps+=5;
r1=LD(u32,4,(284u+r4),6594887u);
{u32 x=LD(u32,4,r4,6594894u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6594907u,6594902u);r4=p;pc=t;goto out;}
L64a15b:steps+=2;
{u32 x=r4,y=(284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6594913u);r4+=12;goto out;}
L64a170:steps+=2;
{u32 x=LD(u32,4,(7893980u),6594928u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64a18d;
L64a179:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6594937u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64a18d;
L64a180:steps+=3;
r0=1u;
ST(u8,1,(7893387u),((r0>>0)&255u),6594949u);
{pc=LD(u32,4,r4,6594954u);r4+=8;goto out;}
L64a18d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6594959u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64a1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6594976u:goto L64a1a0;
case 6595066u:goto L64a1fa;
case 6595083u:goto L64a20b;
case 6595092u:goto L64a214;
case 6595101u:goto L64a21d;
case 6595108u:goto L64a224;
case 6595117u:goto L64a22d;
case 6595132u:goto L64a23c;
case 6595136u:goto L64a240;
case 6595143u:goto L64a247;
case 6595149u:goto L64a24d;
case 6595159u:goto L64a257;
case 6595162u:goto L64a25a;
case 6595186u:goto L64a272;
default:goto out_flags;}
L64a1a0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6594976u);r4=p;}
{u32 x=7087304u,p=r4-4;ST(u32,4,p,x,6594978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6594983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6594989u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6594993u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6595000u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6595004u);r4=p;}
r0=LD(u32,4,(7721152u),6595005u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595012u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6595017u);
r6=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6595025u);r4=p;}
r0=(492u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6595033u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595035u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,6595040u);
ST(u32,4,(40u+r4),0u,6595048u);
ST(u8,1,(24u+r4),0u,6595056u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6595066u,6595061u);r4=p;pc=t;goto out;}
L64a1fa:steps+=3;
ST(u32,4,(48u+r4),0u,6595066u);
{u32 x=LD(u8,1,(237u+r6),6595074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64a214;
L64a20b:steps+=3;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6595083u);r4=p;}
{u32 x=7421032u,p=r4-4;ST(u32,4,p,x,6595085u);r4=p;}
goto L64a224;
L64a214:steps+=2;
{u32 x=LD(u32,4,(128u+r6),6595092u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64a22d;
L64a21d:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6595101u);r4=p;}
{u32 x=7421044u,p=r4-4;ST(u32,4,p,x,6595103u);r4=p;}
L64a224:steps+=2;
r1=(16u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6595117u,6595112u);r4=p;pc=t;goto out;}
L64a22d:steps+=4;
r0=LD(u32,4,(12u+r4),6595117u);
r6=16u;
{u32 x=LD(u32,4,(32u+r4),6595126u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64a240;
L64a23c:steps+=1;
r0=(12u+r4);
L64a240:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595136u);r4=p;}
{u32 t=LD(u32,4,(7229944u),6595137u),p=r4-4;ST(u32,4,p,6595143u,6595137u);r4=p;pc=t;goto out;}
L64a247:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6595143u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64a25a;
L64a24d:steps+=3;
r0=LD(u32,4,(12u+r4),6595149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595153u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6595159u,6595154u);r4=p;pc=t;goto out;}
L64a257:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64a25a:steps+=7;
r1=LD(u32,4,(40u+r4),6595162u);
ST(u32,4,(0u+X->fs),r1,6595166u);
{u32 x=LD(u32,4,r4,6595173u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6595174u);r4+=4;r6=x;}
r1=LD(u32,4,(28u+r4),6595175u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6595186u,6595181u);r4=p;pc=t;goto out;}
L64a272:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6595189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64a280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6595200u:goto L64a280;
case 6595210u:goto L64a28a;
case 6595223u:goto L64a297;
case 6595232u:goto L64a2a0;
case 6595239u:goto L64a2a7;
case 6595252u:goto L64a2b4;
case 6595265u:goto L64a2c1;
case 6595270u:goto L64a2c6;
case 6595293u:goto L64a2dd;
case 6595316u:goto L64a2f4;
case 6595341u:goto L64a30d;
case 6595352u:goto L64a318;
case 6595369u:goto L64a329;
case 6595385u:goto L64a339;
case 6595408u:goto L64a350;
case 6595417u:goto L64a359;
case 6595424u:goto L64a360;
case 6595435u:goto L64a36b;
case 6595452u:goto L64a37c;
case 6595468u:goto L64a38c;
case 6595491u:goto L64a3a3;
case 6595500u:goto L64a3ac;
case 6595507u:goto L64a3b3;
case 6595518u:goto L64a3be;
case 6595535u:goto L64a3cf;
case 6595551u:goto L64a3df;
case 6595571u:goto L64a3f3;
case 6595577u:goto L64a3f9;
case 6595582u:goto L64a3fe;
case 6595587u:goto L64a403;
case 6595592u:goto L64a408;
case 6595609u:goto L64a419;
case 6595619u:goto L64a423;
case 6595629u:goto L64a42d;
case 6595639u:goto L64a437;
case 6595649u:goto L64a441;
case 6595659u:goto L64a44b;
case 6595663u:goto L64a44f;
case 6595676u:goto L64a45c;
default:goto out_flags;}
L64a280:steps+=2;
{u32 x=LD(u8,1,(91u+r3),6595200u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64a45c;
L64a28a:steps+=2;
{u32 x=LD(u8,1,(520u+r3),6595210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a44f;
L64a297:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6595223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6595224u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6595225u);r4=p;}
{u32 t=LD(u32,4,(7229928u),6595226u),p=r4-4;ST(u32,4,p,6595232u,6595226u);r4=p;pc=t;goto out;}
L64a2a0:steps+=2;
r1=r3;
{u32 t=6594976u,p=r4-4;ST(u32,4,p,6595239u,6595234u);r4=p;pc=t;goto out;}
L64a2a7:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6595239u);r4=p;}
{u32 x=6594656u,p=r4-4;ST(u32,4,p,x,6595241u);r4=p;}
{u32 t=LD(u32,4,(7230456u),6595246u),p=r4-4;ST(u32,4,p,6595252u,6595246u);r4=p;pc=t;goto out;}
L64a2b4:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6595252u);r4=p;}
{u32 x=6594928u,p=r4-4;ST(u32,4,p,x,6595254u);r4=p;}
{u32 t=LD(u32,4,(7229920u),6595259u),p=r4-4;ST(u32,4,p,6595265u,6595259u);r4=p;pc=t;goto out;}
L64a2c1:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595270u,6595265u);r4=p;pc=t;goto out;}
L64a2c6:steps+=6;
r6=r0;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(548u+r3);
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595286u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6595286u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595293u,6595288u);r4=p;pc=t;goto out;}
L64a2dd:steps+=6;
r6=r0;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(580u+r3);
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595309u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6595309u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595316u,6595311u);r4=p;pc=t;goto out;}
L64a2f4:steps+=7;
r5=LD(u32,4,(7229564u),6595316u);
r6=r0;
r7=(612u+r3);
r1=8u;
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,6595335u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6595337u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6595337u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r5,p=r4-4;ST(u32,4,p,6595341u,6595339u);r4=p;pc=t;goto out;}
L64a30d:steps+=3;
{u32 x=16384u,p=r4-4;ST(u32,4,p,x,6595341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595346u);r4=p;}
{u32 t=6921628u,p=r4-4;ST(u32,4,p,6595352u,6595347u);r4=p;pc=t;goto out;}
L64a318:steps+=4;
{u32 x=7378372u,p=r4-4;ST(u32,4,p,x,6595352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595357u);r4=p;}
ST(u32,4,(524u+r3),r0,6595358u);
{u32 t=6921905u,p=r4-4;ST(u32,4,p,6595369u,6595364u);r4=p;pc=t;goto out;}
L64a329:steps+=4;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(528u+r3),r6,6595374u);
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595385u,6595380u);r4=p;pc=t;goto out;}
L64a339:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6595385u);r4=p;}
r7=r0;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6595389u);r4=p;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6595399u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6595401u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6595401u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595408u,6595403u);r4=p;pc=t;goto out;}
L64a350:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595411u);r4=p;}
{u32 t=6912805u,p=r4-4;ST(u32,4,p,6595417u,6595412u);r4=p;pc=t;goto out;}
L64a359:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,6595420u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,6595424u,6595422u);r4=p;pc=t;goto out;}
L64a360:steps+=3;
{u32 x=16384u,p=r4-4;ST(u32,4,p,x,6595424u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595429u);r4=p;}
{u32 t=6921628u,p=r4-4;ST(u32,4,p,6595435u,6595430u);r4=p;pc=t;goto out;}
L64a36b:steps+=4;
{u32 x=7378372u,p=r4-4;ST(u32,4,p,x,6595435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595440u);r4=p;}
ST(u32,4,(532u+r3),r0,6595441u);
{u32 t=6921905u,p=r4-4;ST(u32,4,p,6595452u,6595447u);r4=p;pc=t;goto out;}
L64a37c:steps+=4;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(536u+r3),r6,6595457u);
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595468u,6595463u);r4=p;pc=t;goto out;}
L64a38c:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6595468u);r4=p;}
r7=r0;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6595472u);r4=p;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6595482u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6595484u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6595484u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595491u,6595486u);r4=p;pc=t;goto out;}
L64a3a3:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595494u);r4=p;}
{u32 t=6912805u,p=r4-4;ST(u32,4,p,6595500u,6595495u);r4=p;pc=t;goto out;}
L64a3ac:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,6595503u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,6595507u,6595505u);r4=p;pc=t;goto out;}
L64a3b3:steps+=3;
{u32 x=16384u,p=r4-4;ST(u32,4,p,x,6595507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595512u);r4=p;}
{u32 t=6921628u,p=r4-4;ST(u32,4,p,6595518u,6595513u);r4=p;pc=t;goto out;}
L64a3be:steps+=4;
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,6595518u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595523u);r4=p;}
ST(u32,4,(540u+r3),r0,6595524u);
{u32 t=6921905u,p=r4-4;ST(u32,4,p,6595535u,6595530u);r4=p;pc=t;goto out;}
L64a3cf:steps+=4;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(544u+r3),r6,6595540u);
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595551u,6595546u);r4=p;pc=t;goto out;}
L64a3df:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6595551u);r4=p;}
r7=r0;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6595555u);r4=p;}
r1=8u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6595562u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6595564u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6595564u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595571u,6595566u);r4=p;pc=t;goto out;}
L64a3f3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595571u);r4=p;}
{u32 t=6912805u,p=r4-4;ST(u32,4,p,6595577u,6595572u);r4=p;pc=t;goto out;}
L64a3f9:steps+=1;
{u32 t=6919958u,p=r4-4;ST(u32,4,p,6595582u,6595577u);r4=p;pc=t;goto out;}
L64a3fe:steps+=1;
{u32 t=6919896u,p=r4-4;ST(u32,4,p,6595587u,6595582u);r4=p;pc=t;goto out;}
L64a403:steps+=1;
{u32 t=6919927u,p=r4-4;ST(u32,4,p,6595592u,6595587u);r4=p;pc=t;goto out;}
L64a408:steps+=3;
{u32 x=7421060u,p=r4-4;ST(u32,4,p,x,6595592u);r4=p;}
ST(u8,1,(520u+r3),1u,6595597u);
{u32 t=6920460u,p=r4-4;ST(u32,4,p,6595609u,6595604u);r4=p;pc=t;goto out;}
L64a419:steps+=2;
{u32 x=7421116u,p=r4-4;ST(u32,4,p,x,6595609u);r4=p;}
{u32 t=6920460u,p=r4-4;ST(u32,4,p,6595619u,6595614u);r4=p;pc=t;goto out;}
L64a423:steps+=2;
{u32 x=7421172u,p=r4-4;ST(u32,4,p,x,6595619u);r4=p;}
{u32 t=6920460u,p=r4-4;ST(u32,4,p,6595629u,6595624u);r4=p;pc=t;goto out;}
L64a42d:steps+=2;
{u32 x=7421116u,p=r4-4;ST(u32,4,p,x,6595629u);r4=p;}
{u32 t=6920460u,p=r4-4;ST(u32,4,p,6595639u,6595634u);r4=p;pc=t;goto out;}
L64a437:steps+=2;
{u32 x=7421228u,p=r4-4;ST(u32,4,p,x,6595639u);r4=p;}
{u32 t=6920460u,p=r4-4;ST(u32,4,p,6595649u,6595644u);r4=p;pc=t;goto out;}
L64a441:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r3;
{u32 t=6584592u,p=r4-4;ST(u32,4,p,6595659u,6595654u);r4=p;pc=t;goto out;}
L64a44b:steps+=4;
{u32 x=LD(u32,4,r4,6595659u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6595660u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6595661u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6595662u);r4+=4;goto out;}
L64a44f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6595663u);r4=p;}
{u32 x=6594656u,p=r4-4;ST(u32,4,p,x,6595665u);r4=p;}
{u32 t=LD(u32,4,(7230456u),6595670u),p=r4-4;ST(u32,4,p,6595676u,6595670u);r4=p;pc=t;goto out;}
L64a45c:steps+=1;
{pc=LD(u32,4,r4,6595676u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64a460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6595680u:goto L64a460;
case 6595693u:goto L64a46d;
case 6595703u:goto L64a477;
case 6595715u:goto L64a483;
case 6595727u:goto L64a48f;
case 6595739u:goto L64a49b;
case 6595753u:goto L64a4a9;
case 6595776u:goto L64a4c0;
case 6595793u:goto L64a4d1;
case 6595813u:goto L64a4e5;
case 6595819u:goto L64a4eb;
case 6595828u:goto L64a4f4;
default:goto out_flags;}
L64a460:steps+=2;
{u32 x=LD(u8,1,(520u+r3),6595680u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64a4f4;
L64a46d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6595693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6595694u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,6595695u);r4=p;}
{u32 t=LD(u32,4,(7229564u),6595697u),p=r4-4;ST(u32,4,p,6595703u,6595697u);r4=p;pc=t;goto out;}
L64a477:steps+=3;
r0=LD(u32,4,(528u+r3),6595703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595709u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6595715u,6595710u);r4=p;pc=t;goto out;}
L64a483:steps+=3;
r1=LD(u32,4,(536u+r3),6595715u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6595721u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6595727u,6595722u);r4=p;pc=t;goto out;}
L64a48f:steps+=3;
r2=LD(u32,4,(544u+r3),6595727u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6595733u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6595739u,6595734u);r4=p;pc=t;goto out;}
L64a49b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(548u+r3);
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595753u,6595748u);r4=p;pc=t;goto out;}
L64a4a9:steps+=6;
r7=r0;
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595763u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6595763u;}LOAD_REGS;LOAD_FLAGS;
r6=(580u+r3);
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595776u,6595771u);r4=p;pc=t;goto out;}
L64a4c0:steps+=5;
r7=r0;
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595786u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6595786u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595793u,6595788u);r4=p;pc=t;goto out;}
L64a4d1:steps+=5;
r7=r0;
r6=(612u+r3);
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6595806u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6595806u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6919958u,p=r4-4;ST(u32,4,p,6595813u,6595808u);r4=p;pc=t;goto out;}
L64a4e5:steps+=1;
{u32 t=LD(u32,4,(7229948u),6595813u),p=r4-4;ST(u32,4,p,6595819u,6595813u);r4=p;pc=t;goto out;}
L64a4eb:steps+=3;
{u32 x=LD(u32,4,r4,6595819u);r4+=4;r7=x;}
ST(u8,1,(520u+r3),0u,6595820u);
{u32 x=LD(u32,4,r4,6595827u);r4+=4;r6=x;}
L64a4f4:steps+=1;
{pc=LD(u32,4,r4,6595828u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64a500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6595840u:goto L64a500;
case 6595868u:goto L64a51c;
case 6595873u:goto L64a521;
case 6595878u:goto L64a526;
case 6595887u:goto L64a52f;
case 6595890u:goto L64a532;
case 6595909u:goto L64a545;
case 6595921u:goto L64a551;
case 6595931u:goto L64a55b;
case 6595936u:goto L64a560;
case 6595939u:goto L64a563;
case 6595945u:goto L64a569;
case 6595950u:goto L64a56e;
case 6595960u:goto L64a578;
case 6595965u:goto L64a57d;
case 6595974u:goto L64a586;
case 6595982u:goto L64a58e;
case 6595992u:goto L64a598;
case 6595995u:goto L64a59b;
case 6596005u:goto L64a5a5;
case 6596010u:goto L64a5aa;
case 6596024u:goto L64a5b8;
case 6596029u:goto L64a5bd;
case 6596038u:goto L64a5c6;
case 6596050u:goto L64a5d2;
case 6596091u:goto L64a5fb;
case 6596103u:goto L64a607;
case 6596110u:goto L64a60e;
case 6596120u:goto L64a618;
case 6596123u:goto L64a61b;
case 6596138u:goto L64a62a;
default:goto out_flags;}
L64a500:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6595843u);r4=p;}
r3=LD(u32,4,(7229560u),6595844u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6595850u);r4=p;}
r5=LD(u32,4,(44u+r4),6595851u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6595855u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(520u+r6),6595858u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6595865u);r4=p;}
if(zf)goto L64a532;
L64a51c:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a526;
L64a521:steps+=1;
r5=7u;
L64a526:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6595878u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,6595879u);r4=p;}
{u32 t=LD(u32,4,(7229564u),6595881u),p=r4-4;ST(u32,4,p,6595887u,6595881u);r4=p;pc=t;goto out;}
L64a52f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595887u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6595890u,6595888u);r4=p;pc=t;goto out;}
L64a532:steps+=4;
{u32 x=LD(u8,1,(236u+r6),6595890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(204u+r6),6595897u);
ST(u32,4,(52u+r4),r0,6595903u);
if(!zf)goto L64a551;
L64a545:steps+=3;
r0=LD(u32,4,(7893980u),6595909u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6595914u);r4=p;}
{u32 t=6584976u,p=r4-4;ST(u32,4,p,6595921u,6595916u);r4=p;pc=t;goto out;}
L64a551:steps+=3;
r0=LD(u32,4,(48u+r4),6595921u);
{u32 x=LD(u32,4,(24u+r0),6595925u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64a560;
L64a55b:steps+=2;
r7=LD(u32,4,(4u+r0),6595931u);
goto L64a563;
L64a560:steps+=1;
r7=(4u+r0);
L64a563:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6595939u);r4=p;}
{u32 t=6546864u,p=r4-4;ST(u32,4,p,6595945u,6595940u);r4=p;pc=t;goto out;}
L64a569:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595950u,6595945u);r4=p;pc=t;goto out;}
L64a56e:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595953u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6595954u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6595960u,6595955u);r4=p;pc=t;goto out;}
L64a578:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6595965u,6595960u);r4=p;pc=t;goto out;}
L64a57d:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595968u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,6595974u,6595969u);r4=p;pc=t;goto out;}
L64a586:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64a59b;
L64a58e:steps+=3;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6595982u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,6595984u);r4=p;}
{u32 t=LD(u32,4,(7229564u),6595986u),p=r4-4;ST(u32,4,p,6595992u,6595986u);r4=p;pc=t;goto out;}
L64a598:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6595992u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6595995u,6595993u);r4=p;pc=t;goto out;}
L64a59b:steps+=2;
{u32 x=7314440u,p=r4-4;ST(u32,4,p,x,6595995u);r4=p;}
{u32 t=6546864u,p=r4-4;ST(u32,4,p,6596005u,6596000u);r4=p;pc=t;goto out;}
L64a5a5:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6596010u,6596005u);r4=p;pc=t;goto out;}
L64a5aa:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596013u);r4=p;}
{u32 x=7314440u,p=r4-4;ST(u32,4,p,x,6596014u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6596024u,6596019u);r4=p;pc=t;goto out;}
L64a5b8:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6596029u,6596024u);r4=p;pc=t;goto out;}
L64a5bd:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596032u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,6596038u,6596033u);r4=p;pc=t;goto out;}
L64a5c6:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(236u+r6),6596041u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a62a;
L64a5d2:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6596050u);r4=p;}
r0=(176u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6596058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596060u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6596065u);
ST(u32,4,(48u+r4),0u,6596073u);
ST(u8,1,(32u+r4),0u,6596081u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6596091u,6596086u);r4=p;pc=t;goto out;}
L64a5fb:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6596091u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596093u);r4=p;}
r7=(24u+r4);
{u32 t=6584400u,p=r4-4;ST(u32,4,p,6596103u,6596098u);r4=p;pc=t;goto out;}
L64a607:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6596103u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64a61b;
L64a60e:steps+=3;
r1=LD(u32,4,(20u+r4),6596110u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6596114u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6596120u,6596115u);r4=p;pc=t;goto out;}
L64a618:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64a61b:steps+=3;
r2=LD(u32,4,(52u+r4),6596123u);
ST(u32,4,(204u+r6),r2,6596127u);
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6596138u,6596133u);r4=p;pc=t;goto out;}
L64a62a:steps+=6;
{u32 x=LD(u32,4,r4,6596138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6596139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6596140u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6596141u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6596145u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64a640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6596160u:goto L64a640;
case 6596235u:goto L64a68b;
case 6596245u:goto L64a695;
case 6596250u:goto L64a69a;
case 6596285u:goto L64a6bd;
case 6596305u:goto L64a6d1;
case 6596320u:goto L64a6e0;
case 6596330u:goto L64a6ea;
case 6596333u:goto L64a6ed;
case 6596343u:goto L64a6f7;
case 6596367u:goto L64a70f;
case 6596388u:goto L64a724;
case 6596402u:goto L64a732;
case 6596406u:goto L64a736;
case 6596416u:goto L64a740;
case 6596436u:goto L64a754;
case 6596453u:goto L64a765;
case 6596477u:goto L64a77d;
case 6596487u:goto L64a787;
case 6596539u:goto L64a7bb;
case 6596552u:goto L64a7c8;
case 6596578u:goto L64a7e2;
case 6596584u:goto L64a7e8;
case 6596587u:goto L64a7eb;
case 6596599u:goto L64a7f7;
case 6596601u:goto L64a7f9;
case 6596608u:goto L64a800;
case 6596628u:goto L64a814;
case 6596640u:goto L64a820;
case 6596658u:goto L64a832;
case 6596662u:goto L64a836;
case 6596667u:goto L64a83b;
case 6596678u:goto L64a846;
case 6596685u:goto L64a84d;
case 6596698u:goto L64a85a;
case 6596710u:goto L64a866;
case 6596719u:goto L64a86f;
case 6596725u:goto L64a875;
case 6596729u:goto L64a879;
case 6596731u:goto L64a87b;
case 6596737u:goto L64a881;
case 6596755u:goto L64a893;
case 6596763u:goto L64a89b;
case 6596775u:goto L64a8a7;
case 6596782u:goto L64a8ae;
default:goto out_flags;}
L64a640:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6596160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6596166u);r4=p;}
{u32 x=7174776u,p=r4-4;ST(u32,4,p,x,6596168u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6596173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596179u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6596183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596184u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6596185u);r4=p;}
r0=LD(u32,4,(7721152u),6596186u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596193u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6596198u);
r3=r1;
r0=LD(u32,4,(128u+r3),6596206u);
ST(u32,4,(20u+r4),r0,6596212u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(12u+r5),6596219u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r3),r0,6596223u);
if(!zf)goto L64a7f7;
L64a68b:steps+=2;
{u32 x=LD(u8,1,(89u+r3),6596235u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a77d;
L64a695:steps+=1;
{u32 t=6595200u,p=r4-4;ST(u32,4,p,6596250u,6596245u);r4=p;pc=t;goto out;}
L64a69a:steps+=8;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6596250u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7421288u,p=r4-4;ST(u32,4,p,x,6596254u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6596263u);
ST(u32,4,(52u+r4),r6,6596271u);
ST(u8,1,(36u+r4),0u,6596275u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6596285u,6596280u);r4=p;pc=t;goto out;}
L64a6bd:steps+=8;
ST(u32,4,(96u+r4),r6,6596285u);
r0=LD(u32,4,(0u+r3),6596289u);
r2=LD(u32,4,(60u+r0),6596291u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6596294u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6596300u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6596305u,6596303u);r4=p;pc=t;goto out;}
L64a6d1:steps+=3;
ST(u32,4,(96u+r4),4294967295u,6596305u);
{u32 x=LD(u32,4,(48u+r4),6596313u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64a6ed;
L64a6e0:steps+=3;
r0=LD(u32,4,(28u+r4),6596320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596324u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6596330u,6596325u);r4=p;pc=t;goto out;}
L64a6ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64a6ed:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6596333u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64a77d;
L64a6f7:steps+=7;
r6=LD(u32,4,(120u+r3),6596343u);
r7=LD(u32,4,(8u+r6),6596346u);
{u32 x=r7,y=(LD(u32,4,(12u+r6),6596349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=6551728u,p=r4-4;ST(u32,4,p,x,6596352u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=6650480u,p=r4-4;ST(u32,4,p,6596367u,6596362u);r4=p;pc=t;goto out;}
L64a70f:steps+=8;
r1=LD(u32,4,(120u+r3),6596367u);
r0=LD(u32,4,(8u+r1),6596370u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6596379u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596381u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6596382u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6596388u,6596383u);r4=p;pc=t;goto out;}
L64a724:steps+=4;
r1=LD(u32,4,(120u+r3),6596388u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6596402u,6596397u);r4=p;pc=t;goto out;}
L64a732:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64a765;
L64a736:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596406u);r4=p;}
r1=(28u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6596416u,6596411u);r4=p;pc=t;goto out;}
L64a740:steps+=7;
ST(u32,4,(96u+r4),1u,6596416u);
r2=LD(u32,4,(0u+r3),6596424u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6596426u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596428u);r4=p;}
r0=LD(u32,4,(60u+r2),6596429u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,6596436u,6596434u);r4=p;pc=t;goto out;}
L64a754:steps+=3;
r1=(24u+r4);
ST(u32,4,(96u+r4),4294967295u,6596440u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6596453u,6596448u);r4=p;pc=t;goto out;}
L64a765:steps+=8;
r0=LD(u32,4,(120u+r3),6596453u);
r2=LD(u32,4,(8u+r0),6596456u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6596459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6596477u,6596472u);r4=p;pc=t;goto out;}
L64a77d:steps+=4;
r0=LD(u32,4,(4u+r3),6596477u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(60u+r0),6596482u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64a7f9;
L64a787:steps+=12;
ST(u32,4,(52u+r4),7422164u,6596487u);
ST(u32,4,(60u+r4),r6,6596495u);
ST(u32,4,(64u+r4),r6,6596499u);
ST(u32,4,(68u+r4),r6,6596503u);
ST(u32,4,(72u+r4),r6,6596507u);
ST(u32,4,(76u+r4),r6,6596511u);
ST(u32,4,(80u+r4),r6,6596515u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6596519u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6596525u);r4=p;}
ST(u32,4,(104u+r4),2u,6596526u);
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6596539u,6596534u);r4=p;pc=t;goto out;}
L64a7bb:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596539u);r4=p;}
r6=LD(u32,4,(4u+r3),6596540u);
r7=(56u+r4);
{u32 t=6683584u,p=r4-4;ST(u32,4,p,6596552u,6596547u);r4=p;pc=t;goto out;}
L64a7c8:steps+=6;
ST(u32,4,(96u+r4),4294967295u,6596552u);
r0=LD(u32,4,(60u+r4),6596560u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),7422164u,6596568u);
if(zf)goto L64a7eb;
L64a7e2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596578u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6596584u,6596579u);r4=p;pc=t;goto out;}
L64a7e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64a7eb:steps+=3;
ST(u32,4,(60u+r4),r6,6596587u);
ST(u32,4,(64u+r4),r6,6596591u);
ST(u32,4,(68u+r4),r6,6596595u);
L64a7f7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L64a7f9:steps+=2;
r1=r3;
{u32 t=6594976u,p=r4-4;ST(u32,4,p,6596608u,6596603u);r4=p;pc=t;goto out;}
L64a800:steps+=4;
r2=LD(u32,4,(20u+r4),6596608u);
{u32 x=LD(u32,4,(128u+r3),6596612u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6596618u);
if(((sf^of)|zf))goto L64a8a7;
L64a814:steps+=2;
r6=LD(u32,4,(7229612u),6596628u);
r3=(0u+r3);
L64a820:steps+=6;
r7=LD(u32,4,(4u+r3),6596640u);
ST(u8,1,(8u+r3),0u,6596643u);
r0=LD(u32,4,(176u+r7),6596647u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6596653u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596655u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6596658u,6596656u);r4=p;pc=t;goto out;}
L64a832:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a83b;
L64a836:steps+=1;
{u32 t=6684192u,p=r4-4;ST(u32,4,p,6596667u,6596662u);r4=p;pc=t;goto out;}
L64a83b:steps+=4;
r1=LD(u32,4,(168u+r7),6596667u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6596673u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6596675u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6596678u,6596676u);r4=p;pc=t;goto out;}
L64a846:steps+=2;
r1=r7;
{u32 t=6683776u,p=r4-4;ST(u32,4,p,6596685u,6596680u);r4=p;pc=t;goto out;}
L64a84d:steps+=3;
r2=LD(u32,4,(168u+r7),6596685u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6596691u);r4=p;}
{u32 t=LD(u32,4,(7229964u),6596692u),p=r4-4;ST(u32,4,p,6596698u,6596692u);r4=p;pc=t;goto out;}
L64a85a:steps+=3;
r7=LD(u32,4,(20u+r4),6596698u);
{u32 x=LD(u32,4,(128u+r3),6596702u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64a8a7;
L64a866:steps+=4;
r0=LD(u32,4,(0u+r3),6596710u);
r2=LD(u32,4,(84u+r0),6596712u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6596719u,6596717u);r4=p;pc=t;goto out;}
L64a86f:steps+=2;
{u32 x=LD(u8,1,(8u+r3),6596719u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a879;
L64a875:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6596725u);r4=p;}
goto L64a87b;
L64a879:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6596729u);r4=p;}
L64a87b:steps+=1;
{u32 t=LD(u32,4,(7229816u),6596731u),p=r4-4;ST(u32,4,p,6596737u,6596731u);r4=p;pc=t;goto out;}
L64a881:steps+=5;
r0=LD(u32,4,(16u+r4),6596737u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6596749u);
if((sf^of))goto L64a89b;
L64a893:steps+=1;
ST(u32,4,(16u+r4),0u,6596755u);
L64a89b:steps+=2;
{u32 x=LD(u32,4,(128u+r3),6596763u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6596640u;goto out_flags;}goto L64a820;}
L64a8a7:steps+=2;
r1=r3;
{u32 t=6594976u,p=r4-4;ST(u32,4,p,6596782u,6596777u);r4=p;pc=t;goto out;}
L64a8ae:steps+=9;
r1=LD(u32,4,(88u+r4),6596782u);
ST(u32,4,(0u+X->fs),r1,6596786u);
{u32 x=LD(u32,4,r4,6596793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6596794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6596795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6596796u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6596799u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6596800u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64a8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6596816u:goto L64a8d0;
case 6596894u:goto L64a91e;
case 6596906u:goto L64a92a;
case 6596958u:goto L64a95e;
case 6597011u:goto L64a993;
case 6597015u:goto L64a997;
case 6597024u:goto L64a9a0;
case 6597028u:goto L64a9a4;
case 6597042u:goto L64a9b2;
case 6597066u:goto L64a9ca;
case 6597075u:goto L64a9d3;
case 6597082u:goto L64a9da;
case 6597089u:goto L64a9e1;
case 6597096u:goto L64a9e8;
case 6597115u:goto L64a9fb;
case 6597121u:goto L64aa01;
case 6597124u:goto L64aa04;
case 6597159u:goto L64aa27;
case 6597165u:goto L64aa2d;
case 6597168u:goto L64aa30;
case 6597170u:goto L64aa32;
case 6597184u:goto L64aa40;
case 6597194u:goto L64aa4a;
case 6597202u:goto L64aa52;
case 6597216u:goto L64aa60;
case 6597243u:goto L64aa7b;
case 6597250u:goto L64aa82;
case 6597260u:goto L64aa8c;
case 6597263u:goto L64aa8f;
case 6597270u:goto L64aa96;
case 6597274u:goto L64aa9a;
case 6597283u:goto L64aaa3;
case 6597304u:goto L64aab8;
case 6597331u:goto L64aad3;
case 6597349u:goto L64aae5;
case 6597359u:goto L64aaef;
case 6597362u:goto L64aaf2;
case 6597369u:goto L64aaf9;
case 6597383u:goto L64ab07;
case 6597402u:goto L64ab1a;
case 6597406u:goto L64ab1e;
case 6597420u:goto L64ab2c;
case 6597447u:goto L64ab47;
case 6597467u:goto L64ab5b;
case 6597481u:goto L64ab69;
case 6597508u:goto L64ab84;
case 6597514u:goto L64ab8a;
case 6597530u:goto L64ab9a;
case 6597547u:goto L64abab;
case 6597574u:goto L64abc6;
case 6597578u:goto L64abca;
case 6597583u:goto L64abcf;
case 6597585u:goto L64abd1;
case 6597617u:goto L64abf1;
default:goto out_flags;}
L64a8d0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6596816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6596822u);r4=p;}
{u32 x=7144024u,p=r4-4;ST(u32,4,p,x,6596824u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6596829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596835u);r4=p;}
{u32 x=r4,y=(360u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6596842u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(352u+r4),r0,6596849u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6596856u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6596857u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6596858u);r4=p;}
r0=LD(u32,4,(7721152u),6596859u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6596866u);r4=p;}
r0=(376u+r4);
ST(u32,4,(0u+X->fs),r0,6596874u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(12u+r5),6596882u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(zf)goto L64aa32;
L64a91e:steps+=3;
r0=LD(u32,4,(4u+r3),6596894u);
{u32 x=LD(u32,4,(60u+r0),6596897u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64aa32;
L64a92a:steps+=13;
r7=7422164u;
ST(u32,4,(76u+r4),r7,6596911u);
ST(u32,4,(84u+r4),r6,6596915u);
ST(u32,4,(88u+r4),r6,6596919u);
ST(u32,4,(92u+r4),r6,6596923u);
ST(u32,4,(96u+r4),r6,6596927u);
ST(u32,4,(100u+r4),r6,6596931u);
ST(u32,4,(104u+r4),r6,6596935u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6596939u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6596945u);r4=p;}
ST(u32,4,(392u+r4),r6,6596946u);
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6596958u,6596953u);r4=p;pc=t;goto out;}
L64a95e:steps+=13;
ST(u32,4,(44u+r4),r7,6596958u);
ST(u32,4,(52u+r4),r6,6596962u);
ST(u32,4,(56u+r4),r6,6596966u);
ST(u32,4,(60u+r4),r6,6596970u);
ST(u32,4,(64u+r4),r6,6596974u);
ST(u32,4,(68u+r4),r6,6596978u);
ST(u32,4,(72u+r4),r6,6596982u);
r2=(44u+r4);
ST(u8,1,(384u+r4),1u,6596990u);
r6=LD(u32,4,(4u+r3),6596998u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6597001u);r4=p;}
r7=(80u+r4);
{u32 t=6683584u,p=r4-4;ST(u32,4,p,6597011u,6597006u);r4=p;pc=t;goto out;}
L64a993:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64a9e8;
L64a997:steps+=2;
r6=(44u+r4);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6597024u,6597019u);r4=p;pc=t;goto out;}
L64a9a0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64a9e8;
L64a9a4:steps+=3;
{u32 x=7421356u,p=r4-4;ST(u32,4,p,x,6597028u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6597042u,6597037u);r4=p;pc=t;goto out;}
L64a9b2:steps+=8;
ST(u8,1,(384u+r4),2u,6597042u);
r0=LD(u32,4,(0u+r3),6597050u);
r2=LD(u32,4,(60u+r0),6597052u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6597055u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6597061u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6597066u,6597064u);r4=p;pc=t;goto out;}
L64a9ca:steps+=2;
r1=(16u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6597075u,6597070u);r4=p;pc=t;goto out;}
L64a9d3:steps+=2;
r1=r6;
{u32 t=6653232u,p=r4-4;ST(u32,4,p,6597082u,6597077u);r4=p;pc=t;goto out;}
L64a9da:steps+=2;
r1=r7;
{u32 t=6653232u,p=r4-4;ST(u32,4,p,6597089u,6597084u);r4=p;pc=t;goto out;}
L64a9e1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L64abd1;
L64a9e8:steps+=6;
r0=LD(u32,4,(52u+r4),6597096u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=7422164u;
ST(u32,4,(44u+r4),r7,6597109u);
if(zf)goto L64aa04;
L64a9fb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597115u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6597121u,6597116u);r4=p;pc=t;goto out;}
L64aa01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64aa04:steps+=8;
ST(u32,4,(384u+r4),4294967295u,6597124u);
r0=LD(u32,4,(84u+r4),6597135u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,6597141u);
ST(u32,4,(56u+r4),r6,6597145u);
ST(u32,4,(60u+r4),r6,6597149u);
ST(u32,4,(76u+r4),r7,6597153u);
if(zf)goto L64aa30;
L64aa27:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597159u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6597165u,6597160u);r4=p;pc=t;goto out;}
L64aa2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64aa30:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L64aa32:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6597170u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(89u+r3),((r0>>0)&255u),6597175u);
if(!zf)goto L64aaf9;
L64aa40:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(237u+r3),6597184u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64aa9a;
L64aa4a:steps+=2;
{u32 x=LD(u32,4,(128u+r3),6597194u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64aa96;
L64aa52:steps+=3;
{u32 x=7421416u,p=r4-4;ST(u32,4,p,x,6597202u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6597216u,6597211u);r4=p;pc=t;goto out;}
L64aa60:steps+=8;
ST(u32,4,(384u+r4),3u,6597216u);
r0=LD(u32,4,(0u+r3),6597227u);
r2=LD(u32,4,(60u+r0),6597229u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6597232u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6597238u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6597243u,6597241u);r4=p;pc=t;goto out;}
L64aa7b:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6597243u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64aa8f;
L64aa82:steps+=3;
r0=LD(u32,4,(20u+r4),6597250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597254u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6597260u,6597255u);r4=p;pc=t;goto out;}
L64aa8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64aa8f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L64abd1;
L64aa96:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64aaf9;
L64aa9a:steps+=4;
r2=LD(u32,4,(0u+r3),6597274u);
r0=LD(u32,4,(20u+r2),6597276u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,6597283u,6597281u);r4=p;pc=t;goto out;}
L64aaa3:steps+=4;
{u32 x=7421464u,p=r4-4;ST(u32,4,p,x,6597283u);r4=p;}
r1=(20u+r4);
ST(u8,1,(237u+r3),0u,6597292u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6597304u,6597299u);r4=p;pc=t;goto out;}
L64aab8:steps+=8;
ST(u32,4,(384u+r4),4u,6597304u);
r2=LD(u32,4,(0u+r3),6597315u);
r2=LD(u32,4,(60u+r2),6597317u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6597320u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597326u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6597331u,6597329u);r4=p;pc=t;goto out;}
L64aad3:steps+=3;
ST(u32,4,(384u+r4),4294967295u,6597331u);
{u32 x=LD(u32,4,(40u+r4),6597342u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64aaf2;
L64aae5:steps+=3;
r0=LD(u32,4,(20u+r4),6597349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597353u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6597359u,6597354u);r4=p;pc=t;goto out;}
L64aaef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64aaf2:steps+=2;
r1=r3;
{u32 t=6594976u,p=r4-4;ST(u32,4,p,6597369u,6597364u);r4=p;pc=t;goto out;}
L64aaf9:steps+=3;
r0=LD(u32,4,(128u+r3),6597369u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64abcf;
L64ab07:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(89u+r3),6597386u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r3),r0,6597390u);
if(!zf)goto L64abcf;
L64ab1a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ab8a;
L64ab1e:steps+=3;
{u32 x=7421536u,p=r4-4;ST(u32,4,p,x,6597406u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6597420u,6597415u);r4=p;pc=t;goto out;}
L64ab2c:steps+=8;
ST(u32,4,(384u+r4),5u,6597420u);
r2=LD(u32,4,(0u+r3),6597431u);
r2=LD(u32,4,(60u+r2),6597433u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6597436u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597442u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6597447u,6597445u);r4=p;pc=t;goto out;}
L64ab47:steps+=3;
r1=(16u+r4);
ST(u32,4,(384u+r4),4294967295u,6597451u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6597467u,6597462u);r4=p;pc=t;goto out;}
L64ab5b:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6597467u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6597481u,6597476u);r4=p;pc=t;goto out;}
L64ab69:steps+=8;
ST(u32,4,(384u+r4),6u,6597481u);
r0=LD(u32,4,(0u+r3),6597492u);
r2=LD(u32,4,(60u+r0),6597494u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6597497u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6597503u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6597508u,6597506u);r4=p;pc=t;goto out;}
L64ab84:steps+=2;
r1=(16u+r4);
goto L64abca;
L64ab8a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597514u);r4=p;}
r0=(112u+r4);
{u32 x=7421564u,p=r4-4;ST(u32,4,p,x,6597519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597524u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6597530u,6597525u);r4=p;pc=t;goto out;}
L64ab9a:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6597537u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6597547u,6597542u);r4=p;pc=t;goto out;}
L64abab:steps+=8;
ST(u32,4,(384u+r4),7u,6597547u);
r2=LD(u32,4,(0u+r3),6597558u);
r2=LD(u32,4,(60u+r2),6597560u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6597563u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597569u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6597574u,6597572u);r4=p;pc=t;goto out;}
L64abc6:steps+=1;
r1=(44u+r4);
L64abca:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6597583u,6597578u);r4=p;pc=t;goto out;}
L64abcf:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L64abd1:steps+=9;
r1=LD(u32,4,(376u+r4),6597585u);
ST(u32,4,(0u+X->fs),r1,6597592u);
{u32 x=LD(u32,4,r4,6597599u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6597600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6597601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6597602u);r4+=4;r3=x;}
r1=LD(u32,4,(352u+r4),6597603u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6597617u,6597612u);r4=p;pc=t;goto out;}
L64abf1:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6597619u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6597620u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64ac00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6597632u:goto L64ac00;
case 6597651u:goto L64ac13;
case 6597666u:goto L64ac22;
case 6597670u:goto L64ac26;
case 6597694u:goto L64ac3e;
default:goto out_flags;}
L64ac00:steps+=6;
r0=LD(u32,4,(4u+r4),6597632u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6597636u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(128u+r6),6597639u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(89u+r6),((r0>>0)&255u),6597646u);
if(((sf^of)|zf))goto L64ac3e;
L64ac13:steps+=7;
r1=LD(u32,4,(12u+r4),6597651u);
r2=LD(u32,4,(0u+r6),6597655u);
r2=LD(u32,4,(68u+r2),6597657u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6597660u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597661u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6597666u,6597664u);r4=p;pc=t;goto out;}
L64ac22:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ac3e;
L64ac26:steps+=4;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(132u+r6),((r0>>0)&255u),6597672u);
ST(u32,4,(136u+r6),0u,6597678u);
ST(u8,1,(133u+r6),((r0>>0)&255u),6597688u);
L64ac3e:steps+=2;
{u32 x=LD(u32,4,r4,6597694u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6597695u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64ac50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6597712u:goto L64ac50;
case 6597731u:goto L64ac63;
case 6597741u:goto L64ac6d;
case 6597745u:goto L64ac71;
case 6597769u:goto L64ac89;
default:goto out_flags;}
L64ac50:steps+=6;
r0=LD(u32,4,(4u+r4),6597712u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6597716u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(128u+r6),6597719u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(89u+r6),((r0>>0)&255u),6597726u);
if(((sf^of)|zf))goto L64ac89;
L64ac63:steps+=5;
r2=LD(u32,4,(0u+r6),6597731u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6597733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597735u);r4=p;}
r0=LD(u32,4,(68u+r2),6597736u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6597741u,6597739u);r4=p;pc=t;goto out;}
L64ac6d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ac89;
L64ac71:steps+=3;
ST(u8,1,(132u+r6),1u,6597745u);
ST(u32,4,(136u+r6),4294967295u,6597752u);
ST(u8,1,(133u+r6),0u,6597762u);
L64ac89:steps+=2;
{u32 x=LD(u32,4,r4,6597769u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6597770u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64ac90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6597776u:goto L64ac90;
case 6597795u:goto L64aca3;
case 6597810u:goto L64acb2;
case 6597814u:goto L64acb6;
case 6597837u:goto L64accd;
default:goto out_flags;}
L64ac90:steps+=6;
r0=LD(u32,4,(4u+r4),6597776u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6597780u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(128u+r6),6597783u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(89u+r6),((r0>>0)&255u),6597790u);
if(((sf^of)|zf))goto L64accd;
L64aca3:steps+=7;
r1=LD(u32,4,(12u+r4),6597795u);
r2=LD(u32,4,(0u+r6),6597799u);
r2=LD(u32,4,(68u+r2),6597801u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6597804u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597805u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6597810u,6597808u);r4=p;pc=t;goto out;}
L64acb2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64accd;
L64acb6:steps+=4;
r0=1u;
ST(u8,1,(132u+r6),((r0>>0)&255u),6597819u);
ST(u32,4,(136u+r6),r0,6597825u);
ST(u8,1,(133u+r6),((r0>>0)&255u),6597831u);
L64accd:steps+=2;
{u32 x=LD(u32,4,r4,6597837u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6597838u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64ace0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6597856u:goto L64ace0;
case 6597936u:goto L64ad30;
case 6597940u:goto L64ad34;
case 6597948u:goto L64ad3c;
case 6597954u:goto L64ad42;
case 6597961u:goto L64ad49;
case 6597965u:goto L64ad4d;
case 6597970u:goto L64ad52;
case 6597979u:goto L64ad5b;
case 6597990u:goto L64ad66;
case 6597997u:goto L64ad6d;
case 6598003u:goto L64ad73;
default:goto out_flags;}
L64ace0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6597856u);r4=p;}
{u32 x=7087257u,p=r4-4;ST(u32,4,p,x,6597858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6597863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597869u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6597873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6597874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6597875u);r4=p;}
r0=LD(u32,4,(7721152u),6597876u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597883u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6597888u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,6597896u);
ST(u32,4,(24u+r6),15u,6597900u);
ST(u32,4,(20u+r6),r3,6597907u);
ST(u32,4,(20u+r4),r6,6597910u);
ST(u8,1,(4u+r6),((r3>>0)&255u),6597914u);
ST(u32,4,(32u+r4),r3,6597917u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6597921u);r4=p;}
ST(u32,4,(20u+r4),1u,6597922u);
{u32 t=LD(u32,4,(7230520u),6597930u),p=r4-4;ST(u32,4,p,6597936u,6597930u);r4=p;pc=t;goto out;}
L64ad30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ad73;
L64ad34:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6597940u);r4=p;}
{u32 t=LD(u32,4,(7230524u),6597942u),p=r4-4;ST(u32,4,p,6597948u,6597942u);r4=p;pc=t;goto out;}
L64ad3c:steps+=3;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ad6d;
L64ad42:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6597954u);r4=p;}
{u32 t=LD(u32,4,(7229864u),6597955u),p=r4-4;ST(u32,4,p,6597961u,6597955u);r4=p;pc=t;goto out;}
L64ad49:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ad6d;
L64ad4d:steps+=2;
r1=r0;
r5=(1u+r1);
L64ad52:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6597970u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6597970u;goto out_flags;}goto L64ad52;}
L64ad5b:steps+=5;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6597981u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6597982u);r4=p;}
r1=r6;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6597990u,6597985u);r4=p;pc=t;goto out;}
L64ad66:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6597990u);r4=p;}
{u32 t=LD(u32,4,(7229860u),6597991u),p=r4-4;ST(u32,4,p,6597997u,6597991u);r4=p;pc=t;goto out;}
L64ad6d:steps+=1;
{u32 t=LD(u32,4,(7230468u),6597997u),p=r4-4;ST(u32,4,p,6598003u,6597997u);r4=p;pc=t;goto out;}
L64ad73:steps+=9;
r0=r6;
r1=LD(u32,4,(24u+r4),6598005u);
ST(u32,4,(0u+X->fs),r1,6598009u);
{u32 x=LD(u32,4,r4,6598016u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6598017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6598018u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6598019u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6598023u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64ad90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6598032u:goto L64ad90;
case 6598111u:goto L64addf;
case 6598131u:goto L64adf3;
case 6598138u:goto L64adfa;
case 6598146u:goto L64ae02;
case 6598157u:goto L64ae0d;
case 6598177u:goto L64ae21;
case 6598184u:goto L64ae28;
case 6598192u:goto L64ae30;
case 6598204u:goto L64ae3c;
case 6598215u:goto L64ae47;
case 6598245u:goto L64ae65;
case 6598255u:goto L64ae6f;
case 6598260u:goto L64ae74;
case 6598273u:goto L64ae81;
case 6598294u:goto L64ae96;
case 6598309u:goto L64aea5;
case 6598323u:goto L64aeb3;
case 6598336u:goto L64aec0;
case 6598341u:goto L64aec5;
case 6598358u:goto L64aed6;
case 6598386u:goto L64aef2;
case 6598409u:goto L64af09;
case 6598414u:goto L64af0e;
case 6598427u:goto L64af1b;
case 6598432u:goto L64af20;
case 6598445u:goto L64af2d;
case 6598450u:goto L64af32;
case 6598456u:goto L64af38;
case 6598463u:goto L64af3f;
case 6598470u:goto L64af46;
case 6598475u:goto L64af4b;
case 6598489u:goto L64af59;
case 6598498u:goto L64af62;
case 6598518u:goto L64af76;
case 6598527u:goto L64af7f;
case 6598534u:goto L64af86;
case 6598541u:goto L64af8d;
case 6598548u:goto L64af94;
case 6598555u:goto L64af9b;
case 6598560u:goto L64afa0;
case 6598565u:goto L64afa5;
case 6598574u:goto L64afae;
case 6598581u:goto L64afb5;
case 6598586u:goto L64afba;
case 6598593u:goto L64afc1;
case 6598613u:goto L64afd5;
case 6598629u:goto L64afe5;
case 6598634u:goto L64afea;
case 6598653u:goto L64affd;
case 6598672u:goto L64b010;
case 6598686u:goto L64b01e;
case 6598695u:goto L64b027;
case 6598702u:goto L64b02e;
case 6598709u:goto L64b035;
case 6598716u:goto L64b03c;
case 6598736u:goto L64b050;
case 6598743u:goto L64b057;
case 6598748u:goto L64b05c;
case 6598765u:goto L64b06d;
case 6598770u:goto L64b072;
case 6598789u:goto L64b085;
case 6598794u:goto L64b08a;
case 6598830u:goto L64b0ae;
case 6598862u:goto L64b0ce;
case 6598867u:goto L64b0d3;
case 6598887u:goto L64b0e7;
case 6598901u:goto L64b0f5;
case 6598906u:goto L64b0fa;
case 6598925u:goto L64b10d;
case 6598949u:goto L64b125;
case 6598956u:goto L64b12c;
case 6598973u:goto L64b13d;
case 6598986u:goto L64b14a;
case 6598996u:goto L64b154;
case 6599008u:goto L64b160;
case 6599025u:goto L64b171;
case 6599030u:goto L64b176;
case 6599057u:goto L64b191;
case 6599064u:goto L64b198;
case 6599081u:goto L64b1a9;
case 6599086u:goto L64b1ae;
case 6599099u:goto L64b1bb;
case 6599107u:goto L64b1c3;
case 6599118u:goto L64b1ce;
case 6599132u:goto L64b1dc;
case 6599147u:goto L64b1eb;
case 6599153u:goto L64b1f1;
case 6599160u:goto L64b1f8;
case 6599168u:goto L64b200;
case 6599179u:goto L64b20b;
case 6599187u:goto L64b213;
case 6599192u:goto L64b218;
case 6599205u:goto L64b225;
case 6599213u:goto L64b22d;
case 6599224u:goto L64b238;
case 6599238u:goto L64b246;
case 6599248u:goto L64b250;
case 6599255u:goto L64b257;
case 6599259u:goto L64b25b;
case 6599266u:goto L64b262;
case 6599271u:goto L64b267;
case 6599282u:goto L64b272;
case 6599298u:goto L64b282;
case 6599308u:goto L64b28c;
case 6599319u:goto L64b297;
case 6599328u:goto L64b2a0;
case 6599337u:goto L64b2a9;
case 6599351u:goto L64b2b7;
case 6599368u:goto L64b2c8;
case 6599377u:goto L64b2d1;
case 6599399u:goto L64b2e7;
case 6599423u:goto L64b2ff;
case 6599430u:goto L64b306;
case 6599447u:goto L64b317;
case 6599460u:goto L64b324;
case 6599470u:goto L64b32e;
case 6599482u:goto L64b33a;
case 6599499u:goto L64b34b;
case 6599505u:goto L64b351;
case 6599545u:goto L64b379;
case 6599552u:goto L64b380;
case 6599559u:goto L64b387;
case 6599576u:goto L64b398;
case 6599583u:goto L64b39f;
case 6599588u:goto L64b3a4;
case 6599592u:goto L64b3a8;
case 6599601u:goto L64b3b1;
case 6599610u:goto L64b3ba;
case 6599615u:goto L64b3bf;
case 6599622u:goto L64b3c6;
case 6599627u:goto L64b3cb;
case 6599641u:goto L64b3d9;
case 6599652u:goto L64b3e4;
case 6599664u:goto L64b3f0;
case 6599680u:goto L64b400;
case 6599692u:goto L64b40c;
case 6599710u:goto L64b41e;
case 6599743u:goto L64b43f;
case 6599750u:goto L64b446;
case 6599775u:goto L64b45f;
case 6599792u:goto L64b470;
case 6599801u:goto L64b479;
case 6599813u:goto L64b485;
case 6599870u:goto L64b4be;
case 6599872u:goto L64b4c0;
case 6599885u:goto L64b4cd;
case 6599895u:goto L64b4d7;
case 6599902u:goto L64b4de;
case 6599906u:goto L64b4e2;
case 6599925u:goto L64b4f5;
case 6599937u:goto L64b501;
case 6599944u:goto L64b508;
case 6599964u:goto L64b51c;
case 6599968u:goto L64b520;
case 6599981u:goto L64b52d;
case 6599996u:goto L64b53c;
case 6600004u:goto L64b544;
case 6600016u:goto L64b550;
case 6600024u:goto L64b558;
case 6600051u:goto L64b573;
case 6600058u:goto L64b57a;
case 6600083u:goto L64b593;
case 6600087u:goto L64b597;
case 6600098u:goto L64b5a2;
case 6600126u:goto L64b5be;
case 6600144u:goto L64b5d0;
case 6600167u:goto L64b5e7;
case 6600176u:goto L64b5f0;
case 6600194u:goto L64b602;
case 6600222u:goto L64b61e;
case 6600230u:goto L64b626;
case 6600247u:goto L64b637;
case 6600255u:goto L64b63f;
case 6600272u:goto L64b650;
case 6600280u:goto L64b658;
case 6600315u:goto L64b67b;
case 6600323u:goto L64b683;
case 6600329u:goto L64b689;
case 6600340u:goto L64b694;
case 6600356u:goto L64b6a4;
case 6600373u:goto L64b6b5;
case 6600382u:goto L64b6be;
case 6600393u:goto L64b6c9;
case 6600416u:goto L64b6e0;
case 6600423u:goto L64b6e7;
case 6600437u:goto L64b6f5;
case 6600448u:goto L64b700;
case 6600458u:goto L64b70a;
case 6600494u:goto L64b72e;
case 6600501u:goto L64b735;
case 6600523u:goto L64b74b;
case 6600540u:goto L64b75c;
case 6600550u:goto L64b766;
case 6600561u:goto L64b771;
case 6600569u:goto L64b779;
case 6600575u:goto L64b77f;
case 6600581u:goto L64b785;
case 6600594u:goto L64b792;
case 6600616u:goto L64b7a8;
case 6600623u:goto L64b7af;
case 6600635u:goto L64b7bb;
case 6600653u:goto L64b7cd;
case 6600664u:goto L64b7d8;
case 6600677u:goto L64b7e5;
case 6600690u:goto L64b7f2;
case 6600698u:goto L64b7fa;
case 6600709u:goto L64b805;
case 6600718u:goto L64b80e;
case 6600733u:goto L64b81d;
case 6600741u:goto L64b825;
case 6600747u:goto L64b82b;
case 6600754u:goto L64b832;
case 6600762u:goto L64b83a;
case 6600782u:goto L64b84e;
case 6600792u:goto L64b858;
case 6600808u:goto L64b868;
case 6600821u:goto L64b875;
case 6600871u:goto L64b8a7;
case 6600878u:goto L64b8ae;
case 6600889u:goto L64b8b9;
case 6600903u:goto L64b8c7;
case 6600919u:goto L64b8d7;
case 6600933u:goto L64b8e5;
case 6600938u:goto L64b8ea;
case 6600941u:goto L64b8ed;
case 6600952u:goto L64b8f8;
case 6600972u:goto L64b90c;
case 6600993u:goto L64b921;
case 6601002u:goto L64b92a;
case 6601011u:goto L64b933;
case 6601025u:goto L64b941;
case 6601048u:goto L64b958;
case 6601052u:goto L64b95c;
case 6601063u:goto L64b967;
case 6601078u:goto L64b976;
case 6601097u:goto L64b989;
case 6601114u:goto L64b99a;
case 6601119u:goto L64b99f;
case 6601122u:goto L64b9a2;
case 6601143u:goto L64b9b7;
case 6601158u:goto L64b9c6;
case 6601165u:goto L64b9cd;
case 6601188u:goto L64b9e4;
case 6601195u:goto L64b9eb;
case 6601217u:goto L64ba01;
case 6601237u:goto L64ba15;
case 6601244u:goto L64ba1c;
case 6601252u:goto L64ba24;
case 6601254u:goto L64ba26;
case 6601259u:goto L64ba2b;
case 6601261u:goto L64ba2d;
case 6601268u:goto L64ba34;
case 6601275u:goto L64ba3b;
case 6601285u:goto L64ba45;
case 6601298u:goto L64ba52;
case 6601309u:goto L64ba5d;
case 6601324u:goto L64ba6c;
case 6601337u:goto L64ba79;
case 6601349u:goto L64ba85;
case 6601381u:goto L64baa5;
default:goto out_flags;}
L64ad90:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6598032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6598038u);r4=p;}
{u32 x=7217686u,p=r4-4;ST(u32,4,p,x,6598040u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6598045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598051u);r4=p;}
{u32 x=r4,y=(480u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6598058u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(472u+r4),r0,6598065u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6598072u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6598073u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6598074u);r4=p;}
r0=LD(u32,4,(7721152u),6598075u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598082u);r4=p;}
r0=(496u+r4);
ST(u32,4,(0u+X->fs),r0,6598090u);
r3=r1;
{u32 x=LD(u8,1,(520u+r3),6598098u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ba85;
L64addf:steps+=7;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598115u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6598116u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6598122u);r4=p;}
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,6598123u);r4=p;}
{u32 t=LD(u32,4,(7229564u),6598125u),p=r4-4;ST(u32,4,p,6598131u,6598125u);r4=p;pc=t;goto out;}
L64adf3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598131u);r4=p;}
{u32 t=LD(u32,4,(7229924u),6598132u),p=r4-4;ST(u32,4,p,6598138u,6598132u);r4=p;pc=t;goto out;}
L64adfa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ba85;
L64ae02:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6598146u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64ba85;
L64ae0d:steps+=7;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6598161u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6598162u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598168u);r4=p;}
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,6598169u);r4=p;}
{u32 t=LD(u32,4,(7229564u),6598171u),p=r4-4;ST(u32,4,p,6598177u,6598171u);r4=p;pc=t;goto out;}
L64ae21:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598177u);r4=p;}
{u32 t=LD(u32,4,(7229940u),6598178u),p=r4-4;ST(u32,4,p,6598184u,6598178u);r4=p;pc=t;goto out;}
L64ae28:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ba85;
L64ae30:steps+=2;
{u32 x=LD(u16,2,(60u+r4),6598192u),y=(1u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ba01;
L64ae3c:steps+=2;
{u32 x=LD(u32,4,(64u+r4),6598204u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ba01;
L64ae47:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r4),6598215u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(74u+r4),6598219u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r1>>0)&255u),6598225u);
r1=LD(u32,4,(70u+r4),6598229u);
ST(u8,1,(23u+r4),!zf,6598233u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=((r1>>0)&65535u);
if(zf)goto L64ae74;
L64ae65:steps+=5;
r2=LD(u32,4,(0u+r3),6598245u);
r0=LD(u32,4,(112u+r2),6598247u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6598250u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,6598255u,6598253u);r4=p;pc=t;goto out;}
L64ae6f:steps+=1;
goto L64ba01;
L64ae74:steps+=3;
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,6598260u);r4=p;}
ST(u8,1,(26u+r4),0u,6598262u);
{u32 t=LD(u32,4,(7229564u),6598267u),p=r4-4;ST(u32,4,p,6598273u,6598267u);r4=p;pc=t;goto out;}
L64ae81:steps+=6;
r1=(216u+r4);
r7=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6598282u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6598283u);r4=p;}
ST(u32,4,(40u+r4),r7,6598284u);
{u32 t=LD(u32,4,(7229952u),6598288u),p=r4-4;ST(u32,4,p,6598294u,6598288u);r4=p;pc=t;goto out;}
L64ae96:steps+=4;
r0=((r6>>0)&65535u);
{u32 x=r0,y=(4294967261u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64b297;
L64aea5:steps+=2;
r2=LD(u8,1,(6601448u+r0),6598309u);
{pc=LD(u32,4,(6601388u+(r2<<2)),6598316u);if(steps>=X->end)goto out_flags;goto dispatch;}
L64aeb3:steps+=6;
r0=LD(u32,4,(0u+r3),6598323u);
r2=LD(u32,4,(68u+r0),6598325u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6598328u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6598330u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6598336u,6598334u);r4=p;pc=t;goto out;}
L64aec0:steps+=1;
goto L64ba01;
L64aec5:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6598341u);r4=p;}
r1=(244u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6598358u,6598353u);r4=p;pc=t;goto out;}
L64aed6:steps+=7;
ST(u32,4,(504u+r4),0u,6598358u);
r0=LD(u32,4,(0u+r3),6598369u);
r2=LD(u32,4,(56u+r0),6598371u);
r1=(240u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6598381u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6598386u,6598384u);r4=p;pc=t;goto out;}
L64aef2:steps+=3;
r1=(240u+r4);
ST(u32,4,(504u+r4),4294967295u,6598393u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6598409u,6598404u);r4=p;pc=t;goto out;}
L64af09:steps+=1;
goto L64ba01;
L64af0e:steps+=6;
r0=LD(u32,4,(0u+r3),6598414u);
r2=LD(u32,4,(72u+r0),6598416u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6598419u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6598421u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6598427u,6598425u);r4=p;pc=t;goto out;}
L64af1b:steps+=1;
goto L64ba01;
L64af20:steps+=6;
r0=LD(u32,4,(0u+r3),6598432u);
r2=LD(u32,4,(76u+r0),6598434u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6598437u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6598439u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6598445u,6598443u);r4=p;pc=t;goto out;}
L64af2d:steps+=1;
goto L64ba01;
L64af32:steps+=1;
X->fpc=6598450u;X->fault=2;goto fault;
L64af38:steps+=2;
{u32 x=LD(u8,1,(23u+r4),6598456u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64af4b;
L64af3f:steps+=2;
r0=r3;
{u32 t=6584944u,p=r4-4;ST(u32,4,p,6598470u,6598465u);r4=p;pc=t;goto out;}
L64af46:steps+=1;
goto L64ba01;
L64af4b:steps+=3;
{u32 x=LD(u32,4,(204u+r3),6598475u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),0u,6598482u);
if(((sf^of)|zf))goto L64af94;
L64af59:steps+=2;
r6=(176u+r3);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L64af62:steps+=5;
{u32 x=LD(u32,4,(204u+r3),6598498u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,6598498u);}
r0=LD(u32,4,(204u+r3),6598504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598510u);r4=p;}
r1=r6;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6598518u,6598513u);r4=p;pc=t;goto out;}
L64af76:steps+=3;
r0=LD(u8,1,(0u+r0),6598518u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598521u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6598527u,6598522u);r4=p;pc=t;goto out;}
L64af7f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64afa0;
L64af86:steps+=2;
{u32 x=LD(u8,1,(22u+r4),6598534u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64afa5;
L64af8d:steps+=1;
{u32 x=LD(u32,4,(204u+r3),6598541u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,6598541u);}
L64af94:steps+=2;
r6=r3;
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6598555u,6598550u);r4=p;pc=t;goto out;}
L64af9b:steps+=1;
goto L64ba01;
L64afa0:steps+=1;
ST(u8,1,(22u+r4),1u,6598560u);
L64afa5:steps+=2;
{u32 x=LD(u32,4,(204u+r3),6598565u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6598498u;goto out_flags;}goto L64af62;}
L64afae:steps+=2;
r6=r3;
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6598581u,6598576u);r4=p;pc=t;goto out;}
L64afb5:steps+=1;
goto L64ba01;
L64afba:steps+=2;
{u32 x=LD(u8,1,(23u+r4),6598586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64afea;
L64afc1:steps+=4;
r1=LD(u32,4,(196u+r3),6598593u);
r0=LD(u32,4,(204u+r3),6598599u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64ba01;
L64afd5:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r3;
ST(u32,4,(204u+r3),r0,6598618u);
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6598629u,6598624u);r4=p;pc=t;goto out;}
L64afe5:steps+=1;
goto L64ba01;
L64afea:steps+=4;
r0=LD(u32,4,(196u+r3),6598634u);
{u32 x=LD(u32,4,(204u+r3),6598640u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,6598646u);
if(!(sf^of))goto L64b050;
L64affd:steps+=3;
r6=(176u+r3);
r7=1u;
goto L64b010;
L64b010:steps+=4;
r1=LD(u32,4,(204u+r3),6598672u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6598678u);r4=p;}
r1=r6;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6598686u,6598681u);r4=p;pc=t;goto out;}
L64b01e:steps+=3;
r2=LD(u8,1,(0u+r0),6598686u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6598689u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6598695u,6598690u);r4=p;pc=t;goto out;}
L64b027:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b035;
L64b02e:steps+=2;
ST(u8,1,(23u+r4),1u,6598702u);
goto L64b03c;
L64b035:steps+=2;
{u32 x=LD(u8,1,(23u+r4),6598709u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b050;
L64b03c:steps+=4;
{u32 x=LD(u32,4,(204u+r3),6598716u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,6598716u);}
r0=LD(u32,4,(196u+r3),6598722u);
{u32 x=LD(u32,4,(204u+r3),6598728u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6598672u;goto out_flags;}goto L64b010;}
L64b050:steps+=2;
r6=r3;
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6598743u,6598738u);r4=p;pc=t;goto out;}
L64b057:steps+=1;
goto L64ba01;
L64b05c:steps+=3;
r6=r3;
ST(u32,4,(204u+r3),0u,6598750u);
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6598765u,6598760u);r4=p;pc=t;goto out;}
L64b06d:steps+=1;
goto L64ba01;
L64b072:steps+=4;
r0=LD(u32,4,(196u+r3),6598770u);
r6=r3;
ST(u32,4,(204u+r3),r0,6598778u);
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6598789u,6598784u);r4=p;pc=t;goto out;}
L64b085:steps+=1;
goto L64ba01;
L64b08a:steps+=8;
{u32 x=LD(u8,1,(172u+r3),6598794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6598805u);r4=p;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6598809u);r4=p;}
ST(u8,1,(172u+r3),((r0>>0)&255u),6598810u);
ST(u32,4,(92u+r4),1u,6598816u);
{u32 t=LD(u32,4,(7229956u),6598824u),p=r4-4;ST(u32,4,p,6598830u,6598824u);r4=p;pc=t;goto out;}
L64b0ae:steps+=10;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(172u+r3),6598830u)))<<0)&255u);
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598842u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6598843u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(25u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(88u+r4),r2,6598852u);
{u32 t=LD(u32,4,(7229936u),6598856u),p=r4-4;ST(u32,4,p,6598862u,6598856u);r4=p;pc=t;goto out;}
L64b0ce:steps+=1;
goto L64ba01;
L64b0d3:steps+=4;
r1=LD(u32,4,(196u+r3),6598867u);
r0=LD(u32,4,(204u+r3),6598873u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64ba01;
L64b0e7:steps+=4;
r6=(176u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598893u);r4=p;}
r1=r6;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6598901u,6598896u);r4=p;pc=t;goto out;}
L64b0f5:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6598901u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b176;
L64b0fa:steps+=5;
r7=LD(u32,4,(204u+r3),6598906u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6598912u);r4=p;}
r0=r3;
ST(u32,4,(40u+r4),r7,6598916u);
{u32 t=6584976u,p=r4-4;ST(u32,4,p,6598925u,6598920u);r4=p;pc=t;goto out;}
L64b10d:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6598925u);r4=p;}
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6598933u);r4=p;}
r2=(192u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6598941u);r4=p;}
r1=r6;
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6598949u,6598944u);r4=p;pc=t;goto out;}
L64b125:steps+=2;
r1=r0;
{u32 t=4903248u,p=r4-4;ST(u32,4,p,6598956u,6598951u);r4=p;pc=t;goto out;}
L64b12c:steps+=7;
r1=LD(u32,4,(4u+r0),6598956u);
r2=LD(u32,4,(0u+r0),6598959u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6598961u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6598962u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6598967u);r4=p;}
{u32 t=6616144u,p=r4-4;ST(u32,4,p,6598973u,6598968u);r4=p;pc=t;goto out;}
L64b13d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6598973u);r4=p;}
r1=(272u+r4);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6598986u,6598981u);r4=p;pc=t;goto out;}
L64b14a:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6598986u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6598988u);r4=p;}
r7=r0;
{u32 t=6584400u,p=r4-4;ST(u32,4,p,6598996u,6598991u);r4=p;pc=t;goto out;}
L64b154:steps+=2;
r1=(268u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6599008u,6599003u);r4=p;pc=t;goto out;}
L64b160:steps+=4;
r1=LD(u32,4,(36u+r4),6599008u);
r6=r3;
ST(u32,4,(204u+r3),r1,6599014u);
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6599025u,6599020u);r4=p;pc=t;goto out;}
L64b171:steps+=1;
goto L64ba01;
L64b176:steps+=8;
r2=LD(u32,4,(204u+r3),6599030u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599036u);r4=p;}
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599041u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6599049u);r4=p;}
r1=r6;
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6599057u,6599052u);r4=p;pc=t;goto out;}
L64b191:steps+=2;
r1=r0;
{u32 t=4903248u,p=r4-4;ST(u32,4,p,6599064u,6599059u);r4=p;pc=t;goto out;}
L64b198:steps+=7;
r2=LD(u32,4,(4u+r0),6599064u);
r0=LD(u32,4,(0u+r0),6599067u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599070u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6599075u);r4=p;}
{u32 t=6616144u,p=r4-4;ST(u32,4,p,6599081u,6599076u);r4=p;pc=t;goto out;}
L64b1a9:steps+=1;
goto L64b967;
L64b1ae:steps+=3;
r6=(208u+r3);
r1=r6;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,6599099u,6599094u);r4=p;pc=t;goto out;}
L64b1bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64ba01;
L64b1c3:steps+=3;
r0=LD(u32,4,(228u+r3),6599107u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b1dc;
L64b1ce:steps+=3;
r2=LD(u32,4,(224u+r3),6599118u);
ST(u32,4,(228u+r3),r2,6599124u);
goto L64b1f1;
L64b1dc:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64b1eb:steps+=1;
ST(u32,4,(228u+r3),r0,6599147u);
L64b1f1:steps+=2;
r1=r6;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,6599160u,6599155u);r4=p;pc=t;goto out;}
L64b1f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64ba01;
L64b200:steps+=2;
r7=LD(u32,4,(228u+r3),6599168u);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,6599179u,6599174u);r4=p;pc=t;goto out;}
L64b20b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599179u);r4=p;}
r6=r3;
{u32 t=6585184u,p=r4-4;ST(u32,4,p,6599187u,6599182u);r4=p;pc=t;goto out;}
L64b213:steps+=1;
goto L64ba01;
L64b218:steps+=3;
r6=(208u+r3);
r1=r6;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,6599205u,6599200u);r4=p;pc=t;goto out;}
L64b225:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64ba01;
L64b22d:steps+=3;
r7=LD(u32,4,(228u+r3),6599213u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b246;
L64b238:steps+=3;
r2=LD(u32,4,(224u+r3),6599224u);
ST(u32,4,(228u+r3),r2,6599230u);
{if(steps>=X->end){pc=6599153u;goto out_flags;}goto L64b1f1;}
L64b246:steps+=3;
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4212288u,p=r4-4;ST(u32,4,p,6599248u,6599243u);r4=p;pc=t;goto out;}
L64b250:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b25b;
L64b257:steps+=2;
r0=r7;
{if(steps>=X->end){pc=6599147u;goto out_flags;}goto L64b1eb;}
L64b25b:steps+=2;
r1=r6;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,6599266u,6599261u);r4=p;pc=t;goto out;}
L64b262:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6599147u;goto out_flags;}goto L64b1eb;}
L64b267:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(228u+r3),6599274u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b28c;
L64b272:steps+=4;
r1=LD(u32,4,(224u+r3),6599282u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r3),r1,6599290u);
if(!zf)goto L64b28c;
L64b282:steps+=1;
ST(u32,4,(228u+r3),0u,6599298u);
L64b28c:steps+=2;
r6=(208u+r3);
{if(steps>=X->end){pc=6599153u;goto out_flags;}goto L64b1f1;}
L64b297:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6599319u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b2a9;
L64b2a0:steps+=2;
{u32 x=((r1>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b3a8;
L64b2a9:steps+=3;
r0=LD(u32,4,(204u+r3),6599337u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64b3a8;
L64b2b7:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(176u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599360u);r4=p;}
r1=r6;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6599368u,6599363u);r4=p;pc=t;goto out;}
L64b2c8:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6599368u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b351;
L64b2d1:steps+=6;
r7=LD(u32,4,(204u+r3),6599377u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6599386u);r4=p;}
r0=r3;
ST(u32,4,(40u+r4),r7,6599390u);
{u32 t=6584976u,p=r4-4;ST(u32,4,p,6599399u,6599394u);r4=p;pc=t;goto out;}
L64b2e7:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6599399u);r4=p;}
r2=(172u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599407u);r4=p;}
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599415u);r4=p;}
r1=r6;
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6599423u,6599418u);r4=p;pc=t;goto out;}
L64b2ff:steps+=2;
r1=r0;
{u32 t=4903248u,p=r4-4;ST(u32,4,p,6599430u,6599425u);r4=p;pc=t;goto out;}
L64b306:steps+=7;
r1=LD(u32,4,(4u+r0),6599430u);
r2=LD(u32,4,(0u+r0),6599433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6599435u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599436u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599441u);r4=p;}
{u32 t=6616144u,p=r4-4;ST(u32,4,p,6599447u,6599442u);r4=p;pc=t;goto out;}
L64b317:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6599447u);r4=p;}
r1=(328u+r4);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6599460u,6599455u);r4=p;pc=t;goto out;}
L64b324:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6599460u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6599462u);r4=p;}
r7=r0;
{u32 t=6584400u,p=r4-4;ST(u32,4,p,6599470u,6599465u);r4=p;pc=t;goto out;}
L64b32e:steps+=2;
r1=(324u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6599482u,6599477u);r4=p;pc=t;goto out;}
L64b33a:steps+=4;
r1=LD(u32,4,(36u+r4),6599482u);
r6=r3;
ST(u32,4,(204u+r3),r1,6599488u);
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6599499u,6599494u);r4=p;pc=t;goto out;}
L64b34b:steps+=2;
r7=LD(u32,4,(32u+r4),6599499u);
goto L64b3a4;
L64b351:steps+=11;
r0=LD(u32,4,(204u+r3),6599505u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6599511u);r4=p;}
r2=(196u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599521u);r4=p;}
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6599529u);r4=p;}
r2=(224u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599537u);r4=p;}
r1=r6;
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6599545u,6599540u);r4=p;pc=t;goto out;}
L64b379:steps+=2;
r1=r0;
{u32 t=4903248u,p=r4-4;ST(u32,4,p,6599552u,6599547u);r4=p;pc=t;goto out;}
L64b380:steps+=2;
r1=r0;
{u32 t=6622512u,p=r4-4;ST(u32,4,p,6599559u,6599554u);r4=p;pc=t;goto out;}
L64b387:steps+=7;
r1=LD(u32,4,(4u+r0),6599559u);
r2=LD(u32,4,(0u+r0),6599562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6599564u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599565u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599570u);r4=p;}
{u32 t=6616144u,p=r4-4;ST(u32,4,p,6599576u,6599571u);r4=p;pc=t;goto out;}
L64b398:steps+=2;
r0=r3;
{u32 t=6584944u,p=r4-4;ST(u32,4,p,6599583u,6599578u);r4=p;pc=t;goto out;}
L64b39f:steps+=1;
ST(u8,1,(22u+r4),1u,6599583u);
L64b3a4:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6599588u)))<<0)&255u);
L64b3a8:steps+=2;
{u32 x=((r1>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b5f0;
L64b3b1:steps+=2;
{u32 x=((r1>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b5f0;
L64b3ba:steps+=2;
{u32 x=((r1>>0)&255u),y=(27u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b3cb;
L64b3bf:steps+=2;
r6=r3;
{u32 t=6585152u,p=r4-4;ST(u32,4,p,6599622u,6599617u);r4=p;pc=t;goto out;}
L64b3c6:steps+=1;
goto L64b95c;
L64b3cb:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64b470;
L64b3d9:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(24u+r4),6599641u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599646u);r4=p;}
{u32 t=6920123u,p=r4-4;ST(u32,4,p,6599652u,6599647u);r4=p;pc=t;goto out;}
L64b3e4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(172u+r3),6599655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b41e;
L64b3f0:steps+=4;
r1=LD(u32,4,(196u+r3),6599664u);
r0=LD(u32,4,(204u+r3),6599670u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b41e;
L64b400:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599680u);r4=p;}
r1=(176u+r3);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6599692u,6599687u);r4=p;pc=t;goto out;}
L64b40c:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6599692u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6599696u);
{u32 x=LD(u32,4,(204u+r3),6599698u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,6599698u);}
goto L64b95c;
L64b41e:steps+=9;
r2=LD(u32,4,(204u+r3),6599710u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599716u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599721u);r4=p;}
r1=(208u+r4);
r6=(176u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6599735u);r4=p;}
r1=r6;
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6599743u,6599738u);r4=p;pc=t;goto out;}
L64b43f:steps+=2;
r1=r0;
{u32 t=4903248u,p=r4-4;ST(u32,4,p,6599750u,6599745u);r4=p;pc=t;goto out;}
L64b446:steps+=9;
r2=LD(u32,4,(4u+r0),6599750u);
r0=LD(u32,4,(0u+r0),6599753u);
r1=LD(u32,4,(24u+r4),6599755u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599759u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599760u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6599761u);r4=p;}
r2=(364u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599769u);r4=p;}
{u32 t=4902240u,p=r4-4;ST(u32,4,p,6599775u,6599770u);r4=p;pc=t;goto out;}
L64b45f:steps+=3;
{u32 x=LD(u32,4,(204u+r3),6599775u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,6599775u);}
ST(u8,1,(22u+r4),1u,6599782u);
goto L64b95c;
L64b470:steps+=2;
{u32 x=((r1>>0)&255u),y=(22u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b95c;
L64b479:steps+=2;
r6=(432u+r4);
{u32 t=6597856u,p=r4-4;ST(u32,4,p,6599813u,6599808u);r4=p;pc=t;goto out;}
L64b485:steps+=9;
ST(u32,4,(504u+r4),3u,6599813u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(484u+r4),15u,6599826u);
ST(u32,4,(480u+r4),r0,6599837u);
ST(u8,1,(464u+r4),((r0>>0)&255u),6599844u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(504u+r4),4u,6599853u);
{u32 x=LD(u32,4,(452u+r4),6599861u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64b508;
L64b4be:steps+=1;
r7=r7;
L64b4c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6599872u);r4=p;}
r1=(436u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6599885u,6599880u);r4=p;pc=t;goto out;}
L64b4cd:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6599885u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(56u+r4),((r0>>0)&255u),6599889u);
if(!zf)goto L64b4de;
L64b4d7:steps+=2;
ST(u8,1,(56u+r4),32u,6599895u);
goto L64b4e2;
L64b4de:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b4f5;
L64b4e2:steps+=5;
r0=LD(u32,4,(56u+r4),6599906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599910u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6599911u);r4=p;}
r1=(468u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6599925u,6599920u);r4=p;pc=t;goto out;}
L64b4f5:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(452u+r4),6599928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6599872u;goto out_flags;}goto L64b4c0;}
L64b501:steps+=1;
r0=LD(u32,4,(480u+r4),6599937u);
L64b508:steps+=5;
r7=LD(u32,4,(204u+r3),6599944u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,6599954u);
if(((sf^of)|zf))goto L64b5be;
L64b51c:steps+=1;
r4=(0u+r4);
L64b520:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6599968u);r4=p;}
r1=(464u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6599981u,6599976u);r4=p;pc=t;goto out;}
L64b52d:steps+=4;
{u32 x=LD(u8,1,(172u+r3),6599981u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6599988u)))<<0)&255u);
ST(u8,1,(44u+r4),((r1>>0)&255u),6599990u);
if(zf)goto L64b558;
L64b53c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(196u+r3),6599996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b558;
L64b544:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6600004u);r4=p;}
r1=(176u+r3);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6600016u,6600011u);r4=p;pc=t;goto out;}
L64b550:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r4),6600016u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6600020u);
goto L64b597;
L64b558:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6600024u);r4=p;}
r0=(180u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600032u);r4=p;}
r1=(120u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6600037u);r4=p;}
r6=(176u+r3);
r1=r6;
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6600051u,6600046u);r4=p;pc=t;goto out;}
L64b573:steps+=2;
r1=r0;
{u32 t=4903248u,p=r4-4;ST(u32,4,p,6600058u,6600053u);r4=p;pc=t;goto out;}
L64b57a:steps+=9;
r2=LD(u32,4,(4u+r0),6600058u);
r0=LD(u32,4,(0u+r0),6600061u);
r1=LD(u32,4,(44u+r4),6600063u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6600067u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600068u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6600069u);r4=p;}
r2=(372u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6600077u);r4=p;}
{u32 t=4902240u,p=r4-4;ST(u32,4,p,6600083u,6600078u);r4=p;pc=t;goto out;}
L64b593:steps+=1;
r6=LD(u32,4,(48u+r4),6600083u);
L64b597:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(44u+r4),6600087u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600092u);r4=p;}
{u32 t=6920123u,p=r4-4;ST(u32,4,p,6600098u,6600093u);r4=p;pc=t;goto out;}
L64b5a2:steps+=7;
r0=LD(u32,4,(484u+r4),6600098u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,6600116u);
if((sf^of)){if(steps>=X->end){pc=6599968u;goto out_flags;}goto L64b520;}
L64b5be:steps+=3;
{u32 x=LD(u32,4,(204u+r3),6600126u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,6600126u);}
r1=(460u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6600144u,6600139u);r4=p;pc=t;goto out;}
L64b5d0:steps+=3;
r1=(432u+r4);
ST(u32,4,(504u+r4),4294967295u,6600151u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6600167u,6600162u);r4=p;pc=t;goto out;}
L64b5e7:steps+=2;
r7=LD(u32,4,(32u+r4),6600167u);
goto L64b967;
L64b5f0:steps+=3;
r7=(176u+r3);
r0=(432u+r4);
{u32 t=6543392u,p=r4-4;ST(u32,4,p,6600194u,6600189u);r4=p;pc=t;goto out;}
L64b602:steps+=4;
r6=7421604u;
r1=(432u+r4);
ST(u32,4,(504u+r4),1u,6600206u);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,6600222u,6600217u);r4=p;pc=t;goto out;}
L64b61e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ba26;
L64b626:steps+=3;
r6=7421612u;
r1=(432u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,6600247u,6600242u);r4=p;pc=t;goto out;}
L64b637:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ba2d;
L64b63f:steps+=3;
r6=7421620u;
r1=(432u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,6600272u,6600267u);r4=p;pc=t;goto out;}
L64b650:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ba34;
L64b658:steps+=9;
r2=LD(u32,4,(120u+r3),6600280u);
r7=LD(u32,4,(8u+r2),6600283u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),6600286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(196u+r3),6600289u);
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=16u;
{u32 x=LD(u32,4,(200u+r3),6600303u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,6600309u);
if(cf)goto L64b683;
L64b67b:steps+=2;
r0=LD(u32,4,(180u+r3),6600315u);
goto L64b689;
L64b683:steps+=1;
r0=(180u+r3);
L64b689:steps+=3;
{u32 x=7421624u,p=r4-4;ST(u32,4,p,x,6600329u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6600334u);r4=p;}
{u32 t=6665488u,p=r4-4;ST(u32,4,p,6600340u,6600335u);r4=p;pc=t;goto out;}
L64b694:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6600346u);
if(!zf)goto L64b75c;
L64b6a4:steps+=5;
{u32 x=7421632u,p=r4-4;ST(u32,4,p,x,6600356u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6600361u);r4=p;}
r1=LD(u32,4,(120u+r3),6600362u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6600373u,6600368u);r4=p;pc=t;goto out;}
L64b6b5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600376u);r4=p;}
{u32 t=6922624u,p=r4-4;ST(u32,4,p,6600382u,6600377u);r4=p;pc=t;goto out;}
L64b6be:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b75c;
L64b6c9:steps+=5;
r0=LD(u32,4,(120u+r3),6600393u);
{u32 x=LD(u32,4,(8u+r0),6600396u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6600396u);}
r6=LD(u32,4,(32u+r4),6600400u);
r7=LD(u32,4,(7229952u),6600404u);
r3=(0u+r3);
L64b6e0:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6600416u);r4=p;}
{u32 t=6920123u,p=r4-4;ST(u32,4,p,6600423u,6600418u);r4=p;pc=t;goto out;}
L64b6e7:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(216u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6600433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6600434u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6600437u,6600435u);r4=p;pc=t;goto out;}
L64b6f5:steps+=2;
{u32 x=LD(u16,2,(220u+r4),6600437u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6600416u;goto out_flags;}goto L64b6e0;}
L64b700:steps+=2;
{u32 x=7420120u,p=r4-4;ST(u32,4,p,x,6600448u);r4=p;}
{u32 t=6920460u,p=r4-4;ST(u32,4,p,6600458u,6600453u);r4=p;pc=t;goto out;}
L64b70a:steps+=10;
r2=LD(u32,4,(204u+r3),6600458u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6600467u);r4=p;}
r0=(124u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600472u);r4=p;}
r1=(144u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6600480u);r4=p;}
r6=(176u+r3);
r1=r6;
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6600494u,6600489u);r4=p;pc=t;goto out;}
L64b72e:steps+=2;
r1=r0;
{u32 t=4903248u,p=r4-4;ST(u32,4,p,6600501u,6600496u);r4=p;pc=t;goto out;}
L64b735:steps+=8;
r2=LD(u32,4,(4u+r0),6600501u);
r0=LD(u32,4,(0u+r0),6600504u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6600506u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600507u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6600508u);r4=p;}
r1=(380u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6600517u);r4=p;}
{u32 t=4902240u,p=r4-4;ST(u32,4,p,6600523u,6600518u);r4=p;pc=t;goto out;}
L64b74b:steps+=3;
{u32 x=LD(u32,4,(204u+r3),6600523u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,6600523u);}
ST(u8,1,(22u+r4),1u,6600530u);
goto L64b941;
L64b75c:steps+=2;
{u32 x=7420116u,p=r4-4;ST(u32,4,p,x,6600540u);r4=p;}
{u32 t=6546864u,p=r4-4;ST(u32,4,p,6600550u,6600545u);r4=p;pc=t;goto out;}
L64b766:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(200u+r3),6600553u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64b779;
L64b771:steps+=2;
r0=LD(u32,4,(180u+r3),6600561u);
goto L64b77f;
L64b779:steps+=1;
r0=(180u+r3);
L64b77f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600575u);r4=p;}
{u32 t=6546864u,p=r4-4;ST(u32,4,p,6600581u,6600576u);r4=p;pc=t;goto out;}
L64b785:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7314440u,p=r4-4;ST(u32,4,p,x,6600584u);r4=p;}
{u32 t=6546864u,p=r4-4;ST(u32,4,p,6600594u,6600589u);r4=p;pc=t;goto out;}
L64b792:steps+=5;
r0=LD(u32,4,(196u+r3),6600594u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r3;
ST(u32,4,(204u+r3),r0,6600605u);
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6600616u,6600611u);r4=p;pc=t;goto out;}
L64b7a8:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6600616u);r4=p;}
{u32 t=6920123u,p=r4-4;ST(u32,4,p,6600623u,6600618u);r4=p;pc=t;goto out;}
L64b7af:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(196u+r3),6600626u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64b7cd;
L64b7bb:steps+=4;
r0=(176u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600641u);r4=p;}
r6=(208u+r3);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,6600653u,6600648u);r4=p;pc=t;goto out;}
L64b7cd:steps+=3;
r0=LD(u32,4,(228u+r3),6600653u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b7fa;
L64b7d8:steps+=3;
r6=(208u+r3);
r7=r0;
{u32 t=4212336u,p=r4-4;ST(u32,4,p,6600677u,6600672u);r4=p;pc=t;goto out;}
L64b7e5:steps+=3;
r1=r0;
r0=(176u+r3);
{u32 t=4905072u,p=r4-4;ST(u32,4,p,6600690u,6600685u);r4=p;pc=t;goto out;}
L64b7f2:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(36u+r4),6600692u);
if(zf)goto L64b80e;
L64b7fa:steps+=2;
r1=(208u+r3);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,6600709u,6600704u);r4=p;pc=t;goto out;}
L64b805:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r3),r0,6600712u);
L64b80e:steps+=4;
r6=LD(u32,4,(48u+r4),6600718u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(236u+r3),1u,6600724u);
if(!zf)goto L64b82b;
L64b81d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6600733u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6600734u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6600735u);r4=p;}
{u32 t=6558832u,p=r4-4;ST(u32,4,p,6600741u,6600736u);r4=p;pc=t;goto out;}
L64b825:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b83a;
L64b82b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6600747u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6600748u);r4=p;}
{u32 t=6584128u,p=r4-4;ST(u32,4,p,6600754u,6600749u);r4=p;pc=t;goto out;}
L64b832:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b921;
L64b83a:steps+=6;
r0=LD(u32,4,(120u+r3),6600762u);
r2=LD(u32,4,(8u+r0),6600765u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6600768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64b921;
L64b84e:steps+=2;
{u32 x=7418248u,p=r4-4;ST(u32,4,p,x,6600782u);r4=p;}
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6600792u,6600787u);r4=p;pc=t;goto out;}
L64b858:steps+=4;
r6=LD(u32,4,(120u+r3),6600792u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4294957294u;
{u32 t=6650608u,p=r4-4;ST(u32,4,p,6600808u,6600803u);r4=p;pc=t;goto out;}
L64b868:steps+=3;
r6=LD(u32,4,(120u+r3),6600808u);
r0=1u;
{u32 t=6649088u,p=r4-4;ST(u32,4,p,6600821u,6600816u);r4=p;pc=t;goto out;}
L64b875:steps+=16;
r0=LD(u32,4,(120u+r3),6600821u);
r2=LD(u32,4,(8u+r0),6600824u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6600827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r0),6600840u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(96u+r4),r1,6600845u);
{u32 x=r1,y=(LD(u32,4,(28u+r0),6600849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),0u,6600852u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6600860u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6600865u);r4=p;}
{u32 t=6765808u,p=r4-4;ST(u32,4,p,6600871u,6600866u);r4=p;pc=t;goto out;}
L64b8a7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b921;
L64b8ae:steps+=3;
r1=LD(u32,4,(120u+r3),6600878u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6600889u,6600884u);r4=p;pc=t;goto out;}
L64b8b9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600889u);r4=p;}
r0=LD(u32,4,(120u+r3),6600890u);
{u32 x=7420128u,p=r4-4;ST(u32,4,p,x,6600893u);r4=p;}
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6600903u,6600898u);r4=p;pc=t;goto out;}
L64b8c7:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600906u);r4=p;}
r1=(300u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6600919u,6600914u);r4=p;pc=t;goto out;}
L64b8d7:steps+=3;
ST(u8,1,(504u+r4),2u,6600919u);
{u32 x=LD(u32,4,(24u+r0),6600927u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64b8ea;
L64b8e5:steps+=2;
r0=LD(u32,4,(4u+r0),6600933u);
goto L64b8ed;
L64b8ea:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64b8ed:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600941u);r4=p;}
r0=7420108u;
{u32 t=6584080u,p=r4-4;ST(u32,4,p,6600952u,6600947u);r4=p;pc=t;goto out;}
L64b8f8:steps+=3;
r1=(296u+r4);
ST(u8,1,(504u+r4),1u,6600959u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6600972u,6600967u);r4=p;pc=t;goto out;}
L64b90c:steps+=7;
r0=LD(u32,4,(120u+r3),6600972u);
r2=LD(u32,4,(8u+r0),6600975u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6600978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6600993u,6600988u);r4=p;pc=t;goto out;}
L64b921:steps+=2;
{u32 x=LD(u8,1,(132u+r3),6600993u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b941;
L64b92a:steps+=2;
{u32 x=LD(u8,1,(236u+r3),6601002u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b941;
L64b933:steps+=3;
r6=r3;
ST(u8,1,(236u+r3),0u,6601013u);
{u32 t=6584592u,p=r4-4;ST(u32,4,p,6601025u,6601020u);r4=p;pc=t;goto out;}
L64b941:steps+=3;
r1=(432u+r4);
ST(u32,4,(504u+r4),4294967295u,6601032u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6601048u,6601043u);r4=p;pc=t;goto out;}
L64b958:steps+=1;
r7=LD(u32,4,(32u+r4),6601048u);
L64b95c:steps+=2;
{u32 x=LD(u8,1,(22u+r4),6601052u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ba01;
L64b967:steps+=4;
r0=(216u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6601070u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6601071u);r4=p;}
{u32 t=LD(u32,4,(7229952u),6601072u),p=r4-4;ST(u32,4,p,6601078u,6601072u);r4=p;pc=t;goto out;}
L64b976:steps+=4;
r1=(176u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6601084u);r4=p;}
r1=(408u+r4);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6601097u,6601092u);r4=p;pc=t;goto out;}
L64b989:steps+=3;
ST(u32,4,(504u+r4),5u,6601097u);
{u32 x=LD(u32,4,(24u+r0),6601108u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64b99f;
L64b99a:steps+=2;
r0=LD(u32,4,(4u+r0),6601114u);
goto L64b9a2;
L64b99f:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64b9a2:steps+=5;
r2=LD(u32,4,(204u+r3),6601122u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6601130u);r4=p;}
r1=(380u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6601143u,6601138u);r4=p;pc=t;goto out;}
L64b9b7:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6601143u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6601145u);r4=p;}
r7=(384u+r4);
{u32 t=6584400u,p=r4-4;ST(u32,4,p,6601158u,6601153u);r4=p;pc=t;goto out;}
L64b9c6:steps+=2;
r1=r7;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6601165u,6601160u);r4=p;pc=t;goto out;}
L64b9cd:steps+=3;
r1=(404u+r4);
ST(u32,4,(504u+r4),4294967295u,6601172u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6601188u,6601183u);r4=p;pc=t;goto out;}
L64b9e4:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6601188u);r4=p;}
{u32 t=6920123u,p=r4-4;ST(u32,4,p,6601195u,6601190u);r4=p;pc=t;goto out;}
L64b9eb:steps+=6;
r0=LD(u32,4,(224u+r4),6601195u);
r1=LD(u32,4,(36u+r4),6601202u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6601209u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6601210u);r4=p;}
{u32 t=LD(u32,4,(7229932u),6601211u),p=r4-4;ST(u32,4,p,6601217u,6601211u);r4=p;pc=t;goto out;}
L64ba01:steps+=7;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6601221u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6601222u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6601228u);r4=p;}
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,6601229u);r4=p;}
{u32 t=LD(u32,4,(7229564u),6601231u),p=r4-4;ST(u32,4,p,6601237u,6601231u);r4=p;pc=t;goto out;}
L64ba15:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6601237u);r4=p;}
{u32 t=LD(u32,4,(7229924u),6601238u),p=r4-4;ST(u32,4,p,6601244u,6601238u);r4=p;pc=t;goto out;}
L64ba1c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6598146u;goto out_flags;}goto L64ae02;}
L64ba24:steps+=1;
goto L64ba85;
L64ba26:steps+=1;
{u32 t=6595680u,p=r4-4;ST(u32,4,p,6601259u,6601254u);r4=p;pc=t;goto out;}
L64ba2b:steps+=1;
goto L64ba79;
L64ba2d:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6601261u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,6601268u,6601263u);r4=p;pc=t;goto out;}
L64ba34:steps+=2;
r6=r3;
{u32 t=6585152u,p=r4-4;ST(u32,4,p,6601275u,6601270u);r4=p;pc=t;goto out;}
L64ba3b:steps+=2;
{u32 x=7421620u,p=r4-4;ST(u32,4,p,x,6601275u);r4=p;}
{u32 t=6920189u,p=r4-4;ST(u32,4,p,6601285u,6601280u);r4=p;pc=t;goto out;}
L64ba45:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7420116u,p=r4-4;ST(u32,4,p,x,6601288u);r4=p;}
{u32 t=6920460u,p=r4-4;ST(u32,4,p,6601298u,6601293u);r4=p;pc=t;goto out;}
L64ba52:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,6601301u);r4=p;}
{u32 t=LD(u32,4,(7229564u),6601303u),p=r4-4;ST(u32,4,p,6601309u,6601303u);r4=p;pc=t;goto out;}
L64ba5d:steps+=4;
r1=(460u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6601316u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6601317u);r4=p;}
{u32 t=LD(u32,4,(7229952u),6601318u),p=r4-4;ST(u32,4,p,6601324u,6601318u);r4=p;pc=t;goto out;}
L64ba6c:steps+=2;
r2=LD(u32,4,(464u+r4),6601324u);
ST(u32,4,(232u+r3),r2,6601331u);
L64ba79:steps+=2;
r1=(432u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6601349u,6601344u);r4=p;pc=t;goto out;}
L64ba85:steps+=9;
r1=LD(u32,4,(496u+r4),6601349u);
ST(u32,4,(0u+X->fs),r1,6601356u);
{u32 x=LD(u32,4,r4,6601363u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6601364u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6601365u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6601366u);r4+=4;r3=x;}
r1=LD(u32,4,(472u+r4),6601367u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6601381u,6601376u);r4=p;pc=t;goto out;}
L64baa5:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6601383u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6601384u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64bb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6601552u:goto L64bb50;
case 6601602u:goto L64bb82;
case 6601615u:goto L64bb8f;
case 6601617u:goto L64bb91;
case 6601629u:goto L64bb9d;
case 6601634u:goto L64bba2;
case 6601646u:goto L64bbae;
case 6601660u:goto L64bbbc;
case 6601669u:goto L64bbc5;
case 6601671u:goto L64bbc7;
case 6601702u:goto L64bbe6;
case 6601720u:goto L64bbf8;
case 6601742u:goto L64bc0e;
case 6601752u:goto L64bc18;
case 6601755u:goto L64bc1b;
case 6601773u:goto L64bc2d;
case 6601785u:goto L64bc39;
case 6601787u:goto L64bc3b;
case 6601794u:goto L64bc42;
case 6601802u:goto L64bc4a;
case 6601813u:goto L64bc55;
case 6601820u:goto L64bc5c;
default:goto out_flags;}
L64bb50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6601552u);r4=p;}
{u32 x=7217896u,p=r4-4;ST(u32,4,p,x,6601554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6601559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6601565u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6601569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6601570u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6601571u);r4=p;}
r0=LD(u32,4,(7721152u),6601572u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6601579u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6601584u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(7893387u),6601594u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64bb91;
L64bb82:steps+=3;
ST(u8,1,(7893387u),((r3>>0)&255u),6601602u);
r3=r6;
{u32 t=6595680u,p=r4-4;ST(u32,4,p,6601615u,6601610u);r4=p;pc=t;goto out;}
L64bb8f:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L64bb91:steps+=2;
{u32 x=LD(u8,1,(288u+r6),6601617u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64bc42;
L64bb9d:steps+=1;
r7=15u;
L64bba2:steps+=2;
{u32 x=LD(u32,4,(128u+r6),6601634u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64bc42;
L64bbae:steps+=3;
{u32 x=LD(u32,4,(312u+r6),6601646u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(288u+r6),((r3>>0)&255u),6601652u);
if(!zf)goto L64bbc7;
L64bbbc:steps+=4;
r0=LD(u32,4,(0u+r6),6601660u);
r2=LD(u32,4,(44u+r0),6601662u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6601669u,6601667u);r4=p;pc=t;goto out;}
L64bbc5:steps+=1;
goto L64bc2d;
L64bbc7:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6601671u);r4=p;}
r0=(292u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6601679u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6601680u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,6601685u);
ST(u32,4,(52u+r4),r3,6601689u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6601693u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6601702u,6601697u);r4=p;pc=t;goto out;}
L64bbe6:steps+=7;
ST(u32,4,(56u+r4),r3,6601702u);
r0=LD(u32,4,(0u+r6),6601706u);
r2=LD(u32,4,(96u+r0),6601708u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6601715u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6601720u,6601718u);r4=p;pc=t;goto out;}
L64bbf8:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),zf,6601722u);
ST(u32,4,(56u+r4),4294967295u,6601727u);
{u32 x=LD(u32,4,(44u+r4),6601735u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64bc1b;
L64bc0e:steps+=3;
r0=LD(u32,4,(24u+r4),6601742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6601746u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6601752u,6601747u);r4=p;pc=t;goto out;}
L64bc18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64bc1b:steps+=5;
{u32 x=LD(u8,1,(19u+r4),6601755u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,6601759u);
ST(u32,4,(40u+r4),r3,6601763u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6601767u);
if(!zf)goto L64bc3b;
L64bc2d:steps+=2;
{u32 x=LD(u8,1,(288u+r6),6601773u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6601634u;goto out_flags;}goto L64bba2;}
L64bc39:steps+=1;
goto L64bc42;
L64bc3b:steps+=1;
ST(u8,1,(288u+r6),1u,6601787u);
L64bc42:steps+=2;
{u32 x=LD(u8,1,(236u+r6),6601794u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64bc55;
L64bc4a:steps+=2;
ST(u8,1,(236u+r6),((r3>>0)&255u),6601802u);
{u32 t=6584592u,p=r4-4;ST(u32,4,p,6601813u,6601808u);r4=p;pc=t;goto out;}
L64bc55:steps+=2;
r1=r6;
{u32 t=6598032u,p=r4-4;ST(u32,4,p,6601820u,6601815u);r4=p;pc=t;goto out;}
L64bc5c:steps+=8;
r1=LD(u32,4,(48u+r4),6601820u);
ST(u32,4,(0u+X->fs),r1,6601824u);
{u32 x=LD(u32,4,r4,6601831u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6601832u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6601833u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6601834u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6601838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64bc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6601840u:goto L64bc70;
default:goto out_flags;}
L64bc70:steps+=3;
ST(u8,1,(7894244u),1u,6601840u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6601849u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64bc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6601856u:goto L64bc80;
case 6601929u:goto L64bcc9;
case 6601933u:goto L64bccd;
case 6601945u:goto L64bcd9;
case 6601957u:goto L64bce5;
case 6602017u:goto L64bd21;
case 6602029u:goto L64bd2d;
case 6602034u:goto L64bd32;
case 6602043u:goto L64bd3b;
case 6602077u:goto L64bd5d;
case 6602084u:goto L64bd64;
case 6602092u:goto L64bd6c;
case 6602144u:goto L64bda0;
case 6602149u:goto L64bda5;
case 6602152u:goto L64bda8;
case 6602186u:goto L64bdca;
case 6602207u:goto L64bddf;
case 6602221u:goto L64bded;
case 6602241u:goto L64be01;
case 6602256u:goto L64be10;
case 6602269u:goto L64be1d;
case 6602271u:goto L64be1f;
case 6602299u:goto L64be3b;
case 6602305u:goto L64be41;
case 6602319u:goto L64be4f;
case 6602324u:goto L64be54;
case 6602380u:goto L64be8c;
case 6602401u:goto L64bea1;
case 6602405u:goto L64bea5;
case 6602449u:goto L64bed1;
case 6602466u:goto L64bee2;
case 6602479u:goto L64beef;
case 6602489u:goto L64bef9;
case 6602504u:goto L64bf08;
case 6602512u:goto L64bf10;
case 6602530u:goto L64bf22;
case 6602535u:goto L64bf27;
case 6602614u:goto L64bf76;
case 6602635u:goto L64bf8b;
case 6602657u:goto L64bfa1;
case 6602669u:goto L64bfad;
case 6602677u:goto L64bfb5;
case 6602685u:goto L64bfbd;
case 6602693u:goto L64bfc5;
case 6602701u:goto L64bfcd;
case 6602725u:goto L64bfe5;
case 6602734u:goto L64bfee;
case 6602738u:goto L64bff2;
case 6602746u:goto L64bffa;
case 6602749u:goto L64bffd;
case 6602757u:goto L64c005;
case 6602782u:goto L64c01e;
case 6602788u:goto L64c024;
case 6602791u:goto L64c027;
case 6602821u:goto L64c045;
default:goto out_flags;}
L64bc80:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6601856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6601868u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r0,6601875u);
r0=LD(u32,4,(12u+r5),6601882u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6601885u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6601886u);r4=p;}
r6=r1;
r3=LD(u32,4,(120u+r6),6601889u);
r1=LD(u32,4,(8u+r5),6601892u);
ST(u32,4,(20u+r4),r0,6601895u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6601901u);r4=p;}
r7=(48u+r4);
r2=r3;
ST(u32,4,(16u+r4),r0,6601908u);
ST(u32,4,(32u+r4),r0,6601912u);
ST(u32,4,(40u+r4),r0,6601916u);
ST(u32,4,(20u+r4),r0,6601920u);
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6601929u,6601924u);r4=p;pc=t;goto out;}
L64bcc9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64bd3b;
L64bccd:steps+=3;
{u32 x=7306288u,p=r4-4;ST(u32,4,p,x,6601933u);r4=p;}
r0=r7;
{u32 t=6655408u,p=r4-4;ST(u32,4,p,6601945u,6601940u);r4=p;pc=t;goto out;}
L64bcd9:steps+=4;
r1=LD(u32,4,(64u+r4),6601945u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r1),6601952u),y=(76u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64bd3b;
L64bce5:steps+=17;
r0=LD(u32,4,(140u+r4),6601957u);
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(120u+r6),6601973u);
r1=LD(u32,4,(40u+r0),6601976u);
r0=(0u+r1+(r2<<2));
r2=LD(u32,4,(0u+r0),6601982u);
r1=LD(u32,4,(4294967288u+r2),6601984u);
ST(u32,4,(20u+r4),r1,6601987u);
r1=LD(u32,4,(12u+r1),6601991u);
ST(u32,4,(40u+r4),r1,6601994u);
r1=LD(u8,1,(76u+r1),6601998u);
ST(u32,4,(16u+r4),r1,6602002u);
r1=LD(u32,4,(8u+r5),6602006u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6602011u);
if(!zf)goto L64bd2d;
L64bd21:steps+=4;
r2=LD(u32,4,(20u+r0),6602017u);
r0=LD(u32,4,(0u+r2),6602020u);
ST(u32,4,(7894272u),r0,6602022u);
goto L64bd3b;
L64bd2d:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64bd3b;
L64bd32:steps+=2;
r1=LD(u32,4,(16u+r0),6602034u);
ST(u32,4,(7894272u),r1,6602037u);
L64bd3b:steps+=10;
r7=LD(u32,4,(120u+r6),6602043u);
r0=LD(u32,4,(8u+r7),6602046u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),6602049u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(7894244u),0u,6602052u);
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(44u+r4),r0,6602062u);
r0=LD(u32,4,(16u+r7),6602066u);
r2=LD(u32,4,(60u+r0),6602069u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6602072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64bd64;
L64bd5d:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6602084u,6602079u);r4=p;pc=t;goto out;}
L64bd64:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6602084u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6804976u,p=r4-4;ST(u32,4,p,6602092u,6602087u);r4=p;pc=t;goto out;}
L64bd6c:steps+=13;
r3=LD(u32,4,(44u+r4),6602092u);
ST(u32,4,(12u+r0),6601840u,6602096u);
r1=LD(u32,4,(8u+r7),6602103u);
ST(u32,4,(8u+r1),r0,6602106u);
r0=LD(u32,4,(28u+r4),6602109u);
ST(u32,4,(0u+r1),7u,6602113u);
r1=16u;
{u32 x=LD(u32,4,(8u+r7),6602124u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6602124u);}
r2=LD(u32,4,(20u+r0),6602127u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6602133u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7894268u),r3,6602136u);
if(cf)goto L64bda5;
L64bda0:steps+=2;
r0=LD(u32,4,(4u+r0),6602144u);
goto L64bda8;
L64bda5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64bda8:steps+=10;
r1=LD(u32,4,(120u+r6),6602152u);
ST(u32,4,(24u+r4),r0,6602155u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6602163u);r4=p;}
ST(u32,4,(32u+r4),r2,6602164u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6602168u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=7421648u;
r2=6665456u;
{u32 t=6652016u,p=r4-4;ST(u32,4,p,6602186u,6602181u);r4=p;pc=t;goto out;}
L64bdca:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7894268u),0u,6602191u);
if(!zf)goto L64c024;
L64bddf:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,6602211u);
if(zf)goto L64bea5;
L64bded:steps+=7;
r0=LD(u32,4,(120u+r6),6602221u);
r0=LD(u32,4,(8u+r0),6602224u);
r7=LD(u32,4,(16u+r4),6602227u);
r2=LD(u32,4,(4294967288u+r0),6602231u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64be1f;
L64be01:steps+=5;
r1=LD(u32,4,(20u+r4),6602241u);
r0=(32u+r2);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
r4=(0u+r4);
L64be10:steps+=5;
r7=LD(u32,4,(0u+r1+(r0<<0)),6602256u);
ST(u32,4,(0u+r0),r7,6602259u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6602256u;goto out_flags;}goto L64be10;}
L64be1d:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L64be1f:steps+=8;
r0=LD(u32,4,(7894272u),6602271u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6602276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r1,6602279u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(60u+r3),6602286u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6602289u);
ST(u32,4,(24u+r4),r1,6602293u);
if(((sf^of)|zf))goto L64bea1;
L64be3b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r1,6602301u);
L64be41:steps+=5;
r1=LD(u32,4,(24u+r3),6602305u);
r7=LD(u32,4,(20u+r4),6602308u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r1),6602314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64be8c;
L64be4f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r1),6602319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64be8c;
L64be54:steps+=18;
r0=LD(u32,4,(32u+r4),6602324u);
r0=LD(u32,4,(0u+r0),6602328u);
r7=LD(u32,4,(0u+r0+(r2<<0)),6602330u);
r1=LD(u32,4,(120u+r6),6602333u);
r1=LD(u32,4,(8u+r1),6602336u);
{u32 x=LD(u32,4,(16u+r4),6602339u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6602339u);}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r7,6602346u);
r1=LD(u32,4,(120u+r6),6602348u);
r7=LD(u32,4,(8u+r0),6602351u);
r1=LD(u32,4,(8u+r1),6602354u);
ST(u32,4,(8u+r1),r7,6602357u);
r0=LD(u32,4,(12u+r0),6602360u);
ST(u32,4,(12u+r1),r0,6602363u);
r0=LD(u32,4,(120u+r6),6602366u);
{u32 x=LD(u32,4,(8u+r0),6602369u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6602369u);}
r0=LD(u32,4,(36u+r4),6602373u);
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L64be8c:steps+=6;
r1=LD(u32,4,(24u+r4),6602380u);
{u32 x=LD(u32,4,(20u+r4),6602384u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6602384u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(60u+r3),6602392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6602395u);
if((sf^of)){if(steps>=X->end){pc=6602305u;goto out_flags;}goto L64be41;}
L64bea1:steps+=1;
r1=LD(u32,4,(16u+r4),6602401u);
L64bea5:steps+=14;
r0=LD(u32,4,(120u+r6),6602405u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
r1=LD(u32,4,(8u+r0),6602416u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,6602421u);
{u32 x=r1,y=(LD(u32,4,(28u+r0),6602425u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6602430u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6602435u);r4=p;}
ST(u32,4,(36u+r4),4294967295u,6602436u);
{u32 t=6765808u,p=r4-4;ST(u32,4,p,6602449u,6602444u);r4=p;pc=t;goto out;}
L64bed1:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6602456u);
if(zf)goto L64bf8b;
L64bee2:steps+=2;
{u32 x=LD(u8,1,(7894244u),6602466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64bf8b;
L64beef:steps+=2;
{u32 x=LD(u8,1,(16u+r5),6602479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64bf8b;
L64bef9:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r3),6602491u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,6602494u);
if(((sf^of)|zf))goto L64bf8b;
L64bf08:steps+=2;
ST(u32,4,(16u+r4),r0,6602504u);
r4=(0u+r4);
L64bf10:steps+=6;
r2=LD(u32,4,(24u+r3),6602512u);
r1=LD(u32,4,(16u+r4),6602515u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(36u+r4),6602521u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6602525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64bf76;
L64bf22:steps+=2;
{u32 x=r2,y=(LD(u32,4,(8u+r1),6602530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64bf76;
L64bf27:steps+=27;
r2=LD(u32,4,(32u+r4),6602535u);
r1=LD(u32,4,(0u+r2),6602539u);
r3=LD(u32,4,(120u+r6),6602541u);
r2=LD(u32,4,(44u+r4),6602544u);
r2=(2u+r0+(r2<<0));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(12u+r3),6602555u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(0u+r2),6602560u);
ST(u32,4,(0u+r1),r3,6602562u);
r3=LD(u32,4,(8u+r2),6602564u);
ST(u32,4,(8u+r1),r3,6602567u);
r2=LD(u32,4,(12u+r2),6602570u);
r3=LD(u32,4,(0u+r1),6602573u);
ST(u32,4,(12u+r1),r2,6602575u);
r2=LD(u32,4,(120u+r6),6602578u);
r2=LD(u32,4,(8u+r2),6602581u);
ST(u32,4,(0u+r2),r3,6602584u);
r2=LD(u32,4,(120u+r6),6602586u);
r3=LD(u32,4,(8u+r1),6602589u);
r2=LD(u32,4,(8u+r2),6602592u);
ST(u32,4,(8u+r2),r3,6602595u);
r1=LD(u32,4,(12u+r1),6602598u);
r3=LD(u32,4,(40u+r4),6602601u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r2),r1,6602608u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L64bf76:steps+=6;
r1=LD(u32,4,(24u+r4),6602614u);
{u32 x=LD(u32,4,(16u+r4),6602618u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6602618u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(60u+r3),6602626u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6602629u);
if((sf^of)){if(steps>=X->end){pc=6602512u;goto out_flags;}goto L64bf10;}
L64bf8b:steps+=8;
r6=LD(u32,4,(120u+r6),6602635u);
r2=LD(u32,4,(8u+r6),6602638u);
{u32 x=r2,y=(LD(u32,4,(12u+r6),6602641u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(44u+r4),6602644u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64bfad;
L64bfa1:steps+=4;
r0=LD(u32,4,(12u+r6),6602657u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(4294967280u+r0+(r1<<0));
goto L64bffd;
L64bfad:steps+=2;
{u32 x=r1,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64bfbd;
L64bfb5:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r6),6602680u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L64bffd;
L64bfbd:steps+=2;
{u32 x=r1,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64bffa;
L64bfc5:steps+=2;
{u32 x=r1,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64bff2;
L64bfcd:steps+=8;
r0=LD(u32,4,(12u+r6),6602701u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6602707u);
r2=4294957294u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u8,1,(7u+r0),6602717u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64bfee;
L64bfe5:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
goto L64bffd;
L64bfee:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L64bffd;
L64bff2:steps+=3;
r1=LD(u32,4,(16u+r6),6602738u);
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L64bffd;
L64bffa:steps+=1;
r1=(64u+r6);
L64bffd:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r6),6602752u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64c01e;
L64c005:steps+=9;
r2=LD(u32,4,(0u+r1),6602757u);
ST(u32,4,(4294967280u+r1),r2,6602759u);
r0=LD(u32,4,(8u+r1),6602762u);
ST(u32,4,(4294967288u+r1),r0,6602765u);
r2=LD(u32,4,(12u+r1),6602768u);
ST(u32,4,(4294967292u+r1),r2,6602771u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r6),6602777u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6602757u;goto out_flags;}goto L64c005;}
L64c01e:steps+=2;
r0=LD(u32,4,(20u+r4),6602782u);
goto L64c027;
L64c024:steps+=1;
r6=LD(u32,4,(120u+r6),6602788u);
L64c027:steps+=11;
{u32 x=LD(u32,4,(8u+r6),6602791u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6602791u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6602802u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(144u+r4),6602805u);
{u32 x=LD(u32,4,r4,6602812u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6602813u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6602821u,6602816u);r4=p;pc=t;goto out;}
L64c045:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6602823u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6602824u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64c050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6602832u:goto L64c050;
case 6602990u:goto L64c0ee;
case 6603046u:goto L64c126;
case 6603085u:goto L64c14d;
case 6603113u:goto L64c169;
case 6603132u:goto L64c17c;
case 6603142u:goto L64c186;
case 6603145u:goto L64c189;
case 6603156u:goto L64c194;
case 6603163u:goto L64c19b;
case 6603173u:goto L64c1a5;
case 6603183u:goto L64c1af;
case 6603193u:goto L64c1b9;
case 6603203u:goto L64c1c3;
case 6603213u:goto L64c1cd;
case 6603223u:goto L64c1d7;
case 6603257u:goto L64c1f9;
case 6603288u:goto L64c218;
case 6603316u:goto L64c234;
case 6603332u:goto L64c244;
case 6603343u:goto L64c24f;
case 6603350u:goto L64c256;
case 6603355u:goto L64c25b;
case 6603360u:goto L64c260;
case 6603368u:goto L64c268;
case 6603378u:goto L64c272;
case 6603402u:goto L64c28a;
case 6603419u:goto L64c29b;
case 6603431u:goto L64c2a7;
case 6603452u:goto L64c2bc;
case 6603461u:goto L64c2c5;
case 6603479u:goto L64c2d7;
case 6603484u:goto L64c2dc;
case 6603492u:goto L64c2e4;
case 6603510u:goto L64c2f6;
case 6603519u:goto L64c2ff;
case 6603535u:goto L64c30f;
case 6603540u:goto L64c314;
case 6603556u:goto L64c324;
case 6603561u:goto L64c329;
case 6603577u:goto L64c339;
case 6603582u:goto L64c33e;
case 6603598u:goto L64c34e;
case 6603603u:goto L64c353;
case 6603619u:goto L64c363;
case 6603637u:goto L64c375;
case 6603642u:goto L64c37a;
case 6603652u:goto L64c384;
case 6603662u:goto L64c38e;
case 6603672u:goto L64c398;
case 6603707u:goto L64c3bb;
case 6603721u:goto L64c3c9;
case 6603731u:goto L64c3d3;
case 6603758u:goto L64c3ee;
case 6603777u:goto L64c401;
case 6603804u:goto L64c41c;
case 6603811u:goto L64c423;
case 6603820u:goto L64c42c;
case 6603837u:goto L64c43d;
case 6603846u:goto L64c446;
case 6603851u:goto L64c44b;
case 6603863u:goto L64c457;
case 6603876u:goto L64c464;
case 6603885u:goto L64c46d;
case 6603897u:goto L64c479;
case 6603912u:goto L64c488;
case 6603924u:goto L64c494;
case 6603938u:goto L64c4a2;
case 6603951u:goto L64c4af;
case 6603954u:goto L64c4b2;
case 6603991u:goto L64c4d7;
case 6604004u:goto L64c4e4;
case 6604007u:goto L64c4e7;
case 6604037u:goto L64c505;
case 6604050u:goto L64c512;
case 6604053u:goto L64c515;
case 6604086u:goto L64c536;
default:goto out_flags;}
L64c050:steps+=36;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6602832u);r4=p;}
{u32 x=7174700u,p=r4-4;ST(u32,4,p,x,6602834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6602839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6602845u);r4=p;}
{u32 x=r4,y=(220u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6602852u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(216u+r4),r0,6602859u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6602866u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6602867u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6602868u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6602869u);r4=p;}
r0=LD(u32,4,(7721152u),6602870u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6602877u);r4=p;}
r0=(240u+r4);
ST(u32,4,(0u+X->fs),r0,6602885u);
r0=LD(u32,4,(260u+r4),6602891u);
r5=LD(u32,4,(256u+r4),6602898u);
ST(u32,4,(32u+r4),r0,6602905u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=15u;
ST(u32,4,(28u+r4),r1,6602916u);
ST(u32,4,(36u+r4),r2,6602920u);
ST(u32,4,(232u+r4),r0,6602924u);
ST(u32,4,(228u+r4),r3,6602931u);
ST(u8,1,(212u+r4),((r3>>0)&255u),6602938u);
ST(u32,4,(248u+r4),r3,6602945u);
ST(u32,4,(176u+r4),r0,6602952u);
ST(u32,4,(172u+r4),r3,6602959u);
ST(u8,1,(156u+r4),((r3>>0)&255u),6602966u);
r6=LD(u32,4,(120u+r5),6602973u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
ST(u8,1,(23u+r4),((r3>>0)&255u),6602981u);
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6602990u,6602985u);r4=p;pc=t;goto out;}
L64c0ee:steps+=11;
r7=r0;
ST(u32,4,(24u+r4),r7,6602992u);
ST(u32,4,(204u+r4),15u,6602996u);
ST(u32,4,(200u+r4),r3,6603007u);
ST(u8,1,(184u+r4),((r3>>0)&255u),6603014u);
r0=(180u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6603028u);r4=p;}
r2=r7;
r1=r6;
ST(u8,1,(252u+r4),2u,6603033u);
{u32 t=6711024u,p=r4-4;ST(u32,4,p,6603046u,6603041u);r4=p;pc=t;goto out;}
L64c126:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6603049u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6603051u);r4=p;}
r1=(188u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6603059u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,6603064u);
ST(u32,4,(72u+r4),r3,6603072u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6603076u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6603085u,6603080u);r4=p;pc=t;goto out;}
L64c14d:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6603085u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6603087u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6603092u);r4=p;}
r1=(220u+r4);
ST(u8,1,(260u+r4),3u,6603100u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6603113u,6603108u);r4=p;pc=t;goto out;}
L64c169:steps+=4;
r6=16u;
ST(u8,1,(248u+r4),2u,6603118u);
{u32 x=LD(u32,4,(64u+r4),6603126u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64c189;
L64c17c:steps+=3;
r0=LD(u32,4,(44u+r4),6603132u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6603136u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6603142u,6603137u);r4=p;pc=t;goto out;}
L64c186:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64c189:steps+=3;
r0=LD(u32,4,(0u+r7),6603145u);
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64c457;
L64c194:steps+=1;
{pc=LD(u32,4,(6604096u+(r0<<2)),6603156u);if(steps>=X->end)goto out_flags;goto dispatch;}
L64c19b:steps+=2;
{u32 x=7421656u,p=r4-4;ST(u32,4,p,x,6603163u);r4=p;}
goto L64c44b;
L64c1a5:steps+=2;
{u32 x=7421660u,p=r4-4;ST(u32,4,p,x,6603173u);r4=p;}
goto L64c44b;
L64c1af:steps+=2;
{u32 x=7421668u,p=r4-4;ST(u32,4,p,x,6603183u);r4=p;}
goto L64c44b;
L64c1b9:steps+=2;
{u32 x=7421684u,p=r4-4;ST(u32,4,p,x,6603193u);r4=p;}
goto L64c44b;
L64c1c3:steps+=2;
{u32 x=7421692u,p=r4-4;ST(u32,4,p,x,6603203u);r4=p;}
goto L64c44b;
L64c1cd:steps+=2;
{u32 x=7402420u,p=r4-4;ST(u32,4,p,x,6603213u);r4=p;}
goto L64c44b;
L64c1d7:steps+=10;
r0=LD(u32,4,(120u+r5),6603223u);
r6=LD(u32,4,(8u+r0),6603226u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6603229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(8u+r0),6603232u);
ST(u32,4,(0u+r1),r3,6603235u);
{u32 x=LD(u32,4,(8u+r0),6603237u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6603237u);}
r7=LD(u32,4,(120u+r5),6603241u);
r0=4294967294u;
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=6652352u,p=r4-4;ST(u32,4,p,6603257u,6603252u);r4=p;pc=t;goto out;}
L64c1f9:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(120u+r5),6603259u);
r2=LD(u32,4,(8u+r0),6603262u);
ST(u8,1,(23u+r4),!zf,6603265u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6603270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6603288u,6603283u);r4=p;pc=t;goto out;}
L64c218:steps+=7;
r0=LD(u32,4,(24u+r4),6603288u);
r1=LD(u32,4,(8u+r0),6603292u);
r2=LD(u8,1,(7u+r1),6603295u);
r0=LD(u32,4,(120u+r5),6603299u);
{u32 x=7421696u,p=r4-4;ST(u32,4,p,x,6603302u);r4=p;}
ST(u32,4,(28u+r4),r2,6603307u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6603316u,6603311u);r4=p;pc=t;goto out;}
L64c234:steps+=4;
r6=LD(u32,4,(120u+r5),6603316u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4294967294u;
{u32 t=6650608u,p=r4-4;ST(u32,4,p,6603332u,6603327u);r4=p;pc=t;goto out;}
L64c244:steps+=4;
r1=LD(u32,4,(120u+r5),6603332u);
r0=LD(u32,4,(8u+r1),6603335u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64c2a7;
L64c24f:steps+=3;
r0=LD(u32,4,(0u+r0),6603343u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c260;
L64c256:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c260;
L64c25b:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64c2a7;
L64c260:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6603368u,6603363u);r4=p;pc=t;goto out;}
L64c268:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6603368u);r4=p;}
r1=(44u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6603378u,6603373u);r4=p;pc=t;goto out;}
L64c272:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6603378u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6603380u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6603381u);r4=p;}
r1=(164u+r4);
ST(u8,1,(260u+r4),4u,6603389u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6603402u,6603397u);r4=p;pc=t;goto out;}
L64c28a:steps+=3;
r1=(40u+r4);
ST(u8,1,(248u+r4),2u,6603406u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6603419u,6603414u);r4=p;pc=t;goto out;}
L64c29b:steps+=3;
r5=LD(u32,4,(120u+r5),6603419u);
{u32 x=LD(u32,4,(8u+r5),6603422u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6603422u);}
goto L64c457;
L64c2a7:steps+=4;
{u32 x=LD(u32,4,(8u+r1),6603431u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6603431u);}
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,6603435u);r4=p;}
r1=(156u+r4);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6603452u,6603447u);r4=p;pc=t;goto out;}
L64c2bc:steps+=3;
r0=LD(u32,4,(24u+r4),6603452u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64c2dc;
L64c2c5:steps+=4;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6603468u);r4=p;}
r2=7421708u;
{u32 t=4301376u,p=r4-4;ST(u32,4,p,6603479u,6603474u);r4=p;pc=t;goto out;}
L64c2d7:steps+=1;
goto L64c457;
L64c2dc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c457;
L64c2e4:steps+=4;
r1=(152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6603499u);r4=p;}
r2=7363100u;
{u32 t=4301376u,p=r4-4;ST(u32,4,p,6603510u,6603505u);r4=p;pc=t;goto out;}
L64c2f6:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6603510u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c30f;
L64c2ff:steps+=4;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,6603519u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6603521u);r4=p;}
r1=(160u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6603535u,6603530u);r4=p;pc=t;goto out;}
L64c30f:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c324;
L64c314:steps+=4;
{u32 x=105u,p=r4-4;ST(u32,4,p,x,6603540u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6603542u);r4=p;}
r1=(160u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6603556u,6603551u);r4=p;pc=t;goto out;}
L64c324:steps+=2;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c339;
L64c329:steps+=4;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6603561u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6603563u);r4=p;}
r1=(160u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6603577u,6603572u);r4=p;pc=t;goto out;}
L64c339:steps+=2;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c34e;
L64c33e:steps+=4;
{u32 x=114u,p=r4-4;ST(u32,4,p,x,6603582u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6603584u);r4=p;}
r1=(160u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6603598u,6603593u);r4=p;pc=t;goto out;}
L64c34e:steps+=2;
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c363;
L64c353:steps+=4;
{u32 x=119u,p=r4-4;ST(u32,4,p,x,6603603u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6603605u);r4=p;}
r1=(160u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6603619u,6603614u);r4=p;pc=t;goto out;}
L64c363:steps+=4;
r2=(152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6603626u);r4=p;}
r2=7421716u;
{u32 t=4301376u,p=r4-4;ST(u32,4,p,6603637u,6603632u);r4=p;pc=t;goto out;}
L64c375:steps+=1;
goto L64c457;
L64c37a:steps+=2;
{u32 x=7421724u,p=r4-4;ST(u32,4,p,x,6603642u);r4=p;}
goto L64c44b;
L64c384:steps+=4;
r0=LD(u32,4,(8u+r7),6603652u);
r1=LD(u32,4,(8u+r0),6603655u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64c398;
L64c38e:steps+=2;
{u32 x=7421736u,p=r4-4;ST(u32,4,p,x,6603662u);r4=p;}
goto L64c44b;
L64c398:steps+=10;
r2=LD(u32,4,(120u+r5),6603672u);
r0=LD(u32,4,(8u+r2),6603675u);
ST(u32,4,(0u+r0),6u,6603678u);
ST(u32,4,(8u+r0),r1,6603684u);
r0=LD(u32,4,(120u+r5),6603687u);
{u32 x=LD(u32,4,(8u+r0),6603690u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6603690u);}
r0=LD(u32,4,(120u+r5),6603693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6603696u);r4=p;}
r0=4294957296u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6603707u,6603702u);r4=p;pc=t;goto out;}
L64c3bb:steps+=4;
r1=LD(u32,4,(120u+r5),6603707u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6603721u,6603716u);r4=p;pc=t;goto out;}
L64c3c9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6603721u);r4=p;}
r1=(100u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6603731u,6603726u);r4=p;pc=t;goto out;}
L64c3d3:steps+=5;
r6=r0;
{u32 x=7421748u,p=r4-4;ST(u32,4,p,x,6603733u);r4=p;}
r1=(128u+r4);
ST(u8,1,(252u+r4),5u,6603745u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6603758u,6603753u);r4=p;pc=t;goto out;}
L64c3ee:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6603758u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6603759u);r4=p;}
r6=(76u+r4);
ST(u8,1,(256u+r4),6u,6603764u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,6603777u,6603772u);r4=p;pc=t;goto out;}
L64c401:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6603780u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6603782u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6603783u);r4=p;}
r1=(164u+r4);
ST(u8,1,(260u+r4),7u,6603791u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6603804u,6603799u);r4=p;pc=t;goto out;}
L64c41c:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6603811u,6603806u);r4=p;pc=t;goto out;}
L64c423:steps+=2;
r1=(124u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6603820u,6603815u);r4=p;pc=t;goto out;}
L64c42c:steps+=3;
r1=(96u+r4);
ST(u8,1,(248u+r4),2u,6603824u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6603837u,6603832u);r4=p;pc=t;goto out;}
L64c43d:steps+=3;
r5=LD(u32,4,(120u+r5),6603837u);
{u32 x=LD(u32,4,(8u+r5),6603840u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6603840u);}
goto L64c457;
L64c446:steps+=1;
{u32 x=7421756u,p=r4-4;ST(u32,4,p,x,6603846u);r4=p;}
L64c44b:steps+=2;
r1=(156u+r4);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6603863u,6603858u);r4=p;pc=t;goto out;}
L64c457:steps+=3;
r7=LD(u32,4,(32u+r4),6603863u);
r3=LD(u32,4,(36u+r4),6603867u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6603876u,6603871u);r4=p;pc=t;goto out;}
L64c464:steps+=2;
r7=LD(u32,4,(28u+r4),6603876u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6603885u,6603880u);r4=p;pc=t;goto out;}
L64c46d:steps+=2;
r7=(208u+r4);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6603897u,6603892u);r4=p;pc=t;goto out;}
L64c479:steps+=5;
{u32 x=LD(u8,1,(23u+r4),6603897u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6603905u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6603906u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6603912u,6603907u);r4=p;pc=t;goto out;}
L64c488:steps+=2;
r7=(152u+r4);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6603924u,6603919u);r4=p;pc=t;goto out;}
L64c494:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(204u+r4),6603929u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64c4b2;
L64c4a2:steps+=3;
r2=LD(u32,4,(184u+r4),6603938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6603945u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6603951u,6603946u);r4=p;pc=t;goto out;}
L64c4af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64c4b2:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(176u+r4),6603956u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(204u+r4),r7,6603968u);
ST(u32,4,(200u+r4),r3,6603975u);
ST(u8,1,(184u+r4),((r3>>0)&255u),6603982u);
if(cf)goto L64c4e7;
L64c4d7:steps+=3;
r0=LD(u32,4,(156u+r4),6603991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6603998u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6604004u,6603999u);r4=p;pc=t;goto out;}
L64c4e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64c4e7:steps+=5;
{u32 x=LD(u32,4,(232u+r4),6604007u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r7,6604014u);
ST(u32,4,(172u+r4),r3,6604021u);
ST(u8,1,(156u+r4),((r3>>0)&255u),6604028u);
if(cf)goto L64c515;
L64c505:steps+=3;
r1=LD(u32,4,(212u+r4),6604037u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6604044u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6604050u,6604045u);r4=p;pc=t;goto out;}
L64c512:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64c515:steps+=10;
r1=LD(u32,4,(240u+r4),6604053u);
ST(u32,4,(0u+X->fs),r1,6604060u);
{u32 x=LD(u32,4,r4,6604067u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6604068u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6604069u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6604070u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6604071u);r4+=4;r3=x;}
r1=LD(u32,4,(216u+r4),6604072u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6604086u,6604081u);r4=p;pc=t;goto out;}
L64c536:steps+=2;
{u32 x=r4,y=(232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6604092u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64c570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6604144u:goto L64c570;
case 6604243u:goto L64c5d3;
case 6604290u:goto L64c602;
case 6604294u:goto L64c606;
case 6604320u:goto L64c620;
case 6604325u:goto L64c625;
case 6604341u:goto L64c635;
case 6604350u:goto L64c63e;
case 6604413u:goto L64c67d;
case 6604446u:goto L64c69e;
case 6604495u:goto L64c6cf;
case 6604525u:goto L64c6ed;
case 6604539u:goto L64c6fb;
case 6604552u:goto L64c708;
case 6604555u:goto L64c70b;
case 6604598u:goto L64c736;
case 6604608u:goto L64c740;
case 6604616u:goto L64c748;
case 6604661u:goto L64c775;
case 6604688u:goto L64c790;
case 6604696u:goto L64c798;
case 6604730u:goto L64c7ba;
case 6604746u:goto L64c7ca;
case 6604753u:goto L64c7d1;
case 6604767u:goto L64c7df;
case 6604778u:goto L64c7ea;
case 6604797u:goto L64c7fd;
case 6604830u:goto L64c81e;
case 6604858u:goto L64c83a;
case 6604865u:goto L64c841;
case 6604875u:goto L64c84b;
case 6604878u:goto L64c84e;
case 6604896u:goto L64c860;
case 6604906u:goto L64c86a;
case 6604909u:goto L64c86d;
case 6604934u:goto L64c886;
case 6604973u:goto L64c8ad;
case 6604994u:goto L64c8c2;
case 6605012u:goto L64c8d4;
case 6605022u:goto L64c8de;
case 6605025u:goto L64c8e1;
case 6605062u:goto L64c906;
case 6605083u:goto L64c91b;
case 6605105u:goto L64c931;
case 6605115u:goto L64c93b;
case 6605118u:goto L64c93e;
case 6605134u:goto L64c94e;
case 6605147u:goto L64c95b;
case 6605185u:goto L64c981;
case 6605206u:goto L64c996;
case 6605215u:goto L64c99f;
case 6605225u:goto L64c9a9;
case 6605228u:goto L64c9ac;
case 6605245u:goto L64c9bd;
case 6605258u:goto L64c9ca;
case 6605261u:goto L64c9cd;
case 6605267u:goto L64c9d3;
case 6605288u:goto L64c9e8;
case 6605312u:goto L64ca00;
case 6605328u:goto L64ca10;
case 6605334u:goto L64ca16;
case 6605337u:goto L64ca19;
case 6605349u:goto L64ca25;
case 6605359u:goto L64ca2f;
case 6605372u:goto L64ca3c;
case 6605375u:goto L64ca3f;
case 6605408u:goto L64ca60;
default:goto out_flags;}
L64c570:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6604144u);r4=p;}
{u32 x=7217833u,p=r4-4;ST(u32,4,p,x,6604146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6604151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6604157u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6604164u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,6604171u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6604178u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6604179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6604180u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6604181u);r4=p;}
r0=LD(u32,4,(7721152u),6604182u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6604189u);r4=p;}
r0=(196u+r4);
ST(u32,4,(0u+X->fs),r0,6604197u);
r0=LD(u32,4,(220u+r4),6604203u);
r5=LD(u32,4,(212u+r4),6604210u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6604217u);r4=p;}
r7=7418528u;
r6=(164u+r4);
ST(u32,4,(40u+r4),r0,6604230u);
ST(u32,4,(76u+r4),r1,6604234u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6604243u,6604238u);r4=p;pc=t;goto out;}
L64c5d3:steps+=15;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(204u+r4),r3,6604248u);
r0=LD(u32,4,(120u+r5),6604255u);
r7=LD(u32,4,(8u+r0),6604258u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),6604261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(216u+r4),6604264u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6604271u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6604274u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6604278u);r4=p;}
r1=r5;
ST(u32,4,(44u+r4),r7,6604281u);
{u32 t=6601856u,p=r4-4;ST(u32,4,p,6604290u,6604285u);r4=p;pc=t;goto out;}
L64c602:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64c625;
L64c606:steps+=9;
r5=LD(u32,4,(120u+r5),6604294u);
r2=LD(u32,4,(8u+r5),6604297u);
{u32 x=r2,y=(LD(u32,4,(12u+r5),6604300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r5;
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6604320u,6604315u);r4=p;pc=t;goto out;}
L64c620:steps+=1;
goto L64ca25;
L64c625:steps+=6;
r0=LD(u32,4,(120u+r5),6604325u);
r1=LD(u32,4,(8u+r0),6604328u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6604331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64c63e;
L64c635:steps+=3;
r2=LD(u32,4,(8u+r0),6604341u);
ST(u32,4,(0u+r2),r3,6604344u);
{u32 x=LD(u32,4,(8u+r0),6604346u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6604346u);}
L64c63e:steps+=15;
ST(u32,4,(40u+r4),7422164u,6604350u);
ST(u32,4,(48u+r4),r3,6604358u);
ST(u32,4,(52u+r4),r3,6604362u);
ST(u32,4,(56u+r4),r3,6604366u);
ST(u32,4,(60u+r4),r3,6604370u);
ST(u32,4,(64u+r4),r3,6604374u);
ST(u32,4,(68u+r4),r3,6604378u);
ST(u8,1,(204u+r4),1u,6604382u);
r0=LD(u32,4,(120u+r5),6604390u);
r6=LD(u32,4,(8u+r0),6604393u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6604396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64c748;
L64c67d:steps+=9;
r6=LD(u32,4,(36u+r4),6604413u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6604417u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6604419u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6604420u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),15u,6604425u);
ST(u32,4,(108u+r4),r3,6604433u);
ST(u8,1,(92u+r4),((r3>>0)&255u),6604437u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6604446u,6604441u);r4=p;pc=t;goto out;}
L64c69e:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6604446u);r4=p;}
ST(u8,1,(208u+r4),2u,6604448u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6604456u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6604457u);r4=p;}
r1=(144u+r4);
ST(u32,4,(168u+r4),15u,6604465u);
ST(u32,4,(164u+r4),r3,6604476u);
ST(u8,1,(148u+r4),((r3>>0)&255u),6604483u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6604495u,6604490u);r4=p;pc=t;goto out;}
L64c6cf:steps+=7;
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6604502u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6604503u);r4=p;}
r2=(48u+r4);
r1=(84u+r4);
ST(u8,1,(212u+r4),3u,6604512u);
{u32 t=6602832u,p=r4-4;ST(u32,4,p,6604525u,6604520u);r4=p;pc=t;goto out;}
L64c6ed:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(156u+r4),6604530u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64c70b;
L64c6fb:steps+=3;
r1=LD(u32,4,(136u+r4),6604539u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6604546u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6604552u,6604547u);r4=p;pc=t;goto out;}
L64c708:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64c70b:steps+=6;
ST(u8,1,(204u+r4),1u,6604555u);
{u32 x=LD(u32,4,(100u+r4),6604563u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),15u,6604567u);
ST(u32,4,(152u+r4),r3,6604578u);
ST(u8,1,(136u+r4),((r3>>0)&255u),6604585u);
if(cf)goto L64c9d3;
L64c736:steps+=3;
r2=LD(u32,4,(80u+r4),6604598u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6604602u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6604608u,6604603u);r4=p;pc=t;goto out;}
L64c740:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L64c9d3;
L64c748:steps+=7;
ST(u32,4,(156u+r4),15u,6604616u);
ST(u32,4,(152u+r4),r3,6604627u);
ST(u8,1,(136u+r4),((r3>>0)&255u),6604634u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(204u+r4),4u,6604643u);
ST(u32,4,(28u+r4),r3,6604651u);
if(((sf^of)|zf))goto L64c886;
L64c775:steps+=8;
r1=r6;
r0=r6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r0,6604672u);
ST(u32,4,(20u+r4),r1,6604676u);
goto L64c798;
L64c790:steps+=2;
r0=LD(u32,4,(24u+r4),6604688u);
r1=LD(u32,4,(20u+r4),6604692u);
L64c798:steps+=7;
ST(u32,4,(128u+r4),15u,6604696u);
ST(u32,4,(124u+r4),r3,6604707u);
ST(u8,1,(108u+r4),((r3>>0)&255u),6604711u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(204u+r4),5u,6604717u);
r7=LD(u32,4,(120u+r5),6604725u);
if(((sf^of)|zf))goto L64c7ca;
L64c7ba:steps+=6;
r0=LD(u32,4,(12u+r7),6604730u);
r1=(4294967280u+r0+(r1<<0));
{u32 x=r1,y=(LD(u32,4,(8u+r7),6604737u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64c7d1;
L64c7ca:steps+=2;
r1=r7;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6604753u,6604748u);r4=p;pc=t;goto out;}
L64c7d1:steps+=5;
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6604757u);r4=p;}
r2=r0;
r1=r7;
{u32 t=6711024u,p=r4-4;ST(u32,4,p,6604767u,6604762u);r4=p;pc=t;goto out;}
L64c7df:steps+=4;
r7=LD(u32,4,(32u+r4),6604767u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c7fd;
L64c7ea:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6604778u);r4=p;}
{u32 x=7381436u,p=r4-4;ST(u32,4,p,x,6604780u);r4=p;}
r1=(140u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6604797u,6604792u);r4=p;pc=t;goto out;}
L64c7fd:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6604797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6604799u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6604804u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),15u,6604809u);
ST(u32,4,(108u+r4),r3,6604817u);
ST(u8,1,(92u+r4),((r3>>0)&255u),6604821u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6604830u,6604825u);r4=p;pc=t;goto out;}
L64c81e:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6604830u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6604832u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6604837u);r4=p;}
r1=(144u+r4);
ST(u8,1,(216u+r4),6u,6604845u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,6604858u,6604853u);r4=p;pc=t;goto out;}
L64c83a:steps+=2;
{u32 x=LD(u32,4,(100u+r4),6604858u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64c84e;
L64c841:steps+=3;
r1=LD(u32,4,(80u+r4),6604865u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6604869u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6604875u,6604870u);r4=p;pc=t;goto out;}
L64c84b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64c84e:steps+=3;
ST(u8,1,(204u+r4),4u,6604878u);
{u32 x=LD(u32,4,(128u+r4),6604886u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64c86d;
L64c860:steps+=3;
r2=LD(u32,4,(108u+r4),6604896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6604900u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6604906u,6604901u);r4=p;pc=t;goto out;}
L64c86a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64c86d:steps+=6;
{u32 x=LD(u32,4,(20u+r4),6604909u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6604909u);}
{u32 x=LD(u32,4,(24u+r4),6604914u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6604914u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6604924u);
if((sf^of)){if(steps>=X->end){pc=6604688u;goto out_flags;}goto L64c790;}
L64c886:steps+=9;
r6=LD(u32,4,(36u+r4),6604934u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6604938u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6604940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6604941u);r4=p;}
r1=(116u+r4);
ST(u32,4,(140u+r4),15u,6604946u);
ST(u32,4,(136u+r4),r3,6604957u);
ST(u8,1,(120u+r4),((r3>>0)&255u),6604964u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6604973u,6604968u);r4=p;pc=t;goto out;}
L64c8ad:steps+=4;
r7=(104u+r4);
r3=(40u+r4);
ST(u8,1,(204u+r4),7u,6604981u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6604994u,6604989u);r4=p;pc=t;goto out;}
L64c8c2:steps+=3;
ST(u8,1,(204u+r4),4u,6604994u);
{u32 x=LD(u32,4,(128u+r4),6605002u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64c8e1;
L64c8d4:steps+=3;
r0=LD(u32,4,(108u+r4),6605012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6605016u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6605022u,6605017u);r4=p;pc=t;goto out;}
L64c8de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64c8e1:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6605027u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6605029u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6605030u);r4=p;}
r1=(116u+r4);
ST(u32,4,(140u+r4),15u,6605035u);
ST(u32,4,(136u+r4),r0,6605046u);
ST(u8,1,(120u+r4),((r0>>0)&255u),6605053u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6605062u,6605057u);r4=p;pc=t;goto out;}
L64c906:steps+=4;
r7=(104u+r4);
r3=(40u+r4);
ST(u8,1,(204u+r4),8u,6605070u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6605083u,6605078u);r4=p;pc=t;goto out;}
L64c91b:steps+=4;
r6=16u;
ST(u8,1,(204u+r4),4u,6605088u);
{u32 x=LD(u32,4,(128u+r4),6605096u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64c93e;
L64c931:steps+=3;
r1=LD(u32,4,(108u+r4),6605105u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6605109u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6605115u,6605110u);r4=p;pc=t;goto out;}
L64c93b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64c93e:steps+=3;
r7=(132u+r4);
r3=(40u+r4);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6605134u,6605129u);r4=p;pc=t;goto out;}
L64c94e:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6605136u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6605141u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6605147u,6605142u);r4=p;pc=t;goto out;}
L64c95b:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6605147u);r4=p;}
{u32 x=7421764u,p=r4-4;ST(u32,4,p,x,6605149u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),15u,6605158u);
ST(u32,4,(132u+r4),r3,6605169u);
ST(u8,1,(116u+r4),((r3>>0)&255u),6605176u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6605185u,6605180u);r4=p;pc=t;goto out;}
L64c981:steps+=4;
r7=(104u+r4);
r3=(40u+r4);
ST(u8,1,(204u+r4),9u,6605193u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6605206u,6605201u);r4=p;pc=t;goto out;}
L64c996:steps+=2;
{u32 x=LD(u32,4,(128u+r4),6605206u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64c9ac;
L64c99f:steps+=3;
r0=LD(u32,4,(108u+r4),6605215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6605219u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6605225u,6605220u);r4=p;pc=t;goto out;}
L64c9a9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64c9ac:steps+=3;
ST(u8,1,(204u+r4),1u,6605228u);
{u32 x=LD(u32,4,(156u+r4),6605236u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64c9cd;
L64c9bd:steps+=3;
r1=LD(u32,4,(136u+r4),6605245u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6605252u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6605258u,6605253u);r4=p;pc=t;goto out;}
L64c9ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64c9cd:steps+=2;
r7=LD(u32,4,(32u+r4),6605261u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L64c9d3:steps+=8;
r0=LD(u32,4,(72u+r4),6605267u);
r1=LD(u32,4,(4u+r5),6605271u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6605274u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6605276u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6605281u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6605282u);r4=p;}
{u32 t=6681248u,p=r4-4;ST(u32,4,p,6605288u,6605283u);r4=p;pc=t;goto out;}
L64c9e8:steps+=8;
r0=LD(u32,4,(120u+r5),6605288u);
r2=LD(u32,4,(8u+r0),6605291u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6605294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6605312u,6605307u);r4=p;pc=t;goto out;}
L64ca00:steps+=4;
r0=LD(u32,4,(48u+r4),6605312u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),7422164u,6605318u);
if(zf)goto L64ca19;
L64ca10:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6605328u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6605334u,6605329u);r4=p;pc=t;goto out;}
L64ca16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ca19:steps+=3;
ST(u32,4,(48u+r4),r3,6605337u);
ST(u32,4,(52u+r4),r3,6605341u);
ST(u32,4,(56u+r4),r3,6605345u);
L64ca25:steps+=2;
{u32 x=LD(u32,4,(184u+r4),6605349u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64ca3f;
L64ca2f:steps+=3;
r0=LD(u32,4,(164u+r4),6605359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6605366u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6605372u,6605367u);r4=p;pc=t;goto out;}
L64ca3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ca3f:steps+=10;
r1=LD(u32,4,(196u+r4),6605375u);
ST(u32,4,(0u+X->fs),r1,6605382u);
{u32 x=LD(u32,4,r4,6605389u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6605390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6605391u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6605392u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6605393u);r4+=4;r3=x;}
r1=LD(u32,4,(168u+r4),6605394u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6605408u,6605403u);r4=p;pc=t;goto out;}
L64ca60:steps+=2;
{u32 x=r4,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6605414u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64ca70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6605424u:goto L64ca70;
case 6605456u:goto L64ca90;
case 6605463u:goto L64ca97;
case 6605467u:goto L64ca9b;
case 6605472u:goto L64caa0;
case 6605476u:goto L64caa4;
case 6605480u:goto L64caa8;
case 6605485u:goto L64caad;
case 6605490u:goto L64cab2;
case 6605495u:goto L64cab7;
case 6605503u:goto L64cabf;
case 6605512u:goto L64cac8;
case 6605522u:goto L64cad2;
case 6605541u:goto L64cae5;
case 6605546u:goto L64caea;
case 6605554u:goto L64caf2;
case 6605559u:goto L64caf7;
case 6605573u:goto L64cb05;
default:goto out_flags;}
L64ca70:steps+=13;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6605427u);r4=p;}
r3=LD(u32,4,(16u+r4),6605428u);
r0=LD(u32,4,(44u+r3),6605432u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6605435u);r4=p;}
r5=LD(u32,4,(0u+r0),6605436u);
{u32 x=r3,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6605441u);r4=p;}
r6=r3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6605444u);r4=p;}
ST(u32,4,(20u+r4),r5,6605445u);
ST(u32,4,(16u+r4),r6,6605449u);
r1=(0u+r1);
L64ca90:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),6605458u);
if(zf)goto L64ca9b;
L64ca97:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64caa0;
L64ca9b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6605472u,6605467u);r4=p;pc=t;goto out;}
L64caa0:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64cad2;
L64caa4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64caad;
L64caa8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6605485u,6605480u);r4=p;pc=t;goto out;}
L64caad:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),6605485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64cab7;
L64cab2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6605495u,6605490u);r4=p;pc=t;goto out;}
L64cab7:steps+=2;
r7=(68u+r5);
{u32 t=6616816u,p=r4-4;ST(u32,4,p,6605503u,6605498u);r4=p;pc=t;goto out;}
L64cabf:steps+=2;
r6=(16u+r4);
{u32 t=6638736u,p=r4-4;ST(u32,4,p,6605512u,6605507u);r4=p;pc=t;goto out;}
L64cac8:steps+=3;
r5=LD(u32,4,(20u+r4),6605512u);
r6=LD(u32,4,(16u+r4),6605516u);
{if(steps>=X->end){pc=6605456u;goto out_flags;}goto L64ca90;}
L64cad2:steps+=6;
r3=LD(u32,4,(28u+r4),6605522u);
ST(u8,1,(88u+r3),1u,6605526u);
r6=LD(u32,4,(68u+r3),6605530u);
{u32 x=r3,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4u+r3),6605536u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64caea;
L64cae5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6605546u,6605541u);r4=p;pc=t;goto out;}
L64caea:steps+=3;
r7=LD(u32,4,(4u+r3),6605546u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),6605549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64caf7;
L64caf2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6605559u,6605554u);r4=p;pc=t;goto out;}
L64caf7:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6605559u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6605560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6605561u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6605562u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6605567u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,6605573u,6605568u);r4=p;pc=t;goto out;}
L64cb05:steps+=6;
{u32 x=LD(u32,4,r4,6605573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6605574u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6605575u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6605576u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6605580u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64cb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6605584u:goto L64cb10;
case 6605690u:goto L64cb7a;
case 6605703u:goto L64cb87;
case 6605708u:goto L64cb8c;
case 6605720u:goto L64cb98;
case 6605725u:goto L64cb9d;
case 6605730u:goto L64cba2;
case 6605748u:goto L64cbb4;
case 6605755u:goto L64cbbb;
case 6605779u:goto L64cbd3;
case 6605787u:goto L64cbdb;
case 6605789u:goto L64cbdd;
case 6605805u:goto L64cbed;
case 6605825u:goto L64cc01;
case 6605841u:goto L64cc11;
case 6605857u:goto L64cc21;
case 6605862u:goto L64cc26;
case 6605871u:goto L64cc2f;
case 6605888u:goto L64cc40;
case 6605911u:goto L64cc57;
case 6605913u:goto L64cc59;
case 6605917u:goto L64cc5d;
case 6605930u:goto L64cc6a;
case 6605937u:goto L64cc71;
case 6605943u:goto L64cc77;
case 6605948u:goto L64cc7c;
case 6605964u:goto L64cc8c;
case 6605969u:goto L64cc91;
case 6605988u:goto L64cca4;
case 6605993u:goto L64cca9;
case 6606018u:goto L64ccc2;
case 6606032u:goto L64ccd0;
case 6606044u:goto L64ccdc;
case 6606050u:goto L64cce2;
case 6606064u:goto L64ccf0;
case 6606081u:goto L64cd01;
case 6606087u:goto L64cd07;
case 6606094u:goto L64cd0e;
case 6606099u:goto L64cd13;
case 6606164u:goto L64cd54;
case 6606194u:goto L64cd72;
case 6606215u:goto L64cd87;
case 6606228u:goto L64cd94;
case 6606231u:goto L64cd97;
case 6606263u:goto L64cdb7;
case 6606304u:goto L64cde0;
case 6606313u:goto L64cde9;
case 6606336u:goto L64ce00;
case 6606366u:goto L64ce1e;
case 6606376u:goto L64ce28;
case 6606389u:goto L64ce35;
case 6606392u:goto L64ce38;
case 6606455u:goto L64ce77;
case 6606469u:goto L64ce85;
case 6606485u:goto L64ce95;
case 6606501u:goto L64cea5;
case 6606515u:goto L64ceb3;
case 6606527u:goto L64cebf;
case 6606541u:goto L64cecd;
case 6606557u:goto L64cedd;
case 6606573u:goto L64ceed;
case 6606587u:goto L64cefb;
case 6606604u:goto L64cf0c;
case 6606617u:goto L64cf19;
case 6606675u:goto L64cf53;
case 6606689u:goto L64cf61;
case 6606705u:goto L64cf71;
case 6606721u:goto L64cf81;
case 6606735u:goto L64cf8f;
case 6606746u:goto L64cf9a;
case 6606763u:goto L64cfab;
case 6606771u:goto L64cfb3;
case 6606775u:goto L64cfb7;
case 6606781u:goto L64cfbd;
case 6606784u:goto L64cfc0;
case 6606817u:goto L64cfe1;
default:goto out_flags;}
L64cb10:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6605584u);r4=p;}
{u32 x=7143884u,p=r4-4;ST(u32,4,p,x,6605586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6605591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6605597u);r4=p;}
{u32 x=r4,y=(1168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6605604u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1160u+r4),r0,6605611u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6605618u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6605619u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6605620u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6605621u);r4=p;}
r0=LD(u32,4,(7721152u),6605622u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6605629u);r4=p;}
r0=(1188u+r4);
ST(u32,4,(0u+X->fs),r0,6605637u);
r0=LD(u32,4,(1204u+r4),6605643u);
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(44u+r4),r6,6605654u);
r3=r2;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r0,6605663u);
r0=LD(u32,4,(4u+r6),6605667u);
ST(u32,4,(24u+r4),r3,6605670u);
ST(u32,4,(40u+r4),r7,6605674u);
ST(u32,4,(28u+r4),134217727u,6605678u);
ST(u32,4,(36u+r4),r7,6605686u);
L64cb7a:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),6605692u);
r5=LD(u32,4,(4u+r6),6605694u);
ST(u32,4,(84u+r4),r1,6605697u);
if(zf)goto L64cb8c;
L64cb87:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6605708u,6605703u);r4=p;pc=t;goto out;}
L64cb8c:steps+=3;
r0=LD(u32,4,(84u+r4),6605708u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64cc2f;
L64cb98:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),6605720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64cba2;
L64cb9d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6605730u,6605725u);r4=p;pc=t;goto out;}
L64cba2:steps+=6;
r2=LD(u32,4,(84u+r4),6605730u);
r6=LD(u32,4,(8u+r2),6605734u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r6),6605739u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6605742u);
if(((sf^of)|zf))goto L64cc11;
L64cbb4:steps+=2;
r1=LD(u32,4,(28u+r3),6605748u);
ST(u32,4,(92u+r4),r1,6605751u);
L64cbbb:steps+=7;
r1=(0u+(r0<<2));
r0=LD(u32,4,(20u+r6),6605762u);
r2=LD(u32,4,(0u+r0+(r1<<0)),6605765u);
r0=r2;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6605770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(sf)goto L64cc01;
L64cbd3:steps+=3;
r5=LD(u32,4,(28u+r4),6605779u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64cbed;
L64cbdb:steps+=1;
if(!zf)goto L64cc01;
L64cbdd:steps+=5;
r3=LD(u32,4,(36u+r6),6605789u);
r5=LD(u32,4,(40u+r4),6605792u);
{u32 x=r3,y=(LD(u32,4,(36u+r5),6605796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(24u+r4),6605799u);
if(((sf^of)|zf))goto L64cc01;
L64cbed:steps+=6;
r7=LD(u32,4,(12u+r6),6605805u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r6,6605811u);
ST(u32,4,(28u+r4),r0,6605815u);
ST(u32,4,(36u+r4),r2,6605819u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L64cc01:steps+=5;
r0=LD(u32,4,(20u+r4),6605825u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),6605832u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6605835u);
if((sf^of)){if(steps>=X->end){pc=6605755u;goto out_flags;}goto L64cbbb;}
L64cc11:steps+=5;
r6=LD(u32,4,(44u+r4),6605841u);
r2=LD(u32,4,(84u+r4),6605845u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(LD(u32,4,(4u+r6),6605852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64cc26;
L64cc21:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6605862u,6605857u);r4=p;pc=t;goto out;}
L64cc26:steps+=2;
r0=LD(u32,4,(84u+r4),6605862u);
{if(steps>=X->end){pc=6605690u;goto out_flags;}goto L64cb7a;}
L64cc2f:steps+=3;
r6=LD(u32,4,(28u+r3),6605871u);
ST(u32,4,(20u+r4),r6,6605874u);
goto L64cc40;
L64cc40:steps+=8;
r2=LD(u32,4,(44u+r4),6605888u);
r1=LD(u32,4,(28u+r3),6605892u);
r5=LD(u32,4,(28u+r4),6605895u);
r0=LD(u32,4,(52u+r2),6605899u);
{u32 x=r2,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64cc59;
L64cc57:steps+=1;
r0=r1;
L64cc59:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64ccd0;
L64cc5d:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6605917u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6605922u);r4=p;}
r0=r2;
{u32 t=4302096u,p=r4-4;ST(u32,4,p,6605930u,6605925u);r4=p;pc=t;goto out;}
L64cc6a:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),6605932u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64cc77;
L64cc71:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6605937u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64cc7c;
L64cc77:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6605948u,6605943u);r4=p;pc=t;goto out;}
L64cc7c:steps+=6;
r0=LD(u32,4,(0u+r6),6605948u);
r5=LD(u32,4,(8u+r0),6605950u);
r3=LD(u32,4,(8u+r6),6605953u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(LD(u32,4,(8u+r0),6605959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64cc91;
L64cc8c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6605969u,6605964u);r4=p;pc=t;goto out;}
L64cc91:steps+=8;
r1=LD(u32,4,(4u+r6),6605969u);
r2=LD(u32,4,(0u+r6),6605972u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(0u+r2),6605984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64cca9;
L64cca4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6605993u,6605988u);r4=p;pc=t;goto out;}
L64cca9:steps+=7;
r1=LD(u32,4,(8u+r6),6605993u);
r0=LD(u32,4,(4u+r6),6605996u);
r3=LD(u32,4,(24u+r4),6605999u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r0),6606010u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64cf19;
L64ccc2:steps+=3;
{u32 x=LD(u32,4,(20u+r4),6606018u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6606018u);}
r6=LD(u32,4,(20u+r4),6606023u);
{if(steps>=X->end){pc=6605888u;goto out_flags;}goto L64cc40;}
L64ccd0:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(40u+r4),6606034u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64cf19;
L64ccdc:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6606044u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ccf0;
L64cce2:steps+=3;
r0=LD(u32,4,(44u+r4),6606050u);
{u32 x=LD(u8,1,(72u+r0),6606054u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64cf19;
L64ccf0:steps+=6;
r1=LD(u32,4,(36u+r4),6606064u);
ST(u32,4,(28u+r3),r1,6606068u);
r2=LD(u32,4,(0u+r7),6606071u);
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r2>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64cd07;
L64cd01:steps+=2;

goto L64ce38;
L64cd07:steps+=3;
r0=LD(u32,4,(12u+r3),6606087u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64cd13;
L64cd0e:steps+=2;
r1=LD(u32,4,(8u+r3),6606094u);
ST(u32,4,(0u+r0),r1,6606097u);
L64cd13:steps+=15;
r0=LD(u32,4,(20u+r3),6606099u);
ST(u32,4,(12u+r3),r7,6606102u);
r2=LD(u32,4,(0u+r7),6606105u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(47u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r3),r2,6606113u);
ST(u32,4,(0u+r7),r0,6606116u);
{u32 x=26u,p=r4-4;ST(u32,4,p,x,6606118u);r4=p;}
r7=15u;
{u32 x=7421776u,p=r4-4;ST(u32,4,p,x,6606125u);r4=p;}
r1=(136u+r4);
ST(u32,4,(160u+r4),r7,6606137u);
ST(u32,4,(156u+r4),r5,6606144u);
ST(u8,1,(140u+r4),0u,6606151u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6606164u,6606159u);r4=p;pc=t;goto out;}
L64cd54:steps+=9;
r6=LD(u32,4,(32u+r4),6606164u);
ST(u32,4,(1196u+r4),r5,6606168u);
r2=LD(u32,4,(0u+r6),6606175u);
r2=LD(u32,4,(60u+r2),6606177u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6606180u);r4=p;}
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606189u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6606194u,6606192u);r4=p;pc=t;goto out;}
L64cd72:steps+=3;
ST(u32,4,(1196u+r4),4294967295u,6606194u);
{u32 x=LD(u32,4,(152u+r4),6606205u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64cd97;
L64cd87:steps+=3;
r0=LD(u32,4,(132u+r4),6606215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606222u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6606228u,6606223u);r4=p;pc=t;goto out;}
L64cd94:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64cd97:steps+=9;
r1=LD(u32,4,(36u+r4),6606231u);
r2=LD(u32,4,(8u+r3),6606235u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6606238u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6606239u);r4=p;}
{u32 x=7421804u,p=r4-4;ST(u32,4,p,x,6606240u);r4=p;}
r0=(168u+r4);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6606252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606257u);r4=p;}
{u32 t=6900077u,p=r4-4;ST(u32,4,p,6606263u,6606258u);r4=p;pc=t;goto out;}
L64cdb7:steps+=7;
r0=(176u+r4);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(152u+r4),r7,6606273u);
ST(u32,4,(148u+r4),r5,6606280u);
ST(u8,1,(132u+r4),0u,6606287u);
r2=(1u+r0);
r3=(0u+r3);
L64cde0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6606304u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6606304u;goto out_flags;}goto L64cde0;}
L64cde9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606315u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6606323u);r4=p;}
r1=(136u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6606336u,6606331u);r4=p;pc=t;goto out;}
L64ce00:steps+=8;
ST(u32,4,(1196u+r4),1u,6606336u);
r2=LD(u32,4,(0u+r6),6606347u);
r2=LD(u32,4,(60u+r2),6606349u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6606352u);r4=p;}
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606361u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6606366u,6606364u);r4=p;pc=t;goto out;}
L64ce1e:steps+=2;
{u32 x=LD(u32,4,(152u+r4),6606366u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64ce38;
L64ce28:steps+=3;
r0=LD(u32,4,(132u+r4),6606376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606383u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6606389u,6606384u);r4=p;pc=t;goto out;}
L64ce35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ce38:steps+=16;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2u;
{u32 x=LD(u16,2,(24u+r3),6606399u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(24u+r3),z,6606399u);}
r5=7422164u;
ST(u32,4,(48u+r4),r5,6606408u);
ST(u32,4,(56u+r4),r7,6606412u);
ST(u32,4,(60u+r4),r7,6606416u);
ST(u32,4,(64u+r4),r7,6606420u);
ST(u32,4,(68u+r4),r7,6606424u);
ST(u32,4,(72u+r4),r7,6606428u);
ST(u32,4,(76u+r4),r7,6606432u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6606436u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6606442u);r4=p;}
ST(u32,4,(1204u+r4),r0,6606443u);
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606455u,6606450u);r4=p;pc=t;goto out;}
L64ce77:steps+=5;
r6=LD(u32,4,(16u+r3),6606455u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6606458u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6606463u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606469u,6606464u);r4=p;pc=t;goto out;}
L64ce85:steps+=6;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606474u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6606479u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606485u,6606480u);r4=p;pc=t;goto out;}
L64ce95:steps+=6;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6606490u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606495u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606501u,6606496u);r4=p;pc=t;goto out;}
L64cea5:steps+=5;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6606504u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6606509u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606515u,6606510u);r4=p;pc=t;goto out;}
L64ceb3:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6606515u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6606521u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606527u,6606522u);r4=p;pc=t;goto out;}
L64cebf:steps+=5;
r6=LD(u32,4,(28u+r3),6606527u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6606530u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606535u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606541u,6606536u);r4=p;pc=t;goto out;}
L64cecd:steps+=6;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6606546u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6606551u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606557u,6606552u);r4=p;pc=t;goto out;}
L64cedd:steps+=6;
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606562u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6606567u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606573u,6606568u);r4=p;pc=t;goto out;}
L64ceed:steps+=5;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6606576u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6606581u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606587u,6606582u);r4=p;pc=t;goto out;}
L64cefb:steps+=5;
r0=LD(u32,4,(32u+r4),6606587u);
r6=LD(u32,4,(4u+r0),6606591u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6606594u);r4=p;}
r7=(52u+r4);
{u32 t=6683584u,p=r4-4;ST(u32,4,p,6606604u,6606599u);r4=p;pc=t;goto out;}
L64cf0c:steps+=3;
r0=LD(u32,4,(56u+r4),6606604u);
ST(u32,4,(48u+r4),r5,6606608u);
goto L64cfb3;
L64cf19:steps+=14;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=7422164u;
ST(u32,4,(96u+r4),r5,6606624u);
ST(u32,4,(104u+r4),r7,6606628u);
ST(u32,4,(108u+r4),r7,6606632u);
ST(u32,4,(112u+r4),r7,6606636u);
ST(u32,4,(116u+r4),r7,6606640u);
ST(u32,4,(120u+r4),r7,6606644u);
ST(u32,4,(124u+r4),r7,6606648u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6606652u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6606658u);r4=p;}
ST(u32,4,(1204u+r4),3u,6606659u);
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606675u,6606670u);r4=p;pc=t;goto out;}
L64cf53:steps+=5;
r6=LD(u32,4,(16u+r3),6606675u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6606678u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6606683u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606689u,6606684u);r4=p;pc=t;goto out;}
L64cf61:steps+=6;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606694u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6606699u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606705u,6606700u);r4=p;pc=t;goto out;}
L64cf71:steps+=6;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6606710u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606715u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606721u,6606716u);r4=p;pc=t;goto out;}
L64cf81:steps+=5;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6606724u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6606729u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606735u,6606730u);r4=p;pc=t;goto out;}
L64cf8f:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6606735u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6606740u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6606746u,6606741u);r4=p;pc=t;goto out;}
L64cf9a:steps+=5;
r0=LD(u32,4,(32u+r4),6606746u);
r6=LD(u32,4,(4u+r0),6606750u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6606753u);r4=p;}
r7=(100u+r4);
{u32 t=6683584u,p=r4-4;ST(u32,4,p,6606763u,6606758u);r4=p;pc=t;goto out;}
L64cfab:steps+=2;
r0=LD(u32,4,(104u+r4),6606763u);
ST(u32,4,(96u+r4),r5,6606767u);
L64cfb3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64cfc0;
L64cfb7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606775u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6606781u,6606776u);r4=p;pc=t;goto out;}
L64cfbd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64cfc0:steps+=10;
r1=LD(u32,4,(1188u+r4),6606784u);
ST(u32,4,(0u+X->fs),r1,6606791u);
{u32 x=LD(u32,4,r4,6606798u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6606799u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6606800u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6606801u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6606802u);r4+=4;r3=x;}
r1=LD(u32,4,(1160u+r4),6606803u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6606817u,6606812u);r4=p;pc=t;goto out;}
L64cfe1:steps+=2;
{u32 x=r4,y=(1180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6606823u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64cff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6606832u:goto L64cff0;
case 6606892u:goto L64d02c;
case 6606898u:goto L64d032;
case 6606903u:goto L64d037;
case 6606906u:goto L64d03a;
case 6606913u:goto L64d041;
case 6606920u:goto L64d048;
case 6606928u:goto L64d050;
case 6606949u:goto L64d065;
case 6606958u:goto L64d06e;
case 6606971u:goto L64d07b;
case 6606995u:goto L64d093;
case 6607013u:goto L64d0a5;
case 6607023u:goto L64d0af;
case 6607026u:goto L64d0b2;
case 6607041u:goto L64d0c1;
case 6607045u:goto L64d0c5;
case 6607050u:goto L64d0ca;
case 6607064u:goto L64d0d8;
case 6607090u:goto L64d0f2;
case 6607099u:goto L64d0fb;
case 6607112u:goto L64d108;
case 6607136u:goto L64d120;
case 6607160u:goto L64d138;
case 6607179u:goto L64d14b;
case 6607194u:goto L64d15a;
case 6607205u:goto L64d165;
case 6607215u:goto L64d16f;
case 6607218u:goto L64d172;
case 6607252u:goto L64d194;
case 6607269u:goto L64d1a5;
case 6607279u:goto L64d1af;
case 6607282u:goto L64d1b2;
case 6607307u:goto L64d1cb;
case 6607312u:goto L64d1d0;
case 6607317u:goto L64d1d5;
case 6607322u:goto L64d1da;
case 6607344u:goto L64d1f0;
case 6607353u:goto L64d1f9;
case 6607362u:goto L64d202;
case 6607371u:goto L64d20b;
case 6607375u:goto L64d20f;
case 6607380u:goto L64d214;
case 6607385u:goto L64d219;
case 6607390u:goto L64d21e;
case 6607405u:goto L64d22d;
case 6607408u:goto L64d230;
default:goto out_flags;}
L64cff0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6606832u);r4=p;}
{u32 x=7121707u,p=r4-4;ST(u32,4,p,x,6606834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6606839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606845u);r4=p;}
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6606852u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6606853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6606854u);r4=p;}
r0=LD(u32,4,(7721152u),6606855u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606862u);r4=p;}
r0=(276u+r4);
ST(u32,4,(0u+X->fs),r0,6606870u);
r7=LD(u32,4,(292u+r4),6606876u);
r0=LD(u32,4,(56u+r7),6606883u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64d050;
L64d02c:steps+=2;
{u32 x=LD(u32,4,(24u+r0),6606892u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64d037;
L64d032:steps+=2;
r0=LD(u32,4,(4u+r0),6606898u);
goto L64d03a;
L64d037:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64d03a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6606906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606907u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6606913u,6606908u);r4=p;pc=t;goto out;}
L64d041:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d050;
L64d048:steps+=2;
r0=LD(u32,4,(56u+r7),6606920u);
goto L64d230;
L64d050:steps+=5;
r0=r6;
ST(u32,4,(76u+r4),15u,6606930u);
ST(u32,4,(72u+r4),r3,6606938u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6606942u);
r2=(1u+r0);
L64d065:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6606949u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6606949u;goto out_flags;}goto L64d065;}
L64d06e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606960u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6606961u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6606971u,6606966u);r4=p;pc=t;goto out;}
L64d07b:steps+=6;
r0=(16u+r4);
ST(u32,4,(284u+r4),r3,6606975u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606985u);r4=p;}
r3=(56u+r4);
{u32 t=6617376u,p=r4-4;ST(u32,4,p,6606995u,6606990u);r4=p;pc=t;goto out;}
L64d093:steps+=3;
ST(u32,4,(284u+r4),4294967295u,6606995u);
{u32 x=LD(u32,4,(76u+r4),6607006u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64d0b2;
L64d0a5:steps+=3;
r1=LD(u32,4,(56u+r4),6607013u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6607017u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6607023u,6607018u);r4=p;pc=t;goto out;}
L64d0af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64d0b2:steps+=5;
r3=LD(u32,4,(16u+r4),6607026u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),6607032u);
ST(u32,4,(84u+r4),r2,6607035u);
if(zf)goto L64d0c5;
L64d0c1:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64d0ca;
L64d0c5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6607050u,6607045u);r4=p;pc=t;goto out;}
L64d0ca:steps+=3;
r5=LD(u32,4,(20u+r4),6607050u);
{u32 x=r5,y=(LD(u32,4,(84u+r4),6607054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d20b;
L64d0d8:steps+=5;
r0=r6;
ST(u32,4,(48u+r4),15u,6607066u);
ST(u32,4,(44u+r4),0u,6607074u);
ST(u8,1,(28u+r4),0u,6607082u);
r1=(1u+r0);
L64d0f2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6607090u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6607090u;goto out_flags;}goto L64d0f2;}
L64d0fb:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6607102u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6607112u,6607107u);r4=p;pc=t;goto out;}
L64d108:steps+=4;
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607119u);r4=p;}
ST(u32,4,(288u+r4),1u,6607120u);
{u32 t=6607440u,p=r4-4;ST(u32,4,p,6607136u,6607131u);r4=p;pc=t;goto out;}
L64d120:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607136u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6607141u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6607146u);r4=p;}
ST(u8,1,(296u+r4),2u,6607147u);
{u32 t=6622576u,p=r4-4;ST(u32,4,p,6607160u,6607155u);r4=p;pc=t;goto out;}
L64d138:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607160u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6607161u);r4=p;}
r3=(88u+r4);
ST(u8,1,(292u+r4),3u,6607166u);
{u32 t=6617024u,p=r4-4;ST(u32,4,p,6607179u,6607174u);r4=p;pc=t;goto out;}
L64d14b:steps+=5;
r3=LD(u32,4,(0u+r0),6607179u);
r7=LD(u32,4,(4u+r0),6607181u);
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607188u);r4=p;}
{u32 t=6607568u,p=r4-4;ST(u32,4,p,6607194u,6607189u);r4=p;pc=t;goto out;}
L64d15a:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(116u+r4),6607199u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64d172;
L64d165:steps+=3;
r1=LD(u32,4,(96u+r4),6607205u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6607209u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6607215u,6607210u);r4=p;pc=t;goto out;}
L64d16f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64d172:steps+=6;
r2=(196u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6607225u);r4=p;}
ST(u32,4,(120u+r4),15u,6607226u);
ST(u32,4,(116u+r4),0u,6607234u);
ST(u8,1,(100u+r4),0u,6607242u);
{u32 t=6607568u,p=r4-4;ST(u32,4,p,6607252u,6607247u);r4=p;pc=t;goto out;}
L64d194:steps+=3;
ST(u32,4,(284u+r4),4294967295u,6607252u);
{u32 x=LD(u32,4,(48u+r4),6607263u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64d1b2;
L64d1a5:steps+=3;
r0=LD(u32,4,(28u+r4),6607269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607273u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6607279u,6607274u);r4=p;pc=t;goto out;}
L64d1af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64d1b2:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6607284u);
ST(u32,4,(44u+r4),0u,6607292u);
ST(u8,1,(28u+r4),0u,6607300u);
if(!zf)goto L64d1d0;
L64d1cb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6607312u,6607307u);r4=p;pc=t;goto out;}
L64d1d0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),6607312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d1da;
L64d1d5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6607322u,6607317u);r4=p;pc=t;goto out;}
L64d1da:steps+=6;
r3=LD(u32,4,(292u+r4),6607322u);
r1=(40u+r7);
r0=r6;
ST(u32,4,(56u+r3),r1,6607334u);
r7=(1u+r0);
r4=(0u+r4);
L64d1f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6607344u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6607344u;goto out_flags;}goto L64d1f0;}
L64d1f9:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607355u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6607356u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6607362u,6607357u);r4=p;pc=t;goto out;}
L64d202:steps+=3;
r1=LD(u32,4,(56u+r3),6607362u);
ST(u8,1,(72u+r1),0u,6607365u);
goto L64d22d;
L64d20b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d214;
L64d20f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6607380u,6607375u);r4=p;pc=t;goto out;}
L64d214:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r3),6607380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d21e;
L64d219:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6607390u,6607385u);r4=p;pc=t;goto out;}
L64d21e:steps+=4;
r2=LD(u32,4,(292u+r4),6607390u);
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(56u+r2),r5,6607400u);
r3=r2;
L64d22d:steps+=1;
r0=LD(u32,4,(56u+r3),6607405u);
L64d230:steps+=8;
r1=LD(u32,4,(276u+r4),6607408u);
ST(u32,4,(0u+X->fs),r1,6607415u);
{u32 x=LD(u32,4,r4,6607422u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6607423u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6607424u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6607425u);r4+=4;r3=x;}
{u32 x=r4,y=(272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6607432u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64d250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6607440u:goto L64d250;
case 6607502u:goto L64d28e;
case 6607518u:goto L64d29e;
default:goto out_flags;}
L64d250:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6607440u);r4=p;}
{u32 x=7108462u,p=r4-4;ST(u32,4,p,x,6607442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6607447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607453u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6607454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6607455u);r4=p;}
r0=LD(u32,4,(7721152u),6607456u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607463u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6607468u);
r6=LD(u32,4,(28u+r4),6607474u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r6),15u,6607480u);
ST(u32,4,(20u+r6),r3,6607487u);
ST(u8,1,(4u+r6),((r3>>0)&255u),6607490u);
ST(u32,4,(20u+r4),r3,6607493u);
{u32 t=5624864u,p=r4-4;ST(u32,4,p,6607502u,6607497u);r4=p;pc=t;goto out;}
L64d28e:steps+=4;
ST(u32,4,(32u+r6),r0,6607502u);
ST(u32,4,(36u+r6),r3,6607505u);
ST(u8,1,(20u+r4),1u,6607508u);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,6607518u,6607513u);r4=p;pc=t;goto out;}
L64d29e:steps+=14;
ST(u32,4,(44u+r6),r0,6607518u);
ST(u32,4,(48u+r6),r3,6607521u);
ST(u32,4,(52u+r6),r3,6607524u);
ST(u32,4,(60u+r6),r3,6607527u);
ST(u32,4,(64u+r6),r3,6607530u);
ST(u32,4,(68u+r6),r3,6607533u);
r0=r6;
r1=LD(u32,4,(12u+r4),6607538u);
ST(u32,4,(0u+X->fs),r1,6607542u);
{u32 x=LD(u32,4,r4,6607549u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6607550u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6607551u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6607555u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64d2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6607568u:goto L64d2d0;
case 6607586u:goto L64d2e2;
case 6607592u:goto L64d2e8;
case 6607595u:goto L64d2eb;
case 6607614u:goto L64d2fe;
case 6607623u:goto L64d307;
case 6607637u:goto L64d315;
case 6607646u:goto L64d31e;
case 6607660u:goto L64d32c;
case 6607669u:goto L64d335;
case 6607672u:goto L64d338;
case 6607696u:goto L64d350;
case 6607705u:goto L64d359;
case 6607711u:goto L64d35f;
case 6607720u:goto L64d368;
case 6607723u:goto L64d36b;
default:goto out_flags;}
L64d2d0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6607568u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6607569u);r4=p;}
r5=LD(u32,4,(12u+r4),6607570u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r5),r3,6607576u);
r0=LD(u32,4,(60u+r5),6607579u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64d2eb;
L64d2e2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607586u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6607592u,6607587u);r4=p;pc=t;goto out;}
L64d2e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64d2eb:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6607595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6607596u);r4=p;}
r6=(40u+r5);
ST(u32,4,(60u+r5),r3,6607600u);
ST(u32,4,(64u+r5),r3,6607603u);
ST(u32,4,(68u+r5),r3,6607606u);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,6607614u,6607609u);r4=p;pc=t;goto out;}
L64d2fe:steps+=3;
r0=LD(u32,4,(4u+r6),6607614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607617u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6607623u,6607618u);r4=p;pc=t;goto out;}
L64d307:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(28u+r5);
ST(u32,4,(4u+r6),r3,6607629u);
{u32 t=6616816u,p=r4-4;ST(u32,4,p,6607637u,6607632u);r4=p;pc=t;goto out;}
L64d315:steps+=3;
r1=LD(u32,4,(4u+r7),6607637u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6607640u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6607646u,6607641u);r4=p;pc=t;goto out;}
L64d31e:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),r3,6607649u);
{u32 x=LD(u32,4,(24u+r5),6607652u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6607656u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6607657u);r4+=4;r6=x;}
if(cf)goto L64d338;
L64d32c:steps+=3;
r2=LD(u32,4,(4u+r5),6607660u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6607663u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6607669u,6607664u);r4=p;pc=t;goto out;}
L64d335:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64d338:steps+=6;
ST(u32,4,(20u+r5),r3,6607672u);
ST(u32,4,(24u+r5),15u,6607675u);
ST(u8,1,(4u+r5),((r3>>0)&255u),6607682u);
{u32 x=LD(u32,4,r4,6607685u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6607686u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6607687u);r4+=8;goto out;}
L64d350:steps+=3;
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607699u);r4=p;}
{u32 t=6607568u,p=r4-4;ST(u32,4,p,6607705u,6607700u);r4=p;pc=t;goto out;}
L64d359:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6607705u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64d36b;
L64d35f:steps+=3;
r1=LD(u32,4,(4u+r6),6607711u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6607714u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6607720u,6607715u);r4=p;pc=t;goto out;}
L64d368:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64d36b:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,6607725u);
ST(u32,4,(20u+r6),r0,6607732u);
ST(u8,1,(4u+r6),((r0>>0)&255u),6607735u);
{pc=LD(u32,4,r4,6607738u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f64d380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6607744u:goto L64d380;
case 6607839u:goto L64d3df;
case 6607851u:goto L64d3eb;
case 6607858u:goto L64d3f2;
case 6607872u:goto L64d400;
case 6607878u:goto L64d406;
case 6607946u:goto L64d44a;
case 6607958u:goto L64d456;
case 6607977u:goto L64d469;
case 6607985u:goto L64d471;
case 6608061u:goto L64d4bd;
case 6608077u:goto L64d4cd;
case 6608084u:goto L64d4d4;
case 6608096u:goto L64d4e0;
case 6608101u:goto L64d4e5;
case 6608110u:goto L64d4ee;
case 6608116u:goto L64d4f4;
case 6608128u:goto L64d500;
case 6608146u:goto L64d512;
case 6608157u:goto L64d51d;
case 6608194u:goto L64d542;
case 6608205u:goto L64d54d;
case 6608223u:goto L64d55f;
case 6608238u:goto L64d56e;
case 6608250u:goto L64d57a;
case 6608262u:goto L64d586;
case 6608283u:goto L64d59b;
case 6608300u:goto L64d5ac;
case 6608309u:goto L64d5b5;
case 6608330u:goto L64d5ca;
case 6608386u:goto L64d602;
case 6608404u:goto L64d614;
case 6608417u:goto L64d621;
case 6608420u:goto L64d624;
case 6608471u:goto L64d657;
case 6608483u:goto L64d663;
case 6608500u:goto L64d674;
case 6608507u:goto L64d67b;
case 6608517u:goto L64d685;
case 6608549u:goto L64d6a5;
case 6608558u:goto L64d6ae;
case 6608584u:goto L64d6c8;
case 6608589u:goto L64d6cd;
case 6608594u:goto L64d6d2;
case 6608599u:goto L64d6d7;
case 6608627u:goto L64d6f3;
case 6608631u:goto L64d6f7;
case 6608639u:goto L64d6ff;
case 6608673u:goto L64d721;
case 6608690u:goto L64d732;
case 6608707u:goto L64d743;
case 6608711u:goto L64d747;
case 6608716u:goto L64d74c;
case 6608730u:goto L64d75a;
case 6608816u:goto L64d7b0;
case 6608849u:goto L64d7d1;
case 6608874u:goto L64d7ea;
case 6608889u:goto L64d7f9;
case 6608898u:goto L64d802;
case 6608921u:goto L64d819;
case 6608930u:goto L64d822;
case 6608935u:goto L64d827;
case 6608974u:goto L64d84e;
case 6608978u:goto L64d852;
case 6608995u:goto L64d863;
case 6609014u:goto L64d876;
case 6609033u:goto L64d889;
case 6609047u:goto L64d897;
case 6609060u:goto L64d8a4;
case 6609063u:goto L64d8a7;
case 6609105u:goto L64d8d1;
case 6609118u:goto L64d8de;
case 6609121u:goto L64d8e1;
case 6609132u:goto L64d8ec;
case 6609136u:goto L64d8f0;
case 6609154u:goto L64d902;
case 6609158u:goto L64d906;
case 6609165u:goto L64d90d;
case 6609169u:goto L64d911;
case 6609174u:goto L64d916;
case 6609184u:goto L64d920;
case 6609199u:goto L64d92f;
case 6609204u:goto L64d934;
case 6609213u:goto L64d93d;
case 6609218u:goto L64d942;
case 6609244u:goto L64d95c;
case 6609252u:goto L64d964;
case 6609263u:goto L64d96f;
case 6609268u:goto L64d974;
case 6609277u:goto L64d97d;
case 6609301u:goto L64d995;
case 6609323u:goto L64d9ab;
case 6609332u:goto L64d9b4;
case 6609349u:goto L64d9c5;
case 6609376u:goto L64d9e0;
case 6609381u:goto L64d9e5;
case 6609407u:goto L64d9ff;
case 6609414u:goto L64da06;
case 6609432u:goto L64da18;
case 6609456u:goto L64da30;
case 6609471u:goto L64da3f;
case 6609490u:goto L64da52;
case 6609502u:goto L64da5e;
case 6609509u:goto L64da65;
case 6609527u:goto L64da77;
case 6609551u:goto L64da8f;
case 6609566u:goto L64da9e;
case 6609585u:goto L64dab1;
case 6609618u:goto L64dad2;
case 6609667u:goto L64db03;
case 6609678u:goto L64db0e;
case 6609695u:goto L64db1f;
case 6609710u:goto L64db2e;
case 6609757u:goto L64db5d;
case 6609809u:goto L64db91;
case 6609828u:goto L64dba4;
case 6609838u:goto L64dbae;
case 6609921u:goto L64dc01;
case 6609944u:goto L64dc18;
case 6609969u:goto L64dc31;
case 6609981u:goto L64dc3d;
case 6610022u:goto L64dc66;
case 6610044u:goto L64dc7c;
case 6610067u:goto L64dc93;
case 6610069u:goto L64dc95;
case 6610074u:goto L64dc9a;
case 6610101u:goto L64dcb5;
case 6610124u:goto L64dccc;
case 6610126u:goto L64dcce;
case 6610150u:goto L64dce6;
case 6610162u:goto L64dcf2;
case 6610166u:goto L64dcf6;
case 6610195u:goto L64dd13;
case 6610225u:goto L64dd31;
case 6610252u:goto L64dd4c;
case 6610264u:goto L64dd58;
case 6610276u:goto L64dd64;
case 6610295u:goto L64dd77;
case 6610307u:goto L64dd83;
case 6610327u:goto L64dd97;
case 6610332u:goto L64dd9c;
case 6610368u:goto L64ddc0;
case 6610389u:goto L64ddd5;
case 6610397u:goto L64dddd;
case 6610404u:goto L64dde4;
case 6610431u:goto L64ddff;
case 6610457u:goto L64de19;
case 6610486u:goto L64de36;
case 6610512u:goto L64de50;
case 6610527u:goto L64de5f;
case 6610539u:goto L64de6b;
case 6610559u:goto L64de7f;
case 6610568u:goto L64de88;
case 6610629u:goto L64dec5;
case 6610641u:goto L64ded1;
case 6610661u:goto L64dee5;
case 6610666u:goto L64deea;
case 6610688u:goto L64df00;
case 6610714u:goto L64df1a;
case 6610731u:goto L64df2b;
case 6610740u:goto L64df34;
case 6610752u:goto L64df40;
case 6610764u:goto L64df4c;
case 6610787u:goto L64df63;
case 6610798u:goto L64df6e;
case 6610816u:goto L64df80;
case 6610840u:goto L64df98;
case 6610855u:goto L64dfa7;
case 6610869u:goto L64dfb5;
case 6610890u:goto L64dfca;
case 6610905u:goto L64dfd9;
case 6610930u:goto L64dff2;
case 6610958u:goto L64e00e;
case 6610971u:goto L64e01b;
case 6610986u:goto L64e02a;
case 6611020u:goto L64e04c;
case 6611024u:goto L64e050;
case 6611047u:goto L64e067;
case 6611050u:goto L64e06a;
case 6611071u:goto L64e07f;
case 6611083u:goto L64e08b;
case 6611095u:goto L64e097;
case 6611107u:goto L64e0a3;
case 6611192u:goto L64e0f8;
case 6611200u:goto L64e100;
case 6611202u:goto L64e102;
case 6611206u:goto L64e106;
case 6611226u:goto L64e11a;
case 6611241u:goto L64e129;
case 6611258u:goto L64e13a;
case 6611285u:goto L64e155;
case 6611289u:goto L64e159;
case 6611306u:goto L64e16a;
case 6611333u:goto L64e185;
case 6611335u:goto L64e187;
case 6611348u:goto L64e194;
case 6611374u:goto L64e1ae;
case 6611397u:goto L64e1c5;
case 6611418u:goto L64e1da;
case 6611437u:goto L64e1ed;
case 6611456u:goto L64e200;
case 6611465u:goto L64e209;
case 6611488u:goto L64e220;
case 6611505u:goto L64e231;
case 6611513u:goto L64e239;
case 6611517u:goto L64e23d;
case 6611521u:goto L64e241;
case 6611534u:goto L64e24e;
case 6611552u:goto L64e260;
case 6611554u:goto L64e262;
case 6611558u:goto L64e266;
case 6611562u:goto L64e26a;
case 6611596u:goto L64e28c;
case 6611619u:goto L64e2a3;
case 6611621u:goto L64e2a5;
case 6611639u:goto L64e2b7;
case 6611641u:goto L64e2b9;
case 6611653u:goto L64e2c5;
case 6611662u:goto L64e2ce;
case 6611678u:goto L64e2de;
case 6611726u:goto L64e30e;
case 6611753u:goto L64e329;
case 6611771u:goto L64e33b;
case 6611784u:goto L64e348;
case 6611787u:goto L64e34b;
case 6611826u:goto L64e372;
case 6611842u:goto L64e382;
case 6611872u:goto L64e3a0;
case 6611886u:goto L64e3ae;
case 6611898u:goto L64e3ba;
case 6611903u:goto L64e3bf;
case 6611907u:goto L64e3c3;
case 6611915u:goto L64e3cb;
case 6611923u:goto L64e3d3;
case 6611928u:goto L64e3d8;
case 6611933u:goto L64e3dd;
case 6611936u:goto L64e3e0;
case 6611943u:goto L64e3e7;
case 6611960u:goto L64e3f8;
case 6611987u:goto L64e413;
case 6612002u:goto L64e422;
case 6612009u:goto L64e429;
case 6612026u:goto L64e43a;
case 6612053u:goto L64e455;
case 6612068u:goto L64e464;
case 6612071u:goto L64e467;
case 6612083u:goto L64e473;
case 6612104u:goto L64e488;
case 6612117u:goto L64e495;
case 6612120u:goto L64e498;
case 6612141u:goto L64e4ad;
case 6612149u:goto L64e4b5;
case 6612166u:goto L64e4c6;
case 6612193u:goto L64e4e1;
case 6612211u:goto L64e4f3;
case 6612224u:goto L64e500;
case 6612227u:goto L64e503;
case 6612282u:goto L64e53a;
case 6612294u:goto L64e546;
case 6612299u:goto L64e54b;
case 6612306u:goto L64e552;
case 6612325u:goto L64e565;
case 6612333u:goto L64e56d;
case 6612345u:goto L64e579;
case 6612440u:goto L64e5d8;
case 6612450u:goto L64e5e2;
case 6612466u:goto L64e5f2;
case 6612491u:goto L64e60b;
case 6612517u:goto L64e625;
case 6612531u:goto L64e633;
case 6612544u:goto L64e640;
case 6612547u:goto L64e643;
case 6612594u:goto L64e672;
case 6612607u:goto L64e67f;
case 6612610u:goto L64e682;
case 6612664u:goto L64e6b8;
case 6612674u:goto L64e6c2;
case 6612698u:goto L64e6da;
case 6612708u:goto L64e6e4;
case 6612720u:goto L64e6f0;
case 6612738u:goto L64e702;
case 6612761u:goto L64e719;
case 6612785u:goto L64e731;
case 6612795u:goto L64e73b;
case 6612808u:goto L64e748;
case 6612811u:goto L64e74b;
case 6612858u:goto L64e77a;
case 6612871u:goto L64e787;
case 6612874u:goto L64e78a;
case 6612922u:goto L64e7ba;
case 6612932u:goto L64e7c4;
case 6612949u:goto L64e7d5;
case 6612976u:goto L64e7f0;
case 6612991u:goto L64e7ff;
case 6613015u:goto L64e817;
case 6613022u:goto L64e81e;
case 6613027u:goto L64e823;
case 6613041u:goto L64e831;
case 6613065u:goto L64e849;
case 6613075u:goto L64e853;
case 6613087u:goto L64e85f;
case 6613091u:goto L64e863;
case 6613103u:goto L64e86f;
case 6613123u:goto L64e883;
case 6613141u:goto L64e895;
case 6613153u:goto L64e8a1;
case 6613165u:goto L64e8ad;
case 6613178u:goto L64e8ba;
case 6613183u:goto L64e8bf;
case 6613196u:goto L64e8cc;
case 6613201u:goto L64e8d1;
case 6613214u:goto L64e8de;
case 6613219u:goto L64e8e3;
case 6613298u:goto L64e932;
case 6613310u:goto L64e93e;
case 6613317u:goto L64e945;
case 6613326u:goto L64e94e;
case 6613328u:goto L64e950;
case 6613332u:goto L64e954;
case 6613339u:goto L64e95b;
case 6613353u:goto L64e969;
case 6613360u:goto L64e970;
case 6613364u:goto L64e974;
case 6613389u:goto L64e98d;
case 6613401u:goto L64e999;
case 6613406u:goto L64e99e;
case 6613411u:goto L64e9a3;
case 6613432u:goto L64e9b8;
case 6613450u:goto L64e9ca;
case 6613478u:goto L64e9e6;
case 6613486u:goto L64e9ee;
case 6613500u:goto L64e9fc;
case 6613516u:goto L64ea0c;
case 6613524u:goto L64ea14;
case 6613564u:goto L64ea3c;
case 6613591u:goto L64ea57;
case 6613615u:goto L64ea6f;
case 6613622u:goto L64ea76;
case 6613638u:goto L64ea86;
case 6613645u:goto L64ea8d;
case 6613646u:goto L64ea8e;
case 6613651u:goto L64ea93;
case 6613652u:goto L64ea94;
case 6613659u:goto L64ea9b;
case 6613666u:goto L64eaa2;
case 6613669u:goto L64eaa5;
case 6613677u:goto L64eaad;
case 6613687u:goto L64eab7;
case 6613689u:goto L64eab9;
case 6613696u:goto L64eac0;
case 6613718u:goto L64ead6;
case 6613723u:goto L64eadb;
case 6613735u:goto L64eae7;
case 6613739u:goto L64eaeb;
case 6613766u:goto L64eb06;
case 6613768u:goto L64eb08;
case 6613770u:goto L64eb0a;
case 6613772u:goto L64eb0c;
case 6613774u:goto L64eb0e;
case 6613776u:goto L64eb10;
case 6613800u:goto L64eb28;
case 6613804u:goto L64eb2c;
case 6613808u:goto L64eb30;
case 6613812u:goto L64eb34;
case 6613821u:goto L64eb3d;
case 6613830u:goto L64eb46;
case 6613842u:goto L64eb52;
case 6613849u:goto L64eb59;
case 6613869u:goto L64eb6d;
case 6613893u:goto L64eb85;
case 6613901u:goto L64eb8d;
case 6613908u:goto L64eb94;
case 6613967u:goto L64ebcf;
case 6613990u:goto L64ebe6;
case 6613997u:goto L64ebed;
case 6614002u:goto L64ebf2;
case 6614009u:goto L64ebf9;
case 6614020u:goto L64ec04;
case 6614040u:goto L64ec18;
case 6614064u:goto L64ec30;
case 6614068u:goto L64ec34;
case 6614075u:goto L64ec3b;
case 6614084u:goto L64ec44;
case 6614098u:goto L64ec52;
case 6614116u:goto L64ec64;
case 6614133u:goto L64ec75;
case 6614140u:goto L64ec7c;
case 6614150u:goto L64ec86;
case 6614154u:goto L64ec8a;
case 6614158u:goto L64ec8e;
case 6614165u:goto L64ec95;
case 6614170u:goto L64ec9a;
case 6614202u:goto L64ecba;
default:goto out_flags;}
L64d380:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6607744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6607750u);r4=p;}
{u32 x=7218813u,p=r4-4;ST(u32,4,p,x,6607752u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6607757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607763u);r4=p;}
{u32 x=r4,y=(1704u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6607770u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1648u+r4),r0,6607777u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6607784u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6607785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6607786u);r4=p;}
r0=LD(u32,4,(7721152u),6607787u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607794u);r4=p;}
r0=(1720u+r4);
ST(u32,4,(0u+X->fs),r0,6607802u);
r7=LD(u32,4,(16u+r5),6607808u);
r0=LD(u32,4,(12u+r5),6607811u);
r3=r1;
r6=r7;
ST(u32,4,(24u+r4),r3,6607818u);
ST(u32,4,(28u+r4),r0,6607822u);
ST(u32,4,(32u+r4),r7,6607826u);
ST(u8,1,(8u+r3),1u,6607830u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6607839u,6607834u);r4=p;pc=t;goto out;}
L64d3df:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64ec9a;
L64d3eb:steps+=1;
{pc=LD(u32,4,(6614208u+(r0<<2)),6607851u);if(steps>=X->end)goto out_flags;goto dispatch;}
L64d3f2:steps+=5;
r1=LD(u32,4,(28u+r4),6607858u);
r2=LD(u32,4,(4u+r3),6607862u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6607865u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6607866u);r4=p;}
{u32 t=6681024u,p=r4-4;ST(u32,4,p,6607872u,6607867u);r4=p;pc=t;goto out;}
L64d400:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6607872u);r4=p;}
{u32 t=6605424u,p=r4-4;ST(u32,4,p,6607878u,6607873u);r4=p;pc=t;goto out;}
L64d406:steps+=10;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(1132u+r4),7422164u,6607880u);
ST(u32,4,(1140u+r4),r6,6607891u);
ST(u32,4,(1144u+r4),r6,6607898u);
ST(u32,4,(1148u+r4),r6,6607905u);
ST(u32,4,(1152u+r4),r6,6607912u);
ST(u32,4,(1156u+r4),r6,6607919u);
ST(u32,4,(1160u+r4),r6,6607926u);
ST(u32,4,(1728u+r4),r6,6607933u);
{u32 t=LD(u32,4,(7229572u),6607940u),p=r4-4;ST(u32,4,p,6607946u,6607940u);r4=p;pc=t;goto out;}
L64d44a:steps+=2;
r7=(1132u+r4);
{u32 t=6653440u,p=r4-4;ST(u32,4,p,6607958u,6607953u);r4=p;pc=t;goto out;}
L64d456:steps+=8;
r1=LD(u32,4,(28u+r4),6607958u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6607962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6607964u);r4=p;}
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6607967u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6607968u);r4=p;}
r1=LD(u32,4,(4u+r3),6607969u);
{u32 t=6681248u,p=r4-4;ST(u32,4,p,6607977u,6607972u);r4=p;pc=t;goto out;}
L64d469:steps+=2;
{u32 x=LD(u32,4,(128u+r3),6607977u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64d4d4;
L64d471:steps+=12;
ST(u32,4,(1100u+r4),7422164u,6607985u);
ST(u32,4,(1108u+r4),r6,6607996u);
ST(u32,4,(1112u+r4),r6,6608003u);
ST(u32,4,(1116u+r4),r6,6608010u);
ST(u32,4,(1120u+r4),r6,6608017u);
ST(u32,4,(1124u+r4),r6,6608024u);
ST(u32,4,(1128u+r4),r6,6608031u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6608038u);r4=p;}
r2=(1104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6608047u);r4=p;}
ST(u8,1,(1736u+r4),1u,6608048u);
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6608061u,6608056u);r4=p;pc=t;goto out;}
L64d4bd:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6608061u);r4=p;}
r6=LD(u32,4,(4u+r3),6608062u);
r7=(1104u+r4);
{u32 t=6683584u,p=r4-4;ST(u32,4,p,6608077u,6608072u);r4=p;pc=t;goto out;}
L64d4cd:steps+=2;
r1=r7;
{u32 t=6653232u,p=r4-4;ST(u32,4,p,6608084u,6608079u);r4=p;pc=t;goto out;}
L64d4d4:steps+=2;
r1=(1132u+r4);
{u32 t=6653232u,p=r4-4;ST(u32,4,p,6608096u,6608091u);r4=p;pc=t;goto out;}
L64d4e0:steps+=1;
goto L64ec9a;
L64d4e5:steps+=2;
ST(u8,1,(9u+r3),1u,6608101u);
goto L64ec9a;
L64d4ee:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6608110u);r4=p;}
{u32 t=6605424u,p=r4-4;ST(u32,4,p,6608116u,6608111u);r4=p;pc=t;goto out;}
L64d4f4:steps+=2;
r6=(136u+r4);
{u32 t=5622832u,p=r4-4;ST(u32,4,p,6608128u,6608123u);r4=p;pc=t;goto out;}
L64d500:steps+=3;
r0=r7;
ST(u32,4,(1728u+r4),2u,6608130u);
{u32 t=6653808u,p=r4-4;ST(u32,4,p,6608146u,6608141u);r4=p;pc=t;goto out;}
L64d512:steps+=3;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64d8f0;
L64d51d:steps+=7;
r1=(60u+r3);
{u32 x=r3,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(100u+r4),0u,6608163u);
ST(u32,4,(88u+r4),7421992u,6608171u);
ST(u32,4,(156u+r4),r1,6608179u);
ST(u32,4,(28u+r4),r3,6608186u);
ST(u32,4,(60u+r4),r0,6608190u);
L64d542:steps+=3;
r6=LD(u32,4,(32u+r4),6608194u);
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6608205u,6608200u);r4=p;pc=t;goto out;}
L64d54d:steps+=4;
r7=(1220u+r4);
r1=r6;
ST(u32,4,(36u+r4),r0,6608214u);
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6608223u,6608218u);r4=p;pc=t;goto out;}
L64d55f:steps+=3;
r0=r6;
ST(u8,1,(1728u+r4),3u,6608225u);
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6608238u,6608233u);r4=p;pc=t;goto out;}
L64d56e:steps+=2;
ST(u32,4,(132u+r4),r0,6608238u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6608250u,6608245u);r4=p;pc=t;goto out;}
L64d57a:steps+=3;
r2=(r2&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
r7=((r2>>0)&65535u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6608262u,6608257u);r4=p;pc=t;goto out;}
L64d586:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=((r1>>0)&65535u);
ST(u32,4,(148u+r4),r2,6608271u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6608283u,6608278u);r4=p;pc=t;goto out;}
L64d59b:steps+=4;
r0=((r0>>0)&255u);
ST(u32,4,(152u+r4),r0,6608286u);
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6608300u,6608295u);r4=p;pc=t;goto out;}
L64d5ac:steps+=2;
ST(u32,4,(124u+r4),r0,6608300u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6608309u,6608304u);r4=p;pc=t;goto out;}
L64d5b5:steps+=5;
r1=((r0>>0)&255u);
ST(u32,4,(80u+r4),r1,6608312u);
r7=(216u+r4);
r1=r6;
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6608330u,6608325u);r4=p;pc=t;goto out;}
L64d5ca:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6608330u);r4=p;}
ST(u8,1,(1732u+r4),4u,6608332u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6608340u);r4=p;}
r6=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6608347u);r4=p;}
r1=(1176u+r4);
ST(u32,4,(1200u+r4),r6,6608355u);
ST(u32,4,(1196u+r4),0u,6608362u);
ST(u8,1,(1180u+r4),0u,6608373u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6608386u,6608381u);r4=p;pc=t;goto out;}
L64d602:steps+=3;
ST(u8,1,(1728u+r4),6u,6608386u);
{u32 x=LD(u32,4,(240u+r4),6608394u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64d624;
L64d614:steps+=3;
r2=LD(u32,4,(220u+r4),6608404u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6608411u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6608417u,6608412u);r4=p;pc=t;goto out;}
L64d621:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64d624:steps+=9;
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6608424u);r4=p;}
r1=(360u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6608432u);r4=p;}
r3=(144u+r4);
ST(u32,4,(248u+r4),r6,6608440u);
ST(u32,4,(244u+r4),0u,6608447u);
ST(u8,1,(228u+r4),0u,6608458u);
{u32 t=5622880u,p=r4-4;ST(u32,4,p,6608471u,6608466u);r4=p;pc=t;goto out;}
L64d657:steps+=2;
r3=(1220u+r4);
{u32 t=6543552u,p=r4-4;ST(u32,4,p,6608483u,6608478u);r4=p;pc=t;goto out;}
L64d663:steps+=3;
{u32 x=LD(u32,4,(1244u+r4),6608483u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(1224u+r4),6608491u);
if(!cf)goto L64d67b;
L64d674:steps+=1;
r6=(1224u+r4);
L64d67b:steps+=3;
r2=LD(u32,4,(24u+r4),6608507u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6608511u);r4=p;}
{u32 t=6606832u,p=r4-4;ST(u32,4,p,6608517u,6608512u);r4=p;pc=t;goto out;}
L64d685:steps+=9;
ST(u32,4,(40u+r4),r0,6608517u);
r3=(28u+r0);
ST(u8,1,(1728u+r4),7u,6608524u);
r7=LD(u32,4,(4u+r3),6608532u);
r0=LD(u32,4,(4u+r7),6608535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6608538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6608539u);r4=p;}
r6=(96u+r4);
{u32 t=6632432u,p=r4-4;ST(u32,4,p,6608549u,6608544u);r4=p;pc=t;goto out;}
L64d6a5:steps+=3;
r1=r3;
r6=r0;
{u32 t=6632528u,p=r4-4;ST(u32,4,p,6608558u,6608553u);r4=p;pc=t;goto out;}
L64d6ae:steps+=8;
ST(u32,4,(4u+r7),r6,6608558u);
r0=LD(u32,4,(4u+r6),6608561u);
ST(u32,4,(0u+r0),r6,6608564u);
ST(u8,1,(1728u+r4),6u,6608566u);
r0=LD(u32,4,(4u+r3),6608574u);
r6=LD(u32,4,(4u+r0),6608577u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d6cd;
L64d6c8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6608589u,6608584u);r4=p;pc=t;goto out;}
L64d6cd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6608589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d6d7;
L64d6d2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6608599u,6608594u);r4=p;pc=t;goto out;}
L64d6d7:steps+=8;
r1=LD(u32,4,(36u+r4),6608599u);
r7=(8u+r6);
r6=LD(u32,4,(156u+r4),6608606u);
ST(u32,4,(16u+r7),r1,6608613u);
r1=LD(u32,4,(4u+r6),6608616u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r7,6608621u);
if(!zf)goto L64d6f7;
L64d6f3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64d6ff;
L64d6f7:steps+=3;
r0=LD(u32,4,(8u+r6),6608631u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L64d6ff:steps+=7;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(148u+r4),6608639u)))<<0)&65535u);
ST(u32,4,(20u+r7),r0,6608647u);
r0=LD(u32,4,(132u+r4),6608650u);
ST(u16,2,(24u+r7),((r2>>0)&65535u),6608657u);
r3=(120u+r4);
ST(u32,4,(28u+r7),r0,6608665u);
{u32 t=6617504u,p=r4-4;ST(u32,4,p,6608673u,6608668u);r4=p;pc=t;goto out;}
L64d721:steps+=4;
r6=LD(u32,4,(28u+r4),6608673u);
r3=(36u+r4);
r0=(52u+r4);
{u32 t=6618624u,p=r4-4;ST(u32,4,p,6608690u,6608685u);r4=p;pc=t;goto out;}
L64d732:steps+=6;
r0=LD(u32,4,(52u+r4),6608690u);
r1=LD(u32,4,(4u+r6),6608694u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r1,6608701u);
if(zf)goto L64d747;
L64d743:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64d74c;
L64d747:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6608716u,6608711u);r4=p;pc=t;goto out;}
L64d74c:steps+=3;
r2=LD(u32,4,(72u+r4),6608716u);
{u32 x=LD(u32,4,(56u+r4),6608720u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d819;
L64d75a:steps+=14;
r0=15u;
ST(u32,4,(552u+r4),r0,6608735u);
ST(u32,4,(548u+r4),r3,6608742u);
ST(u8,1,(532u+r4),((r3>>0)&255u),6608749u);
ST(u32,4,(588u+r4),r0,6608756u);
ST(u32,4,(584u+r4),r3,6608763u);
ST(u8,1,(568u+r4),((r3>>0)&255u),6608770u);
ST(u8,1,(1728u+r4),8u,6608777u);
r0=LD(u32,4,(36u+r4),6608785u);
r1=(896u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6608796u);r4=p;}
r7=(528u+r4);
ST(u32,4,(896u+r4),r0,6608804u);
{u32 t=6624352u,p=r4-4;ST(u32,4,p,6608816u,6608811u);r4=p;pc=t;goto out;}
L64d7b0:steps+=7;
r3=LD(u32,4,(28u+r4),6608816u);
r2=(892u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6608827u);r4=p;}
r0=(604u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6608835u);r4=p;}
ST(u8,1,(1736u+r4),9u,6608836u);
{u32 t=6617600u,p=r4-4;ST(u32,4,p,6608849u,6608844u);r4=p;pc=t;goto out;}
L64d7d1:steps+=6;
r1=LD(u32,4,(0u+r0),6608849u);
r2=LD(u32,4,(4u+r0),6608851u);
r6=(892u+r4);
ST(u32,4,(52u+r4),r1,6608861u);
ST(u32,4,(56u+r4),r2,6608865u);
{u32 t=6614400u,p=r4-4;ST(u32,4,p,6608874u,6608869u);r4=p;pc=t;goto out;}
L64d7ea:steps+=3;
r6=r7;
ST(u8,1,(1728u+r4),6u,6608876u);
{u32 t=6614320u,p=r4-4;ST(u32,4,p,6608889u,6608884u);r4=p;pc=t;goto out;}
L64d7f9:steps+=2;
r6=(52u+r4);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,6608898u,6608893u);r4=p;pc=t;goto out;}
L64d802:steps+=7;
r7=LD(u32,4,(120u+r4),6608898u);
r6=r0;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r6),0u,6608907u);
ST(u8,1,(36u+r6),1u,6608913u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L64d827;
L64d819:steps+=2;
r6=(52u+r4);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,6608930u,6608925u);r4=p;pc=t;goto out;}
L64d822:steps+=2;
r6=r0;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L64d827:steps+=9;
r0=LD(u32,4,(152u+r4),6608935u);
r1=LD(u32,4,(124u+r4),6608942u);
r2=LD(u32,4,(80u+r4),6608946u);
ST(u32,4,(68u+r6),r0,6608950u);
ST(u32,4,(72u+r6),r1,6608953u);
r0=(4u+r6);
r1=(1164u+r4);
ST(u32,4,(32u+r6),r2,6608966u);
{u32 t=4905072u,p=r4-4;ST(u32,4,p,6608974u,6608969u);r4=p;pc=t;goto out;}
L64d84e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64d863;
L64d852:steps+=4;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6608978u);r4=p;}
r1=(40u+r6);
ST(u8,1,(36u+r6),1u,6608986u);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6608995u,6608990u);r4=p;pc=t;goto out;}
L64d863:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6608995u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6608997u);r4=p;}
r0=(1172u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6609005u);r4=p;}
r1=(4u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6609014u,6609009u);r4=p;pc=t;goto out;}
L64d876:steps+=6;
r1=LD(u32,4,(24u+r4),6609014u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6609018u);r4=p;}
r1=LD(u32,4,(44u+r4),6609019u);
r2=r7;
ST(u32,4,(4u+r7),r6,6609025u);
{u32 t=6605584u,p=r4-4;ST(u32,4,p,6609033u,6609028u);r4=p;pc=t;goto out;}
L64d889:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(1188u+r4),6609038u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64d8a7;
L64d897:steps+=3;
r2=LD(u32,4,(1168u+r4),6609047u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6609054u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6609060u,6609055u);r4=p;pc=t;goto out;}
L64d8a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64d8a7:steps+=6;
ST(u8,1,(1728u+r4),2u,6609063u);
{u32 x=LD(u32,4,(1244u+r4),6609071u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1188u+r4),15u,6609078u);
ST(u32,4,(1184u+r4),r3,6609089u);
ST(u8,1,(1168u+r4),((r3>>0)&255u),6609096u);
if(cf)goto L64d8e1;
L64d8d1:steps+=3;
r0=LD(u32,4,(1224u+r4),6609105u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6609112u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6609118u,6609113u);r4=p;pc=t;goto out;}
L64d8de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64d8e1:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6609121u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6609121u);}
if(!zf){if(steps>=X->end){pc=6608194u;goto out_flags;}goto L64d542;}
L64d8ec:steps+=1;
r3=LD(u32,4,(24u+r4),6609132u);
L64d8f0:steps+=6;
r1=LD(u32,4,(80u+r3),6609136u);
r1=LD(u32,4,(0u+r1),6609139u);
r0=(76u+r3);
ST(u32,4,(28u+r4),r0,6609144u);
ST(u32,4,(44u+r4),r1,6609148u);
r7=r0;
L64d902:steps+=1;
ST(u32,4,(40u+r4),r7,6609154u);
L64d906:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r0),6609160u);
if(zf)goto L64d911;
L64d90d:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64d916;
L64d911:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6609174u,6609169u);r4=p;pc=t;goto out;}
L64d916:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6609174u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64d9c5;
L64d920:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(140u+r4),6609186u);
ST(u32,4,(72u+r4),r2,6609193u);
if(!zf)goto L64d934;
L64d92f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6609204u,6609199u);r4=p;pc=t;goto out;}
L64d934:steps+=3;
r0=LD(u32,4,(44u+r4),6609204u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6609208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d942;
L64d93d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6609218u,6609213u);r4=p;pc=t;goto out;}
L64d942:steps+=5;
r3=LD(u32,4,(44u+r4),6609218u);
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(376u+r4);
r6=(136u+r4);
{u32 t=6623824u,p=r4-4;ST(u32,4,p,6609244u,6609239u);r4=p;pc=t;goto out;}
L64d95c:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),6609246u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64d96f;
L64d964:steps+=3;
r1=(136u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64d974;
L64d96f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6609268u,6609263u);r4=p;pc=t;goto out;}
L64d974:steps+=3;
r2=LD(u32,4,(72u+r4),6609268u);
{u32 x=LD(u32,4,(4u+r6),6609272u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d9ab;
L64d97d:steps+=8;
r0=LD(u32,4,(44u+r4),6609277u);
r2=LD(u32,4,(28u+r4),6609281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6609285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6609286u);r4=p;}
r1=(376u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6609294u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6609295u);r4=p;}
{u32 t=6617824u,p=r4-4;ST(u32,4,p,6609301u,6609296u);r4=p;pc=t;goto out;}
L64d995:steps+=6;
r7=LD(u32,4,(0u+r0),6609301u);
r0=LD(u32,4,(4u+r0),6609303u);
r3=LD(u32,4,(24u+r4),6609306u);
ST(u32,4,(44u+r4),r0,6609310u);
r0=LD(u32,4,(28u+r4),6609314u);
{if(steps>=X->end){pc=6609154u;goto out_flags;}goto L64d902;}
L64d9ab:steps+=2;
r6=(40u+r4);
{u32 t=6639232u,p=r4-4;ST(u32,4,p,6609332u,6609327u);r4=p;pc=t;goto out;}
L64d9b4:steps+=4;
r7=LD(u32,4,(40u+r4),6609332u);
r3=LD(u32,4,(24u+r4),6609336u);
r0=LD(u32,4,(28u+r4),6609340u);
{if(steps>=X->end){pc=6609158u;goto out_flags;}goto L64d906;}
L64d9c5:steps+=4;
r0=(136u+r4);
ST(u8,1,(52u+r3),0u,6609356u);
ST(u32,4,(1728u+r4),4294967295u,6609360u);
{u32 t=5605584u,p=r4-4;ST(u32,4,p,6609376u,6609371u);r4=p;pc=t;goto out;}
L64d9e0:steps+=1;
goto L64ec9a;
L64d9e5:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(133u+r3),((r0>>0)&255u),6609383u);
ST(u8,1,(132u+r3),1u,6609389u);
ST(u32,4,(128u+r3),r0,6609396u);
goto L64ec9a;
L64d9ff:steps+=2;
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6609414u,6609409u);r4=p;pc=t;goto out;}
L64da06:steps+=4;
r1=LD(u32,4,(32u+r4),6609414u);
r7=(696u+r4);
r6=r0;
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6609432u,6609427u);r4=p;pc=t;goto out;}
L64da18:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6609432u);r4=p;}
r1=(1104u+r4);
ST(u32,4,(1732u+r4),10u,6609440u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6609456u,6609451u);r4=p;pc=t;goto out;}
L64da30:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),12u,6609458u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6609471u,6609466u);r4=p;pc=t;goto out;}
L64da3f:steps+=6;
r1=(1100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6609478u);r4=p;}
r1=LD(u32,4,(32u+r4),6609479u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6609483u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6609484u);r4=p;}
{u32 t=6604144u,p=r4-4;ST(u32,4,p,6609490u,6609485u);r4=p;pc=t;goto out;}
L64da52:steps+=2;
r1=(1100u+r4);
goto L64ec95;
L64da5e:steps+=2;
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6609509u,6609504u);r4=p;pc=t;goto out;}
L64da65:steps+=4;
r7=(724u+r4);
r1=r6;
ST(u32,4,(40u+r4),r0,6609518u);
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6609527u,6609522u);r4=p;pc=t;goto out;}
L64da77:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6609527u);r4=p;}
r1=(1104u+r4);
ST(u32,4,(1732u+r4),13u,6609535u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6609551u,6609546u);r4=p;pc=t;goto out;}
L64da8f:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),15u,6609553u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6609566u,6609561u);r4=p;pc=t;goto out;}
L64da9e:steps+=3;
r7=(1100u+r4);
r0=(1248u+r4);
{u32 t=6543392u,p=r4-4;ST(u32,4,p,6609585u,6609580u);r4=p;pc=t;goto out;}
L64dab1:steps+=6;
r2=(1248u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6609592u);r4=p;}
r7=7418528u;
r6=(1136u+r4);
ST(u8,1,(1732u+r4),16u,6609605u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6609618u,6609613u);r4=p;pc=t;goto out;}
L64dad2:steps+=14;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1728u+r4),17u,6609621u);
r0=LD(u32,4,(120u+r3),6609629u);
r6=LD(u32,4,(8u+r0),6609632u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6609635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(40u+r4),6609638u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6609642u);r4=p;}
r0=(1136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6609651u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6609652u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r3;
ST(u32,4,(92u+r4),r6,6609658u);
{u32 t=6601856u,p=r4-4;ST(u32,4,p,6609667u,6609662u);r4=p;pc=t;goto out;}
L64db03:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(120u+r3),6609669u);
if(zf)goto L64e06a;
L64db0e:steps+=5;
r1=LD(u32,4,(8u+r0),6609678u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6609681u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e07f;
L64db1f:steps+=4;
r1=LD(u32,4,(8u+r0),6609695u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r1),6609701u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64e06a;
L64db2e:steps+=10;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r4),7422164u,6609712u);
ST(u32,4,(96u+r4),r6,6609720u);
ST(u32,4,(100u+r4),r6,6609724u);
ST(u32,4,(104u+r4),r6,6609728u);
ST(u32,4,(108u+r4),r6,6609732u);
ST(u32,4,(112u+r4),r6,6609736u);
ST(u32,4,(116u+r4),r6,6609740u);
ST(u8,1,(1728u+r4),18u,6609744u);
{u32 t=6645472u,p=r4-4;ST(u32,4,p,6609757u,6609752u);r4=p;pc=t;goto out;}
L64db5d:steps+=14;
ST(u32,4,(72u+r4),r0,6609757u);
ST(u8,1,(97u+r0),1u,6609761u);
r0=LD(u32,4,(72u+r4),6609765u);
ST(u32,4,(4u+r0),r0,6609769u);
r0=LD(u32,4,(72u+r4),6609772u);
ST(u32,4,(0u+r0),r0,6609776u);
r0=LD(u32,4,(72u+r4),6609778u);
ST(u32,4,(8u+r0),r0,6609782u);
ST(u32,4,(76u+r4),r6,6609785u);
ST(u8,1,(1728u+r4),19u,6609789u);
r0=LD(u32,4,(120u+r3),6609797u);
r1=LD(u32,4,(8u+r0),6609800u);
ST(u32,4,(0u+r1),r6,6609803u);
{u32 x=LD(u32,4,(8u+r0),6609805u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6609805u);}
L64db91:steps+=6;
r7=LD(u32,4,(120u+r3),6609809u);
r0=LD(u32,4,(8u+r7),6609812u);
r1=LD(u32,4,(4294967272u+r0),6609815u);
r6=(4294967280u+r0);
r0=r7;
{u32 t=6758992u,p=r4-4;ST(u32,4,p,6609828u,6609823u);r4=p;pc=t;goto out;}
L64dba4:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64dd9c;
L64dbae:steps+=16;
{u32 x=LD(u32,4,(8u+r7),6609838u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6609838u);}
r7=15u;
ST(u32,4,(1244u+r4),r7,6609847u);
ST(u32,4,(1240u+r4),r2,6609854u);
ST(u8,1,(1224u+r4),((r2>>0)&255u),6609861u);
r1=LD(u32,4,(120u+r3),6609868u);
r6=LD(u32,4,(8u+r1),6609871u);
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(1216u+r4),r7,6609877u);
ST(u32,4,(1212u+r4),r2,6609884u);
ST(u8,1,(1196u+r4),((r2>>0)&255u),6609891u);
r2=(1192u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6609905u);r4=p;}
r2=r6;
ST(u8,1,(1732u+r4),21u,6609908u);
{u32 t=6711024u,p=r4-4;ST(u32,4,p,6609921u,6609916u);r4=p;pc=t;goto out;}
L64dc01:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1192u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6609931u);r4=p;}
r1=(616u+r4);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6609944u,6609939u);r4=p;pc=t;goto out;}
L64dc18:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6609944u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6609946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6609948u);r4=p;}
r1=(1232u+r4);
ST(u8,1,(1740u+r4),22u,6609956u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6609969u,6609964u);r4=p;pc=t;goto out;}
L64dc31:steps+=2;
r1=(612u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6609981u,6609976u);r4=p;pc=t;goto out;}
L64dc3d:steps+=7;
ST(u32,4,(1188u+r4),r7,6609981u);
ST(u32,4,(1184u+r4),0u,6609988u);
ST(u8,1,(1168u+r4),0u,6609999u);
ST(u8,1,(1728u+r4),23u,6610007u);
r0=LD(u32,4,(0u+r6),6610015u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64dc95;
L64dc66:steps+=6;
r1=LD(u32,4,(8u+r6),6610022u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6610025u);r4=p;}
r2=(1376u+r4);
{u32 x=7421840u,p=r4-4;ST(u32,4,p,x,6610033u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6610038u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6610044u,6610039u);r4=p;pc=t;goto out;}
L64dc7c:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1372u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610054u);r4=p;}
r1=(1168u+r4);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6610067u,6610062u);r4=p;pc=t;goto out;}
L64dc93:steps+=1;
goto L64dcf6;
L64dc95:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64dcce;
L64dc9a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6610074u;if(X->exec(X->cpu,3,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6610074u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6610080u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6610080u;}LOAD_REGS;LOAD_FLAGS;
r1=(1380u+r4);
{u32 x=7421848u,p=r4-4;ST(u32,4,p,x,6610090u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6610095u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6610101u,6610096u);r4=p;pc=t;goto out;}
L64dcb5:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1372u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6610111u);r4=p;}
r1=(1168u+r4);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6610124u,6610119u);r4=p;pc=t;goto out;}
L64dccc:steps+=1;
goto L64dcf6;
L64dcce:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6610126u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6610128u);r4=p;}
r0=(1228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610137u);r4=p;}
r1=(1176u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6610150u,6610145u);r4=p;pc=t;goto out;}
L64dce6:steps+=2;
r3=(1164u+r4);
{u32 t=6543552u,p=r4-4;ST(u32,4,p,6610162u,6610157u);r4=p;pc=t;goto out;}
L64dcf2:steps+=1;
r3=LD(u32,4,(24u+r4),6610162u);
L64dcf6:steps+=7;
r1=LD(u32,4,(120u+r3),6610166u);
r7=LD(u32,4,(8u+r1),6610169u);
r2=(1220u+r4);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6610182u);r4=p;}
r6=(976u+r4);
{u32 t=6623936u,p=r4-4;ST(u32,4,p,6610195u,6610190u);r4=p;pc=t;goto out;}
L64dd13:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610195u);r4=p;}
r0=(1168u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610203u);r4=p;}
r1=(1028u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6610211u);r4=p;}
ST(u8,1,(1740u+r4),24u,6610212u);
{u32 t=6624000u,p=r4-4;ST(u32,4,p,6610225u,6610220u);r4=p;pc=t;goto out;}
L64dd31:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610225u);r4=p;}
r2=(360u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6610233u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610238u);r4=p;}
ST(u8,1,(1740u+r4),25u,6610239u);
{u32 t=6630944u,p=r4-4;ST(u32,4,p,6610252u,6610247u);r4=p;pc=t;goto out;}
L64dd4c:steps+=2;
r6=(1020u+r4);
{u32 t=6111808u,p=r4-4;ST(u32,4,p,6610264u,6610259u);r4=p;pc=t;goto out;}
L64dd58:steps+=2;
r6=(972u+r4);
{u32 t=4549456u,p=r4-4;ST(u32,4,p,6610276u,6610271u);r4=p;pc=t;goto out;}
L64dd64:steps+=4;
r0=LD(u32,4,(120u+r3),6610276u);
{u32 x=LD(u32,4,(8u+r0),6610279u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6610279u);}
r1=(1164u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6610295u,6610290u);r4=p;pc=t;goto out;}
L64dd77:steps+=2;
r1=(1192u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6610307u,6610302u);r4=p;pc=t;goto out;}
L64dd83:steps+=3;
r1=(1220u+r4);
ST(u8,1,(1728u+r4),19u,6610314u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6610327u,6610322u);r4=p;pc=t;goto out;}
L64dd97:steps+=1;
{if(steps>=X->end){pc=6609809u;goto out_flags;}goto L64db91;}
L64dd9c:steps+=9;
{u32 x=LD(u32,4,(8u+r7),6610332u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6610332u);}
r1=LD(u32,4,(72u+r4),6610336u);
r2=LD(u32,4,(0u+r1),6610340u);
r0=(68u+r4);
r1=r0;
ST(u32,4,(56u+r4),r2,6610348u);
ST(u32,4,(52u+r4),r0,6610352u);
ST(u32,4,(40u+r4),r1,6610356u);
goto L64ddc0;
L64ddc0:steps+=5;
r2=LD(u32,4,(72u+r4),6610368u);
r6=(40u+r4);
r7=(52u+r4);
ST(u32,4,(44u+r4),r2,6610380u);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,6610389u,6610384u);r4=p;pc=t;goto out;}
L64ddd5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64deea;
L64dddd:steps+=2;
r6=r7;
{u32 t=6624160u,p=r4-4;ST(u32,4,p,6610404u,6610399u);r4=p;pc=t;goto out;}
L64dde4:steps+=6;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,6610407u);
r0=(1248u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610418u);r4=p;}
r1=(672u+r4);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6610431u,6610426u);r4=p;pc=t;goto out;}
L64ddff:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610431u);r4=p;}
r7=7421864u;
r6=(784u+r4);
ST(u8,1,(1732u+r4),26u,6610444u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6610457u,6610452u);r4=p;pc=t;goto out;}
L64de19:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(60u+r4),6610460u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6610464u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610465u);r4=p;}
r6=(844u+r4);
ST(u8,1,(1736u+r4),27u,6610473u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,6610486u,6610481u);r4=p;pc=t;goto out;}
L64de36:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610486u);r4=p;}
r7=7421860u;
r6=(1204u+r4);
ST(u8,1,(1740u+r4),28u,6610499u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6610512u,6610507u);r4=p;pc=t;goto out;}
L64de50:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(836u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6610527u,6610522u);r4=p;pc=t;goto out;}
L64de5f:steps+=2;
r1=(780u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6610539u,6610534u);r4=p;pc=t;goto out;}
L64de6b:steps+=3;
r1=(668u+r4);
ST(u8,1,(1728u+r4),32u,6610546u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6610559u,6610554u);r4=p;pc=t;goto out;}
L64de7f:steps+=2;
r6=(52u+r4);
{u32 t=6624160u,p=r4-4;ST(u32,4,p,6610568u,6610563u);r4=p;pc=t;goto out;}
L64de88:steps+=19;
r2=LD(u32,4,(120u+r3),6610568u);
r1=LD(u32,4,(8u+r2),6610571u);
r2=LD(u32,4,(64u+r0),6610574u);
ST(u32,4,(0u+r1),r2,6610577u);
r2=LD(u32,4,(68u+r0),6610579u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r1),r2,6610585u);
r2=LD(u32,4,(8u+r0),6610588u);
ST(u32,4,(8u+r1),r2,6610591u);
r0=LD(u32,4,(12u+r0),6610594u);
ST(u32,4,(12u+r1),r0,6610597u);
r0=LD(u32,4,(120u+r3),6610600u);
{u32 x=LD(u32,4,(8u+r0),6610603u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6610603u);}
r1=(1192u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6610614u);r4=p;}
r1=LD(u32,4,(64u+r4),6610615u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6610619u);r4=p;}
r2=(96u+r4);
{u32 t=6602832u,p=r4-4;ST(u32,4,p,6610629u,6610624u);r4=p;pc=t;goto out;}
L64dec5:steps+=3;
r0=LD(u32,4,(120u+r3),6610629u);
{u32 x=LD(u32,4,(8u+r0),6610632u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6610632u);}
{u32 t=6640048u,p=r4-4;ST(u32,4,p,6610641u,6610636u);r4=p;pc=t;goto out;}
L64ded1:steps+=3;
r1=(1192u+r4);
ST(u8,1,(1728u+r4),19u,6610648u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6610661u,6610656u);r4=p;pc=t;goto out;}
L64dee5:steps+=1;
{if(steps>=X->end){pc=6610368u;goto out_flags;}goto L64ddc0;}
L64deea:steps+=8;
r0=LD(u32,4,(28u+r4),6610666u);
r1=LD(u32,4,(4u+r3),6610670u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6610673u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6610675u);r4=p;}
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6610681u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610682u);r4=p;}
{u32 t=6681248u,p=r4-4;ST(u32,4,p,6610688u,6610683u);r4=p;pc=t;goto out;}
L64df00:steps+=8;
r0=LD(u32,4,(120u+r3),6610688u);
r2=LD(u32,4,(8u+r0),6610691u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6610694u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(80u+r4),6610697u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6610714u,6610709u);r4=p;pc=t;goto out;}
L64df1a:steps+=3;
r0=(68u+r4);
ST(u8,1,(1728u+r4),18u,6610718u);
{u32 t=6614480u,p=r4-4;ST(u32,4,p,6610731u,6610726u);r4=p;pc=t;goto out;}
L64df2b:steps+=2;
r1=(88u+r4);
{u32 t=6653232u,p=r4-4;ST(u32,4,p,6610740u,6610735u);r4=p;pc=t;goto out;}
L64df34:steps+=2;
r1=(1132u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6610752u,6610747u);r4=p;pc=t;goto out;}
L64df40:steps+=2;
r1=(1248u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6610764u,6610759u);r4=p;pc=t;goto out;}
L64df4c:steps+=3;
r1=(1100u+r4);
ST(u32,4,(1728u+r4),4294967295u,6610771u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6610787u,6610782u);r4=p;pc=t;goto out;}
L64df63:steps+=3;
r6=LD(u32,4,(32u+r4),6610787u);
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6610798u,6610793u);r4=p;pc=t;goto out;}
L64df6e:steps+=4;
r7=(640u+r4);
r1=r6;
ST(u32,4,(60u+r4),r0,6610807u);
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6610816u,6610811u);r4=p;pc=t;goto out;}
L64df80:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610816u);r4=p;}
r1=(1104u+r4);
ST(u32,4,(1732u+r4),33u,6610824u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6610840u,6610835u);r4=p;pc=t;goto out;}
L64df98:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),35u,6610842u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6610855u,6610850u);r4=p;pc=t;goto out;}
L64dfa7:steps+=3;
r7=(752u+r4);
r1=r6;
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6610869u,6610864u);r4=p;pc=t;goto out;}
L64dfb5:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610869u);r4=p;}
r1=(1252u+r4);
ST(u8,1,(1732u+r4),36u,6610877u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6610890u,6610885u);r4=p;pc=t;goto out;}
L64dfca:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),38u,6610892u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6610905u,6610900u);r4=p;pc=t;goto out;}
L64dfd9:steps+=5;
r0=(1248u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610912u);r4=p;}
r7=7421868u;
r6=(812u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6610930u,6610925u);r4=p;pc=t;goto out;}
L64dff2:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6610933u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6610935u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610937u);r4=p;}
r1=(1112u+r4);
ST(u8,1,(1740u+r4),39u,6610945u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,6610958u,6610953u);r4=p;pc=t;goto out;}
L64e00e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610958u);r4=p;}
r1=(1136u+r4);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6610971u,6610966u);r4=p;pc=t;goto out;}
L64e01b:steps+=3;
r1=r6;
ST(u8,1,(1728u+r4),41u,6610973u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6610986u,6610981u);r4=p;pc=t;goto out;}
L64e02a:steps+=11;
r0=LD(u32,4,(120u+r3),6610986u);
r6=LD(u32,4,(8u+r0),6610989u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6610992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(60u+r4),6610995u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6610999u);r4=p;}
r1=(1136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6611008u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6611009u);r4=p;}
r1=r3;
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=6601856u,p=r4-4;ST(u32,4,p,6611020u,6611015u);r4=p;pc=t;goto out;}
L64e04c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e067;
L64e050:steps+=7;
r1=LD(u32,4,(60u+r4),6611024u);
r0=(1100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6611035u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6611036u);r4=p;}
r1=LD(u32,4,(36u+r4),6611037u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6611041u);r4=p;}
{u32 t=6604144u,p=r4-4;ST(u32,4,p,6611047u,6611042u);r4=p;pc=t;goto out;}
L64e067:steps+=1;
r0=LD(u32,4,(120u+r3),6611047u);
L64e06a:steps+=7;
r2=LD(u32,4,(8u+r0),6611050u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6611053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6611071u,6611066u);r4=p;pc=t;goto out;}
L64e07f:steps+=2;
r1=(1132u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6611083u,6611078u);r4=p;pc=t;goto out;}
L64e08b:steps+=2;
r1=(1248u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6611095u,6611090u);r4=p;pc=t;goto out;}
L64e097:steps+=2;
r1=(1100u+r4);
goto L64ec95;
L64e0a3:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1132u+r4),7422164u,6611109u);
ST(u32,4,(1140u+r4),r0,6611120u);
ST(u32,4,(1144u+r4),r0,6611127u);
ST(u32,4,(1148u+r4),r0,6611134u);
ST(u32,4,(1152u+r4),r0,6611141u);
ST(u32,4,(1156u+r4),r0,6611148u);
ST(u32,4,(1160u+r4),r0,6611155u);
ST(u32,4,(1728u+r4),42u,6611162u);
r2=LD(u32,4,(120u+r3),6611173u);
r7=(1276u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6611192u,6611187u);r4=p;pc=t;goto out;}
L64e0f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e4b5;
L64e100:steps+=1;
goto L64e106;
L64e102:steps+=1;
r3=LD(u32,4,(24u+r4),6611202u);
L64e106:steps+=4;
r3=LD(u32,4,(120u+r3),6611206u);
{u32 x=7306288u,p=r4-4;ST(u32,4,p,x,6611209u);r4=p;}
r0=(1280u+r4);
{u32 t=6655408u,p=r4-4;ST(u32,4,p,6611226u,6611221u);r4=p;pc=t;goto out;}
L64e11a:steps+=4;
r0=LD(u32,4,(1292u+r4),6611226u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r0),6611236u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64e159;
L64e129:steps+=3;
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6611241u);r4=p;}
r1=(472u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6611258u,6611253u);r4=p;pc=t;goto out;}
L64e13a:steps+=4;
r7=(468u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),44u,6611272u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6611285u,6611280u);r4=p;pc=t;goto out;}
L64e155:steps+=2;
r1=r7;
goto L64e187;
L64e159:steps+=3;
{u32 x=7421872u,p=r4-4;ST(u32,4,p,x,6611289u);r4=p;}
r1=(416u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6611306u,6611301u);r4=p;pc=t;goto out;}
L64e16a:steps+=4;
r7=(412u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),45u,6611320u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6611333u,6611328u);r4=p;pc=t;goto out;}
L64e185:steps+=1;
r1=r7;
L64e187:steps+=2;
ST(u8,1,(1728u+r4),42u,6611335u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6611348u,6611343u);r4=p;pc=t;goto out;}
L64e194:steps+=6;
r1=(1308u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6611355u);r4=p;}
r2=(1408u+r4);
{u32 x=7421876u,p=r4-4;ST(u32,4,p,x,6611363u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6611368u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6611374u,6611369u);r4=p;pc=t;goto out;}
L64e1ae:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1404u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6611384u);r4=p;}
r1=(1168u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6611397u,6611392u);r4=p;pc=t;goto out;}
L64e1c5:steps+=5;
ST(u8,1,(1728u+r4),46u,6611397u);
r0=LD(u32,4,(1296u+r4),6611405u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64e220;
L64e1da:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6611418u);r4=p;}
r1=(1408u+r4);
{u32 x=7421880u,p=r4-4;ST(u32,4,p,x,6611426u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6611431u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6611437u,6611432u);r4=p;pc=t;goto out;}
L64e1ed:steps+=4;
r0=(1416u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r3=(0u+r3);
L64e200:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6611456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6611456u;goto out_flags;}goto L64e200;}
L64e209:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6611467u);r4=p;}
r2=(1408u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6611475u);r4=p;}
r1=(1172u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6611488u,6611483u);r4=p;pc=t;goto out;}
L64e220:steps+=4;
r0=LD(u32,4,(1284u+r4),6611488u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6611495u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e2b9;
L64e231:steps+=2;
{u32 x=((r0>>0)&255u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e2b9;
L64e239:steps+=2;
{u32 x=((r0>>0)&255u),y=(102u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e2b9;
L64e23d:steps+=2;
{u32 x=((r0>>0)&255u),y=(109u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e2b9;
L64e241:steps+=4;
r1=LD(u32,4,(1288u+r4),6611521u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6611528u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(109u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64e262;
L64e24e:steps+=4;
r2=(1164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6611541u);r4=p;}
r2=7421884u;
{u32 t=4301376u,p=r4-4;ST(u32,4,p,6611552u,6611547u);r4=p;pc=t;goto out;}
L64e260:steps+=1;
goto L64e2de;
L64e262:steps+=2;
{u32 x=((r0>>0)&255u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e2a5;
L64e266:steps+=2;
{u32 x=((r0>>0)&255u),y=(116u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e2a5;
L64e26a:steps+=8;
r0=LD(u32,4,(1304u+r4),6611562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6611569u);r4=p;}
r1=(1312u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6611577u);r4=p;}
r2=(1412u+r4);
{u32 x=7421900u,p=r4-4;ST(u32,4,p,x,6611585u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6611590u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6611596u,6611591u);r4=p;pc=t;goto out;}
L64e28c:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6611606u);r4=p;}
r2=(1408u+r4);
{u32 t=4301376u,p=r4-4;ST(u32,4,p,6611619u,6611614u);r4=p;pc=t;goto out;}
L64e2a3:steps+=1;
goto L64e2de;
L64e2a5:steps+=4;
r1=(1164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6611628u);r4=p;}
r2=7307808u;
{u32 t=4301376u,p=r4-4;ST(u32,4,p,6611639u,6611634u);r4=p;pc=t;goto out;}
L64e2b7:steps+=1;
goto L64e2de;
L64e2b9:steps+=3;
r2=LD(u32,4,(1280u+r4),6611641u);
r0=r2;
r7=(1u+r0);
L64e2c5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6611653u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6611653u;goto out_flags;}goto L64e2c5;}
L64e2ce:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6611664u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6611665u);r4=p;}
r1=(1172u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6611678u,6611673u);r4=p;pc=t;goto out;}
L64e2de:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6611678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6611680u);r4=p;}
r2=(1172u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6611688u);r4=p;}
r1=(172u+r4);
ST(u32,4,(196u+r4),15u,6611696u);
ST(u32,4,(192u+r4),r3,6611707u);
ST(u8,1,(176u+r4),((r3>>0)&255u),6611714u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6611726u,6611721u);r4=p;pc=t;goto out;}
L64e30e:steps+=4;
r7=(160u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),47u,6611740u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6611753u,6611748u);r4=p;pc=t;goto out;}
L64e329:steps+=3;
ST(u8,1,(1728u+r4),46u,6611753u);
{u32 x=LD(u32,4,(184u+r4),6611761u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64e34b;
L64e33b:steps+=3;
r0=LD(u32,4,(164u+r4),6611771u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6611778u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6611784u,6611779u);r4=p;pc=t;goto out;}
L64e348:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64e34b:steps+=7;
r0=LD(u32,4,(1292u+r4),6611787u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(184u+r4),15u,6611796u);
ST(u32,4,(180u+r4),r1,6611807u);
ST(u8,1,(164u+r4),((r1>>0)&255u),6611814u);
{u32 x=LD(u8,1,(0u+r0),6611821u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64e3bf;
L64e372:steps+=4;
r2=(1100u+r4);
r1=(1u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6611836u);r4=p;}
{u32 t=6543648u,p=r4-4;ST(u32,4,p,6611842u,6611837u);r4=p;pc=t;goto out;}
L64e382:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(1100u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),48u,6611859u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6611872u,6611867u);r4=p;pc=t;goto out;}
L64e3a0:steps+=3;
r0=LD(u32,4,(1296u+r4),6611872u);
r7=r3;
{u32 t=6653440u,p=r4-4;ST(u32,4,p,6611886u,6611881u);r4=p;pc=t;goto out;}
L64e3ae:steps+=2;
r1=(1100u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6611898u,6611893u);r4=p;pc=t;goto out;}
L64e3ba:steps+=1;
goto L64e473;
L64e3bf:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64e429;
L64e3c3:steps+=2;
{u32 x=LD(u32,4,(8202688u),6611907u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e429;
L64e3cb:steps+=2;
{u32 x=LD(u8,1,(8202720u),6611915u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e3e7;
L64e3d3:steps+=1;
r0=8202720u;
L64e3d8:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6611928u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64e3e0;
L64e3dd:steps+=1;
ST(u8,1,(0u+r0),92u,6611933u);
L64e3e0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),6611939u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6611928u;goto out_flags;}goto L64e3d8;}
L64e3e7:steps+=3;
{u32 x=8202720u,p=r4-4;ST(u32,4,p,x,6611943u);r4=p;}
r1=(444u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6611960u,6611955u);r4=p;pc=t;goto out;}
L64e3f8:steps+=4;
r7=(440u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),49u,6611974u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6611987u,6611982u);r4=p;pc=t;goto out;}
L64e413:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),46u,6611989u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6612002u,6611997u);r4=p;pc=t;goto out;}
L64e422:steps+=2;
r0=LD(u32,4,(8202688u),6612002u);
goto L64e467;
L64e429:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6612009u);r4=p;}
r1=(388u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6612026u,6612021u);r4=p;pc=t;goto out;}
L64e43a:steps+=4;
r7=(384u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),50u,6612040u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6612053u,6612048u);r4=p;pc=t;goto out;}
L64e455:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),46u,6612055u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6612068u,6612063u);r4=p;pc=t;goto out;}
L64e464:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64e467:steps+=2;
r7=(1132u+r4);
{u32 t=6653440u,p=r4-4;ST(u32,4,p,6612083u,6612078u);r4=p;pc=t;goto out;}
L64e473:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(1728u+r4),42u,6612086u);
{u32 x=LD(u32,4,(1188u+r4),6612094u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64e498;
L64e488:steps+=3;
r0=LD(u32,4,(1168u+r4),6612104u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6612111u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6612117u,6612112u);r4=p;pc=t;goto out;}
L64e495:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64e498:steps+=5;
r2=LD(u32,4,(24u+r4),6612120u);
r2=LD(u32,4,(120u+r2),6612124u);
r7=(1276u+r4);
r1=r6;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6612141u,6612136u);r4=p;pc=t;goto out;}
L64e4ad:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6611202u;goto out_flags;}goto L64e102;}
L64e4b5:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6612149u);r4=p;}
r1=(192u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6612166u,6612161u);r4=p;pc=t;goto out;}
L64e4c6:steps+=4;
r7=(188u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),43u,6612180u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6612193u,6612188u);r4=p;pc=t;goto out;}
L64e4e1:steps+=3;
ST(u8,1,(1728u+r4),42u,6612193u);
{u32 x=LD(u32,4,(212u+r4),6612201u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64e503;
L64e4f3:steps+=3;
r0=LD(u32,4,(192u+r4),6612211u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6612218u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6612224u,6612219u);r4=p;pc=t;goto out;}
L64e500:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64e503:steps+=13;
r2=LD(u32,4,(28u+r4),6612227u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6612233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6612235u);r4=p;}
r1=(1140u+r4);
ST(u32,4,(216u+r4),r0,6612243u);
ST(u8,1,(200u+r4),((r0>>0)&255u),6612250u);
r0=LD(u32,4,(32u+r4),6612257u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6612261u);r4=p;}
r1=LD(u32,4,(4u+r0),6612262u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6612265u);r4=p;}
ST(u32,4,(228u+r4),15u,6612266u);
{u32 t=6681248u,p=r4-4;ST(u32,4,p,6612282u,6612277u);r4=p;pc=t;goto out;}
L64e53a:steps+=2;
r1=(1132u+r4);
{u32 t=6653232u,p=r4-4;ST(u32,4,p,6612294u,6612289u);r4=p;pc=t;goto out;}
L64e546:steps+=1;
goto L64ec9a;
L64e54b:steps+=2;
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6612306u,6612301u);r4=p;pc=t;goto out;}
L64e552:steps+=5;
r3=LD(u32,4,(120u+r3),6612306u);
r7=(1276u+r4);
r1=r0;
r2=r3;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6612325u,6612320u);r4=p;pc=t;goto out;}
L64e565:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ec9a;
L64e56d:steps+=3;
{u32 x=7306288u,p=r4-4;ST(u32,4,p,x,6612333u);r4=p;}
r0=r7;
{u32 t=6655408u,p=r4-4;ST(u32,4,p,6612345u,6612340u);r4=p;pc=t;goto out;}
L64e579:steps+=16;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1100u+r4),7422164u,6612350u);
ST(u32,4,(1108u+r4),r0,6612361u);
ST(u32,4,(1112u+r4),r0,6612368u);
ST(u32,4,(1116u+r4),r0,6612375u);
ST(u32,4,(1120u+r4),r0,6612382u);
ST(u32,4,(1124u+r4),r0,6612389u);
ST(u32,4,(1128u+r4),r0,6612396u);
r3=LD(u32,4,(24u+r4),6612403u);
ST(u32,4,(1728u+r4),51u,6612407u);
r6=LD(u32,4,(120u+r3),6612418u);
r7=1u;
r0=r7;
r1=(1276u+r4);
{u32 t=6654496u,p=r4-4;ST(u32,4,p,6612440u,6612435u);r4=p;pc=t;goto out;}
L64e5d8:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e6c2;
L64e5e2:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6612450u);r4=p;}
r1=(332u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6612466u,6612461u);r4=p;pc=t;goto out;}
L64e5f2:steps+=5;
ST(u32,4,(40u+r4),r0,6612466u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6612470u);r4=p;}
r1=(276u+r4);
ST(u8,1,(1732u+r4),52u,6612478u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6612491u,6612486u);r4=p;pc=t;goto out;}
L64e60b:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6612491u);r4=p;}
ST(u8,1,(1732u+r4),53u,6612492u);
r1=LD(u32,4,(44u+r4),6612500u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6612504u);r4=p;}
r2=(1108u+r4);
{u32 t=6602832u,p=r4-4;ST(u32,4,p,6612517u,6612512u);r4=p;pc=t;goto out;}
L64e625:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(296u+r4),6612522u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64e643;
L64e633:steps+=3;
r1=LD(u32,4,(276u+r4),6612531u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6612538u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6612544u,6612539u);r4=p;pc=t;goto out;}
L64e640:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64e643:steps+=6;
ST(u8,1,(1728u+r4),51u,6612547u);
{u32 x=LD(u32,4,(352u+r4),6612555u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),15u,6612562u);
ST(u32,4,(292u+r4),0u,6612573u);
ST(u8,1,(276u+r4),0u,6612584u);
if(cf)goto L64e682;
L64e672:steps+=3;
r2=LD(u32,4,(332u+r4),6612594u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6612601u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6612607u,6612602u);r4=p;pc=t;goto out;}
L64e67f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64e682:steps+=9;
r0=LD(u32,4,(120u+r3),6612610u);
ST(u32,4,(352u+r4),15u,6612613u);
ST(u32,4,(348u+r4),0u,6612624u);
ST(u8,1,(332u+r4),0u,6612635u);
{u32 x=LD(u32,4,(8u+r0),6612643u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6612643u);}
r6=LD(u32,4,(120u+r3),6612647u);
r0=r7;
r1=(1276u+r4);
{u32 t=6654496u,p=r4-4;ST(u32,4,p,6612664u,6612659u);r4=p;pc=t;goto out;}
L64e6b8:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6612450u;goto out_flags;}goto L64e5e2;}
L64e6c2:steps+=5;
r7=LD(u32,4,(120u+r3),6612674u);
r1=1u;
r0=(1276u+r4);
ST(u32,4,(36u+r4),r1,6612689u);
{u32 t=6654320u,p=r4-4;ST(u32,4,p,6612698u,6612693u);r4=p;pc=t;goto out;}
L64e6da:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e7c4;
L64e6e4:steps+=1;
goto L64e6f0;
L64e6f0:steps+=4;
{u32 x=LD(u32,4,(36u+r4),6612720u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6612720u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6612725u);r4=p;}
r1=(248u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6612738u,6612733u);r4=p;pc=t;goto out;}
L64e702:steps+=5;
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6612740u);r4=p;}
r1=(304u+r4);
ST(u8,1,(1732u+r4),54u,6612748u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6612761u,6612756u);r4=p;pc=t;goto out;}
L64e719:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6612761u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6612762u);r4=p;}
r2=(1108u+r4);
r1=r6;
ST(u8,1,(1736u+r4),55u,6612772u);
{u32 t=6602832u,p=r4-4;ST(u32,4,p,6612785u,6612780u);r4=p;pc=t;goto out;}
L64e731:steps+=2;
{u32 x=LD(u32,4,(324u+r4),6612785u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64e74b;
L64e73b:steps+=3;
r0=LD(u32,4,(304u+r4),6612795u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6612802u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6612808u,6612803u);r4=p;pc=t;goto out;}
L64e748:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64e74b:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=15u;
ST(u8,1,(1728u+r4),51u,6612818u);
{u32 x=LD(u32,4,(268u+r4),6612826u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(324u+r4),r7,6612834u);
ST(u32,4,(320u+r4),r6,6612841u);
ST(u8,1,(304u+r4),0u,6612848u);
if(cf)goto L64e78a;
L64e77a:steps+=3;
r1=LD(u32,4,(248u+r4),6612858u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6612865u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6612871u,6612866u);r4=p;pc=t;goto out;}
L64e787:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64e78a:steps+=9;
r0=LD(u32,4,(120u+r3),6612874u);
r1=LD(u32,4,(36u+r4),6612877u);
ST(u32,4,(268u+r4),r7,6612881u);
ST(u32,4,(264u+r4),r6,6612888u);
ST(u8,1,(248u+r4),0u,6612895u);
{u32 x=LD(u32,4,(8u+r0),6612903u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6612903u);}
r7=LD(u32,4,(120u+r3),6612907u);
r0=(1276u+r4);
{u32 t=6654320u,p=r4-4;ST(u32,4,p,6612922u,6612917u);r4=p;pc=t;goto out;}
L64e7ba:steps+=3;
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6612720u;goto out_flags;}goto L64e6f0;}
L64e7c4:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6612932u);r4=p;}
r1=(500u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6612949u,6612944u);r4=p;pc=t;goto out;}
L64e7d5:steps+=4;
r7=(496u+r4);
r3=(1100u+r4);
ST(u8,1,(1728u+r4),56u,6612963u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6612976u,6612971u);r4=p;pc=t;goto out;}
L64e7f0:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),51u,6612978u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6612991u,6612986u);r4=p;pc=t;goto out;}
L64e7ff:steps+=9;
r0=LD(u32,4,(28u+r4),6612991u);
r1=LD(u32,4,(24u+r4),6612995u);
r1=LD(u32,4,(4u+r1),6612999u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6613002u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6613004u);r4=p;}
r2=r3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6613008u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6613009u);r4=p;}
{u32 t=6681248u,p=r4-4;ST(u32,4,p,6613015u,6613010u);r4=p;pc=t;goto out;}
L64e817:steps+=2;
r1=r3;
{u32 t=6653232u,p=r4-4;ST(u32,4,p,6613022u,6613017u);r4=p;pc=t;goto out;}
L64e81e:steps+=1;
goto L64ec9a;
L64e823:steps+=3;
r7=(1100u+r4);
r1=r6;
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6613041u,6613036u);r4=p;pc=t;goto out;}
L64e831:steps+=7;
ST(u32,4,(1728u+r4),57u,6613041u);
r2=LD(u32,4,(0u+r3),6613052u);
r0=LD(u32,4,(68u+r2),6613054u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6613057u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6613059u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,6613065u,6613063u);r4=p;pc=t;goto out;}
L64e849:steps+=2;
{u32 x=LD(u32,4,(1120u+r4),6613065u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64e8a1;
L64e853:steps+=3;
r6=7315324u;
r1=r7;
{u32 t=4322432u,p=r4-4;ST(u32,4,p,6613087u,6613082u);r4=p;pc=t;goto out;}
L64e85f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e86f;
L64e863:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6613091u);r4=p;}
r1=r7;
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6613103u,6613098u);r4=p;pc=t;goto out;}
L64e86f:steps+=4;
r1=(1100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6613110u);r4=p;}
r1=(868u+r4);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6613123u,6613118u);r4=p;pc=t;goto out;}
L64e883:steps+=6;
ST(u8,1,(1728u+r4),58u,6613123u);
r2=LD(u32,4,(0u+r3),6613131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6613133u);r4=p;}
r0=LD(u32,4,(56u+r2),6613134u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,6613141u,6613139u);r4=p;pc=t;goto out;}
L64e895:steps+=2;
r1=(864u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6613153u,6613148u);r4=p;pc=t;goto out;}
L64e8a1:steps+=2;
r1=(1100u+r4);
goto L64ec95;
L64e8ad:steps+=6;
r2=LD(u32,4,(0u+r3),6613165u);
r0=LD(u32,4,(72u+r2),6613167u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6613170u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6613172u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,6613178u,6613176u);r4=p;pc=t;goto out;}
L64e8ba:steps+=1;
goto L64ec9a;
L64e8bf:steps+=6;
r2=LD(u32,4,(0u+r3),6613183u);
r0=LD(u32,4,(76u+r2),6613185u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6613188u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6613190u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,6613196u,6613194u);r4=p;pc=t;goto out;}
L64e8cc:steps+=1;
goto L64ec9a;
L64e8d1:steps+=6;
r2=LD(u32,4,(0u+r3),6613201u);
r0=LD(u32,4,(80u+r2),6613203u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6613206u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6613208u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,6613214u,6613212u);r4=p;pc=t;goto out;}
L64e8de:steps+=1;
goto L64ec9a;
L64e8e3:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1100u+r4),7422164u,6613221u);
ST(u32,4,(1108u+r4),r0,6613232u);
ST(u32,4,(1112u+r4),r0,6613239u);
ST(u32,4,(1116u+r4),r0,6613246u);
ST(u32,4,(1120u+r4),r0,6613253u);
ST(u32,4,(1124u+r4),r0,6613260u);
ST(u32,4,(1128u+r4),r0,6613267u);
r6=(240u+r3);
r1=r6;
ST(u32,4,(1728u+r4),59u,6613282u);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,6613298u,6613293u);r4=p;pc=t;goto out;}
L64e932:steps+=2;
r7=(1100u+r4);
{u32 t=6653440u,p=r4-4;ST(u32,4,p,6613310u,6613305u);r4=p;pc=t;goto out;}
L64e93e:steps+=2;
r1=r6;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,6613317u,6613312u);r4=p;pc=t;goto out;}
L64e945:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6613320u);
if(sf)goto L64e974;
L64e94e:steps+=1;
goto L64e954;
L64e950:steps+=1;
r0=LD(u32,4,(36u+r4),6613328u);
L64e954:steps+=2;
r7=r0;
{u32 t=4212336u,p=r4-4;ST(u32,4,p,6613339u,6613334u);r4=p;pc=t;goto out;}
L64e95b:steps+=3;
r7=r0;
r3=(1100u+r4);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6613353u,6613348u);r4=p;pc=t;goto out;}
L64e969:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6613353u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6613353u);}
if(!sf){if(steps>=X->end){pc=6613328u;goto out_flags;}goto L64e950;}
L64e970:steps+=1;
r3=LD(u32,4,(24u+r4),6613360u);
L64e974:steps+=8;
r2=LD(u32,4,(28u+r4),6613364u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6613368u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6613370u);r4=p;}
r1=(1108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6613379u);r4=p;}
r1=LD(u32,4,(4u+r3),6613380u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6613383u);r4=p;}
{u32 t=6681248u,p=r4-4;ST(u32,4,p,6613389u,6613384u);r4=p;pc=t;goto out;}
L64e98d:steps+=2;
r1=(1100u+r4);
{u32 t=6653232u,p=r4-4;ST(u32,4,p,6613401u,6613396u);r4=p;pc=t;goto out;}
L64e999:steps+=1;
goto L64ec9a;
L64e99e:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6613411u,6613406u);r4=p;pc=t;goto out;}
L64e9a3:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(1132u+r4);
r1=r6;
ST(u8,1,(67u+r4),!zf,6613422u);
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6613432u,6613427u);r4=p;pc=t;goto out;}
L64e9b8:steps+=3;
r0=r6;
ST(u32,4,(1728u+r4),60u,6613434u);
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6613450u,6613445u);r4=p;pc=t;goto out;}
L64e9ca:steps+=7;
r6=LD(u32,4,(120u+r3),6613450u);
r7=(1276u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(40u+r4),r0,6613464u);
ST(u8,1,(51u+r4),0u,6613468u);
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6613478u,6613473u);r4=p;pc=t;goto out;}
L64e9e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64eaeb;
L64e9ee:steps+=4;
{u32 x=7306288u,p=r4-4;ST(u32,4,p,x,6613486u);r4=p;}
r0=r7;
r3=r6;
{u32 t=6655408u,p=r4-4;ST(u32,4,p,6613500u,6613495u);r4=p;pc=t;goto out;}
L64e9fc:steps+=5;
r0=LD(u32,4,(1292u+r4),6613500u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6613507u)))<<0)&255u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(76u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ea14;
L64ea0c:steps+=2;
{u32 x=((r0>>0)&255u),y=(109u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64eae7;
L64ea14:steps+=9;
r1=LD(u32,4,(24u+r4),6613524u);
r2=LD(u32,4,(120u+r1),6613528u);
r0=LD(u32,4,(1368u+r4),6613531u);
r2=LD(u32,4,(40u+r2),6613538u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(8u+r2+(r1<<2)),6613550u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r2+(r1<<2));
if(!zf)goto L64eae7;
L64ea3c:steps+=8;
r0=LD(u32,4,(0u+r3),6613564u);
r1=LD(u32,4,(4294967288u+r0),6613566u);
r7=LD(u32,4,(12u+r1),6613569u);
r1=LD(u32,4,(32u+r7),6613572u);
r2=(1100u+r4);
{u32 x=r1,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6613585u);r4=p;}
{u32 t=6543648u,p=r4-4;ST(u32,4,p,6613591u,6613586u);r4=p;pc=t;goto out;}
L64ea57:steps+=5;
r1=LD(u32,4,(1140u+r4),6613591u);
r0=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(1156u+r4),6613606u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64ea76;
L64ea6f:steps+=1;
r1=(1136u+r4);
L64ea76:steps+=3;
{u32 x=LD(u32,4,(1124u+r4),6613622u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(1104u+r4),6613629u);
if(!cf)goto L64ea8d;
L64ea86:steps+=1;
r0=(1104u+r4);
L64ea8d:steps+=1;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6613645u);r4=p;}
L64ea8e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6613646u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6613652u,6613647u);r4=p;pc=t;goto out;}
L64ea93:steps+=2;
{u32 x=LD(u8,1,(3229944004u+r3),6613651u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3229944004u+r3),z,6613651u);}
if(!zf)goto L64eadb;
goto L64ea9b;
L64ea94:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64eadb;
L64ea9b:steps+=3;
r2=LD(u32,4,(52u+r7),6613659u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64eadb;
L64eaa2:steps+=1;
r1=LD(u32,4,(20u+r7),6613666u);
L64eaa5:steps+=3;
r6=LD(u32,4,(40u+r4),6613669u);
{u32 x=LD(u32,4,(0u+r1),6613673u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64eab9;
L64eaad:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6613669u;goto out_flags;}goto L64eaa5;}
L64eab7:steps+=1;
goto L64eadb;
L64eab9:steps+=2;
{u32 x=LD(u8,1,(67u+r4),6613689u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ead6;
L64eac0:steps+=6;
r1=LD(u32,4,(24u+r4),6613696u);
ST(u32,4,(168u+r1),r6,6613700u);
r2=LD(u32,4,(12u+r7),6613706u);
r1=LD(u32,4,(20u+r3),6613709u);
r0=(4u+r2+(r0<<2));
ST(u32,4,(0u+r1),r0,6613716u);
L64ead6:steps+=1;
ST(u8,1,(51u+r4),1u,6613718u);
L64eadb:steps+=2;
r1=(1100u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6613735u,6613730u);r4=p;pc=t;goto out;}
L64eae7:steps+=1;
r3=LD(u32,4,(24u+r4),6613735u);
L64eaeb:steps+=15;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r4),7422164u,6613741u);
ST(u32,4,(96u+r4),r6,6613749u);
ST(u32,4,(100u+r4),r6,6613753u);
ST(u32,4,(104u+r4),r6,6613757u);
ST(u32,4,(108u+r4),r6,6613761u);
ST(u32,4,(112u+r4),r6,6613765u);
ST(u32,4,(116u+r4),r6,6613769u);
{u32 x=LD(u8,1,(51u+r4),6613773u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(88u+r4);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(1728u+r4),61u,6613785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6613793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6613794u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6613800u,6613795u);r4=p;pc=t;goto out;}
L64eb06:steps+=1;
if(zf)goto L64eb2c;
L64eb08:steps+=1;
if(of){if(steps>=X->end){pc=6613651u;goto out_flags;}goto L64ea93;}
L64eb0a:steps+=1;
if(zf)goto L64eb30;
L64eb0c:steps+=1;
if(zf){if(steps>=X->end){pc=6613646u;goto out_flags;}goto L64ea8e;}
L64eb0e:steps+=1;
if((sf^of))goto L64eb34;
L64eb10:steps+=7;
{u32 x=r0,y=(LD(u32,4,(0u+r0),6613776u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(88u+r4);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(1728u+r4),61u,6613785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6613793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6613794u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6613800u,6613795u);r4=p;pc=t;goto out;}
L64eb28:steps+=1;
r2=LD(u32,4,(28u+r4),6613800u);
L64eb2c:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6613804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6613806u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6613811u);r4=p;}
goto L64eb34;
L64eb30:steps+=3;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(96u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6613811u);r4=p;}
L64eb34:steps+=3;
r1=LD(u32,4,(4u+r3),6613812u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6613815u);r4=p;}
{u32 t=6681248u,p=r4-4;ST(u32,4,p,6613821u,6613816u);r4=p;pc=t;goto out;}
L64eb3d:steps+=2;
r1=(88u+r4);
{u32 t=6653232u,p=r4-4;ST(u32,4,p,6613830u,6613825u);r4=p;pc=t;goto out;}
L64eb46:steps+=2;
r1=(1132u+r4);
goto L64ec95;
L64eb52:steps+=2;
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6613849u,6613844u);r4=p;pc=t;goto out;}
L64eb59:steps+=5;
ST(u32,4,(40u+r4),r0,6613849u);
r6=(76u+r3);
r3=(40u+r4);
r0=(80u+r4);
{u32 t=6618624u,p=r4-4;ST(u32,4,p,6613869u,6613864u);r4=p;pc=t;goto out;}
L64eb6d:steps+=6;
r0=LD(u32,4,(4u+r6),6613869u);
ST(u32,4,(52u+r4),r6,6613872u);
r6=(52u+r4);
r7=(80u+r4);
ST(u32,4,(56u+r4),r0,6613884u);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,6613893u,6613888u);r4=p;pc=t;goto out;}
L64eb85:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ec9a;
L64eb8d:steps+=2;
r6=r7;
{u32 t=4834464u,p=r4-4;ST(u32,4,p,6613908u,6613903u);r4=p;pc=t;goto out;}
L64eb94:steps+=13;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),7422164u,6613913u);
ST(u32,4,(96u+r4),r6,6613921u);
ST(u32,4,(100u+r4),r6,6613925u);
ST(u32,4,(104u+r4),r6,6613929u);
ST(u32,4,(108u+r4),r6,6613933u);
ST(u32,4,(112u+r4),r6,6613937u);
ST(u32,4,(116u+r4),r6,6613941u);
ST(u32,4,(1728u+r4),62u,6613945u);
r0=LD(u32,4,(0u+r0),6613956u);
r7=(88u+r4);
{u32 t=6653440u,p=r4-4;ST(u32,4,p,6613967u,6613962u);r4=p;pc=t;goto out;}
L64ebcf:steps+=9;
r2=LD(u32,4,(28u+r4),6613967u);
r0=LD(u32,4,(24u+r4),6613971u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6613975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6613977u);r4=p;}
r1=r7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6613980u);r4=p;}
r1=LD(u32,4,(4u+r0),6613981u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6613984u);r4=p;}
{u32 t=6681248u,p=r4-4;ST(u32,4,p,6613990u,6613985u);r4=p;pc=t;goto out;}
L64ebe6:steps+=2;
r1=r7;
{u32 t=6653232u,p=r4-4;ST(u32,4,p,6613997u,6613992u);r4=p;pc=t;goto out;}
L64ebed:steps+=1;
goto L64ec9a;
L64ebf2:steps+=2;
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6614009u,6614004u);r4=p;pc=t;goto out;}
L64ebf9:steps+=3;
ST(u32,4,(40u+r4),r0,6614009u);
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6614020u,6614015u);r4=p;pc=t;goto out;}
L64ec04:steps+=5;
ST(u32,4,(80u+r4),r0,6614020u);
r6=(76u+r3);
r3=(40u+r4);
r0=(124u+r4);
{u32 t=6618624u,p=r4-4;ST(u32,4,p,6614040u,6614035u);r4=p;pc=t;goto out;}
L64ec18:steps+=6;
r1=LD(u32,4,(4u+r6),6614040u);
ST(u32,4,(52u+r4),r6,6614043u);
r6=(52u+r4);
r7=(124u+r4);
ST(u32,4,(56u+r4),r1,6614055u);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,6614064u,6614059u);r4=p;pc=t;goto out;}
L64ec30:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ec9a;
L64ec34:steps+=2;
r6=r7;
{u32 t=4834464u,p=r4-4;ST(u32,4,p,6614075u,6614070u);r4=p;pc=t;goto out;}
L64ec3b:steps+=3;
r2=LD(u32,4,(80u+r4),6614075u);
ST(u32,4,(4u+r0),r2,6614079u);
goto L64ec9a;
L64ec44:steps+=3;
r7=(1192u+r4);
r1=r6;
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6614098u,6614093u);r4=p;pc=t;goto out;}
L64ec52:steps+=3;
r3=r7;
ST(u32,4,(1728u+r4),63u,6614100u);
{u32 t=6543552u,p=r4-4;ST(u32,4,p,6614116u,6614111u);r4=p;pc=t;goto out;}
L64ec64:steps+=3;
{u32 x=LD(u32,4,(1216u+r4),6614116u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(1196u+r4),6614124u);
if(!cf)goto L64ec7c;
L64ec75:steps+=1;
r6=(1196u+r4);
L64ec7c:steps+=3;
r0=LD(u32,4,(24u+r4),6614140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614144u);r4=p;}
{u32 t=6606832u,p=r4-4;ST(u32,4,p,6614150u,6614145u);r4=p;pc=t;goto out;}
L64ec86:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ec8e;
L64ec8a:steps+=1;
ST(u8,1,(72u+r0),1u,6614154u);
L64ec8e:steps+=1;
r1=(1192u+r4);
L64ec95:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6614170u,6614165u);r4=p;pc=t;goto out;}
L64ec9a:steps+=9;
r1=LD(u32,4,(1720u+r4),6614170u);
ST(u32,4,(0u+X->fs),r1,6614177u);
{u32 x=LD(u32,4,r4,6614184u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6614185u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6614186u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6614187u);r4+=4;r3=x;}
r1=LD(u32,4,(1648u+r4),6614188u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6614202u,6614197u);r4=p;pc=t;goto out;}
L64ecba:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6614204u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6614205u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
