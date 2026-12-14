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
u32 a1_f73c6b9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7587513u:goto L73c6b9;
case 7587536u:goto L73c6d0;
case 7587540u:goto L73c6d4;
case 7587563u:goto L73c6eb;
case 7587570u:goto L73c6f2;
case 7587572u:goto L73c6f4;
case 7587577u:goto L73c6f9;
case 7587609u:goto L73c719;
case 7587618u:goto L73c722;
case 7587628u:goto L73c72c;
case 7587633u:goto L73c731;
case 7587639u:goto L73c737;
case 7587644u:goto L73c73c;
case 7587648u:goto L73c740;
case 7587654u:goto L73c746;
case 7587655u:goto L73c747;
case 7587665u:goto L73c751;
case 7587666u:goto L73c752;
case 7587678u:goto L73c75e;
case 7587683u:goto L73c763;
case 7587693u:goto L73c76d;
case 7587699u:goto L73c773;
case 7587716u:goto L73c784;
case 7587719u:goto L73c787;
case 7587730u:goto L73c792;
case 7587731u:goto L73c793;
case 7587737u:goto L73c799;
case 7587742u:goto L73c79e;
case 7587748u:goto L73c7a4;
case 7587752u:goto L73c7a8;
case 7587762u:goto L73c7b2;
case 7587768u:goto L73c7b8;
case 7587772u:goto L73c7bc;
case 7587778u:goto L73c7c2;
case 7587785u:goto L73c7c9;
case 7587791u:goto L73c7cf;
case 7587795u:goto L73c7d3;
case 7587823u:goto L73c7ef;
case 7587832u:goto L73c7f8;
case 7587842u:goto L73c802;
case 7587847u:goto L73c807;
case 7587853u:goto L73c80d;
case 7587858u:goto L73c812;
case 7587859u:goto L73c813;
case 7587877u:goto L73c825;
case 7587882u:goto L73c82a;
case 7587898u:goto L73c83a;
case 7587905u:goto L73c841;
case 7587911u:goto L73c847;
case 7587923u:goto L73c853;
case 7587931u:goto L73c85b;
case 7587936u:goto L73c860;
case 7587945u:goto L73c869;
case 7587967u:goto L73c87f;
case 7587970u:goto L73c882;
case 7587992u:goto L73c898;
case 7587996u:goto L73c89c;
case 7588002u:goto L73c8a2;
case 7588005u:goto L73c8a5;
case 7588011u:goto L73c8ab;
case 7588017u:goto L73c8b1;
case 7588025u:goto L73c8b9;
case 7588026u:goto L73c8ba;
case 7588028u:goto L73c8bc;
case 7588029u:goto L73c8bd;
case 7588033u:goto L73c8c1;
case 7588055u:goto L73c8d7;
case 7588072u:goto L73c8e8;
case 7588085u:goto L73c8f5;
case 7588091u:goto L73c8fb;
case 7588096u:goto L73c900;
case 7588101u:goto L73c905;
case 7588125u:goto L73c91d;
case 7588133u:goto L73c925;
case 7588140u:goto L73c92c;
case 7588147u:goto L73c933;
case 7588181u:goto L73c955;
case 7588186u:goto L73c95a;
case 7588194u:goto L73c962;
case 7588206u:goto L73c96e;
case 7588223u:goto L73c97f;
case 7588236u:goto L73c98c;
case 7588247u:goto L73c997;
case 7588249u:goto L73c999;
case 7588260u:goto L73c9a4;
case 7588269u:goto L73c9ad;
case 7588291u:goto L73c9c3;
case 7588303u:goto L73c9cf;
case 7588318u:goto L73c9de;
case 7588325u:goto L73c9e5;
case 7588341u:goto L73c9f5;
case 7588361u:goto L73ca09;
case 7588368u:goto L73ca10;
case 7588374u:goto L73ca16;
case 7588404u:goto L73ca34;
case 7588411u:goto L73ca3b;
case 7588427u:goto L73ca4b;
case 7588432u:goto L73ca50;
case 7588443u:goto L73ca5b;
case 7588453u:goto L73ca65;
case 7588456u:goto L73ca68;
case 7588459u:goto L73ca6b;
case 7588463u:goto L73ca6f;
case 7588479u:goto L73ca7f;
case 7588484u:goto L73ca84;
case 7588500u:goto L73ca94;
case 7588510u:goto L73ca9e;
case 7588527u:goto L73caaf;
case 7588548u:goto L73cac4;
case 7588561u:goto L73cad1;
case 7588567u:goto L73cad7;
case 7588572u:goto L73cadc;
case 7588577u:goto L73cae1;
case 7588595u:goto L73caf3;
case 7588600u:goto L73caf8;
case 7588608u:goto L73cb00;
case 7588617u:goto L73cb09;
case 7588642u:goto L73cb22;
case 7588647u:goto L73cb27;
case 7588658u:goto L73cb32;
case 7588670u:goto L73cb3e;
case 7588676u:goto L73cb44;
case 7588677u:goto L73cb45;
case 7588688u:goto L73cb50;
case 7588708u:goto L73cb64;
case 7588714u:goto L73cb6a;
case 7588723u:goto L73cb73;
case 7588728u:goto L73cb78;
case 7588734u:goto L73cb7e;
case 7588743u:goto L73cb87;
case 7588746u:goto L73cb8a;
case 7588752u:goto L73cb90;
case 7588769u:goto L73cba1;
case 7588772u:goto L73cba4;
case 7588775u:goto L73cba7;
case 7588782u:goto L73cbae;
case 7588787u:goto L73cbb3;
case 7588789u:goto L73cbb5;
case 7588792u:goto L73cbb8;
case 7588801u:goto L73cbc1;
case 7588804u:goto L73cbc4;
case 7588816u:goto L73cbd0;
case 7588823u:goto L73cbd7;
case 7588833u:goto L73cbe1;
case 7588836u:goto L73cbe4;
case 7588847u:goto L73cbef;
case 7588852u:goto L73cbf4;
case 7588856u:goto L73cbf8;
case 7588862u:goto L73cbfe;
case 7588867u:goto L73cc03;
case 7588870u:goto L73cc06;
case 7588886u:goto L73cc16;
case 7588892u:goto L73cc1c;
case 7588899u:goto L73cc23;
case 7588909u:goto L73cc2d;
case 7588912u:goto L73cc30;
case 7588924u:goto L73cc3c;
case 7588931u:goto L73cc43;
case 7588941u:goto L73cc4d;
case 7588944u:goto L73cc50;
case 7588949u:goto L73cc55;
case 7588978u:goto L73cc72;
case 7588992u:goto L73cc80;
case 7589001u:goto L73cc89;
case 7589006u:goto L73cc8e;
case 7589020u:goto L73cc9c;
case 7589027u:goto L73cca3;
case 7589037u:goto L73ccad;
case 7589040u:goto L73ccb0;
case 7589056u:goto L73ccc0;
case 7589063u:goto L73ccc7;
case 7589073u:goto L73ccd1;
case 7589076u:goto L73ccd4;
case 7589078u:goto L73ccd6;
case 7589091u:goto L73cce3;
default:goto out_flags;}
L73c6b9:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7587513u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7587515u),p=r4-4;ST(u32,4,p,x,7587515u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7587519u),p=r4-4;ST(u32,4,p,x,7587519u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7587523u),p=r4-4;ST(u32,4,p,x,7587523u);r4=p;}
{u32 x=LD(u32,4,(32u+r4),7587527u),p=r4-4;ST(u32,4,p,x,7587527u);r4=p;}
{u32 t=7586917u,p=r4-4;ST(u32,4,p,7587536u,7587531u);r4=p;pc=t;goto out;}
L73c6d0:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7587539u);r4+=4;goto out;}
L73c6d4:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7587540u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(8536136u),7587543u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7587550u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7587552u),p=r4-4;ST(u32,4,p,x,7587552u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7587555u),p=r4-4;ST(u32,4,p,x,7587555u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7587558u),p=r4-4;ST(u32,4,p,x,7587558u);r4=p;}
if(!zf)goto L73c6f2;
L73c6eb:steps+=2;
{u32 x=8476640u,p=r4-4;ST(u32,4,p,x,7587563u);r4=p;}
goto L73c6f4;
L73c6f2:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7587570u);r4=p;}
L73c6f4:steps+=1;
{u32 t=7586917u,p=r4-4;ST(u32,4,p,7587577u,7587572u);r4=p;pc=t;goto out;}
L73c6f9:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7587580u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7587581u);r4+=4;goto out;}
L73c719:steps+=2;
{u32 x=LD(u32,4,(7970152u),7587609u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c737;
L73c722:steps+=2;
{u32 x=7970152u,p=r4-4;ST(u32,4,p,x,7587618u);r4=p;}
{u32 t=7643282u,p=r4-4;ST(u32,4,p,7587628u,7587623u);r4=p;pc=t;goto out;}
L73c72c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7587630u);r4+=4;r1=x;}
if(zf)goto L73c737;
L73c731:steps+=1;
{u32 t=LD(u32,4,(7970152u),7587633u),p=r4-4;ST(u32,4,p,7587639u,7587633u);r4=p;pc=t;goto out;}
L73c737:steps+=1;
{u32 t=7630402u,p=r4-4;ST(u32,4,p,7587644u,7587639u);r4=p;pc=t;goto out;}
L73c73c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c747;
L73c740:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7587648u);r4=p;}
{u32 t=7630846u,p=r4-4;ST(u32,4,p,7587654u,7587649u);r4=p;pc=t;goto out;}
L73c746:steps+=1;
{u32 x=LD(u32,4,r4,7587654u);r4+=4;r1=x;}
L73c747:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7587655u),p=r4-4;ST(u32,4,p,x,7587655u);r4=p;}
{u32 t=LD(u32,4,(7963188u),7587659u),p=r4-4;ST(u32,4,p,7587665u,7587659u);r4=p;pc=t;goto out;}
L73c751:steps+=1;
X->fpc=7587665u;X->fault=2;goto fault;
L73c752:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7587666u);r4=p;}
{u32 x=8296392u,p=r4-4;ST(u32,4,p,x,7587668u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7587678u,7587673u);r4=p;pc=t;goto out;}
L73c75e:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7587683u,7587678u);r4=p;pc=t;goto out;}
L73c763:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7587683u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7587683u);}
{u32 x=LD(u32,4,(88u+r0),7587687u),p=r4-4;ST(u32,4,p,x,7587687u);r4=p;}
{u32 t=LD(u32,4,(84u+r0),7587690u),p=r4-4;ST(u32,4,p,7587693u,7587690u);r4=p;pc=t;goto out;}
L73c76d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7587693u);r4=p;}
{u32 t=7587609u,p=r4-4;ST(u32,4,p,7587699u,7587694u);r4=p;pc=t;goto out;}
L73c773:steps+=7;
r0=LD(u32,4,(4294967276u+r5),7587699u);
r1=LD(u32,4,(0u+r0),7587702u);
r1=LD(u32,4,(0u+r1),7587704u);
ST(u32,4,(4294967268u+r5),r1,7587706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7587709u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7587710u);r4=p;}
{u32 t=7643441u,p=r4-4;ST(u32,4,p,7587716u,7587711u);r4=p;pc=t;goto out;}
L73c784:steps+=3;
{u32 x=LD(u32,4,r4,7587716u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7587717u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7587718u);r4+=4;goto out;}
L73c787:steps+=3;
r4=LD(u32,4,(4294967272u+r5),7587719u);
{u32 x=LD(u32,4,(4294967268u+r5),7587722u),p=r4-4;ST(u32,4,p,x,7587722u);r4=p;}
{u32 t=7561923u,p=r4-4;ST(u32,4,p,7587730u,7587725u);r4=p;pc=t;goto out;}
L73c792:steps+=1;
X->fpc=7587730u;X->fault=2;goto fault;
L73c793:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7587731u);r4=p;}
{u32 t=7630094u,p=r4-4;ST(u32,4,p,7587737u,7587732u);r4=p;pc=t;goto out;}
L73c799:steps+=1;
{u32 t=7630088u,p=r4-4;ST(u32,4,p,7587742u,7587737u);r4=p;pc=t;goto out;}
L73c79e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7587742u);r4=p;}
{u32 t=7630067u,p=r4-4;ST(u32,4,p,7587748u,7587743u);r4=p;pc=t;goto out;}
L73c7a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c7d3;
L73c7a8:steps+=3;
r6=LD(u32,4,(8u+r4),7587752u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7587756u);r4=p;}
{u32 t=7630088u,p=r4-4;ST(u32,4,p,7587762u,7587757u);r4=p;pc=t;goto out;}
L73c7b2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7587762u);r4=p;}
{u32 t=7630136u,p=r4-4;ST(u32,4,p,7587768u,7587763u);r4=p;pc=t;goto out;}
L73c7b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c7c9;
L73c7bc:steps+=1;
{u32 t=LD(u32,4,(7962840u),7587772u),p=r4-4;ST(u32,4,p,7587778u,7587772u);r4=p;pc=t;goto out;}
L73c7c2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7587778u);r4=p;}
{u32 t=LD(u32,4,(7963188u),7587779u),p=r4-4;ST(u32,4,p,7587785u,7587779u);r4=p;pc=t;goto out;}
L73c7c9:steps+=1;
{u32 t=LD(u32,4,(7962776u),7587785u),p=r4-4;ST(u32,4,p,7587791u,7587785u);r4=p;pc=t;goto out;}
L73c7cf:steps+=2;
ST(u32,4,(0u+r6),r0,7587791u);
goto L73c7ef;
L73c7d3:steps+=9;
r1=LD(u32,4,(8u+r4),7587795u);
r2=LD(u32,4,(84u+r1),7587799u);
ST(u32,4,(84u+r0),r2,7587802u);
r2=LD(u32,4,(88u+r1),7587805u);
ST(u32,4,(88u+r0),r2,7587808u);
r2=LD(u32,4,(4u+r1),7587811u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7587814u);r4=p;}
ST(u32,4,(4u+r0),r2,7587815u);
{u32 t=7630557u,p=r4-4;ST(u32,4,p,7587823u,7587818u);r4=p;pc=t;goto out;}
L73c7ef:steps+=2;
{u32 x=LD(u32,4,(7970148u),7587823u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c80d;
L73c7f8:steps+=2;
{u32 x=7970148u,p=r4-4;ST(u32,4,p,x,7587832u);r4=p;}
{u32 t=7643282u,p=r4-4;ST(u32,4,p,7587842u,7587837u);r4=p;pc=t;goto out;}
L73c802:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7587844u);r4+=4;r1=x;}
if(zf)goto L73c80d;
L73c807:steps+=1;
{u32 t=LD(u32,4,(7970148u),7587847u),p=r4-4;ST(u32,4,p,7587853u,7587847u);r4=p;pc=t;goto out;}
L73c80d:steps+=1;
{u32 t=7587666u,p=r4-4;ST(u32,4,p,7587858u,7587853u);r4=p;pc=t;goto out;}
L73c812:steps+=1;
X->fpc=7587858u;X->fault=2;goto fault;
L73c813:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7587859u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7587862u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7587863u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7587864u);r4=p;}
r7=LD(u32,4,(16u+r5),7587865u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,7587872u);
if(!zf)goto L73c841;
L73c825:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7587882u,7587877u);r4=p;pc=t;goto out;}
L73c82a:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7587882u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7587883u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7587884u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7587885u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7587886u);r4=p;}
ST(u32,4,(0u+r0),22u,7587887u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7587898u,7587893u);r4=p;pc=t;goto out;}
L73c83a:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73c8bd;
L73c841:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7587905u);r4=p;}
{u32 t=7630094u,p=r4-4;ST(u32,4,p,7587911u,7587906u);r4=p;pc=t;goto out;}
L73c847:steps+=3;
{u32 x=532u,p=r4-4;ST(u32,4,p,x,7587911u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7587916u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7587923u,7587918u);r4=p;pc=t;goto out;}
L73c853:steps+=5;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7587927u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7587928u);r4+=4;r1=x;}
if(zf)goto L73c8a5;
L73c85b:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7587936u,7587931u);r4=p;pc=t;goto out;}
L73c860:steps+=3;
{u32 x=LD(u32,4,(108u+r0),7587936u),p=r4-4;ST(u32,4,p,x,7587936u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7587939u);r4=p;}
{u32 t=7630222u,p=r4-4;ST(u32,4,p,7587945u,7587940u);r4=p;pc=t;goto out;}
L73c869:steps+=9;
r0=LD(u32,4,(20u+r5),7587945u);
{u32 x=LD(u32,4,(4u+r6),7587948u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7587948u);}
ST(u32,4,(88u+r6),r0,7587952u);
r0=LD(u32,4,(28u+r5),7587955u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7587960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7587961u);r4+=4;r1=x;}
ST(u32,4,(84u+r6),r7,7587962u);
if(!zf)goto L73c882;
L73c87f:steps+=1;
r0=(16u+r5);
L73c882:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7587970u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7587971u),p=r4-4;ST(u32,4,p,x,7587971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7587974u);r4=p;}
{u32 x=7587731u,p=r4-4;ST(u32,4,p,x,7587975u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7587980u),p=r4-4;ST(u32,4,p,x,7587980u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7587983u),p=r4-4;ST(u32,4,p,x,7587983u);r4=p;}
{u32 t=LD(u32,4,(7962768u),7587986u),p=r4-4;ST(u32,4,p,7587992u,7587986u);r4=p;pc=t;goto out;}
L73c898:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c8bc;
L73c89c:steps+=1;
{u32 t=LD(u32,4,(7962840u),7587996u),p=r4-4;ST(u32,4,p,7588002u,7587996u);r4=p;pc=t;goto out;}
L73c8a2:steps+=1;
ST(u32,4,(4294967292u+r5),r0,7588002u);
L73c8a5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588005u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7588011u,7588006u);r4=p;pc=t;goto out;}
L73c8ab:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7588011u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7588014u);r4+=4;r1=x;}
if(zf)goto L73c8ba;
L73c8b1:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7588017u),p=r4-4;ST(u32,4,p,x,7588017u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7588025u,7588020u);r4=p;pc=t;goto out;}
L73c8b9:steps+=1;
{u32 x=LD(u32,4,r4,7588025u);r4+=4;r1=x;}
L73c8ba:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73c8bc:steps+=1;
{u32 x=LD(u32,4,r4,7588028u);r4+=4;r6=x;}
L73c8bd:steps+=4;
{u32 x=LD(u32,4,r4,7588029u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7588030u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7588031u);r4+=4;
{pc=LD(u32,4,r4,7588032u);r4+=4;goto out;}
L73c8c1:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7588033u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588036u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588037u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588038u);r4=p;}
r6=65535u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588044u);r4=p;}
{u32 x=4927u,p=r4-4;ST(u32,4,p,x,7588045u);r4=p;}
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7588055u,7588050u);r4=p;pc=t;goto out;}
L73c8d7:steps+=7;
r7=r0;
r0=LD(u32,4,(14u+r5),7588057u);
{u32 x=((r0>>0)&65535u),y=(32752u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r0>>0)&65535u),y=(32752u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7588068u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7588069u);r4+=4;r1=x;}
if(!zf)goto L73c962;
L73c8e8:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588072u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588072u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588075u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588076u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588077u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588077u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7678078u,p=r4-4;ST(u32,4,p,7588085u,7588080u);r4=p;pc=t;goto out;}
L73c8f5:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7588087u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7588088u);r4+=4;r1=x;}
if(((sf^of)|zf))goto L73c933;
L73c8fb:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73c925;
L73c900:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c933;
L73c905:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588101u;if(X->exec(X->cpu,17,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588101u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588104u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588108u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588112u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588112u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588115u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588115u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,7588118u);r4=p;}
{u32 t=7681185u,p=r4-4;ST(u32,4,p,7588125u,7588120u);r4=p;pc=t;goto out;}
L73c91d:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73ca6b;
L73c925:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588134u);r4=p;}
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7588140u,7588135u);r4=p;pc=t;goto out;}
L73c92c:steps+=3;
{u32 x=LD(u32,4,r4,7588140u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7588141u);r4+=4;r1=x;}
goto L73ca68;
L73c933:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588147u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588147u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588150u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588151u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588151u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588160u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588160u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588164u;if(X->exec(X->cpu,17,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588164u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588167u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588171u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588171u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588174u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588174u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,7588177u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7588179u);r4=p;}
L73c955:steps+=1;
{u32 t=7681466u,p=r4-4;ST(u32,4,p,7588186u,7588181u);r4=p;pc=t;goto out;}
L73c95a:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73ca6b;
L73c962:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588194u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588194u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588196u;if(X->exec(X->cpu,24,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588196u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588199u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588199u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=7588133u;goto out_flags;}goto L73c925;}
L73c96e:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588206u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588206u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588212u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588213u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588214u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588215u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588215u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7678169u,p=r4-4;ST(u32,4,p,7588223u,7588218u);r4=p;pc=t;goto out;}
L73c97f:steps+=5;
r0=LD(u32,4,(16u+r5),7588223u);
r1=LD(u32,4,(4294967292u+r5),7588226u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L73c999;
L73c98c:steps+=4;
r2=2147483648u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73ca10;
L73c997:steps+=1;
goto L73c9a4;
L73c999:steps+=4;
r2=2147483647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73c9ad;
L73c9a4:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2560u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73c9de;
L73c9ad:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588269u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588273u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588277u;if(X->exec(X->cpu,4,70239903636744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588277u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588283u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588283u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7678344u,p=r4-4;ST(u32,4,p,7588291u,7588286u);r4=p;pc=t;goto out;}
L73c9c3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588291u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588291u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588295u;if(X->exec(X->cpu,17,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588295u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588298u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588298u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588301u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588302u);r4=p;}
L73c9cf:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588303u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588303u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588306u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588306u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,7588309u);r4=p;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,7588311u);r4=p;}
{if(steps>=X->end){pc=7588181u;goto out_flags;}goto L73c955;}
L73c9de:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73ca09;
L73c9e5:steps+=6;
{u32 x=r0,y=(4294965760u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588330u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588332u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588333u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588333u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7677936u,p=r4-4;ST(u32,4,p,7588341u,7588336u);r4=p;pc=t;goto out;}
L73c9f5:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588344u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588348u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588348u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588352u;if(X->exec(X->cpu,17,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588352u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588355u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588355u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7588303u;goto out_flags;}goto L73c9cf;}
L73ca09:steps+=2;
{u32 x=r0,y=(4294964739u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L73ca34;
L73ca10:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588368u;if(X->exec(X->cpu,27,70239903327736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588368u;}LOAD_REGS;LOAD_FLAGS;
L73ca16:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588374u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588378u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588378u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588382u;if(X->exec(X->cpu,17,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588382u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588385u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588385u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588389u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588392u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588392u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,7588395u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7588397u);r4=p;}
{if(steps>=X->end){pc=7588181u;goto out_flags;}goto L73c955;}
L73ca34:steps+=2;
{u32 x=r0,y=(4294966275u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L73ca50;
L73ca3b:steps+=6;
{u32 x=r0,y=(1536u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588416u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588417u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588418u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588419u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588419u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7677936u,p=r4-4;ST(u32,4,p,7588427u,7588422u);r4=p;pc=t;goto out;}
L73ca4b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7588374u;goto out_flags;}goto L73ca16;}
L73ca50:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588432u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588433u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588434u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588435u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588435u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7677936u,p=r4-4;ST(u32,4,p,7588443u,7588438u);r4=p;pc=t;goto out;}
L73ca5b:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588443u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588444u;if(X->exec(X->cpu,5,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588444u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588447u);r4=p;}
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7588453u,7588448u);r4=p;pc=t;goto out;}
L73ca65:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73ca68:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588456u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588456u;}LOAD_REGS;LOAD_FLAGS;
L73ca6b:steps+=4;
{u32 x=LD(u32,4,r4,7588459u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7588460u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7588461u);r4+=4;
{pc=LD(u32,4,r4,7588462u);r4+=4;goto out;}
L73ca6f:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7588463u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588466u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588467u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588468u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588469u);r4=p;}
r7=LD(u32,4,(16u+r5),7588470u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ca9e;
L73ca7f:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7588484u,7588479u);r4=p;pc=t;goto out;}
L73ca84:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588484u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588485u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588486u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588487u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588488u);r4=p;}
ST(u32,4,(0u+r0),22u,7588489u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7588500u,7588495u);r4=p;pc=t;goto out;}
L73ca94:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588500u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588500u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73cb45;
L73ca9e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588510u);r4=p;}
r6=65535u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588516u);r4=p;}
{u32 x=4927u,p=r4-4;ST(u32,4,p,x,7588517u);r4=p;}
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7588527u,7588522u);r4=p;pc=t;goto out;}
L73caaf:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588527u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588527u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r5),r0,7588530u);
r0=LD(u32,4,(14u+r5),7588533u);
{u32 x=((r0>>0)&65535u),y=(32752u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r0>>0)&65535u),y=(32752u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7588544u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7588545u);r4+=4;r1=x;}
if(!zf)goto L73cb27;
L73cac4:steps+=5;
{u32 x=LD(u32,4,(0u+r7),7588548u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7588548u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588551u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588552u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588553u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588553u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7678078u,p=r4-4;ST(u32,4,p,7588561u,7588556u);r4=p;pc=t;goto out;}
L73cad1:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7588563u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7588564u);r4+=4;r1=x;}
if(((sf^of)|zf))goto L73cb00;
L73cad7:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73caf8;
L73cadc:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73cb00;
L73cae1:steps+=7;
{u32 x=LD(u32,4,(16u+r5),7588577u),p=r4-4;ST(u32,4,p,x,7588577u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588580u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588580u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588583u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588584u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588585u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588585u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,7588588u);r4=p;}
{u32 t=7681102u,p=r4-4;ST(u32,4,p,7588595u,7588590u);r4=p;pc=t;goto out;}
L73caf3:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73cb44;
L73caf8:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588600u;if(X->exec(X->cpu,4,70239903636752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588600u;}LOAD_REGS;LOAD_FLAGS;
goto L73cb09;
L73cb00:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588608u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588611u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588611u;}LOAD_REGS;LOAD_FLAGS;
L73cb09:steps+=8;
{u32 x=LD(u32,4,(16u+r5),7588617u),p=r4-4;ST(u32,4,p,x,7588617u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588623u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588623u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588627u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588627u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588630u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588630u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,7588633u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7588635u);r4=p;}
{u32 t=7681280u,p=r4-4;ST(u32,4,p,7588642u,7588637u);r4=p;pc=t;goto out;}
L73cb22:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73cb44;
L73cb27:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588647u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588648u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588649u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588650u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588650u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7678169u,p=r4-4;ST(u32,4,p,7588658u,7588653u);r4=p;pc=t;goto out;}
L73cb32:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588658u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588659u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588659u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(16u+r5),7588662u),p=r4-4;ST(u32,4,p,x,7588662u);r4=p;}
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7588670u,7588665u);r4=p;pc=t;goto out;}
L73cb3e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7588670u;if(X->exec(X->cpu,4,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7588670u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73cb44:steps+=1;
{u32 x=LD(u32,4,r4,7588676u);r4+=4;r6=x;}
L73cb45:steps+=4;
{u32 x=LD(u32,4,r4,7588677u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7588678u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7588679u);r4+=4;
{pc=LD(u32,4,r4,7588680u);r4+=4;goto out;}
L73cb50:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7588688u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588691u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588695u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588697u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588698u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588699u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588701u);r4=p;}
r2=LD(u32,4,(12u+r5),7588702u);
r1=(0u+r1);
L73cb64:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7588708u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L73cb73;
L73cb6a:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588717u;if(X->exec(X->cpu,101,67147518705664ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7588717u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7588708u;goto out_flags;}goto L73cb64;}
L73cb73:steps+=2;
r6=LD(u32,4,(8u+r5),7588723u);
r7=r7;
L73cb78:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7588728u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L73cb8a;
L73cb7e:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7588737u;if(X->exec(X->cpu,102,67147518705664ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7588737u;}LOAD_REGS;LOAD_FLAGS;
if(!cf){if(steps>=X->end){pc=7588728u;goto out_flags;}goto L73cb78;}
L73cb87:steps+=1;
r0=(4294967295u+r6);
L73cb8a:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7588749u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7588750u);r4+=4;
{pc=LD(u32,4,r4,7588751u);r4+=4;goto out;}
L73cb90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7588752u);r4=p;}
r5=r4;
r0=LD(u32,4,(8u+r5),7588755u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588759u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588760u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73cbb8;
L73cba1:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73cbae;
L73cba4:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L73cbc1;
L73cba7:steps+=2;
r6=8536100u;
goto L73cbb3;
L73cbae:steps+=1;
r6=8536080u;
L73cbb3:steps+=1;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7588787u);r4=p;}
L73cbb5:steps+=2;
{u32 x=LD(u32,4,r4,7588789u);r4+=4;r7=x;}
goto L73cbc4;
L73cbb8:steps+=3;
r6=8536064u;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7588797u);r4=p;}
{if(steps>=X->end){pc=7588789u;goto out_flags;}goto L73cbb5;}
L73cbc1:steps+=1;
r6=LD(u32,4,(8u+r5),7588801u);
L73cbc4:steps+=4;
{u32 x=8093924u,p=r4-4;ST(u32,4,p,x,7588804u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588810u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7588816u,7588811u);r4=p;pc=t;goto out;}
L73cbd0:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73cbe4;
L73cbd7:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588823u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588824u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588825u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588826u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588827u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7588833u,7588828u);r4=p;pc=t;goto out;}
L73cbe1:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73cbe4:steps+=4;
r0=(1u+r6);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),7588839u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73cbf8;
L73cbef:steps+=2;
{u32 x=((r1>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73cbf8;
L73cbf4:steps+=2;
ST(u8,1,(0u+r0),92u,7588852u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73cbf8:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7588856u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73cc03;
L73cbfe:steps+=2;
ST(u8,1,(0u+r0),116u,7588862u);
goto L73cc06;
L73cc03:steps+=1;
ST(u8,1,(0u+r0),115u,7588867u);
L73cc06:steps+=8;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7588875u);r4=p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7588879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588880u);r4=p;}
{u32 t=7682214u,p=r4-4;ST(u32,4,p,7588886u,7588881u);r4=p;pc=t;goto out;}
L73cc16:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7588886u);r4=p;}
{u32 t=7625036u,p=r4-4;ST(u32,4,p,7588892u,7588887u);r4=p;pc=t;goto out;}
L73cc1c:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73cc30;
L73cc23:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588899u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588900u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588901u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588902u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588903u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7588909u,7588904u);r4=p;pc=t;goto out;}
L73cc2d:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73cc30:steps+=4;
{u32 x=8115440u,p=r4-4;ST(u32,4,p,x,7588912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588917u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588918u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7588924u,7588919u);r4=p;pc=t;goto out;}
L73cc3c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73cc50;
L73cc43:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588931u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588932u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588933u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588934u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588935u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7588941u,7588936u);r4=p;pc=t;goto out;}
L73cc4d:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73cc50:steps+=5;
{u32 x=LD(u32,4,r4,7588944u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7588945u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7588946u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7588947u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7588948u);r4+=4;goto out;}
L73cc55:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7588949u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7588955u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7588962u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588965u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588966u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588967u);r4=p;}
r7=r1;
{u32 x=46u,p=r4-4;ST(u32,4,p,x,7588970u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7588972u);r4=p;}
{u32 t=7682412u,p=r4-4;ST(u32,4,p,7588978u,7588973u);r4=p;pc=t;goto out;}
L73cc72:steps+=7;
r6=r0;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7588980u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7588985u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7588986u);r4=p;}
{u32 t=7587540u,p=r4-4;ST(u32,4,p,7588992u,7588987u);r4=p;pc=t;goto out;}
L73cc80:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),7588996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L73cc8e;
L73cc89:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73ccd6;
L73cc8e:steps+=6;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7589006u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7589008u);r4=p;}
r1=(4294967284u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7589013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7589014u);r4=p;}
{u32 t=7625036u,p=r4-4;ST(u32,4,p,7589020u,7589015u);r4=p;pc=t;goto out;}
L73cc9c:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ccb0;
L73cca3:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589027u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589028u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589029u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589031u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7589037u,7589032u);r4=p;pc=t;goto out;}
L73ccad:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73ccb0:steps+=7;
r0=(4294967284u+r5);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r5),7589045u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7589048u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7589049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7589050u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7589056u,7589051u);r4=p;pc=t;goto out;}
L73ccc0:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ccd4;
L73ccc7:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589063u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589064u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589065u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589066u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589067u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7589073u,7589068u);r4=p;pc=t;goto out;}
L73ccd1:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73ccd4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73ccd6:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7589078u);
{u32 x=LD(u32,4,r4,7589081u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7589082u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7589085u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7589091u,7589086u);r4=p;pc=t;goto out;}
L73cce3:steps+=2;
r4=r5;r5=LD(u32,4,r4,7589091u);r4+=4;
{pc=LD(u32,4,r4,7589092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73cce5(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7589093u:goto L73cce5;
case 7589100u:goto L73ccec;
case 7589112u:goto L73ccf8;
case 7589122u:goto L73cd02;
case 7589134u:goto L73cd0e;
case 7589139u:goto L73cd13;
case 7589149u:goto L73cd1d;
case 7589156u:goto L73cd24;
case 7589163u:goto L73cd2b;
case 7589172u:goto L73cd34;
case 7589181u:goto L73cd3d;
case 7589188u:goto L73cd44;
case 7589193u:goto L73cd49;
case 7589201u:goto L73cd51;
case 7589204u:goto L73cd54;
case 7589215u:goto L73cd5f;
case 7589225u:goto L73cd69;
case 7589232u:goto L73cd70;
case 7589238u:goto L73cd76;
case 7589245u:goto L73cd7d;
case 7589250u:goto L73cd82;
case 7589256u:goto L73cd88;
case 7589265u:goto L73cd91;
case 7589270u:goto L73cd96;
case 7589277u:goto L73cd9d;
case 7589285u:goto L73cda5;
case 7589296u:goto L73cdb0;
case 7589301u:goto L73cdb5;
case 7589307u:goto L73cdbb;
case 7589313u:goto L73cdc1;
case 7589325u:goto L73cdcd;
case 7589329u:goto L73cdd1;
case 7589333u:goto L73cdd5;
case 7589339u:goto L73cddb;
case 7589346u:goto L73cde2;
case 7589356u:goto L73cdec;
case 7589359u:goto L73cdef;
case 7589371u:goto L73cdfb;
case 7589387u:goto L73ce0b;
case 7589391u:goto L73ce0f;
case 7589395u:goto L73ce13;
case 7589397u:goto L73ce15;
case 7589404u:goto L73ce1c;
case 7589406u:goto L73ce1e;
case 7589411u:goto L73ce23;
case 7589413u:goto L73ce25;
case 7589418u:goto L73ce2a;
case 7589487u:goto L73ce6f;
case 7589516u:goto L73ce8c;
case 7589524u:goto L73ce94;
case 7589536u:goto L73cea0;
case 7589558u:goto L73ceb6;
case 7589563u:goto L73cebb;
case 7589578u:goto L73ceca;
case 7589586u:goto L73ced2;
case 7589595u:goto L73cedb;
case 7589600u:goto L73cee0;
case 7589605u:goto L73cee5;
case 7589612u:goto L73ceec;
case 7589619u:goto L73cef3;
case 7589640u:goto L73cf08;
case 7589653u:goto L73cf15;
case 7589660u:goto L73cf1c;
case 7589670u:goto L73cf26;
case 7589673u:goto L73cf29;
case 7589689u:goto L73cf39;
case 7589693u:goto L73cf3d;
case 7589707u:goto L73cf4b;
case 7589735u:goto L73cf67;
case 7589741u:goto L73cf6d;
case 7589748u:goto L73cf74;
case 7589758u:goto L73cf7e;
case 7589761u:goto L73cf81;
case 7589774u:goto L73cf8e;
case 7589781u:goto L73cf95;
case 7589791u:goto L73cf9f;
case 7589796u:goto L73cfa4;
case 7589810u:goto L73cfb2;
case 7589820u:goto L73cfbc;
case 7589825u:goto L73cfc1;
case 7589834u:goto L73cfca;
case 7589846u:goto L73cfd6;
case 7589858u:goto L73cfe2;
case 7589868u:goto L73cfec;
case 7589870u:goto L73cfee;
case 7589893u:goto L73d005;
case 7589901u:goto L73d00d;
case 7589915u:goto L73d01b;
case 7589921u:goto L73d021;
case 7589926u:goto L73d026;
case 7589930u:goto L73d02a;
case 7589935u:goto L73d02f;
case 7589940u:goto L73d034;
case 7589946u:goto L73d03a;
case 7589952u:goto L73d040;
case 7589960u:goto L73d048;
case 7589968u:goto L73d050;
case 7589971u:goto L73d053;
case 7590005u:goto L73d075;
case 7590008u:goto L73d078;
case 7590020u:goto L73d084;
case 7590027u:goto L73d08b;
case 7590032u:goto L73d090;
case 7590034u:goto L73d092;
case 7590036u:goto L73d094;
case 7590041u:goto L73d099;
case 7590042u:goto L73d09a;
case 7590047u:goto L73d09f;
case 7590052u:goto L73d0a4;
case 7590058u:goto L73d0aa;
case 7590059u:goto L73d0ab;
case 7590066u:goto L73d0b2;
case 7590068u:goto L73d0b4;
case 7590087u:goto L73d0c7;
default:goto out_flags;}
L73cce5:steps+=2;
{u32 x=LD(u32,4,(8478260u),7589093u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8478260u),z,7589093u);}
{pc=LD(u32,4,r4,7589099u);r4+=4;goto out;}
L73ccec:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7589100u);r4=p;}
{u32 x=8296424u,p=r4-4;ST(u32,4,p,x,7589102u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7589112u,7589107u);r4=p;pc=t;goto out;}
L73ccf8:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,7589114u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7589122u,7589117u);r4=p;pc=t;goto out;}
L73cd02:steps+=4;
r0=LD(u32,4,(0u+r0),7589122u);
ST(u32,4,(4294967264u+r5),r0,7589124u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7589127u);r4=p;}
{u32 t=7642808u,p=r4-4;ST(u32,4,p,7589134u,7589129u);r4=p;pc=t;goto out;}
L73cd0e:steps+=3;
{u32 x=LD(u32,4,r4,7589134u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73cd24;
L73cd13:steps+=3;
r0=LD(u32,4,(24u+r5),7589139u);
ST(u32,4,(0u+r0),r3,7589142u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7589149u,7589144u);r4=p;pc=t;goto out;}
L73cd1d:steps+=2;
r0=LD(u32,4,(0u+r0),7589149u);
goto L73ce25;
L73cd24:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7589156u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7589163u,7589158u);r4=p;pc=t;goto out;}
L73cd2b:steps+=4;
{u32 x=LD(u32,4,r4,7589163u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7589164u);
{u32 x=LD(u32,4,(16u+r5),7589167u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73cd3d;
L73cd34:steps+=3;
r7=8536064u;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7589177u);r4=p;}
goto L73cd44;
L73cd3d:steps+=2;
r7=8536100u;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7589186u);r4=p;}
L73cd44:steps+=3;
{u32 x=LD(u32,4,r4,7589188u);r4+=4;r6=x;}
{u32 x=LD(u8,1,(0u+r7),7589189u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73cd54;
L73cd49:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7589193u),p=r4-4;ST(u32,4,p,x,7589193u);r4=p;}
{u32 t=7588752u,p=r4-4;ST(u32,4,p,7589201u,7589196u);r4=p;pc=t;goto out;}
L73cd51:steps+=2;
{u32 x=LD(u32,4,r4,7589201u);r4+=4;r1=x;}
goto L73cd69;
L73cd54:steps+=4;
{u32 x=LD(u32,4,(20u+r5),7589204u),p=r4-4;ST(u32,4,p,x,7589204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7589207u);r4=p;}
r1=r7;
{u32 t=7588949u,p=r4-4;ST(u32,4,p,7589215u,7589210u);r4=p;pc=t;goto out;}
L73cd5f:steps+=4;
{u32 x=LD(u32,4,r4,7589215u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7589218u);r4+=4;r1=x;}
if(!zf)goto L73cdef;
L73cd69:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589225u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7589226u);r4=p;}
{u32 t=7677295u,p=r4-4;ST(u32,4,p,7589232u,7589227u);r4=p;pc=t;goto out;}
L73cd70:steps+=4;
{u32 x=LD(u32,4,r4,7589232u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7589233u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7589204u;goto out_flags;}goto L73cd54;}
L73cd76:steps+=3;
r6=LD(u32,4,(8u+r5),7589238u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73cdb0;
L73cd7d:steps+=1;
{u32 t=7630402u,p=r4-4;ST(u32,4,p,7589250u,7589245u);r4=p;pc=t;goto out;}
L73cd82:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73cd91;
L73cd88:steps+=2;
ST(u32,4,(4294967268u+r5),12u,7589256u);
goto L73cdef;
L73cd91:steps+=2;
{u32 x=LD(u32,4,(44u+r6),7589265u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73cda5;
L73cd96:steps+=2;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7589270u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7589277u,7589272u);r4=p;pc=t;goto out;}
L73cd9d:steps+=4;
{u32 x=LD(u32,4,r4,7589277u);r4+=4;r1=x;}
ST(u32,4,(44u+r6),r0,7589278u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7589256u;goto out_flags;}goto L73cd88;}
L73cda5:steps+=5;
r6=LD(u32,4,(44u+r6),7589285u);
ST(u32,4,(8u+r5),r6,7589288u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7589291u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7589292u);r4=p;}
goto L73cdd5;
L73cdb0:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7589296u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73cdd1;
L73cdb5:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7589301u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7589307u,7589302u);r4=p;pc=t;goto out;}
L73cdbb:steps+=3;
{u32 x=LD(u32,4,r4,7589307u);r4+=4;r1=x;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),7589308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L73cdd1;
L73cdc1:steps+=3;
ST(u32,4,(4294967268u+r5),34u,7589313u);
{u32 x=LD(u32,4,(12u+r5),7589320u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73cdef;
L73cdcd:steps+=2;
ST(u8,1,(0u+r6),((r3>>0)&255u),7589325u);
goto L73cdef;
L73cdd1:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7589329u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7589330u),p=r4-4;ST(u32,4,p,x,7589330u);r4=p;}
L73cdd5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7589333u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7589339u,7589334u);r4=p;pc=t;goto out;}
L73cddb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73cdef;
L73cde2:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589346u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589347u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589348u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589349u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589350u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7589356u,7589351u);r4=p;pc=t;goto out;}
L73cdec:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73cdef:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7589359u);
{u32 t=7589397u,p=r4-4;ST(u32,4,p,7589371u,7589366u);r4=p;pc=t;goto out;}
L73cdfb:steps+=5;
r0=LD(u32,4,(24u+r5),7589371u);
r1=LD(u32,4,(8u+r5),7589374u);
ST(u32,4,(0u+r0),r1,7589377u);
r6=LD(u32,4,(4294967268u+r5),7589379u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7589387u,7589382u);r4=p;pc=t;goto out;}
L73ce0b:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ce1e;
L73ce0f:steps+=2;
ST(u32,4,(0u+r0),r6,7589391u);
goto L73ce23;
L73ce13:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L73ce15:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7589397u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7589404u,7589399u);r4=p;pc=t;goto out;}
L73ce1c:steps+=2;
{u32 x=LD(u32,4,r4,7589404u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7589405u);r4+=4;goto out;}
L73ce1e:steps+=2;
r1=LD(u32,4,(4294967264u+r5),7589406u);
ST(u32,4,(0u+r0),r1,7589409u);
L73ce23:steps+=1;
r0=r6;
L73ce25:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7589418u,7589413u);r4=p;pc=t;goto out;}
L73ce2a:steps+=1;
{pc=LD(u32,4,r4,7589418u);r4+=4;goto out;}
L73ce6f:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7589487u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7589490u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7589491u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7589491u);}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7589498u);r4=p;}
{u32 x=32767u,p=r4-4;ST(u32,4,p,x,7589499u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7589504u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7589506u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7589508u),p=r4-4;ST(u32,4,p,x,7589508u);r4=p;}
{u32 t=7589100u,p=r4-4;ST(u32,4,p,7589516u,7589511u);r4=p;pc=t;goto out;}
L73ce8c:steps+=4;
r0=LD(u32,4,(4294967292u+r5),7589516u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7589522u);r4+=4;
{pc=LD(u32,4,r4,7589523u);r4+=4;goto out;}
L73ce94:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7589524u);r4=p;}
{u32 x=8296456u,p=r4-4;ST(u32,4,p,x,7589526u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7589536u,7589531u);r4=p;pc=t;goto out;}
L73cea0:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967252u+r5),r3,7589538u);
ST(u32,4,(4294967256u+r5),r3,7589541u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r5),7589546u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ced2;
L73ceb6:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7589563u,7589558u);r4=p;pc=t;goto out;}
L73cebb:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7589563u);r4=p;}
{u32 x=LD(u32,4,r4,7589565u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7589566u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589568u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589569u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589570u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589571u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589572u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7589578u,7589573u);r4=p;pc=t;goto out;}
L73ceca:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73d092;
L73ced2:steps+=3;
ST(u32,4,(0u+r0),r3,7589586u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7589588u);r4=p;}
{u32 t=7642808u,p=r4-4;ST(u32,4,p,7589595u,7589590u);r4=p;pc=t;goto out;}
L73cedb:steps+=3;
{u32 x=LD(u32,4,r4,7589595u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ceec;
L73cee0:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7589605u,7589600u);r4=p;pc=t;goto out;}
L73cee5:steps+=2;
r0=LD(u32,4,(0u+r0),7589605u);
goto L73d094;
L73ceec:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7589612u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7589619u,7589614u);r4=p;pc=t;goto out;}
L73cef3:steps+=5;
{u32 x=LD(u32,4,r4,7589619u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7589620u);
r7=8536080u;
{u32 x=LD(u8,1,(8536080u),7589628u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73cfa4;
L73cf08:steps+=4;
{u32 x=8093924u,p=r4-4;ST(u32,4,p,x,7589640u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7589645u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7589647u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7589653u,7589648u);r4=p;pc=t;goto out;}
L73cf15:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73cf29;
L73cf1c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589660u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589661u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589662u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589663u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589664u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7589670u,7589665u);r4=p;pc=t;goto out;}
L73cf26:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73cf29:steps+=4;
ST(u32,4,(4294967268u+r5),8536081u,7589673u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8536080u),7589680u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73cf4b;
L73cf39:steps+=2;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73cf4b;
L73cf3d:steps+=2;
ST(u8,1,(8536081u),92u,7589693u);
ST(u32,4,(4294967268u+r5),8536082u,7589700u);
L73cf4b:steps+=9;
r0=LD(u32,4,(4294967268u+r5),7589707u);
ST(u8,1,(0u+r0),116u,7589710u);
{u32 x=LD(u32,4,(4294967268u+r5),7589713u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7589713u);}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7589716u);r4=p;}
r0=8536098u;
{u32 x=r0,y=(LD(u32,4,(4294967268u+r5),7589723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7589726u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7589727u),p=r4-4;ST(u32,4,p,x,7589727u);r4=p;}
{u32 t=7682214u,p=r4-4;ST(u32,4,p,7589735u,7589730u);r4=p;pc=t;goto out;}
L73cf67:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7589735u);r4=p;}
{u32 t=7625036u,p=r4-4;ST(u32,4,p,7589741u,7589736u);r4=p;pc=t;goto out;}
L73cf6d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73cf81;
L73cf74:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589748u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589749u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589750u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589751u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589752u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7589758u,7589753u);r4=p;pc=t;goto out;}
L73cf7e:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73cf81:steps+=4;
{u32 x=8115440u,p=r4-4;ST(u32,4,p,x,7589761u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7589766u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7589768u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7589774u,7589769u);r4=p;pc=t;goto out;}
L73cf8e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73cfbc;
L73cf95:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589781u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589782u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589783u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7589785u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7589791u,7589786u);r4=p;pc=t;goto out;}
L73cf9f:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73cfbc;
L73cfa4:steps+=4;
{u32 x=2147483647u,p=r4-4;ST(u32,4,p,x,7589796u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7589801u);r4=p;}
r1=r7;
{u32 t=7588949u,p=r4-4;ST(u32,4,p,7589810u,7589805u);r4=p;pc=t;goto out;}
L73cfb2:steps+=4;
{u32 x=LD(u32,4,r4,7589810u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7589811u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d075;
L73cfbc:steps+=1;
{u32 t=7640870u,p=r4-4;ST(u32,4,p,7589825u,7589820u);r4=p;pc=t;goto out;}
L73cfc1:steps+=4;
r6=r0;
ST(u32,4,(4294967260u+r5),r6,7589827u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73cfd6;
L73cfca:steps+=2;
ST(u32,4,(4294967252u+r5),24u,7589834u);
goto L73d078;
L73cfd6:steps+=2;
ST(u32,4,(4294967256u+r5),1u,7589846u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7589858u,7589853u);r4=p;pc=t;goto out;}
L73cfe2:steps+=3;
r0=LD(u32,4,(0u+r0),7589858u);
ST(u32,4,(4294967248u+r5),r0,7589860u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7589868u,7589863u);r4=p;pc=t;goto out;}
L73cfec:steps+=1;
ST(u32,4,(0u+r0),r3,7589868u);
L73cfee:steps+=7;
{u32 x=384u,p=r4-4;ST(u32,4,p,x,7589870u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7589875u),p=r4-4;ST(u32,4,p,x,7589875u);r4=p;}
{u32 x=34114u,p=r4-4;ST(u32,4,p,x,7589878u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7589883u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7589887u);r4=p;}
{u32 t=7684712u,p=r4-4;ST(u32,4,p,7589893u,7589888u);r4=p;pc=t;goto out;}
L73d005:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d021;
L73d00d:steps+=4;
{u32 x=2147483647u,p=r4-4;ST(u32,4,p,x,7589901u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7589906u);r4=p;}
r1=r7;
{u32 t=7588949u,p=r4-4;ST(u32,4,p,7589915u,7589910u);r4=p;pc=t;goto out;}
L73d01b:steps+=4;
{u32 x=LD(u32,4,r4,7589915u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7589916u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7589870u;goto out_flags;}goto L73cfee;}
L73d021:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7589926u,7589921u);r4=p;pc=t;goto out;}
L73d026:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7589926u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d034;
L73d02a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7589935u,7589930u);r4=p;pc=t;goto out;}
L73d02f:steps+=2;
r1=LD(u32,4,(4294967248u+r5),7589935u);
ST(u32,4,(0u+r0),r1,7589938u);
L73d034:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7589940u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d078;
L73d03a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7589946u);r4=p;}
{u32 t=7682600u,p=r4-4;ST(u32,4,p,7589952u,7589947u);r4=p;pc=t;goto out;}
L73d040:steps+=4;
{u32 x=LD(u32,4,r4,7589952u);r4+=4;r1=x;}
ST(u32,4,(28u+r6),r0,7589953u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d053;
L73d048:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7589960u),p=r4-4;ST(u32,4,p,x,7589960u);r4=p;}
{u32 t=7642356u,p=r4-4;ST(u32,4,p,7589968u,7589963u);r4=p;pc=t;goto out;}
L73d050:steps+=2;
{u32 x=LD(u32,4,r4,7589968u);r4+=4;r1=x;}
goto L73d078;
L73d053:steps+=11;
ST(u32,4,(4u+r6),r3,7589971u);
ST(u32,4,(0u+r6),r3,7589974u);
ST(u32,4,(8u+r6),r3,7589976u);
r0=LD(u32,4,(8538712u),7589979u);
{u32 x=r0,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,7589989u);
r0=LD(u32,4,(4294967264u+r5),7589992u);
ST(u32,4,(16u+r6),r0,7589995u);
r0=LD(u32,4,(8u+r5),7589998u);
ST(u32,4,(0u+r0),r6,7590001u);
goto L73d078;
L73d075:steps+=1;
r6=LD(u32,4,(4294967260u+r5),7590005u);
L73d078:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7590008u);
{u32 t=7590047u,p=r4-4;ST(u32,4,p,7590020u,7590015u);r4=p;pc=t;goto out;}
L73d084:steps+=3;
r6=LD(u32,4,(4294967252u+r5),7590020u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d092;
L73d08b:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7590032u,7590027u);r4=p;pc=t;goto out;}
L73d090:steps+=1;
ST(u32,4,(0u+r0),r6,7590032u);
L73d092:steps+=1;
r0=r6;
L73d094:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7590041u,7590036u);r4=p;pc=t;goto out;}
L73d099:steps+=1;
{pc=LD(u32,4,r4,7590041u);r4+=4;goto out;}
L73d09a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(4294967260u+r5),7590044u);
L73d09f:steps+=2;
{u32 x=LD(u32,4,(4294967256u+r5),7590047u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d0ab;
L73d0a4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590052u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7590058u,7590053u);r4=p;pc=t;goto out;}
L73d0aa:steps+=1;
{u32 x=LD(u32,4,r4,7590058u);r4+=4;r1=x;}
L73d0ab:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7590059u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7590066u,7590061u);r4=p;pc=t;goto out;}
L73d0b2:steps+=2;
{u32 x=LD(u32,4,r4,7590066u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7590067u);r4+=4;goto out;}
L73d0b4:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7590068u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7590071u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7590072u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7590072u);}
r0=(4294967292u+r5);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7590079u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590081u);r4=p;}
{u32 t=7589524u,p=r4-4;ST(u32,4,p,7590087u,7590082u);r4=p;pc=t;goto out;}
L73d0c7:steps+=5;
r0=LD(u32,4,(4294967292u+r5),7590087u);
{u32 x=LD(u32,4,r4,7590090u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7590091u);r4+=4;r1=x;}
r4=r5;r5=LD(u32,4,r4,7590092u);r4+=4;
{pc=LD(u32,4,r4,7590093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73d0dc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7590108u:goto L73d0dc;
case 7590122u:goto L73d0ea;
case 7590126u:goto L73d0ee;
case 7590132u:goto L73d0f4;
case 7590134u:goto L73d0f6;
case 7590136u:goto L73d0f8;
case 7590140u:goto L73d0fc;
case 7590146u:goto L73d102;
case 7590151u:goto L73d107;
case 7590154u:goto L73d10a;
case 7590176u:goto L73d120;
case 7590181u:goto L73d125;
case 7590197u:goto L73d135;
case 7590210u:goto L73d142;
case 7590239u:goto L73d15f;
case 7590241u:goto L73d161;
case 7590253u:goto L73d16d;
case 7590260u:goto L73d174;
case 7590265u:goto L73d179;
case 7590287u:goto L73d18f;
case 7590301u:goto L73d19d;
case 7590321u:goto L73d1b1;
case 7590323u:goto L73d1b3;
case 7590335u:goto L73d1bf;
case 7590366u:goto L73d1de;
case 7590375u:goto L73d1e7;
case 7590390u:goto L73d1f6;
case 7590394u:goto L73d1fa;
case 7590418u:goto L73d212;
case 7590422u:goto L73d216;
case 7590427u:goto L73d21b;
case 7590435u:goto L73d223;
case 7590477u:goto L73d24d;
case 7590511u:goto L73d26f;
case 7590534u:goto L73d286;
case 7590562u:goto L73d2a2;
case 7590596u:goto L73d2c4;
case 7590618u:goto L73d2da;
case 7590640u:goto L73d2f0;
case 7590662u:goto L73d306;
case 7590667u:goto L73d30b;
case 7590676u:goto L73d314;
case 7590681u:goto L73d319;
case 7590691u:goto L73d323;
case 7590694u:goto L73d326;
case 7590703u:goto L73d32f;
case 7590708u:goto L73d334;
case 7590718u:goto L73d33e;
case 7590721u:goto L73d341;
case 7590744u:goto L73d358;
case 7590750u:goto L73d35e;
case 7590757u:goto L73d365;
case 7590759u:goto L73d367;
case 7590764u:goto L73d36c;
case 7590787u:goto L73d383;
case 7590789u:goto L73d385;
case 7590802u:goto L73d392;
case 7590808u:goto L73d398;
case 7590824u:goto L73d3a8;
case 7590829u:goto L73d3ad;
case 7590840u:goto L73d3b8;
case 7590841u:goto L73d3b9;
case 7590845u:goto L73d3bd;
case 7590856u:goto L73d3c8;
case 7590871u:goto L73d3d7;
case 7590891u:goto L73d3eb;
case 7590895u:goto L73d3ef;
case 7590898u:goto L73d3f2;
case 7590902u:goto L73d3f6;
case 7590907u:goto L73d3fb;
case 7590911u:goto L73d3ff;
case 7590918u:goto L73d406;
case 7590925u:goto L73d40d;
case 7590934u:goto L73d416;
case 7590941u:goto L73d41d;
case 7590962u:goto L73d432;
case 7590964u:goto L73d434;
case 7590965u:goto L73d435;
case 7590980u:goto L73d444;
case 7591014u:goto L73d466;
case 7591019u:goto L73d46b;
case 7591035u:goto L73d47b;
case 7591038u:goto L73d47e;
case 7591045u:goto L73d485;
case 7591059u:goto L73d493;
case 7591063u:goto L73d497;
case 7591064u:goto L73d498;
case 7591068u:goto L73d49c;
case 7591075u:goto L73d4a3;
case 7591080u:goto L73d4a8;
case 7591083u:goto L73d4ab;
case 7591088u:goto L73d4b0;
case 7591094u:goto L73d4b6;
case 7591098u:goto L73d4ba;
case 7591102u:goto L73d4be;
case 7591109u:goto L73d4c5;
case 7591116u:goto L73d4cc;
case 7591120u:goto L73d4d0;
case 7591125u:goto L73d4d5;
case 7591146u:goto L73d4ea;
case 7591158u:goto L73d4f6;
case 7591167u:goto L73d4ff;
case 7591178u:goto L73d50a;
case 7591187u:goto L73d513;
case 7591194u:goto L73d51a;
case 7591199u:goto L73d51f;
case 7591207u:goto L73d527;
case 7591215u:goto L73d52f;
case 7591222u:goto L73d536;
case 7591229u:goto L73d53d;
case 7591245u:goto L73d54d;
case 7591291u:goto L73d57b;
case 7591299u:goto L73d583;
case 7591306u:goto L73d58a;
case 7591329u:goto L73d5a1;
case 7591343u:goto L73d5af;
case 7591350u:goto L73d5b6;
case 7591361u:goto L73d5c1;
case 7591376u:goto L73d5d0;
case 7591385u:goto L73d5d9;
case 7591390u:goto L73d5de;
case 7591400u:goto L73d5e8;
case 7591403u:goto L73d5eb;
case 7591407u:goto L73d5ef;
case 7591414u:goto L73d5f6;
case 7591419u:goto L73d5fb;
case 7591431u:goto L73d607;
case 7591447u:goto L73d617;
case 7591454u:goto L73d61e;
case 7591471u:goto L73d62f;
case 7591503u:goto L73d64f;
case 7591505u:goto L73d651;
case 7591517u:goto L73d65d;
case 7591520u:goto L73d660;
case 7591537u:goto L73d671;
case 7591547u:goto L73d67b;
case 7591561u:goto L73d689;
case 7591573u:goto L73d695;
case 7591587u:goto L73d6a3;
case 7591597u:goto L73d6ad;
case 7591604u:goto L73d6b4;
case 7591614u:goto L73d6be;
case 7591617u:goto L73d6c1;
case 7591627u:goto L73d6cb;
case 7591634u:goto L73d6d2;
case 7591644u:goto L73d6dc;
case 7591647u:goto L73d6df;
case 7591659u:goto L73d6eb;
case 7591666u:goto L73d6f2;
case 7591676u:goto L73d6fc;
case 7591679u:goto L73d6ff;
case 7591684u:goto L73d704;
case 7591698u:goto L73d712;
case 7591704u:goto L73d718;
case 7591734u:goto L73d736;
case 7591742u:goto L73d73e;
case 7591758u:goto L73d74e;
case 7591769u:goto L73d759;
case 7591775u:goto L73d75f;
case 7591783u:goto L73d767;
case 7591791u:goto L73d76f;
case 7591794u:goto L73d772;
case 7591799u:goto L73d777;
case 7591809u:goto L73d781;
case 7591824u:goto L73d790;
case 7591834u:goto L73d79a;
case 7591839u:goto L73d79f;
case 7591849u:goto L73d7a9;
case 7591852u:goto L73d7ac;
case 7591857u:goto L73d7b1;
case 7591865u:goto L73d7b9;
case 7591871u:goto L73d7bf;
case 7591879u:goto L73d7c7;
case 7591887u:goto L73d7cf;
case 7591892u:goto L73d7d4;
case 7591895u:goto L73d7d7;
case 7591907u:goto L73d7e3;
case 7591921u:goto L73d7f1;
case 7591929u:goto L73d7f9;
case 7591935u:goto L73d7ff;
case 7591949u:goto L73d80d;
case 7591957u:goto L73d815;
case 7591964u:goto L73d81c;
case 7591966u:goto L73d81e;
case 7591968u:goto L73d820;
case 7591980u:goto L73d82c;
case 7591987u:goto L73d833;
case 7591997u:goto L73d83d;
case 7592000u:goto L73d840;
case 7592008u:goto L73d848;
case 7592017u:goto L73d851;
case 7592031u:goto L73d85f;
case 7592041u:goto L73d869;
case 7592048u:goto L73d870;
case 7592058u:goto L73d87a;
case 7592061u:goto L73d87d;
case 7592068u:goto L73d884;
case 7592074u:goto L73d88a;
case 7592102u:goto L73d8a6;
case 7592105u:goto L73d8a9;
case 7592113u:goto L73d8b1;
case 7592119u:goto L73d8b7;
case 7592121u:goto L73d8b9;
case 7592129u:goto L73d8c1;
case 7592137u:goto L73d8c9;
case 7592150u:goto L73d8d6;
case 7592155u:goto L73d8db;
case 7592160u:goto L73d8e0;
case 7592173u:goto L73d8ed;
case 7592186u:goto L73d8fa;
case 7592194u:goto L73d902;
case 7592196u:goto L73d904;
case 7592204u:goto L73d90c;
case 7592215u:goto L73d917;
case 7592227u:goto L73d923;
case 7592236u:goto L73d92c;
case 7592237u:goto L73d92d;
case 7592249u:goto L73d939;
case 7592258u:goto L73d942;
case 7592259u:goto L73d943;
case 7592271u:goto L73d94f;
case 7592274u:goto L73d952;
case 7592279u:goto L73d957;
case 7592280u:goto L73d958;
case 7592287u:goto L73d95f;
case 7592289u:goto L73d961;
case 7592301u:goto L73d96d;
case 7592321u:goto L73d981;
case 7592326u:goto L73d986;
case 7592342u:goto L73d996;
case 7592345u:goto L73d999;
case 7592353u:goto L73d9a1;
case 7592360u:goto L73d9a8;
case 7592365u:goto L73d9ad;
case 7592372u:goto L73d9b4;
case 7592381u:goto L73d9bd;
case 7592387u:goto L73d9c3;
case 7592392u:goto L73d9c8;
case 7592400u:goto L73d9d0;
case 7592406u:goto L73d9d6;
case 7592411u:goto L73d9db;
case 7592418u:goto L73d9e2;
case 7592434u:goto L73d9f2;
case 7592442u:goto L73d9fa;
case 7592447u:goto L73d9ff;
case 7592452u:goto L73da04;
case 7592458u:goto L73da0a;
case 7592463u:goto L73da0f;
case 7592470u:goto L73da16;
case 7592482u:goto L73da22;
case 7592485u:goto L73da25;
case 7592490u:goto L73da2a;
case 7592491u:goto L73da2b;
case 7592498u:goto L73da32;
default:goto out_flags;}
L73d0dc:steps+=3;
{u32 x=LD(u32,4,(8u+r4),7590108u),p=r4-4;ST(u32,4,p,x,7590108u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7590112u),p=r4-4;ST(u32,4,p,x,7590112u);r4=p;}
{u32 t=LD(u32,4,(7963224u),7590116u),p=r4-4;ST(u32,4,p,7590122u,7590116u);r4=p;pc=t;goto out;}
L73d0ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d0f6;
L73d0ee:steps+=1;
{u32 t=LD(u32,4,(7962840u),7590126u),p=r4-4;ST(u32,4,p,7590132u,7590126u);r4=p;pc=t;goto out;}
L73d0f4:steps+=1;
goto L73d0f8;
L73d0f6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73d0f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d107;
L73d0fc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590140u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7590146u,7590141u);r4=p;pc=t;goto out;}
L73d102:steps+=3;
{u32 x=LD(u32,4,r4,7590146u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7590150u);r4+=4;goto out;}
L73d107:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7590153u);r4+=4;goto out;}
L73d10a:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7590154u);r4=p;}
r5=r4;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7590160u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7590163u);r4=p;}
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,7590168u);
ST(u32,4,(4294967292u+r5),r3,7590171u);
if(!zf)goto L73d142;
L73d120:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7590181u,7590176u);r4=p;pc=t;goto out;}
L73d125:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7590181u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7590182u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7590183u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7590184u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7590185u);r4=p;}
ST(u32,4,(0u+r0),22u,7590186u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7590197u,7590192u);r4=p;pc=t;goto out;}
L73d135:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
goto L73d3b9;
L73d142:steps+=11;
r0=LD(u32,4,(20u+r7),7590210u);
r2=(u32)((i32)r0>>31);
r1=r0;
r0=r2;
ST(u32,4,(4294967276u+r5),r1,7590218u);
{u32 x=r1,y=(4294967227u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r0,7590224u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590232u);r4=p;}
if(!(cf|zf))goto L73d3a8;
L73d15f:steps+=1;
if(cf)goto L73d16d;
L73d161:steps+=2;
{u32 x=r1,y=(1032u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73d3a8;
L73d16d:steps+=3;
r0=LD(u32,4,(16u+r7),7590253u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73d179;
L73d174:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73d1bf;
L73d179:steps+=11;
r2=(u32)((i32)r0>>31);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7590266u);r4=p;}
{u32 x=LD(u32,4,r4,7590268u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7590269u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7590269u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(4294967276u+r5),7590274u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7590274u);}
ST(u32,4,(16u+r7),r1,7590277u);
{u32 x=LD(u32,4,(4294967280u+r5),7590280u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7590280u);}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L73d19d;
L73d18f:steps+=4;
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967276u+r5),7590290u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7590290u);}
ST(u32,4,(16u+r7),r1,7590294u);
{u32 x=LD(u32,4,(4294967280u+r5),7590297u),y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7590297u);}
L73d19d:steps+=6;
r1=LD(u32,4,(4294967276u+r5),7590301u);
r0=LD(u32,4,(4294967280u+r5),7590304u);
{u32 x=r1,y=(4294967227u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73d3a8;
L73d1b1:steps+=1;
if(cf)goto L73d1bf;
L73d1b3:steps+=2;
{u32 x=r1,y=(1032u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73d3a8;
L73d1bf:steps+=10;
r6=LD(u32,4,(16u+r7),7590335u);
r0=LD(u32,4,(8477644u+(r6<<2)),7590338u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7590345u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7590346u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7590348u),p=r4-4;ST(u32,4,p,x,7590348u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(4294967276u+r5),7590352u),p=r4-4;ST(u32,4,p,x,7590352u);r4=p;}
ST(u32,4,(4294967268u+r5),r0,7590355u);
ST(u32,4,(4294967272u+r5),r2,7590358u);
{u32 t=7670576u,p=r4-4;ST(u32,4,p,7590366u,7590361u);r4=p;pc=t;goto out;}
L73d1de:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=400u;
if(!zf)goto L73d1fa;
L73d1e7:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7590375u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7590377u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7590379u),p=r4-4;ST(u32,4,p,x,7590379u);r4=p;}
{u32 x=LD(u32,4,(4294967276u+r5),7590382u),p=r4-4;ST(u32,4,p,x,7590382u);r4=p;}
{u32 t=7670576u,p=r4-4;ST(u32,4,p,7590390u,7590385u);r4=p;pc=t;goto out;}
L73d1f6:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L73d216;
L73d1fa:steps+=9;
r0=LD(u32,4,(4294967276u+r5),7590394u);
r1=LD(u32,4,(4294967280u+r5),7590397u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7590400u);r4=p;}
{u32 x=r0,y=(1900u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7590407u);r4=p;}
{u32 x=r1,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7590411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590412u);r4=p;}
{u32 t=7670576u,p=r4-4;ST(u32,4,p,7590418u,7590413u);r4=p;pc=t;goto out;}
L73d212:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L73d223;
L73d216:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73d223;
L73d21b:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7590427u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7590427u);}
{u32 x=LD(u32,4,(4294967272u+r5),7590431u),y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7590431u);}
L73d223:steps+=17;
r6=LD(u32,4,(4294967276u+r5),7590435u);
r0=LD(u32,4,(4294967280u+r5),7590438u);
r2=LD(u32,4,(4294967280u+r5),7590441u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7590444u);r4=p;}
{u32 x=LD(u32,4,r4,7590446u);r4+=4;r1=x;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967264u+r5),r0,7590452u);
r0=LD(u32,4,(4294967276u+r5),7590455u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7590458u);r4=p;}
{u32 x=r0,y=(299u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7590464u);r4=p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7590467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590468u);r4=p;}
ST(u32,4,(4294967260u+r5),r6,7590469u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,7590477u,7590472u);r4=p;pc=t;goto out;}
L73d24d:steps+=14;
r3=r0;
r0=r2;
ST(u32,4,(4294967284u+r5),r0,7590481u);
r0=LD(u32,4,(12u+r7),7590484u);
r2=(u32)((i32)r0>>31);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7590488u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7590490u);r4=p;}
{u32 x=LD(u32,4,(4294967264u+r5),7590492u),p=r4-4;ST(u32,4,p,x,7590492u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4294967284u+r5),7590497u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590502u);r4=p;}
ST(u32,4,(4294967284u+r5),r0,7590503u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,7590511u,7590506u);r4=p;pc=t;goto out;}
L73d26f:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7590511u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7590513u);r4=p;}
{u32 x=LD(u32,4,(4294967264u+r5),7590515u),p=r4-4;ST(u32,4,p,x,7590515u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4294967284u+r5),7590520u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590525u);r4=p;}
ST(u32,4,(4294967284u+r5),r0,7590526u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,7590534u,7590529u);r4=p;pc=t;goto out;}
L73d286:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7590534u);r4=p;}
{u32 x=365u,p=r4-4;ST(u32,4,p,x,7590536u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7590541u),p=r4-4;ST(u32,4,p,x,7590541u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4294967284u+r5),7590546u);
{u32 x=LD(u32,4,(4294967276u+r5),7590549u),p=r4-4;ST(u32,4,p,x,7590549u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967284u+r5),r0,7590554u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7590562u,7590557u);r4=p;pc=t;goto out;}
L73d2a2:steps+=14;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4294967284u+r5),7590564u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(LD(u32,4,(4294967268u+r5),7590569u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7590572u);r4=p;}
{u32 x=r0,y=(LD(u32,4,(4294967272u+r5),7590574u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7590577u);r4+=4;r6=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590578u);r4=p;}
{u32 x=r3,y=(25567u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7590585u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590589u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7590590u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7590596u,7590591u);r4=p;pc=t;goto out;}
L73d2c4:steps+=11;
r1=r0;
r0=LD(u32,4,(8u+r7),7590598u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590604u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,7590607u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7590611u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590612u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7590618u,7590613u);r4=p;pc=t;goto out;}
L73d2da:steps+=11;
r1=r0;
r0=LD(u32,4,(4u+r7),7590620u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590630u);r4=p;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,7590631u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7590633u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590634u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7590640u,7590635u);r4=p;pc=t;goto out;}
L73d2f0:steps+=10;
r1=r0;
r0=LD(u32,4,(0u+r7),7590642u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r5),7590651u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,7590654u);
ST(u32,4,(4294967280u+r5),r2,7590657u);
if(zf)goto L73d385;
L73d306:steps+=1;
{u32 t=7670189u,p=r4-4;ST(u32,4,p,7590667u,7590662u);r4=p;pc=t;goto out;}
L73d30b:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590670u);r4=p;}
{u32 t=7668101u,p=r4-4;ST(u32,4,p,7590676u,7590671u);r4=p;pc=t;goto out;}
L73d314:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7590678u);r4+=4;r1=x;}
if(zf)goto L73d326;
L73d319:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590683u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590685u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7590691u,7590686u);r4=p;pc=t;goto out;}
L73d323:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73d326:steps+=3;
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590697u);r4=p;}
{u32 t=7668153u,p=r4-4;ST(u32,4,p,7590703u,7590698u);r4=p;pc=t;goto out;}
L73d32f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7590705u);r4+=4;r1=x;}
if(zf)goto L73d341;
L73d334:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590709u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590712u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7590718u,7590713u);r4=p;pc=t;goto out;}
L73d33e:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73d341:steps+=9;
r0=LD(u32,4,(4294967292u+r5),7590721u);
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(4294967276u+r5),7590725u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7590725u);}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590731u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7590732u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7590732u);}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590738u);r4=p;}
{u32 t=7575878u,p=r4-4;ST(u32,4,p,7590744u,7590739u);r4=p;pc=t;goto out;}
L73d358:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7590746u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7590747u);r4+=4;r1=x;}
if(!zf)goto L73d3a8;
L73d35e:steps+=3;
r0=LD(u32,4,(32u+r7),7590750u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73d36c;
L73d365:steps+=1;
if(!(sf^of))goto L73d398;
L73d367:steps+=2;
{u32 x=LD(u32,4,(4294967256u+r5),7590759u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73d398;
L73d36c:steps+=9;
r0=LD(u32,4,(4294967288u+r5),7590764u);
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(4294967276u+r5),7590768u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7590768u);}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590774u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7590775u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7590775u);}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590781u);r4=p;}
{u32 t=7575878u,p=r4-4;ST(u32,4,p,7590787u,7590782u);r4=p;pc=t;goto out;}
L73d383:steps+=1;
goto L73d392;
L73d385:steps+=5;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590792u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590796u);r4=p;}
{u32 t=7580999u,p=r4-4;ST(u32,4,p,7590802u,7590797u);r4=p;pc=t;goto out;}
L73d392:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7590804u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7590805u);r4+=4;r1=x;}
if(!zf)goto L73d3a8;
L73d398:steps+=7;
r0=LD(u32,4,(4294967276u+r5),7590808u);
r2=LD(u32,4,(4294967280u+r5),7590811u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7590814u);r4=p;}
{u32 x=LD(u32,4,r4,7590816u);r4+=4;r1=x;}
r6=(4294967224u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7590820u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7590820u;}LOAD_REGS;LOAD_FLAGS;
goto L73d3b8;
L73d3a8:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7590829u,7590824u);r4=p;pc=t;goto out;}
L73d3ad:steps+=3;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),22u,7590832u);
r0=r2;
L73d3b8:steps+=1;
{u32 x=LD(u32,4,r4,7590840u);r4+=4;r6=x;}
L73d3b9:steps+=4;
{u32 x=LD(u32,4,r4,7590841u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7590842u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7590843u);r4+=4;
{pc=LD(u32,4,r4,7590844u);r4+=4;goto out;}
L73d3bd:steps+=3;
r0=LD(u32,4,(4u+r4),7590845u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7590849u);r4=p;}
{u32 t=7590154u,p=r4-4;ST(u32,4,p,7590856u,7590851u);r4=p;pc=t;goto out;}
L73d3c8:steps+=2;
{u32 x=LD(u32,4,r4,7590856u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7590857u);r4+=4;goto out;}
L73d3d7:steps+=6;
r1=LD(u32,4,(8536124u),7590871u);
r2=LD(u32,4,(8536120u),7590877u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7590883u);r4=p;}
r0=r1;
r6=(0u+r1+(r2<<3));
goto L73d3f2;
L73d3eb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7590891u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d3f6;
L73d3ef:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73d3f2:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7590891u;goto out_flags;}goto L73d3eb;}
L73d3f6:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7590904u);r4+=4;r6=x;}
if(cf)goto L73d434;
L73d3fb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d432;
L73d3ff:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L73d432;
L73d406:steps+=2;
{u32 x=r0,y=(536870911u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73d432;
L73d40d:steps+=4;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7590925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7590927u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7590928u);r4=p;}
{u32 t=7612169u,p=r4-4;ST(u32,4,p,7590934u,7590929u);r4=p;pc=t;goto out;}
L73d416:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d432;
L73d41d:steps+=5;
r1=LD(u32,4,(8536120u),7590941u);
{u32 x=LD(u32,4,(8536120u),7590947u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8536120u),z,7590947u);}
ST(u32,4,(8536124u),r0,7590953u);
r0=(0u+r0+(r1<<3));
{pc=LD(u32,4,r4,7590961u);r4+=4;goto out;}
L73d432:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73d434:steps+=1;
{pc=LD(u32,4,r4,7590964u);r4+=4;goto out;}
L73d435:steps+=3;
{u32 x=164u,p=r4-4;ST(u32,4,p,x,7590965u);r4=p;}
{u32 x=8296488u,p=r4-4;ST(u32,4,p,x,7590970u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7590980u,7590975u);r4=p;pc=t;goto out;}
L73d444:steps+=13;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967244u+r5),r3,7590984u);
ST(u32,4,(4294967248u+r5),r3,7590987u);
ST(u8,1,(4294967264u+r5),((r3>>0)&255u),7590990u);
ST(u8,1,(4294967265u+r5),((r3>>0)&255u),7590993u);
ST(u8,1,(4294967266u+r5),((r3>>0)&255u),7590996u);
ST(u32,4,(4294967232u+r5),r3,7590999u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7591004u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d485;
L73d466:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7591019u,7591014u);r4=p;pc=t;goto out;}
L73d46b:steps+=7;
ST(u32,4,(0u+r0),22u,7591019u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591025u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591026u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591027u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591028u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591029u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7591035u,7591030u);r4=p;pc=t;goto out;}
L73d47b:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73d47e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73d952;
L73d485:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(12u+r5),7591047u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7591014u;goto out_flags;}goto L73d466;}
L73d493:steps+=2;
r2=(r2&4294967040u)|((((u32)(32u))<<0)&255u);
goto L73d498;
L73d497:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73d498:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7591064u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7591063u;goto out_flags;}goto L73d497;}
L73d49c:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7591068u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(119u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d4a8;
L73d4a3:steps+=2;
{u32 x=((r1>>0)&255u),y=(114u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7591014u;goto out_flags;}goto L73d466;}
L73d4a8:steps+=1;
ST(u8,1,(4294967264u+r5),((r1>>0)&255u),7591080u);
L73d4ab:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7591084u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7591083u;goto out_flags;}goto L73d4ab;}
L73d4b0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7591088u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d4be;
L73d4b6:steps+=2;
{u32 x=((r0>>0)&255u),y=(116u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d4be;
L73d4ba:steps+=2;
{u32 x=((r0>>0)&255u),y=(98u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7591014u;goto out_flags;}goto L73d466;}
L73d4be:steps+=3;
ST(u8,1,(4294967265u+r5),((r0>>0)&255u),7591102u);
{u32 x=((r0>>0)&255u),y=(116u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d4cc;
L73d4c5:steps+=2;
r6=16384u;
goto L73d4d5;
L73d4cc:steps+=2;
{u32 x=((r0>>0)&255u),y=(98u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d4d5;
L73d4d0:steps+=1;
r6=32768u;
L73d4d5:steps+=6;
{u32 x=r6,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7591131u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,7591132u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7591140u);r4=p;}
{u32 t=7684889u,p=r4-4;ST(u32,4,p,7591146u,7591141u);r4=p;pc=t;goto out;}
L73d4ea:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d94f;
L73d4f6:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(4294967264u+r5),7591161u),y=(119u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d50a;
L73d4ff:steps+=4;
ST(u32,4,(4294967268u+r5),r3,7591167u);
ST(u32,4,(4294967236u+r5),r3,7591170u);
ST(u32,4,(4294967240u+r5),r6,7591173u);
goto L73d513;
L73d50a:steps+=3;
ST(u32,4,(4294967268u+r5),r6,7591178u);
ST(u32,4,(4294967236u+r5),r6,7591181u);
ST(u32,4,(4294967240u+r5),r3,7591184u);
L73d513:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7591187u);r4=p;}
{u32 t=7642808u,p=r4-4;ST(u32,4,p,7591194u,7591189u);r4=p;pc=t;goto out;}
L73d51a:steps+=3;
{u32 x=LD(u32,4,r4,7591194u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d536;
L73d51f:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5),7591199u),p=r4-4;ST(u32,4,p,x,7591199u);r4=p;}
{u32 t=7642356u,p=r4-4;ST(u32,4,p,7591207u,7591202u);r4=p;pc=t;goto out;}
L73d527:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),7591207u),p=r4-4;ST(u32,4,p,x,7591207u);r4=p;}
{u32 t=7642356u,p=r4-4;ST(u32,4,p,7591215u,7591210u);r4=p;pc=t;goto out;}
L73d52f:steps+=3;
{u32 x=LD(u32,4,r4,7591215u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7591216u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7591038u;goto out_flags;}goto L73d47e;}
L73d536:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7591222u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7591229u,7591224u);r4=p;pc=t;goto out;}
L73d53d:steps+=5;
{u32 x=LD(u32,4,r4,7591229u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7591230u);
ST(u32,4,(4294967212u+r5),r6,7591233u);
ST(u32,4,(4294967208u+r5),r6,7591236u);
{u32 t=LD(u32,4,(7963032u),7591239u),p=r4-4;ST(u32,4,p,7591245u,7591239u);r4=p;pc=t;goto out;}
L73d54d:steps+=17;
r7=LD(u32,4,(4294967236u+r5),7591245u);
r7=(4294967220u+r5+(r7<<2));
r1=LD(u32,4,(0u+r7),7591252u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7591254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7591256u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591257u);r4=p;}
r2=(4294967228u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7591261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7591262u);r4=p;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(8835744u+(r2<<2)),7591274u);
{u32 x=LD(u32,4,(0u+r2+(r1<<0)),7591281u),p=r4-4;ST(u32,4,p,x,7591281u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7591284u);r4=p;}
{u32 t=LD(u32,4,(7963232u),7591285u),p=r4-4;ST(u32,4,p,7591291u,7591285u);r4=p;pc=t;goto out;}
L73d57b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d917;
L73d583:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7591299u),p=r4-4;ST(u32,4,p,x,7591299u);r4=p;}
{u32 t=7642356u,p=r4-4;ST(u32,4,p,7591306u,7591301u);r4=p;pc=t;goto out;}
L73d58a:steps+=7;
r0=LD(u32,4,(4294967236u+r5),7591306u);
ST(u32,4,(4294967208u+r5+(r0<<2)),r3,7591309u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7591316u);r4=p;}
r0=LD(u32,4,(4294967240u+r5),7591317u);
{u32 x=LD(u32,4,(4294967220u+r5+(r0<<2)),7591320u),p=r4-4;ST(u32,4,p,x,7591320u);r4=p;}
{u32 t=7585679u,p=r4-4;ST(u32,4,p,7591329u,7591324u);r4=p;pc=t;goto out;}
L73d5a1:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967244u+r5),r0,7591332u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d917;
L73d5af:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7590871u,p=r4-4;ST(u32,4,p,7591350u,7591345u);r4=p;pc=t;goto out;}
L73d5b6:steps+=3;
ST(u32,4,(4294967204u+r5),r0,7591350u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d904;
L73d5c1:steps+=5;
{u32 x=7967344u,p=r4-4;ST(u32,4,p,x,7591361u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591366u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7591370u);r4=p;}
{u32 t=7582771u,p=r4-4;ST(u32,4,p,7591376u,7591371u);r4=p;pc=t;goto out;}
L73d5d0:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d5ef;
L73d5d9:steps+=2;
{u32 x=r6,y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d5eb;
L73d5de:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591390u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591391u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591393u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591394u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7591400u,7591395u);r4=p;pc=t;goto out;}
L73d5e8:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73d5eb:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d5fb;
L73d5ef:steps+=3;
r0=LD(u32,4,(4294967248u+r5),7591407u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d5fb;
L73d5f6:steps+=2;
ST(u32,4,(4294967260u+r5),r0,7591414u);
goto L73d61e;
L73d5fb:steps+=4;
ST(u32,4,(4294967256u+r5),r3,7591419u);
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7591425u);r4=p;}
{u32 t=7561204u,p=r4-4;ST(u32,4,p,7591431u,7591426u);r4=p;pc=t;goto out;}
L73d607:steps+=4;
{u32 x=LD(u32,4,r4,7591431u);r4+=4;r1=x;}
{u32 x=LD(u16,2,(4294967256u+r5),7591432u),y=(32768u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),7967328u,7591438u);
if(!zf)goto L73d61e;
L73d617:steps+=1;
ST(u32,4,(4294967260u+r5),7967320u,7591447u);
L73d61e:steps+=7;
{u32 x=68u,p=r4-4;ST(u32,4,p,x,7591454u);r4=p;}
{u32 x=LD(u32,4,r4,7591456u);r4+=4;r6=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7591457u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591458u);r4=p;}
r0=(4294967116u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7591465u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7591471u,7591466u);r4=p;pc=t;goto out;}
L73d62f:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967116u+r5),r6,7591474u);
ST(u32,4,(4294967160u+r5),256u,7591480u);
r0=LD(u32,4,(8835744u),7591490u);
{u32 x=LD(u32,4,(4294967268u+r5),7591495u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4294967228u+r5),7591498u);
if(zf)goto L73d651;
L73d64f:steps+=1;
r1=LD(u32,4,(0u+r0),7591503u);
L73d651:steps+=4;
ST(u32,4,(4294967172u+r5),r1,7591505u);
{u32 x=LD(u32,4,(4294967268u+r5),7591508u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4294967228u+r5),7591512u);
if(zf)goto L73d660;
L73d65d:steps+=1;
r1=LD(u32,4,(40u+r0),7591517u);
L73d660:steps+=5;
ST(u32,4,(4294967176u+r5),r1,7591520u);
r0=LD(u32,4,(80u+r0),7591523u);
ST(u32,4,(4294967180u+r5),r0,7591526u);
{u32 x=LD(u32,4,(4294967260u+r5),7591529u),p=r4-4;ST(u32,4,p,x,7591529u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7591537u,7591532u);r4=p;pc=t;goto out;}
L73d671:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(8u+r5),7591539u),p=r4-4;ST(u32,4,p,x,7591539u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7591547u,7591542u);r4=p;pc=t;goto out;}
L73d67b:steps+=4;
r7=(0u+r6+(r0<<0));
r6=7967424u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7591555u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7591561u,7591556u);r4=p;pc=t;goto out;}
L73d689:steps+=4;
r7=(1u+r0+(r7<<0));
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7591565u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7591567u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7591573u,7591568u);r4=p;pc=t;goto out;}
L73d695:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,7591576u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d904;
L73d6a3:steps+=4;
{u32 x=LD(u32,4,(4294967260u+r5),7591587u),p=r4-4;ST(u32,4,p,x,7591587u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7591590u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7591591u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7591597u,7591592u);r4=p;pc=t;goto out;}
L73d6ad:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d6c1;
L73d6b4:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591604u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591605u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591606u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591607u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591608u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7591614u,7591609u);r4=p;pc=t;goto out;}
L73d6be:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73d6c1:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7591617u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7591618u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7591619u),p=r4-4;ST(u32,4,p,x,7591619u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7591627u,7591622u);r4=p;pc=t;goto out;}
L73d6cb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d6df;
L73d6d2:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591634u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591635u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591636u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591637u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591638u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7591644u,7591639u);r4=p;pc=t;goto out;}
L73d6dc:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73d6df:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7591647u),p=r4-4;ST(u32,4,p,x,7591647u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7591650u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7591651u),p=r4-4;ST(u32,4,p,x,7591651u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7591659u,7591654u);r4=p;pc=t;goto out;}
L73d6eb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d6ff;
L73d6f2:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591666u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591667u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591668u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591669u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591670u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7591676u,7591671u);r4=p;pc=t;goto out;}
L73d6fc:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73d6ff:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7591684u,7591679u);r4=p;pc=t;goto out;}
L73d704:steps+=5;
r0=LD(u32,4,(0u+r0),7591684u);
ST(u32,4,(4294967256u+r5),r0,7591686u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591689u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),7591690u),p=r4-4;ST(u32,4,p,x,7591690u);r4=p;}
{u32 t=7677295u,p=r4-4;ST(u32,4,p,7591698u,7591693u);r4=p;pc=t;goto out;}
L73d712:steps+=4;
{u32 x=LD(u32,4,r4,7591698u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7591699u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d73e;
L73d718:steps+=13;
r0=(4294967184u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7591707u);r4=p;}
r0=(4294967116u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7591714u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591715u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591716u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591717u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7591718u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591720u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591721u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7591722u),p=r4-4;ST(u32,4,p,x,7591722u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),7591725u),p=r4-4;ST(u32,4,p,x,7591725u);r4=p;}
{u32 t=LD(u32,4,(7963228u),7591728u),p=r4-4;ST(u32,4,p,7591734u,7591728u);r4=p;pc=t;goto out;}
L73d736:steps+=2;
ST(u32,4,(4294967232u+r5),r0,7591734u);
goto L73d8b9;
L73d73e:steps+=5;
ST(u32,4,(8u+r5),r3,7591742u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7591745u);r4=p;}
r7=260u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7591752u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7591758u,7591753u);r4=p;pc=t;goto out;}
L73d74e:steps+=6;
{u32 x=LD(u32,4,r4,7591758u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7591759u);r4+=4;r1=x;}
r6=r0;
ST(u32,4,(4294967216u+r5),r6,7591762u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d781;
L73d759:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591769u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7591775u,7591770u);r4=p;pc=t;goto out;}
L73d75f:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7591775u),p=r4-4;ST(u32,4,p,x,7591775u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7591783u,7591778u);r4=p;pc=t;goto out;}
L73d767:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7591783u),p=r4-4;ST(u32,4,p,x,7591783u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7591791u,7591786u);r4=p;pc=t;goto out;}
L73d76f:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73d772:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7591799u,7591794u);r4=p;pc=t;goto out;}
L73d777:steps+=3;
r1=LD(u32,4,(4294967256u+r5),7591799u);
ST(u32,4,(0u+r0),r1,7591802u);
goto L73d904;
L73d781:steps+=5;
{u32 x=7967416u,p=r4-4;ST(u32,4,p,x,7591809u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591814u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7591818u);r4=p;}
{u32 t=7582771u,p=r4-4;ST(u32,4,p,7591824u,7591819u);r4=p;pc=t;goto out;}
L73d790:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967252u+r5),r0,7591827u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d7ac;
L73d79a:steps+=2;
{u32 x=r0,y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d7ac;
L73d79f:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591839u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591841u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591842u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591843u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7591849u,7591844u);r4=p;pc=t;goto out;}
L73d7a9:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73d7ac:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),7591852u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d7d4;
L73d7b1:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7591857u),p=r4-4;ST(u32,4,p,x,7591857u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7591865u,7591860u);r4=p;pc=t;goto out;}
L73d7b9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7591865u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7591871u,7591866u);r4=p;pc=t;goto out;}
L73d7bf:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7591871u),p=r4-4;ST(u32,4,p,x,7591871u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7591879u,7591874u);r4=p;pc=t;goto out;}
L73d7c7:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7591879u),p=r4-4;ST(u32,4,p,x,7591879u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7591887u,7591882u);r4=p;pc=t;goto out;}
L73d7cf:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7591794u;goto out_flags;}goto L73d772;}
L73d7d4:steps+=1;
r0=LD(u32,4,(8u+r5),7591892u);
L73d7d7:steps+=4;
{u32 x=259u,p=r4-4;ST(u32,4,p,x,7591895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7591900u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7591901u);r4=p;}
{u32 t=7684742u,p=r4-4;ST(u32,4,p,7591907u,7591902u);r4=p;pc=t;goto out;}
L73d7e3:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967200u+r5),r0,7591910u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d8a9;
L73d7f1:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7591921u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d8a9;
L73d7f9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7591929u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7591935u,7591930u);r4=p;pc=t;goto out;}
L73d7ff:steps+=6;
{u32 x=LD(u32,4,r4,7591935u);r4+=4;r1=x;}
r0=(4294967295u+r0+(r6<<0));
ST(u32,4,(4294967252u+r5),r0,7591940u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7591943u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d81c;
L73d80d:steps+=3;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,7591949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7591951u);r4=p;}
{u32 t=7682412u,p=r4-4;ST(u32,4,p,7591957u,7591952u);r4=p;pc=t;goto out;}
L73d815:steps+=4;
{u32 x=LD(u32,4,r4,7591957u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7591958u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967252u+r5),7591959u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L73d81e;
L73d81c:steps+=1;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L73d81e:steps+=1;
if(zf)goto L73d840;
L73d820:steps+=4;
{u32 x=8093924u,p=r4-4;ST(u32,4,p,x,7591968u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7591973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7591974u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7591980u,7591975u);r4=p;pc=t;goto out;}
L73d82c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d840;
L73d833:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591987u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591988u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591989u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591990u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7591991u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7591997u,7591992u);r4=p;pc=t;goto out;}
L73d83d:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73d840:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7592000u),p=r4-4;ST(u32,4,p,x,7592000u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7592008u,7592003u);r4=p;pc=t;goto out;}
L73d848:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7592008u);r4=p;}
ST(u32,4,(4294967252u+r5),r0,7592009u);
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7592017u,7592012u);r4=p;pc=t;goto out;}
L73d851:steps+=7;
{u32 x=LD(u32,4,r4,7592017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7592018u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967252u+r5),7592019u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(4294967216u+r5),7592024u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73d8a9;
L73d85f:steps+=4;
{u32 x=LD(u32,4,(4294967260u+r5),7592031u),p=r4-4;ST(u32,4,p,x,7592031u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7592034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7592035u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7592041u,7592036u);r4=p;pc=t;goto out;}
L73d869:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d87d;
L73d870:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592048u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592049u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592050u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592051u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592052u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7592058u,7592053u);r4=p;pc=t;goto out;}
L73d87a:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73d87d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592061u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7592062u);r4=p;}
{u32 t=7677295u,p=r4-4;ST(u32,4,p,7592068u,7592063u);r4=p;pc=t;goto out;}
L73d884:steps+=4;
{u32 x=LD(u32,4,r4,7592068u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7592069u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d8fa;
L73d88a:steps+=13;
r0=(4294967184u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7592077u);r4=p;}
r0=(4294967116u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7592084u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592085u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592086u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592087u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7592088u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592090u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592091u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7592092u),p=r4-4;ST(u32,4,p,x,7592092u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7592095u);r4=p;}
{u32 t=LD(u32,4,(7963228u),7592096u),p=r4-4;ST(u32,4,p,7592102u,7592096u);r4=p;pc=t;goto out;}
L73d8a6:steps+=1;
ST(u32,4,(4294967232u+r5),r0,7592102u);
L73d8a9:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7592105u),p=r4-4;ST(u32,4,p,x,7592105u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7592113u,7592108u);r4=p;pc=t;goto out;}
L73d8b1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7592113u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7592119u,7592114u);r4=p;pc=t;goto out;}
L73d8b7:steps+=2;
{u32 x=LD(u32,4,r4,7592119u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7592120u);r4+=4;r1=x;}
L73d8b9:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7592121u),p=r4-4;ST(u32,4,p,x,7592121u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7592129u,7592124u);r4=p;pc=t;goto out;}
L73d8c1:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7592129u),p=r4-4;ST(u32,4,p,x,7592129u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7592137u,7592132u);r4=p;pc=t;goto out;}
L73d8c9:steps+=5;
{u32 x=LD(u32,4,r4,7592137u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7592138u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967228u+r5),7592139u),p=r4-4;ST(u32,4,p,x,7592139u);r4=p;}
r6=LD(u32,4,(7962772u),7592142u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7592150u,7592148u);r4=p;pc=t;goto out;}
L73d8d6:steps+=2;
{u32 x=LD(u32,4,(4294967188u+r5),7592150u),p=r4-4;ST(u32,4,p,x,7592150u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7592155u,7592153u);r4=p;pc=t;goto out;}
L73d8db:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7592160u,7592155u);r4=p;pc=t;goto out;}
L73d8e0:steps+=5;
r1=LD(u32,4,(4294967256u+r5),7592160u);
ST(u32,4,(0u+r0),r1,7592163u);
r0=LD(u32,4,(4294967204u+r5),7592165u);
{u32 x=LD(u32,4,(4294967232u+r5),7592168u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d902;
L73d8ed:steps+=5;
r1=LD(u32,4,(4294967184u+r5),7592173u);
ST(u32,4,(4u+r0),r1,7592176u);
r1=LD(u32,4,(4294967244u+r5),7592179u);
ST(u32,4,(0u+r0),r1,7592182u);
goto L73d943;
L73d8fa:steps+=2;
r0=LD(u32,4,(4294967200u+r5),7592186u);
{if(steps>=X->end){pc=7591895u;goto out_flags;}goto L73d7d7;}
L73d902:steps+=1;
ST(u32,4,(0u+r0),r3,7592194u);
L73d904:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),7592196u),p=r4-4;ST(u32,4,p,x,7592196u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7592204u,7592199u);r4=p;pc=t;goto out;}
L73d90c:steps+=4;
{u32 x=LD(u32,4,r4,7592204u);r4+=4;r1=x;}
r0=LD(u32,4,(4294967240u+r5),7592205u);
ST(u32,4,(4294967208u+r5+(r0<<2)),r3,7592208u);
ST(u32,4,(4294967244u+r5),r3,7592212u);
L73d917:steps+=4;
r0=LD(u32,4,(4294967236u+r5),7592215u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(4294967208u+r5+(r0<<0)),7592221u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d92d;
L73d923:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5+(r0<<0)),7592227u),p=r4-4;ST(u32,4,p,x,7592227u);r4=p;}
{u32 t=7642356u,p=r4-4;ST(u32,4,p,7592236u,7592231u);r4=p;pc=t;goto out;}
L73d92c:steps+=1;
{u32 x=LD(u32,4,r4,7592236u);r4+=4;r1=x;}
L73d92d:steps+=4;
r0=LD(u32,4,(4294967240u+r5),7592237u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(4294967208u+r5+(r0<<0)),7592243u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73d943;
L73d939:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5+(r0<<0)),7592249u),p=r4-4;ST(u32,4,p,x,7592249u);r4=p;}
{u32 t=7642356u,p=r4-4;ST(u32,4,p,7592258u,7592253u);r4=p;pc=t;goto out;}
L73d942:steps+=1;
{u32 x=LD(u32,4,r4,7592258u);r4+=4;r1=x;}
L73d943:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7592259u);
{u32 t=7592280u,p=r4-4;ST(u32,4,p,7592271u,7592266u);r4=p;pc=t;goto out;}
L73d94f:steps+=1;
r0=LD(u32,4,(4294967244u+r5),7592271u);
L73d952:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7592279u,7592274u);r4=p;pc=t;goto out;}
L73d957:steps+=1;
{pc=LD(u32,4,r4,7592279u);r4+=4;goto out;}
L73d958:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7592280u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7592287u,7592282u);r4=p;pc=t;goto out;}
L73d95f:steps+=2;
{u32 x=LD(u32,4,r4,7592287u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7592288u);r4+=4;goto out;}
L73d961:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7592289u);r4=p;}
{u32 x=8296520u,p=r4-4;ST(u32,4,p,x,7592291u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7592301u,7592296u);r4=p;pc=t;goto out;}
L73d96d:steps+=8;
{u32 x=LD(u32,4,(4294967268u+r5),7592301u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7592301u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(8u+r5),7592307u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d9a1;
L73d981:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7592326u,7592321u);r4=p;pc=t;goto out;}
L73d986:steps+=7;
ST(u32,4,(0u+r0),22u,7592326u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592332u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592333u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592334u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592335u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592336u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7592342u,7592337u);r4=p;pc=t;goto out;}
L73d996:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73d999:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73da25;
L73d9a1:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7592353u);r4=p;}
{u32 t=7642808u,p=r4-4;ST(u32,4,p,7592360u,7592355u);r4=p;pc=t;goto out;}
L73d9a8:steps+=3;
{u32 x=LD(u32,4,r4,7592360u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7592345u;goto out_flags;}goto L73d999;}
L73d9ad:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7592365u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7592372u,7592367u);r4=p;pc=t;goto out;}
L73d9b4:steps+=3;
{u32 x=LD(u32,4,r4,7592372u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7592373u);
{u32 t=7590871u,p=r4-4;ST(u32,4,p,7592381u,7592376u);r4=p;pc=t;goto out;}
L73d9bd:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73d9d0;
L73d9c3:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7592392u,7592387u);r4=p;pc=t;goto out;}
L73d9c8:steps+=2;
ST(u32,4,(0u+r0),9u,7592392u);
goto L73da16;
L73d9d0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7592400u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7592406u,7592401u);r4=p;pc=t;goto out;}
L73d9d6:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7592411u,7592406u);r4=p;pc=t;goto out;}
L73d9db:steps+=2;
r7=LD(u32,4,(0u+r0),7592411u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7592418u,7592413u);r4=p;pc=t;goto out;}
L73d9e2:steps+=6;
ST(u32,4,(0u+r0),r3,7592418u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7592420u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),7592422u),p=r4-4;ST(u32,4,p,x,7592422u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7592428u);r4=p;}
{u32 t=7685583u,p=r4-4;ST(u32,4,p,7592434u,7592429u);r4=p;pc=t;goto out;}
L73d9f2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73da04;
L73d9fa:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7592447u,7592442u);r4=p;pc=t;goto out;}
L73d9ff:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7592447u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73da0a;
L73da04:steps+=2;
r0=LD(u32,4,(8u+r5),7592452u);
ST(u32,4,(4294967268u+r5),r0,7592455u);
L73da0a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7592463u,7592458u);r4=p;pc=t;goto out;}
L73da0f:steps+=3;
ST(u32,4,(0u+r0),r7,7592463u);
ST(u32,4,(0u+r6),r3,7592465u);
ST(u32,4,(4u+r6),r3,7592467u);
L73da16:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7592470u);
{u32 t=7592491u,p=r4-4;ST(u32,4,p,7592482u,7592477u);r4=p;pc=t;goto out;}
L73da22:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7592482u);
L73da25:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7592490u,7592485u);r4=p;pc=t;goto out;}
L73da2a:steps+=1;
{pc=LD(u32,4,r4,7592490u);r4+=4;goto out;}
L73da2b:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7592491u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7592498u,7592493u);r4=p;pc=t;goto out;}
L73da32:steps+=2;
{u32 x=LD(u32,4,r4,7592498u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7592499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73da34(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7592500u:goto L73da34;
case 7592510u:goto L73da3e;
case 7592514u:goto L73da42;
case 7592520u:goto L73da48;
case 7592522u:goto L73da4a;
case 7592524u:goto L73da4c;
case 7592528u:goto L73da50;
case 7592534u:goto L73da56;
case 7592539u:goto L73da5b;
default:goto out_flags;}
L73da34:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7592500u),p=r4-4;ST(u32,4,p,x,7592500u);r4=p;}
{u32 t=LD(u32,4,(7962964u),7592504u),p=r4-4;ST(u32,4,p,7592510u,7592504u);r4=p;pc=t;goto out;}
L73da3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73da4a;
L73da42:steps+=1;
{u32 t=LD(u32,4,(7962840u),7592514u),p=r4-4;ST(u32,4,p,7592520u,7592514u);r4=p;pc=t;goto out;}
L73da48:steps+=1;
goto L73da4c;
L73da4a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73da4c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73da5b;
L73da50:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7592528u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7592534u,7592529u);r4=p;pc=t;goto out;}
L73da56:steps+=3;
{u32 x=LD(u32,4,r4,7592534u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7592538u);r4+=4;goto out;}
L73da5b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7592541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73da5e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7592542u:goto L73da5e;
case 7592547u:goto L73da63;
case 7592598u:goto L73da96;
case 7592603u:goto L73da9b;
case 7592610u:goto L73daa2;
case 7592626u:goto L73dab2;
case 7592637u:goto L73dabd;
case 7592645u:goto L73dac5;
case 7592653u:goto L73dacd;
case 7592668u:goto L73dadc;
case 7592678u:goto L73dae6;
case 7592689u:goto L73daf1;
case 7592697u:goto L73daf9;
case 7592708u:goto L73db04;
case 7592716u:goto L73db0c;
case 7592720u:goto L73db10;
case 7592724u:goto L73db14;
case 7592730u:goto L73db1a;
case 7592734u:goto L73db1e;
case 7592739u:goto L73db23;
case 7592752u:goto L73db30;
case 7592775u:goto L73db47;
case 7592779u:goto L73db4b;
case 7592784u:goto L73db50;
case 7592786u:goto L73db52;
case 7592792u:goto L73db58;
case 7592798u:goto L73db5e;
case 7592799u:goto L73db5f;
case 7592805u:goto L73db65;
case 7592811u:goto L73db6b;
case 7592812u:goto L73db6c;
case 7592815u:goto L73db6f;
case 7592830u:goto L73db7e;
case 7592838u:goto L73db86;
case 7592854u:goto L73db96;
case 7592868u:goto L73dba4;
case 7592902u:goto L73dbc6;
case 7592905u:goto L73dbc9;
case 7592921u:goto L73dbd9;
case 7592935u:goto L73dbe7;
case 7592966u:goto L73dc06;
case 7592968u:goto L73dc08;
case 7592977u:goto L73dc11;
case 7592978u:goto L73dc12;
case 7592986u:goto L73dc1a;
case 7592997u:goto L73dc25;
case 7593003u:goto L73dc2b;
case 7593004u:goto L73dc2c;
case 7593005u:goto L73dc2d;
case 7593027u:goto L73dc43;
case 7593039u:goto L73dc4f;
case 7593054u:goto L73dc5e;
case 7593065u:goto L73dc69;
case 7593085u:goto L73dc7d;
case 7593094u:goto L73dc86;
case 7593108u:goto L73dc94;
case 7593112u:goto L73dc98;
case 7593138u:goto L73dcb2;
case 7593145u:goto L73dcb9;
case 7593157u:goto L73dcc5;
case 7593160u:goto L73dcc8;
case 7593166u:goto L73dcce;
case 7593195u:goto L73dceb;
case 7593202u:goto L73dcf2;
case 7593214u:goto L73dcfe;
case 7593217u:goto L73dd01;
case 7593223u:goto L73dd07;
case 7593235u:goto L73dd13;
case 7593238u:goto L73dd16;
case 7593247u:goto L73dd1f;
case 7593254u:goto L73dd26;
case 7593259u:goto L73dd2b;
case 7593266u:goto L73dd32;
case 7593268u:goto L73dd34;
case 7593290u:goto L73dd4a;
case 7593312u:goto L73dd60;
case 7593320u:goto L73dd68;
case 7593330u:goto L73dd72;
case 7593355u:goto L73dd8b;
case 7593364u:goto L73dd94;
case 7593374u:goto L73dd9e;
case 7593384u:goto L73dda8;
case 7593407u:goto L73ddbf;
case 7593414u:goto L73ddc6;
case 7593426u:goto L73ddd2;
case 7593429u:goto L73ddd5;
case 7593435u:goto L73dddb;
case 7593459u:goto L73ddf3;
case 7593466u:goto L73ddfa;
case 7593478u:goto L73de06;
case 7593481u:goto L73de09;
case 7593487u:goto L73de0f;
case 7593498u:goto L73de1a;
case 7593501u:goto L73de1d;
case 7593510u:goto L73de26;
case 7593517u:goto L73de2d;
case 7593522u:goto L73de32;
case 7593529u:goto L73de39;
case 7593531u:goto L73de3b;
case 7593553u:goto L73de51;
case 7593565u:goto L73de5d;
case 7593580u:goto L73de6c;
case 7593591u:goto L73de77;
case 7593611u:goto L73de8b;
case 7593624u:goto L73de98;
case 7593635u:goto L73dea3;
case 7593645u:goto L73dead;
case 7593665u:goto L73dec1;
case 7593676u:goto L73decc;
case 7593689u:goto L73ded9;
case 7593706u:goto L73deea;
case 7593721u:goto L73def9;
case 7593736u:goto L73df08;
case 7593752u:goto L73df18;
case 7593765u:goto L73df25;
case 7593783u:goto L73df37;
case 7593802u:goto L73df4a;
case 7593828u:goto L73df64;
case 7593835u:goto L73df6b;
case 7593847u:goto L73df77;
case 7593850u:goto L73df7a;
case 7593856u:goto L73df80;
case 7593885u:goto L73df9d;
case 7593892u:goto L73dfa4;
case 7593904u:goto L73dfb0;
case 7593907u:goto L73dfb3;
case 7593913u:goto L73dfb9;
case 7593935u:goto L73dfcf;
case 7593956u:goto L73dfe4;
case 7593959u:goto L73dfe7;
case 7593981u:goto L73dffd;
case 7593988u:goto L73e004;
case 7594000u:goto L73e010;
case 7594003u:goto L73e013;
case 7594009u:goto L73e019;
case 7594038u:goto L73e036;
case 7594045u:goto L73e03d;
case 7594057u:goto L73e049;
case 7594060u:goto L73e04c;
case 7594066u:goto L73e052;
case 7594084u:goto L73e064;
case 7594110u:goto L73e07e;
case 7594117u:goto L73e085;
case 7594129u:goto L73e091;
case 7594132u:goto L73e094;
case 7594138u:goto L73e09a;
case 7594168u:goto L73e0b8;
case 7594175u:goto L73e0bf;
case 7594187u:goto L73e0cb;
case 7594190u:goto L73e0ce;
case 7594196u:goto L73e0d4;
case 7594226u:goto L73e0f2;
case 7594233u:goto L73e0f9;
case 7594245u:goto L73e105;
case 7594248u:goto L73e108;
case 7594254u:goto L73e10e;
case 7594284u:goto L73e12c;
case 7594291u:goto L73e133;
case 7594303u:goto L73e13f;
case 7594306u:goto L73e142;
case 7594312u:goto L73e148;
case 7594342u:goto L73e166;
case 7594349u:goto L73e16d;
case 7594361u:goto L73e179;
case 7594364u:goto L73e17c;
case 7594370u:goto L73e182;
case 7594377u:goto L73e189;
case 7594384u:goto L73e190;
case 7594391u:goto L73e197;
case 7594393u:goto L73e199;
case 7594401u:goto L73e1a1;
case 7594402u:goto L73e1a2;
case 7594408u:goto L73e1a8;
case 7594422u:goto L73e1b6;
case 7594423u:goto L73e1b7;
case 7594433u:goto L73e1c1;
case 7594453u:goto L73e1d5;
case 7594458u:goto L73e1da;
case 7594463u:goto L73e1df;
case 7594477u:goto L73e1ed;
case 7594479u:goto L73e1ef;
case 7594497u:goto L73e201;
case 7594504u:goto L73e208;
case 7594524u:goto L73e21c;
case 7594529u:goto L73e221;
case 7594534u:goto L73e226;
case 7594548u:goto L73e234;
case 7594550u:goto L73e236;
case 7594554u:goto L73e23a;
case 7594562u:goto L73e242;
case 7594585u:goto L73e259;
case 7594594u:goto L73e262;
case 7594596u:goto L73e264;
case 7594600u:goto L73e268;
case 7594623u:goto L73e27f;
case 7594629u:goto L73e285;
case 7594638u:goto L73e28e;
case 7594644u:goto L73e294;
case 7594653u:goto L73e29d;
case 7594662u:goto L73e2a6;
case 7594667u:goto L73e2ab;
case 7594672u:goto L73e2b0;
case 7594675u:goto L73e2b3;
case 7594684u:goto L73e2bc;
case 7594697u:goto L73e2c9;
case 7594700u:goto L73e2cc;
case 7594706u:goto L73e2d2;
case 7594711u:goto L73e2d7;
case 7594724u:goto L73e2e4;
case 7594733u:goto L73e2ed;
case 7594745u:goto L73e2f9;
case 7594758u:goto L73e306;
case 7594767u:goto L73e30f;
case 7594779u:goto L73e31b;
case 7594796u:goto L73e32c;
case 7594809u:goto L73e339;
case 7594818u:goto L73e342;
case 7594834u:goto L73e352;
case 7594841u:goto L73e359;
case 7594850u:goto L73e362;
case 7594861u:goto L73e36d;
case 7594865u:goto L73e371;
case 7594869u:goto L73e375;
case 7594876u:goto L73e37c;
case 7594887u:goto L73e387;
case 7594900u:goto L73e394;
case 7594908u:goto L73e39c;
case 7594912u:goto L73e3a0;
case 7594917u:goto L73e3a5;
case 7594930u:goto L73e3b2;
case 7594938u:goto L73e3ba;
case 7594940u:goto L73e3bc;
case 7594951u:goto L73e3c7;
case 7594962u:goto L73e3d2;
case 7594966u:goto L73e3d6;
case 7594973u:goto L73e3dd;
case 7594987u:goto L73e3eb;
case 7594993u:goto L73e3f1;
case 7594995u:goto L73e3f3;
case 7595005u:goto L73e3fd;
case 7595013u:goto L73e405;
case 7595018u:goto L73e40a;
case 7595029u:goto L73e415;
case 7595053u:goto L73e42d;
case 7595062u:goto L73e436;
case 7595068u:goto L73e43c;
case 7595077u:goto L73e445;
case 7595086u:goto L73e44e;
case 7595093u:goto L73e455;
case 7595096u:goto L73e458;
case 7595099u:goto L73e45b;
case 7595108u:goto L73e464;
case 7595121u:goto L73e471;
case 7595133u:goto L73e47d;
case 7595143u:goto L73e487;
case 7595151u:goto L73e48f;
case 7595156u:goto L73e494;
case 7595161u:goto L73e499;
case 7595168u:goto L73e4a0;
case 7595170u:goto L73e4a2;
case 7595173u:goto L73e4a5;
case 7595175u:goto L73e4a7;
case 7595176u:goto L73e4a8;
case 7595186u:goto L73e4b2;
case 7595192u:goto L73e4b8;
case 7595207u:goto L73e4c7;
case 7595209u:goto L73e4c9;
case 7595217u:goto L73e4d1;
case 7595224u:goto L73e4d8;
case 7595231u:goto L73e4df;
case 7595247u:goto L73e4ef;
case 7595251u:goto L73e4f3;
case 7595259u:goto L73e4fb;
case 7595270u:goto L73e506;
case 7595272u:goto L73e508;
case 7595275u:goto L73e50b;
case 7595284u:goto L73e514;
case 7595289u:goto L73e519;
case 7595301u:goto L73e525;
case 7595310u:goto L73e52e;
case 7595315u:goto L73e533;
case 7595320u:goto L73e538;
case 7595336u:goto L73e548;
case 7595339u:goto L73e54b;
case 7595346u:goto L73e552;
case 7595357u:goto L73e55d;
case 7595366u:goto L73e566;
case 7595371u:goto L73e56b;
case 7595379u:goto L73e573;
case 7595388u:goto L73e57c;
case 7595393u:goto L73e581;
case 7595396u:goto L73e584;
case 7595399u:goto L73e587;
case 7595402u:goto L73e58a;
case 7595407u:goto L73e58f;
case 7595412u:goto L73e594;
case 7595437u:goto L73e5ad;
case 7595450u:goto L73e5ba;
case 7595466u:goto L73e5ca;
case 7595481u:goto L73e5d9;
case 7595488u:goto L73e5e0;
case 7595494u:goto L73e5e6;
case 7595507u:goto L73e5f3;
case 7595516u:goto L73e5fc;
case 7595527u:goto L73e607;
case 7595540u:goto L73e614;
case 7595549u:goto L73e61d;
case 7595557u:goto L73e625;
case 7595565u:goto L73e62d;
case 7595571u:goto L73e633;
case 7595579u:goto L73e63b;
case 7595582u:goto L73e63e;
case 7595587u:goto L73e643;
case 7595618u:goto L73e662;
case 7595621u:goto L73e665;
case 7595629u:goto L73e66d;
case 7595637u:goto L73e675;
case 7595643u:goto L73e67b;
case 7595659u:goto L73e68b;
case 7595670u:goto L73e696;
case 7595675u:goto L73e69b;
case 7595683u:goto L73e6a3;
case 7595688u:goto L73e6a8;
case 7595704u:goto L73e6b8;
case 7595707u:goto L73e6bb;
case 7595714u:goto L73e6c2;
case 7595721u:goto L73e6c9;
case 7595726u:goto L73e6ce;
case 7595733u:goto L73e6d5;
case 7595738u:goto L73e6da;
case 7595745u:goto L73e6e1;
case 7595750u:goto L73e6e6;
case 7595756u:goto L73e6ec;
case 7595761u:goto L73e6f1;
case 7595767u:goto L73e6f7;
case 7595790u:goto L73e70e;
case 7595803u:goto L73e71b;
case 7595808u:goto L73e720;
case 7595810u:goto L73e722;
case 7595820u:goto L73e72c;
case 7595839u:goto L73e73f;
case 7595849u:goto L73e749;
case 7595859u:goto L73e753;
case 7595862u:goto L73e756;
case 7595936u:goto L73e7a0;
case 7595947u:goto L73e7ab;
case 7595957u:goto L73e7b5;
case 7595962u:goto L73e7ba;
case 7595968u:goto L73e7c0;
case 7595976u:goto L73e7c8;
case 7595982u:goto L73e7ce;
case 7595987u:goto L73e7d3;
case 7595993u:goto L73e7d9;
case 7595996u:goto L73e7dc;
case 7596003u:goto L73e7e3;
case 7596025u:goto L73e7f9;
case 7596030u:goto L73e7fe;
case 7596036u:goto L73e804;
case 7596040u:goto L73e808;
case 7596061u:goto L73e81d;
case 7596069u:goto L73e825;
case 7596075u:goto L73e82b;
case 7596085u:goto L73e835;
case 7596091u:goto L73e83b;
case 7596100u:goto L73e844;
case 7596107u:goto L73e84b;
case 7596113u:goto L73e851;
case 7596128u:goto L73e860;
case 7596134u:goto L73e866;
case 7596143u:goto L73e86f;
case 7596152u:goto L73e878;
case 7596161u:goto L73e881;
case 7596166u:goto L73e886;
case 7596175u:goto L73e88f;
case 7596184u:goto L73e898;
case 7596190u:goto L73e89e;
case 7596195u:goto L73e8a3;
case 7596207u:goto L73e8af;
case 7596219u:goto L73e8bb;
case 7596230u:goto L73e8c6;
case 7596240u:goto L73e8d0;
case 7596243u:goto L73e8d3;
case 7596259u:goto L73e8e3;
case 7596261u:goto L73e8e5;
case 7596266u:goto L73e8ea;
case 7596269u:goto L73e8ed;
case 7596272u:goto L73e8f0;
case 7596275u:goto L73e8f3;
case 7596282u:goto L73e8fa;
case 7596289u:goto L73e901;
case 7596296u:goto L73e908;
case 7596303u:goto L73e90f;
case 7596308u:goto L73e914;
case 7596311u:goto L73e917;
case 7596316u:goto L73e91c;
case 7596323u:goto L73e923;
case 7596330u:goto L73e92a;
case 7596341u:goto L73e935;
case 7596347u:goto L73e93b;
case 7596352u:goto L73e940;
case 7596363u:goto L73e94b;
case 7596369u:goto L73e951;
case 7596372u:goto L73e954;
case 7596375u:goto L73e957;
case 7596382u:goto L73e95e;
case 7596393u:goto L73e969;
case 7596403u:goto L73e973;
case 7596412u:goto L73e97c;
case 7596416u:goto L73e980;
case 7596428u:goto L73e98c;
case 7596434u:goto L73e992;
case 7596439u:goto L73e997;
case 7596451u:goto L73e9a3;
case 7596463u:goto L73e9af;
case 7596480u:goto L73e9c0;
case 7596485u:goto L73e9c5;
case 7596491u:goto L73e9cb;
case 7596496u:goto L73e9d0;
case 7596499u:goto L73e9d3;
case 7596502u:goto L73e9d6;
case 7596509u:goto L73e9dd;
case 7596516u:goto L73e9e4;
case 7596523u:goto L73e9eb;
case 7596530u:goto L73e9f2;
case 7596537u:goto L73e9f9;
case 7596548u:goto L73ea04;
case 7596557u:goto L73ea0d;
case 7596566u:goto L73ea16;
case 7596569u:goto L73ea19;
case 7596578u:goto L73ea22;
case 7596584u:goto L73ea28;
case 7596592u:goto L73ea30;
case 7596599u:goto L73ea37;
case 7596606u:goto L73ea3e;
case 7596618u:goto L73ea4a;
case 7596626u:goto L73ea52;
case 7596632u:goto L73ea58;
case 7596641u:goto L73ea61;
case 7596650u:goto L73ea6a;
case 7596662u:goto L73ea76;
case 7596668u:goto L73ea7c;
case 7596673u:goto L73ea81;
case 7596685u:goto L73ea8d;
case 7596697u:goto L73ea99;
case 7596712u:goto L73eaa8;
case 7596721u:goto L73eab1;
case 7596733u:goto L73eabd;
case 7596739u:goto L73eac3;
case 7596744u:goto L73eac8;
case 7596756u:goto L73ead4;
case 7596768u:goto L73eae0;
case 7596779u:goto L73eaeb;
case 7596785u:goto L73eaf1;
case 7596787u:goto L73eaf3;
case 7596792u:goto L73eaf8;
case 7596795u:goto L73eafb;
case 7596800u:goto L73eb00;
case 7596807u:goto L73eb07;
case 7596811u:goto L73eb0b;
case 7596816u:goto L73eb10;
case 7596819u:goto L73eb13;
case 7596824u:goto L73eb18;
case 7596831u:goto L73eb1f;
case 7596835u:goto L73eb23;
case 7596840u:goto L73eb28;
case 7596843u:goto L73eb2b;
case 7596848u:goto L73eb30;
case 7596855u:goto L73eb37;
case 7596857u:goto L73eb39;
case 7596877u:goto L73eb4d;
case 7596888u:goto L73eb58;
case 7596896u:goto L73eb60;
case 7596925u:goto L73eb7d;
case 7596932u:goto L73eb84;
case 7596937u:goto L73eb89;
case 7596953u:goto L73eb99;
case 7596961u:goto L73eba1;
case 7596968u:goto L73eba8;
case 7596975u:goto L73ebaf;
case 7596983u:goto L73ebb7;
case 7596988u:goto L73ebbc;
case 7597004u:goto L73ebcc;
case 7597012u:goto L73ebd4;
case 7597019u:goto L73ebdb;
case 7597026u:goto L73ebe2;
case 7597040u:goto L73ebf0;
case 7597047u:goto L73ebf7;
case 7597056u:goto L73ec00;
case 7597070u:goto L73ec0e;
case 7597076u:goto L73ec14;
case 7597080u:goto L73ec18;
case 7597093u:goto L73ec25;
case 7597099u:goto L73ec2b;
case 7597107u:goto L73ec33;
case 7597114u:goto L73ec3a;
case 7597129u:goto L73ec49;
case 7597145u:goto L73ec59;
case 7597152u:goto L73ec60;
case 7597160u:goto L73ec68;
case 7597162u:goto L73ec6a;
case 7597184u:goto L73ec80;
case 7597191u:goto L73ec87;
case 7597192u:goto L73ec88;
case 7597197u:goto L73ec8d;
case 7597202u:goto L73ec92;
case 7597217u:goto L73eca1;
case 7597226u:goto L73ecaa;
case 7597229u:goto L73ecad;
case 7597239u:goto L73ecb7;
case 7597244u:goto L73ecbc;
case 7597249u:goto L73ecc1;
case 7597257u:goto L73ecc9;
case 7597262u:goto L73ecce;
case 7597270u:goto L73ecd6;
case 7597275u:goto L73ecdb;
case 7597284u:goto L73ece4;
case 7597289u:goto L73ece9;
case 7597305u:goto L73ecf9;
case 7597308u:goto L73ecfc;
case 7597313u:goto L73ed01;
case 7597320u:goto L73ed08;
case 7597322u:goto L73ed0a;
case 7597323u:goto L73ed0b;
case 7597324u:goto L73ed0c;
case 7597357u:goto L73ed2d;
case 7597382u:goto L73ed46;
case 7597386u:goto L73ed4a;
case 7597411u:goto L73ed63;
default:goto out_flags;}
L73da5e:steps+=1;
{pc=7592500u;goto out_flags;}
L73da63:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7592547u);r4=p;}
r5=(4294967144u+r4);
{u32 x=r4,y=(280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7592561u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(148u+r5),r0,7592568u);
r0=LD(u32,4,(160u+r5),7592574u);
{u32 x=LD(u32,4,(4294967172u+r5),7592580u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967172u+r5),z,7592580u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592584u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7592589u);r4=p;}
r6=(4294967180u+r5);
ST(u32,4,(4294967168u+r5),r3,7592593u);
if(!zf)goto L73dabd;
L73da96:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7592603u,7592598u);r4=p;pc=t;goto out;}
L73da9b:steps+=2;
ST(u32,4,(0u+r0),r3,7592603u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7592610u,7592605u);r4=p;pc=t;goto out;}
L73daa2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592610u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592611u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592612u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592613u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592614u);r4=p;}
ST(u32,4,(0u+r0),22u,7592615u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7592626u,7592621u);r4=p;pc=t;goto out;}
L73dab2:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73db6f;
L73dabd:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7592637u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7592638u);r4=p;}
{u32 t=LD(u32,4,(7963244u),7592639u),p=r4-4;ST(u32,4,p,7592645u,7592639u);r4=p;pc=t;goto out;}
L73dac5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73db52;
L73dacd:steps+=4;
r0=(4294967180u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7592656u);r4=p;}
{u32 x=261u,p=r4-4;ST(u32,4,p,x,7592657u);r4=p;}
{u32 t=LD(u32,4,(7963240u),7592662u),p=r4-4;ST(u32,4,p,7592668u,7592662u);r4=p;pc=t;goto out;}
L73dadc:steps+=3;
r7=r0;
{u32 x=r7,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73db10;
L73dae6:steps+=4;
r3=(1u+r7);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7592681u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592683u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7592689u,7592684u);r4=p;pc=t;goto out;}
L73daf1:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7592693u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7592694u);r4+=4;r1=x;}
if(zf)goto L73db50;
L73daf9:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967168u+r5),1u,7592699u);
if(zf)goto L73db50;
L73db04:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7592708u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7592709u);r4=p;}
{u32 t=LD(u32,4,(7963240u),7592710u),p=r4-4;ST(u32,4,p,7592716u,7592710u);r4=p;pc=t;goto out;}
L73db0c:steps+=2;
r7=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L73db10:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73db52;
L73db14:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7592724u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73db1e;
L73db1a:steps+=2;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73db23;
L73db1e:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(1u+r6),7592734u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73db4b;
L73db23:steps+=4;
ST(u8,1,(4294967176u+r5),61u,7592739u);
r0=LD(u8,1,(0u+r6),7592743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7592746u);r4=p;}
{u32 t=7685890u,p=r4-4;ST(u32,4,p,7592752u,7592747u);r4=p;pc=t;goto out;}
L73db30:steps+=8;
{u32 x=LD(u32,4,r4,7592752u);r4+=4;r1=x;}
ST(u8,1,(4294967177u+r5),((r0>>0)&255u),7592753u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7592756u);r4=p;}
r0=(4294967176u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7592760u);r4=p;}
ST(u8,1,(4294967178u+r5),58u,7592761u);
ST(u8,1,(4294967179u+r5),0u,7592765u);
{u32 t=LD(u32,4,(7963236u),7592769u),p=r4-4;ST(u32,4,p,7592775u,7592769u);r4=p;pc=t;goto out;}
L73db47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73db52;
L73db4b:steps+=2;
ST(u32,4,(4294967172u+r5),r3,7592779u);
goto L73db5f;
L73db50:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L73db52:steps+=1;
{u32 t=LD(u32,4,(7962840u),7592786u),p=r4-4;ST(u32,4,p,7592792u,7592786u);r4=p;pc=t;goto out;}
L73db58:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7592792u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7592798u,7592793u);r4=p;pc=t;goto out;}
L73db5e:steps+=1;
{u32 x=LD(u32,4,r4,7592798u);r4+=4;r1=x;}
L73db5f:steps+=3;
{u32 x=LD(u32,4,(4294967168u+r5),7592799u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7592802u);r4+=4;r7=x;}
if(zf)goto L73db6c;
L73db65:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7592805u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7592811u,7592806u);r4=p;pc=t;goto out;}
L73db6b:steps+=1;
{u32 x=LD(u32,4,r4,7592811u);r4+=4;r1=x;}
L73db6c:steps+=1;
r0=LD(u32,4,(4294967172u+r5),7592812u);
L73db6f:steps+=5;
r1=LD(u32,4,(148u+r5),7592815u);
{u32 x=LD(u32,4,r4,7592821u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7592824u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7592830u,7592825u);r4=p;pc=t;goto out;}
L73db7e:steps+=3;
{u32 x=r5,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7592836u);r4+=4;
{pc=LD(u32,4,r4,7592837u);r4+=4;goto out;}
L73db86:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7592838u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7592841u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7592842u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7592843u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7592847u);r4=p;}
{u32 t=LD(u32,4,(7963164u),7592848u),p=r4-4;ST(u32,4,p,7592854u,7592848u);r4=p;pc=t;goto out;}
L73db96:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7592854u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7592856u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7592858u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7592860u),p=r4-4;ST(u32,4,p,x,7592860u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7592868u,7592863u);r4=p;pc=t;goto out;}
L73dba4:steps+=11;
{u32 x=r0,y=(LD(u32,4,(8536128u),7592868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4294967288u+r5),7592874u);
{u32 x=r2,y=(LD(u32,4,(8536132u),7592877u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7592885u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10000u,p=r4-4;ST(u32,4,p,x,7592888u);r4=p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7592895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7592896u);r4=p;}
{u32 t=7645600u,p=r4-4;ST(u32,4,p,7592902u,7592897u);r4=p;pc=t;goto out;}
L73dbc6:steps+=3;
{u32 x=LD(u32,4,r4,7592902u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7592903u);r4+=4;
{pc=LD(u32,4,r4,7592904u);r4+=4;goto out;}
L73dbc9:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7592905u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7592908u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7592909u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7592910u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7592914u);r4=p;}
{u32 t=LD(u32,4,(7963164u),7592915u),p=r4-4;ST(u32,4,p,7592921u,7592915u);r4=p;pc=t;goto out;}
L73dbd9:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7592921u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7592923u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7592925u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7592927u),p=r4-4;ST(u32,4,p,x,7592927u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7592935u,7592930u);r4=p;pc=t;goto out;}
L73dbe7:steps+=10;
r1=LD(u32,4,(4294967288u+r5),7592935u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8536128u),r0,7592944u);
ST(u32,4,(8536132u),r2,7592949u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7592957u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7592958u);r4+=4;
{pc=LD(u32,4,r4,7592959u);r4+=4;goto out;}
L73dc06:steps+=1;
if(zf)goto L73dc11;
L73dc08:steps+=3;
r1=LD(u32,4,(8u+r4),7592968u);
ST(u32,4,(0u+r0),r1,7592972u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73dc11:steps+=1;
{pc=LD(u32,4,r4,7592977u);r4+=4;goto out;}
L73dc12:steps+=3;
r0=LD(u32,4,(4u+r4),7592978u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73dc2c;
L73dc1a:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7592989u),y=(56797u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73dc2c;
L73dc25:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7592997u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7593003u,7592998u);r4=p;pc=t;goto out;}
L73dc2b:steps+=1;
{u32 x=LD(u32,4,r4,7593003u);r4+=4;r1=x;}
L73dc2c:steps+=1;
{pc=LD(u32,4,r4,7593004u);r4+=4;goto out;}
L73dc2d:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7593005u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7593011u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7593012u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7593013u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7593014u),p=r4-4;ST(u32,4,p,x,7593014u);r4=p;}
r1=(4294967272u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7593027u,7593022u);r4=p;pc=t;goto out;}
L73dc43:steps+=3;
r0=LD(u32,4,(4294967272u+r5),7593027u);
r7=LD(u32,4,(212u+r0),7593030u);
ST(u32,4,(4294967292u+r5),r3,7593036u);
L73dc4f:steps+=4;
r6=LD(u32,4,(4294967292u+r5),7593039u);
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(28u+r6+(r7<<0)),7593045u),p=r4-4;ST(u32,4,p,x,7593045u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593054u,7593049u);r4=p;pc=t;goto out;}
L73dc5e:steps+=3;
{u32 x=LD(u32,4,(0u+r6+(r7<<0)),7593054u),p=r4-4;ST(u32,4,p,x,7593054u);r4=p;}
ST(u32,4,(4294967288u+r5),r0,7593057u);
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593065u,7593060u);r4=p;pc=t;goto out;}
L73dc69:steps+=8;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7593067u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7593067u);}
{u32 x=LD(u32,4,(4294967292u+r5),7593070u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7593074u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7593075u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967288u+r5),7593076u);
r3=(2u+r0+(r1<<0));
if(cf){if(steps>=X->end){pc=7593039u;goto out_flags;}goto L73dc4f;}
L73dc7d:steps+=3;
r0=(1u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593088u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7593094u,7593089u);r4=p;pc=t;goto out;}
L73dc86:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7593098u);r4+=4;r1=x;}
ST(u32,4,(4294967288u+r5),r6,7593099u);
if(zf)goto L73dd16;
L73dc94:steps+=1;
{u32 x=LD(u32,4,(4294967292u+r5),7593108u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7593108u);}
L73dc98:steps+=10;
r0=LD(u32,4,(4294967292u+r5),7593112u);
ST(u8,1,(0u+r6),58u,7593115u);
{u32 x=LD(u32,4,(0u+r7+(r0<<2)),7593118u),p=r4-4;ST(u32,4,p,x,7593118u);r4=p;}
r0=LD(u32,4,(4294967288u+r5),7593121u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(1u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593131u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7593132u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7593138u,7593133u);r4=p;pc=t;goto out;}
L73dcb2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73dcc8;
L73dcb9:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593147u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593151u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7593157u,7593152u);r4=p;pc=t;goto out;}
L73dcc5:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73dcc8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7593160u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593166u,7593161u);r4=p;pc=t;goto out;}
L73dcce:steps+=11;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(4294967292u+r5),7593168u);
ST(u8,1,(0u+r6),58u,7593171u);
{u32 x=LD(u32,4,(28u+r7+(r0<<2)),7593174u),p=r4-4;ST(u32,4,p,x,7593174u);r4=p;}
r0=LD(u32,4,(4294967288u+r5),7593178u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(1u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593188u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7593189u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7593195u,7593190u);r4=p;pc=t;goto out;}
L73dceb:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73dd01;
L73dcf2:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593204u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593205u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593208u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7593214u,7593209u);r4=p;pc=t;goto out;}
L73dcfe:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73dd01:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7593217u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593223u,7593218u);r4=p;pc=t;goto out;}
L73dd07:steps+=5;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7593225u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7593225u);}
{u32 x=LD(u32,4,(4294967292u+r5),7593228u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7593232u);r4+=4;r1=x;}
if(cf){if(steps>=X->end){pc=7593112u;goto out_flags;}goto L73dc98;}
L73dd13:steps+=1;
ST(u8,1,(0u+r6),0u,7593235u);
L73dd16:steps+=5;
{u32 x=LD(u8,1,(4294967284u+r5),7593238u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7593242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7593243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7593244u);r4+=4;r3=x;}
if(zf)goto L73dd26;
L73dd1f:steps+=2;
r0=LD(u32,4,(4294967280u+r5),7593247u);
{u32 x=LD(u32,4,(112u+r0),7593250u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7593250u);}
L73dd26:steps+=3;
r0=LD(u32,4,(4294967288u+r5),7593254u);
r4=r5;r5=LD(u32,4,r4,7593257u);r4+=4;
{pc=LD(u32,4,r4,7593258u);r4+=4;goto out;}
L73dd2b:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7593259u);r4=p;}
{u32 t=7593005u,p=r4-4;ST(u32,4,p,7593266u,7593261u);r4=p;pc=t;goto out;}
L73dd32:steps+=2;
{u32 x=LD(u32,4,r4,7593266u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7593267u);r4+=4;goto out;}
L73dd34:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7593268u);r4=p;}
r5=r4;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7593274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7593275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7593276u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7593277u),p=r4-4;ST(u32,4,p,x,7593277u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7593290u,7593285u);r4=p;pc=t;goto out;}
L73dd4a:steps+=5;
r0=LD(u32,4,(4294967268u+r5),7593290u);
r7=LD(u32,4,(212u+r0),7593293u);
r6=(56u+r7);
ST(u32,4,(4294967292u+r5),r6,7593302u);
ST(u32,4,(4294967288u+r5),12u,7593305u);
L73dd60:steps+=2;
{u32 x=LD(u32,4,(48u+r6),7593312u),p=r4-4;ST(u32,4,p,x,7593312u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593320u,7593315u);r4=p;pc=t;goto out;}
L73dd68:steps+=3;
{u32 x=LD(u32,4,(0u+r6),7593320u),p=r4-4;ST(u32,4,p,x,7593320u);r4=p;}
ST(u32,4,(4294967284u+r5),r0,7593322u);
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593330u,7593325u);r4=p;pc=t;goto out;}
L73dd72:steps+=10;
r6=LD(u32,4,(4294967292u+r5),7593330u);
{u32 x=LD(u32,4,r4,7593333u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7593334u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967284u+r5),7593335u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967288u+r5),7593343u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7593343u);}
r3=(2u+r0+(r1<<0));
ST(u32,4,(4294967292u+r5),r6,7593350u);
if(!zf){if(steps>=X->end){pc=7593312u;goto out_flags;}goto L73dd60;}
L73dd8b:steps+=3;
r0=(1u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593358u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7593364u,7593359u);r4=p;pc=t;goto out;}
L73dd94:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7593368u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7593369u);
if(zf)goto L73de1d;
L73dd9e:steps+=2;
{u32 x=r7,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967288u+r5),12u,7593377u);
L73dda8:steps+=9;
r0=LD(u32,4,(4294967292u+r5),7593384u);
ST(u8,1,(0u+r6),58u,7593387u);
{u32 x=LD(u32,4,(4294967248u+r7),7593390u),p=r4-4;ST(u32,4,p,x,7593390u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(1u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7593401u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7593407u,7593402u);r4=p;pc=t;goto out;}
L73ddbf:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ddd5;
L73ddc6:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593416u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593418u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593420u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7593426u,7593421u);r4=p;pc=t;goto out;}
L73ddd2:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73ddd5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7593429u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593435u,7593430u);r4=p;pc=t;goto out;}
L73dddb:steps+=10;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(4294967292u+r5),7593437u);
ST(u8,1,(0u+r6),58u,7593440u);
{u32 x=LD(u32,4,(0u+r7),7593443u),p=r4-4;ST(u32,4,p,x,7593443u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(1u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593452u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7593453u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7593459u,7593454u);r4=p;pc=t;goto out;}
L73ddf3:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73de09;
L73ddfa:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593468u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593469u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593470u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593472u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7593478u,7593473u);r4=p;pc=t;goto out;}
L73de06:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73de09:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7593481u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593487u,7593482u);r4=p;pc=t;goto out;}
L73de0f:steps+=5;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967288u+r5),7593492u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7593492u);}
{u32 x=LD(u32,4,r4,7593495u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7593384u;goto out_flags;}goto L73dda8;}
L73de1a:steps+=1;
ST(u8,1,(0u+r6),0u,7593498u);
L73de1d:steps+=5;
{u32 x=LD(u8,1,(4294967280u+r5),7593501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7593505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7593506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7593507u);r4+=4;r3=x;}
if(zf)goto L73de2d;
L73de26:steps+=2;
r0=LD(u32,4,(4294967276u+r5),7593510u);
{u32 x=LD(u32,4,(112u+r0),7593513u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7593513u);}
L73de2d:steps+=3;
r0=LD(u32,4,(4294967292u+r5),7593517u);
r4=r5;r5=LD(u32,4,r4,7593520u);r4+=4;
{pc=LD(u32,4,r4,7593521u);r4+=4;goto out;}
L73de32:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7593522u);r4=p;}
{u32 t=7593268u,p=r4-4;ST(u32,4,p,7593529u,7593524u);r4=p;pc=t;goto out;}
L73de39:steps+=2;
{u32 x=LD(u32,4,r4,7593529u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7593530u);r4+=4;goto out;}
L73de3b:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7593531u);r4=p;}
r5=r4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7593537u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7593538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7593539u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7593540u),p=r4-4;ST(u32,4,p,x,7593540u);r4=p;}
r1=(4294967260u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7593553u,7593548u);r4=p;pc=t;goto out;}
L73de51:steps+=3;
r0=LD(u32,4,(4294967260u+r5),7593553u);
r6=LD(u32,4,(212u+r0),7593556u);
ST(u32,4,(4294967292u+r5),r7,7593562u);
L73de5d:steps+=4;
r3=LD(u32,4,(4294967292u+r5),7593565u);
{u32 k=(2u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(28u+r3+(r6<<0)),7593571u),p=r4-4;ST(u32,4,p,x,7593571u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593580u,7593575u);r4=p;pc=t;goto out;}
L73de6c:steps+=3;
{u32 x=LD(u32,4,(0u+r3+(r6<<0)),7593580u),p=r4-4;ST(u32,4,p,x,7593580u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,7593583u);
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593591u,7593586u);r4=p;pc=t;goto out;}
L73de77:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7593593u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7593593u);}
{u32 x=LD(u32,4,(4294967292u+r5),7593596u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7593600u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7593601u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967276u+r5),7593602u);
r7=(2u+r0+(r1<<0));
if(cf){if(steps>=X->end){pc=7593565u;goto out_flags;}goto L73de5d;}
L73de8b:steps+=3;
r0=(56u+r6);
ST(u32,4,(4294967280u+r5),r0,7593614u);
ST(u32,4,(4294967284u+r5),12u,7593617u);
L73de98:steps+=3;
r3=LD(u32,4,(4294967280u+r5),7593624u);
{u32 x=LD(u32,4,(48u+r3),7593627u),p=r4-4;ST(u32,4,p,x,7593627u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593635u,7593630u);r4=p;pc=t;goto out;}
L73dea3:steps+=3;
{u32 x=LD(u32,4,(0u+r3),7593635u),p=r4-4;ST(u32,4,p,x,7593635u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,7593637u);
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593645u,7593640u);r4=p;pc=t;goto out;}
L73dead:steps+=8;
{u32 x=LD(u32,4,(4294967280u+r5),7593645u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7593645u);}
{u32 x=LD(u32,4,r4,7593649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7593650u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967276u+r5),7593651u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967284u+r5),7593656u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7593656u);}
r7=(2u+r0+(r1<<0));
if(!zf){if(steps>=X->end){pc=7593624u;goto out_flags;}goto L73de98;}
L73dec1:steps+=2;
{u32 x=LD(u32,4,(156u+r6),7593665u),p=r4-4;ST(u32,4,p,x,7593665u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593676u,7593671u);r4=p;pc=t;goto out;}
L73decc:steps+=3;
{u32 x=LD(u32,4,(152u+r6),7593676u),p=r4-4;ST(u32,4,p,x,7593676u);r4=p;}
r3=r0;
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593689u,7593684u);r4=p;pc=t;goto out;}
L73ded9:steps+=4;
{u32 x=LD(u32,4,(160u+r6),7593689u),p=r4-4;ST(u32,4,p,x,7593689u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(2u+r0+(r3<<0));
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593706u,7593701u);r4=p;pc=t;goto out;}
L73deea:steps+=3;
{u32 x=LD(u32,4,(164u+r6),7593706u),p=r4-4;ST(u32,4,p,x,7593706u);r4=p;}
r7=(1u+r7+(r0<<0));
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593721u,7593716u);r4=p;pc=t;goto out;}
L73def9:steps+=3;
{u32 x=LD(u32,4,(168u+r6),7593721u),p=r4-4;ST(u32,4,p,x,7593721u);r4=p;}
r7=(1u+r7+(r0<<0));
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593736u,7593731u);r4=p;pc=t;goto out;}
L73df08:steps+=4;
r0=(185u+r7+(r0<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593743u);r4=p;}
ST(u32,4,(4294967288u+r5),r0,7593744u);
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7593752u,7593747u);r4=p;pc=t;goto out;}
L73df18:steps+=4;
r3=r0;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e17c;
L73df25:steps+=5;
{u32 x=184u,p=r4-4;ST(u32,4,p,x,7593765u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7593770u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7593771u);r4=p;}
r7=(184u+r3);
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7593783u,7593778u);r4=p;pc=t;goto out;}
L73df37:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),7593783u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7593783u);}
r0=(28u+r6);
ST(u32,4,(4294967280u+r5),r3,7593790u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r5),7593796u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7593796u);}
ST(u32,4,(4294967284u+r5),r0,7593799u);
L73df4a:steps+=10;
r0=LD(u32,4,(4294967292u+r5),7593802u);
ST(u32,4,(0u+r3+(r0<<2)),r7,7593805u);
r0=LD(u32,4,(4294967284u+r5),7593808u);
{u32 x=LD(u32,4,(4294967268u+r0),7593811u),p=r4-4;ST(u32,4,p,x,7593811u);r4=p;}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),7593818u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7593822u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7593828u,7593823u);r4=p;pc=t;goto out;}
L73df64:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73df7a;
L73df6b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593837u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593840u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593841u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7593847u,7593842u);r4=p;pc=t;goto out;}
L73df77:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73df7a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7593850u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593856u,7593851u);r4=p;pc=t;goto out;}
L73df80:steps+=11;
r1=LD(u32,4,(4294967280u+r5),7593856u);
r7=(1u+r7+(r0<<0));
r0=LD(u32,4,(4294967284u+r5),7593863u);
ST(u32,4,(0u+r1+(r0<<0)),r7,7593866u);
{u32 x=LD(u32,4,(0u+r0),7593869u),p=r4-4;ST(u32,4,p,x,7593869u);r4=p;}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),7593875u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593878u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7593879u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7593885u,7593880u);r4=p;pc=t;goto out;}
L73df9d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73dfb3;
L73dfa4:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593896u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593898u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7593904u,7593899u);r4=p;pc=t;goto out;}
L73dfb0:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73dfb3:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7593907u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7593913u,7593908u);r4=p;pc=t;goto out;}
L73dfb9:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),7593913u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7593913u);}
{u32 x=LD(u32,4,(4294967284u+r5),7593916u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7593916u);}
{u32 x=LD(u32,4,(4294967292u+r5),7593920u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7593924u);r4+=4;r1=x;}
r7=(1u+r7+(r0<<0));
if(cf){if(steps>=X->end){pc=7593802u;goto out_flags;}goto L73df4a;}
L73dfcf:steps+=6;
r0=(104u+r3);
ST(u32,4,(4294967292u+r5),r0,7593938u);
r0=(56u+r6);
ST(u32,4,(4294967284u+r5),r0,7593944u);
ST(u32,4,(4294967276u+r5),12u,7593947u);
goto L73dfe7;
L73dfe4:steps+=1;
r0=LD(u32,4,(4294967284u+r5),7593956u);
L73dfe7:steps+=9;
r1=LD(u32,4,(4294967280u+r5),7593959u);
ST(u32,4,(0u+r0+(r1<<0)),r7,7593962u);
{u32 x=LD(u32,4,(0u+r0),7593965u),p=r4-4;ST(u32,4,p,x,7593965u);r4=p;}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),7593971u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593974u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7593975u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7593981u,7593976u);r4=p;pc=t;goto out;}
L73dffd:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e013;
L73e004:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593990u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593991u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593993u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7593994u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7594000u,7593995u);r4=p;pc=t;goto out;}
L73e010:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73e013:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7594003u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7594009u,7594004u);r4=p;pc=t;goto out;}
L73e019:steps+=11;
r7=(1u+r7+(r0<<0));
r0=LD(u32,4,(4294967292u+r5),7594013u);
ST(u32,4,(0u+r0),r7,7594016u);
r0=LD(u32,4,(4294967284u+r5),7594018u);
{u32 x=LD(u32,4,(48u+r0),7594021u),p=r4-4;ST(u32,4,p,x,7594021u);r4=p;}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),7594028u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594031u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7594032u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7594038u,7594033u);r4=p;pc=t;goto out;}
L73e036:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e04c;
L73e03d:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594047u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594050u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594051u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7594057u,7594052u);r4=p;pc=t;goto out;}
L73e049:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73e04c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7594060u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7594066u,7594061u);r4=p;pc=t;goto out;}
L73e052:steps+=6;
{u32 x=LD(u32,4,(4294967284u+r5),7594066u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7594066u);}
{u32 x=LD(u32,4,(4294967292u+r5),7594070u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7594070u);}
{u32 x=LD(u32,4,(4294967276u+r5),7594074u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7594074u);}
{u32 x=LD(u32,4,r4,7594077u);r4+=4;r1=x;}
r7=(1u+r7+(r0<<0));
if(!zf){if(steps>=X->end){pc=7593956u;goto out_flags;}goto L73dfe4;}
L73e064:steps+=8;
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),7594088u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r3),r7,7594091u);
{u32 x=LD(u32,4,(152u+r6),7594097u),p=r4-4;ST(u32,4,p,x,7594097u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594103u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7594104u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7594110u,7594105u);r4=p;pc=t;goto out;}
L73e07e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e094;
L73e085:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594121u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594122u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594123u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7594129u,7594124u);r4=p;pc=t;goto out;}
L73e091:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73e094:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7594132u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7594138u,7594133u);r4=p;pc=t;goto out;}
L73e09a:steps+=9;
r7=(1u+r7+(r0<<0));
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),7594146u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(156u+r3),r7,7594149u);
{u32 x=LD(u32,4,(156u+r6),7594155u),p=r4-4;ST(u32,4,p,x,7594155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7594162u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7594168u,7594163u);r4=p;pc=t;goto out;}
L73e0b8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e0ce;
L73e0bf:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594177u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594180u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594181u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7594187u,7594182u);r4=p;pc=t;goto out;}
L73e0cb:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73e0ce:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7594190u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7594196u,7594191u);r4=p;pc=t;goto out;}
L73e0d4:steps+=9;
r7=(1u+r7+(r0<<0));
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),7594204u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r3),r7,7594207u);
{u32 x=LD(u32,4,(160u+r6),7594213u),p=r4-4;ST(u32,4,p,x,7594213u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7594220u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7594226u,7594221u);r4=p;pc=t;goto out;}
L73e0f2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e108;
L73e0f9:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594236u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594237u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594238u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594239u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7594245u,7594240u);r4=p;pc=t;goto out;}
L73e105:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73e108:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7594248u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7594254u,7594249u);r4=p;pc=t;goto out;}
L73e10e:steps+=9;
r7=(1u+r7+(r0<<0));
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),7594262u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(164u+r3),r7,7594265u);
{u32 x=LD(u32,4,(164u+r6),7594271u),p=r4-4;ST(u32,4,p,x,7594271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594277u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7594278u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7594284u,7594279u);r4=p;pc=t;goto out;}
L73e12c:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e142;
L73e133:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594293u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594294u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594295u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594297u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7594303u,7594298u);r4=p;pc=t;goto out;}
L73e13f:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73e142:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7594306u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7594312u,7594307u);r4=p;pc=t;goto out;}
L73e148:steps+=9;
r0=(1u+r7+(r0<<0));
r1=r3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),7594320u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(168u+r3),r0,7594323u);
{u32 x=LD(u32,4,(168u+r6),7594329u),p=r4-4;ST(u32,4,p,x,7594329u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7594335u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594336u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7594342u,7594337u);r4=p;pc=t;goto out;}
L73e166:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e17c;
L73e16d:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594354u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7594355u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7594361u,7594356u);r4=p;pc=t;goto out;}
L73e179:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73e17c:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7594364u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e189;
L73e182:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7594370u);
{u32 x=LD(u32,4,(112u+r0),7594373u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7594373u);}
L73e189:steps+=6;
{u32 x=LD(u32,4,r4,7594377u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7594378u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7594381u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7594382u);r4+=4;
{pc=LD(u32,4,r4,7594383u);r4+=4;goto out;}
L73e190:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7594384u);r4=p;}
{u32 t=7593531u,p=r4-4;ST(u32,4,p,7594391u,7594386u);r4=p;pc=t;goto out;}
L73e197:steps+=2;
{u32 x=LD(u32,4,r4,7594391u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7594392u);r4+=4;goto out;}
L73e199:steps+=4;
{u32 x=LD(u32,4,(0u+r0),7594393u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7594396u);r4=p;}
r6=r2;
if(zf)goto L73e1b7;
L73e1a1:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7594401u);r4=p;}
L73e1a2:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7594402u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e1b6;
L73e1a8:steps+=7;
r7=LD(u32,4,(0u+r1),7594408u);
ST(u8,1,(0u+r7),((r2>>0)&255u),7594410u);
{u32 x=LD(u32,4,(0u+r1),7594412u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7594412u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r0),7594415u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7594415u);}
{u32 x=LD(u32,4,(0u+r0),7594417u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7594402u;goto out_flags;}goto L73e1a2;}
L73e1b6:steps+=1;
{u32 x=LD(u32,4,r4,7594422u);r4+=4;r7=x;}
L73e1b7:steps+=2;
{u32 x=LD(u32,4,r4,7594423u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7594424u);r4+=4;goto out;}
L73e1c1:steps+=11;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7594433u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7594436u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7594437u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7594437u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r2>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r2>>0)&255u),7594442u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r6),7594445u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7594445u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),7594449u);
if(((sf^of)|zf))goto L73e1da;
L73e1d5:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7594433u;goto out_flags;}goto L73e1c1;}
L73e1da:steps+=3;
r0=LD(u32,4,(0u+r7),7594458u);
ST(u32,4,(0u+r7),r1,7594460u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L73e1df:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7594463u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7594465u)))<<0)&255u);
ST(u8,1,(0u+r1),((r3>>0)&255u),7594467u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),7594470u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7594463u;goto out_flags;}goto L73e1df;}
L73e1ed:steps+=2;
{u32 x=LD(u32,4,r4,7594477u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7594478u);r4+=4;goto out;}
L73e1ef:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7594479u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7594482u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7594483u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7594484u);r4=p;}
r6=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r5),7594489u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r2,7594492u);
if(zf)goto L73e236;
L73e201:steps+=3;
{u32 x=LD(u32,4,(0u+r1),7594497u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r7),7594500u);
if((cf|zf))goto L73e221;
L73e208:steps+=11;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7594504u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7594507u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7594508u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7594508u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r2>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r2>>0)&255u),7594513u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r1),7594516u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7594516u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),7594520u);
if(((sf^of)|zf))goto L73e221;
L73e21c:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7594504u;goto out_flags;}goto L73e208;}
L73e221:steps+=3;
r0=LD(u32,4,(0u+r7),7594529u);
ST(u32,4,(0u+r7),r6,7594531u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L73e226:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7594534u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7594536u)))<<0)&255u);
ST(u8,1,(0u+r6),((r2>>0)&255u),7594538u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),7594541u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7594534u;goto out_flags;}goto L73e226;}
L73e234:steps+=1;
goto L73e264;
L73e236:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7594550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73e262;
L73e23a:steps+=4;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(1u+r6);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e259;
L73e242:steps+=11;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7594562u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7594565u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7594566u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7594566u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(0u+r7),7594568u);
{u32 x=((r2>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(4294967292u+r5),7594573u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7594573u);}
ST(u8,1,(0u+r6+(r3<<0)),((r2>>0)&255u),7594576u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7594562u;goto out_flags;}goto L73e242;}
L73e259:steps+=4;
r0=LD(u32,4,(4294967292u+r5),7594585u);
{u32 x=LD(u32,4,(0u+r7),7594588u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7594588u);}
{u32 x=LD(u32,4,(0u+r1),7594590u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7594590u);}
goto L73e264;
L73e262:steps+=1;
ST(u32,4,(0u+r1),r2,7594594u);
L73e264:steps+=4;
{u32 x=LD(u32,4,r4,7594596u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7594597u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7594598u);r4+=4;
{pc=LD(u32,4,r4,7594599u);r4+=4;goto out;}
L73e268:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7594600u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7594603u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7594604u);r4=p;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(89u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7594611u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7594612u);r4=p;}
r3=r1;
r6=r2;
if(!((sf^of)|zf))goto L73e42d;
L73e27f:steps+=1;
if(zf)goto L73e40a;
L73e285:steps+=2;
{u32 x=r0,y=(73u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73e359;
L73e28e:steps+=1;
if(zf)goto L73e32c;
L73e294:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e63b;
L73e29d:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e63b;
L73e2a6:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e31b;
L73e2ab:steps+=2;
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e2f9;
L73e2b0:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e2d7;
L73e2b3:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L73e54b;
L73e2bc:steps+=4;
r0=LD(u32,4,(8u+r6),7594684u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e533;
L73e2c9:steps+=1;
{u32 x=r0,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L73e2cc:steps+=1;
if(!((sf^of)|zf))goto L73e533;
L73e2d2:steps+=1;
goto L73e4a2;
L73e2d7:steps+=4;
r6=LD(u32,4,(16u+r6),7594711u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e533;
L73e2e4:steps+=2;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73e533;
L73e2ed:steps+=3;
r2=LD(u32,4,(16u+r5),7594733u);
r2=LD(u32,4,(104u+r2+(r6<<2)),7594736u);
goto L73e633;
L73e2f9:steps+=4;
r6=LD(u32,4,(24u+r6),7594745u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e533;
L73e306:steps+=2;
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73e533;
L73e30f:steps+=3;
r2=LD(u32,4,(16u+r5),7594767u);
r2=LD(u32,4,(28u+r2+(r6<<2)),7594770u);
goto L73e633;
L73e31b:steps+=6;
r0=LD(u32,4,(0u+r3),7594779u);
ST(u8,1,(0u+r0),37u,7594781u);
r0=LD(u32,4,(12u+r5),7594784u);
{u32 x=LD(u32,4,(0u+r3),7594787u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7594787u);}
{u32 x=LD(u32,4,(0u+r0),7594789u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7594789u);}
goto L73e63b;
L73e32c:steps+=4;
r0=LD(u32,4,(8u+r6),7594796u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e533;
L73e339:steps+=2;
{u32 x=r0,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73e533;
L73e342:steps+=7;
r2=(u32)((i32)r0>>31);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7594819u);r4=p;}
{u32 x=LD(u32,4,r4,7594821u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7594822u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7594822u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73e4a2;
L73e352:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7594834u);r4=p;}
{u32 x=LD(u32,4,r4,7594835u);r4+=4;r0=x;}
goto L73e4a2;
L73e359:steps+=2;
{u32 x=r0,y=(77u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e405;
L73e362:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7594850u);r4=p;}
{u32 x=LD(u32,4,r4,7594852u);r4+=4;r1=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e3f1;
L73e36d:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e3a5;
L73e371:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e387;
L73e375:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L73e54b;
L73e37c:steps+=3;
{u32 x=LD(u32,4,(16u+r5),7594876u),p=r4-4;ST(u32,4,p,x,7594876u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7594879u),p=r4-4;ST(u32,4,p,x,7594879u);r4=p;}
goto L73e4ef;
L73e387:steps+=4;
r0=LD(u32,4,(24u+r6),7594887u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e533;
L73e394:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73e533;
L73e39c:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e3bc;
L73e3a0:steps+=2;
r1=(4294967295u+r0);
goto L73e3bc;
L73e3a5:steps+=4;
r0=LD(u32,4,(24u+r6),7594917u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e533;
L73e3b2:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73e533;
L73e3ba:steps+=1;
r1=r0;
L73e3bc:steps+=3;
r0=LD(u32,4,(28u+r6),7594940u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e533;
L73e3c7:steps+=2;
{u32 x=r0,y=(365u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73e533;
L73e3d2:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L73e3dd;
L73e3d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73e4a2;
L73e3dd:steps+=6;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7594973u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7594976u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7594977u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7594977u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e4a2;
L73e3eb:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73e4a2;
L73e3f1:steps+=1;
r0=LD(u32,4,(0u+r6),7594993u);
L73e3f3:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e533;
L73e3fd:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=7594700u;goto out_flags;}goto L73e2cc;}
L73e405:steps+=2;
r0=LD(u32,4,(4u+r6),7595013u);
{if(steps>=X->end){pc=7594995u;goto out_flags;}goto L73e3f3;}
L73e40a:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r6),7595020u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e533;
L73e415:steps+=11;
r0=LD(u32,4,(20u+r6),7595029u);
r2=(u32)((i32)r0>>31);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7595033u);r4=p;}
{u32 x=LD(u32,4,r4,7595035u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7595036u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7595036u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(20u+r5),7595038u),p=r4-4;ST(u32,4,p,x,7595038u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7595041u);r4=p;}
{u32 x=r0,y=(19u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(100u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73e4a7;
L73e42d:steps+=2;
{u32 x=r0,y=(109u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73e573;
L73e436:steps+=1;
if(zf)goto L73e55d;
L73e43c:steps+=2;
{u32 x=r0,y=(90u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e58a;
L73e445:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e525;
L73e44e:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e50b;
L73e455:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e4b8;
L73e458:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e487;
L73e45b:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L73e54b;
L73e464:steps+=4;
r6=LD(u32,4,(28u+r6),7595108u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e533;
L73e471:steps+=2;
{u32 x=r6,y=(365u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73e533;
L73e47d:steps+=4;
{u32 x=LD(u32,4,(20u+r5),7595133u),p=r4-4;ST(u32,4,p,x,7595133u);r4=p;}
r0=(1u+r6);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7595139u);r4=p;}
goto L73e4a7;
L73e487:steps+=3;
r6=LD(u32,4,(12u+r6),7595143u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e494;
L73e48f:steps+=2;
{u32 x=r6,y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73e4a0;
L73e494:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7595161u,7595156u);r4=p;pc=t;goto out;}
L73e499:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L73e538;
L73e4a0:steps+=1;
r0=r6;
L73e4a2:steps+=1;
{u32 x=LD(u32,4,(20u+r5),7595170u),p=r4-4;ST(u32,4,p,x,7595170u);r4=p;}
L73e4a5:steps+=1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7595173u);r4=p;}
L73e4a7:steps+=1;
{u32 x=LD(u32,4,r4,7595175u);r4+=4;r2=x;}
L73e4a8:steps+=3;
r1=LD(u32,4,(12u+r5),7595176u);
r7=r3;
{u32 t=7594479u,p=r4-4;ST(u32,4,p,7595186u,7595181u);r4=p;pc=t;goto out;}
L73e4b2:steps+=2;
{u32 x=LD(u32,4,r4,7595186u);r4+=4;r1=x;}
goto L73e63b;
L73e4b8:steps+=7;
{u32 x=LD(u32,4,(16u+r5),7595192u),p=r4-4;ST(u32,4,p,x,7595192u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r5),7595197u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(12u+r5),7595200u),p=r4-4;ST(u32,4,p,x,7595200u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7595203u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7595204u);r4=p;}
if(zf)goto L73e508;
L73e4c7:steps+=1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7595207u);r4=p;}
L73e4c9:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7595209u),p=r4-4;ST(u32,4,p,x,7595209u);r4=p;}
{u32 t=7595587u,p=r4-4;ST(u32,4,p,7595217u,7595212u);r4=p;pc=t;goto out;}
L73e4d1:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e54b;
L73e4d8:steps+=3;
r0=LD(u32,4,(12u+r5),7595224u);
{u32 x=LD(u32,4,(0u+r0),7595227u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e54b;
L73e4df:steps+=7;
r0=LD(u32,4,(0u+r3),7595231u);
{u32 x=LD(u32,4,(16u+r5),7595233u),p=r4-4;ST(u32,4,p,x,7595233u);r4=p;}
ST(u8,1,(0u+r0),32u,7595236u);
r0=LD(u32,4,(12u+r5),7595239u);
{u32 x=LD(u32,4,(0u+r3),7595242u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7595242u);}
{u32 x=LD(u32,4,(0u+r0),7595244u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7595244u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7595246u);r4=p;}
L73e4ef:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7595247u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7595248u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7595249u);r4=p;}
L73e4f3:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7595251u),p=r4-4;ST(u32,4,p,x,7595251u);r4=p;}
{u32 t=7595587u,p=r4-4;ST(u32,4,p,7595259u,7595254u);r4=p;pc=t;goto out;}
L73e4fb:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73e63b;
L73e506:steps+=1;
goto L73e54b;
L73e508:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7595272u);r4=p;}
{if(steps>=X->end){pc=7595209u;goto out_flags;}goto L73e4c9;}
L73e50b:steps+=4;
r6=LD(u32,4,(16u+r6),7595275u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e533;
L73e514:steps+=2;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73e533;
L73e519:steps+=3;
r2=LD(u32,4,(16u+r5),7595289u);
r2=LD(u32,4,(56u+r2+(r6<<2)),7595292u);
goto L73e633;
L73e525:steps+=4;
r6=LD(u32,4,(24u+r6),7595301u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73e533;
L73e52e:steps+=2;
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73e552;
L73e533:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7595320u,7595315u);r4=p;pc=t;goto out;}
L73e538:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7595320u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7595321u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7595322u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7595323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7595324u);r4=p;}
ST(u32,4,(0u+r0),22u,7595325u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7595336u,7595331u);r4=p;pc=t;goto out;}
L73e548:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73e54b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73e63e;
L73e552:steps+=3;
r2=LD(u32,4,(16u+r5),7595346u);
r2=LD(u32,4,(0u+r2+(r6<<2)),7595349u);
goto L73e633;
L73e55d:steps+=4;
r6=LD(u32,4,(16u+r6),7595357u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7595315u;goto out_flags;}goto L73e533;}
L73e566:steps+=2;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7595315u;goto out_flags;}goto L73e533;}
L73e56b:steps+=2;
r0=(1u+r6);
{if(steps>=X->end){pc=7595170u;goto out_flags;}goto L73e4a2;}
L73e573:steps+=2;
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e607;
L73e57c:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e5e6;
L73e581:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e5ca;
L73e584:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e5ad;
L73e587:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7595339u;goto out_flags;}goto L73e54b;}
L73e58a:steps+=1;
{u32 t=7670189u,p=r4-4;ST(u32,4,p,7595407u,7595402u);r4=p;pc=t;goto out;}
L73e58f:steps+=1;
{u32 t=7668385u,p=r4-4;ST(u32,4,p,7595412u,7595407u);r4=p;pc=t;goto out;}
L73e594:steps+=9;
r2=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r6),7595416u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=r0;
r2=LD(u32,4,(0u+r2+(r3<<2)),7595426u);
ST(u32,4,(4294967292u+r5),r0,7595429u);
goto L73e633;
L73e5ad:steps+=4;
r0=LD(u32,4,(20u+r6),7595437u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7595315u;goto out_flags;}goto L73e533;}
L73e5ba:steps+=7;
{u32 x=LD(u32,4,(20u+r5),7595450u),p=r4-4;ST(u32,4,p,x,7595450u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7595454u);r4=p;}
{u32 x=LD(u32,4,r4,7595456u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7595457u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7595457u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{if(steps>=X->end){pc=7595173u;goto out_flags;}goto L73e4a5;}
L73e5ca:steps+=7;
{u32 x=LD(u32,4,(16u+r5),7595466u),p=r4-4;ST(u32,4,p,x,7595466u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r5),7595471u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(12u+r5),7595474u),p=r4-4;ST(u32,4,p,x,7595474u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7595477u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7595478u);r4=p;}
if(zf)goto L73e5e0;
L73e5d9:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7595481u);r4=p;}
{if(steps>=X->end){pc=7595251u;goto out_flags;}goto L73e4f3;}
L73e5e0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7595488u);r4=p;}
{if(steps>=X->end){pc=7595251u;goto out_flags;}goto L73e4f3;}
L73e5e6:steps+=4;
r0=LD(u32,4,(24u+r6),7595494u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7595315u;goto out_flags;}goto L73e533;}
L73e5f3:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7595315u;goto out_flags;}goto L73e533;}
L73e5fc:steps+=4;
{u32 x=LD(u32,4,(20u+r5),7595516u),p=r4-4;ST(u32,4,p,x,7595516u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=7595176u;goto out_flags;}goto L73e4a8;}
L73e607:steps+=4;
r6=LD(u32,4,(8u+r6),7595527u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7595315u;goto out_flags;}goto L73e533;}
L73e614:steps+=2;
{u32 x=r6,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7595315u;goto out_flags;}goto L73e533;}
L73e61d:steps+=3;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r5),7595552u);
if(!((sf^of)|zf))goto L73e62d;
L73e625:steps+=2;
r2=LD(u32,4,(152u+r2),7595557u);
goto L73e633;
L73e62d:steps+=1;
r2=LD(u32,4,(156u+r2),7595565u);
L73e633:steps+=2;
r0=LD(u32,4,(12u+r5),7595571u);
{u32 t=7594393u,p=r4-4;ST(u32,4,p,7595579u,7595574u);r4=p;pc=t;goto out;}
L73e63b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73e63e:steps+=5;
{u32 x=LD(u32,4,r4,7595582u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7595583u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7595584u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7595585u);r4+=4;
{pc=LD(u32,4,r4,7595586u);r4+=4;goto out;}
L73e643:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7595587u);r4=p;}
r5=r4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7595593u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7595600u);
r0=LD(u32,4,(12u+r5),7595603u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7595606u);r4=p;}
r3=LD(u32,4,(28u+r5),7595607u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7595610u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7595615u);r4=p;}
if(zf)goto L73e675;
L73e662:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e66d;
L73e665:steps+=2;
r7=LD(u32,4,(168u+r3),7595621u);
goto L73e67b;
L73e66d:steps+=2;
r7=LD(u32,4,(164u+r3),7595629u);
goto L73e67b;
L73e675:steps+=1;
r7=LD(u32,4,(160u+r3),7595637u);
L73e67b:steps+=3;
{u32 x=LD(u32,4,(176u+r3),7595643u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r5),7595650u);
if(zf)goto L73e82b;
L73e68b:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7595659u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(7963252u),7595663u);
if(!zf)goto L73e69b;
L73e696:steps+=1;
r0=LD(u32,4,(7963248u),7595670u);
L73e69b:steps+=3;
{u32 x=LD(u32,4,(20u+r1),7595675u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r0,7595678u);
if(!(sf^of))goto L73e6c2;
L73e6a3:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7595688u,7595683u);r4=p;pc=t;goto out;}
L73e6a8:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7595688u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7595689u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7595690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7595691u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7595692u);r4=p;}
ST(u32,4,(0u+r0),22u,7595693u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7595704u,7595699u);r4=p;pc=t;goto out;}
L73e6b8:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73e6bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73e8d3;
L73e6c2:steps+=3;
r0=LD(u32,4,(16u+r1),7595714u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7595683u;goto out_flags;}goto L73e6a3;}
L73e6c9:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7595683u;goto out_flags;}goto L73e6a3;}
L73e6ce:steps+=3;
r0=LD(u32,4,(8u+r1),7595726u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7595683u;goto out_flags;}goto L73e6a3;}
L73e6d5:steps+=2;
{u32 x=r0,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7595683u;goto out_flags;}goto L73e6a3;}
L73e6da:steps+=3;
r0=LD(u32,4,(4u+r1),7595738u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7595683u;goto out_flags;}goto L73e6a3;}
L73e6e1:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7595683u;goto out_flags;}goto L73e6a3;}
L73e6e6:steps+=3;
r0=LD(u32,4,(0u+r1),7595750u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7595683u;goto out_flags;}goto L73e6a3;}
L73e6ec:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7595683u;goto out_flags;}goto L73e6a3;}
L73e6f1:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7595761u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7595683u;goto out_flags;}goto L73e6a3;}
L73e6f7:steps+=6;
r2=LD(u32,4,(16u+r1),7595767u);
{u32 k=(2u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=LD(u32,4,(8477648u+r2),7595773u);
{u32 x=r0,y=(LD(u32,4,(8477644u+r2),7595779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r1),7595785u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L73e756;
L73e70e:steps+=4;
r0=LD(u32,4,(20u+r1),7595790u);
r2=r0;
{u32 x=r2,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L73e720;
L73e71b:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L73e720:steps+=1;
if(!zf)goto L73e72c;
L73e722:steps+=6;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7595810u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7595813u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7595814u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7595814u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73e73f;
L73e72c:steps+=6;
r0=LD(u32,4,(20u+r1),7595820u);
r2=(u32)((i32)r0>>31);
r3=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7595829u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7595829u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7595683u;goto out_flags;}goto L73e6a3;}
L73e73f:steps+=2;
{u32 x=LD(u32,4,(16u+r1),7595839u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7595683u;goto out_flags;}goto L73e6a3;}
L73e749:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7595849u),y=(29u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7595683u;goto out_flags;}goto L73e6a3;}
L73e753:steps+=1;
r3=LD(u32,4,(28u+r5),7595859u);
L73e756:steps+=23;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(20u+r1),7595862u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(1900u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(4294967260u+r5),((r0>>0)&65535u),7595870u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(16u+r1),7595874u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),z=(x+1u)&65535u;of=((~(x^1u)&(x^z))>>15)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(4294967262u+r5),((r0>>0)&65535u),7595880u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(12u+r1),7595884u)))<<0)&65535u);
ST(u16,2,(4294967266u+r5),((r0>>0)&65535u),7595888u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(8u+r1),7595892u)))<<0)&65535u);
ST(u16,2,(4294967268u+r5),((r0>>0)&65535u),7595896u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4u+r1),7595900u)))<<0)&65535u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7595904u);r4=p;}
ST(u16,2,(4294967270u+r5),((r0>>0)&65535u),7595905u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r1),7595909u)))<<0)&65535u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7595912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7595913u);r4=p;}
ST(u16,2,(4294967272u+r5),((r0>>0)&65535u),7595914u);
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7595921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7595922u);r4=p;}
{u32 x=LD(u32,4,(172u+r3),7595923u),p=r4-4;ST(u32,4,p,x,7595923u);r4=p;}
ST(u16,2,(4294967274u+r5),((r6>>0)&65535u),7595929u);
{u32 t=LD(u32,4,(4294967280u+r5),7595933u),p=r4-4;ST(u32,4,p,7595936u,7595933u);r4=p;pc=t;goto out;}
L73e7a0:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,7595938u);
if(zf)goto L73e82b;
L73e7ab:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73e7c8;
L73e7b5:steps+=1;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,7595962u,7595957u);r4=p;pc=t;goto out;}
L73e7ba:steps+=3;
r0=r4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e7dc;
L73e7c0:steps+=2;
ST(u32,4,(0u+r0),52428u,7595968u);
goto L73e7d9;
L73e7c8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7595976u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7595982u,7595977u);r4=p;pc=t;goto out;}
L73e7ce:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7595984u);r4+=4;r1=x;}
if(zf)goto L73e7dc;
L73e7d3:steps+=1;
ST(u32,4,(0u+r0),56797u,7595987u);
L73e7d9:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73e7dc:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,7595998u);
if(zf)goto L73e82b;
L73e7e3:steps+=9;
{u32 x=LD(u32,4,(4294967276u+r5),7596003u),p=r4-4;ST(u32,4,p,x,7596003u);r4=p;}
ST(u32,4,(4294967284u+r5),r0,7596006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7596009u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7596010u);r4=p;}
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7596014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7596015u);r4=p;}
{u32 x=LD(u32,4,(172u+r3),7596016u),p=r4-4;ST(u32,4,p,x,7596016u);r4=p;}
{u32 t=LD(u32,4,(4294967280u+r5),7596022u),p=r4-4;ST(u32,4,p,7596025u,7596022u);r4=p;pc=t;goto out;}
L73e7f9:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73e81d;
L73e7fe:steps+=2;
r7=LD(u32,4,(24u+r5),7596030u);
r1=LD(u32,4,(20u+r5),7596033u);
L73e804:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7596036u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73e81d;
L73e808:steps+=10;
r3=LD(u32,4,(4294967284u+r5),7596040u);
r2=LD(u32,4,(0u+r1),7596043u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7596045u)))<<0)&255u);
ST(u8,1,(0u+r2),((r3>>0)&255u),7596047u);
{u32 x=LD(u32,4,(0u+r1),7596049u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7596049u);}
{u32 x=LD(u32,4,(4294967284u+r5),7596051u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7596051u);}
{u32 x=LD(u32,4,(0u+r7),7596054u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7596054u);}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7596036u;goto out_flags;}goto L73e804;}
L73e81d:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7596061u),p=r4-4;ST(u32,4,p,x,7596061u);r4=p;}
{u32 t=7592978u,p=r4-4;ST(u32,4,p,7596069u,7596064u);r4=p;pc=t;goto out;}
L73e825:steps+=2;
{u32 x=LD(u32,4,r4,7596069u);r4+=4;r1=x;}
goto L73e8d0;
L73e82b:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7596075u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e8d0;
L73e835:steps+=2;
r3=LD(u32,4,(24u+r5),7596085u);
r6=LD(u32,4,(20u+r5),7596088u);
L73e83b:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7596091u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e8d0;
L73e844:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967288u+r5),r2,7596102u);
r1=r7;
L73e84b:steps+=4;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(0u+r1),7596109u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7596107u;goto out_flags;}goto L73e84b;}
L73e851:steps+=4;
ST(u32,4,(4294967284u+r5),r1,7596113u);
r1=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r1,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73e9f9;
L73e860:steps+=1;
if(zf)goto L73e9cb;
L73e866:steps+=2;
{u32 x=r1,y=(39u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e95e;
L73e86f:steps+=2;
{u32 x=r1,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e92a;
L73e878:steps+=2;
{u32 x=r1,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e90f;
L73e881:steps+=2;
{u32 x=r1,y=(77u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e8e5;
L73e886:steps+=2;
{u32 x=r1,y=(97u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e92a;
L73e88f:steps+=3;
{u32 x=LD(u32,4,(8u+r5),7596175u),p=r4-4;ST(u32,4,p,x,7596175u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7596178u);r4=p;}
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7596184u,7596179u);r4=p;pc=t;goto out;}
L73e898:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7596186u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7596187u);r4+=4;r1=x;}
if(zf)goto L73e8bb;
L73e89e:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7596190u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73e8bb;
L73e8a3:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),7596198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7595707u;goto out_flags;}goto L73e6bb;}
L73e8af:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7596207u)))<<0)&255u);
r1=LD(u32,4,(0u+r6),7596209u);
ST(u8,1,(0u+r1),((r2>>0)&255u),7596211u);
{u32 x=LD(u32,4,(0u+r6),7596213u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7596213u);}
{u32 x=LD(u32,4,(0u+r3),7596215u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7596215u);}
r7=r0;
L73e8bb:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7596219u)))<<0)&255u);
r0=LD(u32,4,(0u+r6),7596221u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7596223u);
{u32 x=LD(u32,4,(0u+r6),7596225u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7596225u);}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r3),7596228u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7596228u);}
L73e8c6:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7596230u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7596091u;goto out_flags;}goto L73e83b;}
L73e8d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73e8d3:steps+=7;
r4=(4294967248u+r5);
{u32 x=LD(u32,4,r4,7596246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7596247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7596248u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),7596249u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7596259u,7596254u);r4=p;pc=t;goto out;}
L73e8e3:steps+=2;
r4=r5;r5=LD(u32,4,r4,7596259u);r4+=4;
{pc=LD(u32,4,r4,7596260u);r4+=4;goto out;}
L73e8e5:steps+=3;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e901;
L73e8ea:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e908;
L73e8ed:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e8fa;
L73e8f0:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7596175u;goto out_flags;}goto L73e88f;}
L73e8f3:steps+=2;
r0=(r0&4294967040u)|((((u32)(66u))<<0)&255u);
goto L73eb39;
L73e8fa:steps+=2;
r0=(r0&4294967040u)|((((u32)(98u))<<0)&255u);
goto L73eb39;
L73e901:steps+=1;
ST(u32,4,(4294967288u+r5),1u,7596289u);
L73e908:steps+=2;
r0=(r0&4294967040u)|((((u32)(109u))<<0)&255u);
goto L73eb39;
L73e90f:steps+=3;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e91c;
L73e914:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e923;
L73e917:steps+=1;
{if(steps>=X->end){pc=7596175u;goto out_flags;}goto L73e88f;}
L73e91c:steps+=1;
ST(u32,4,(4294967288u+r5),1u,7596316u);
L73e923:steps+=2;
r0=(r0&4294967040u)|((((u32)(72u))<<0)&255u);
goto L73eb39;
L73e92a:steps+=3;
{u32 x=7967736u,p=r4-4;ST(u32,4,p,x,7596330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7596335u);r4=p;}
{u32 t=7557224u,p=r4-4;ST(u32,4,p,7596341u,7596336u);r4=p;pc=t;goto out;}
L73e935:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7596343u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7596344u);r4+=4;r1=x;}
if(!zf)goto L73e940;
L73e93b:steps+=2;
{u32 x=r7,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L73e954;
L73e940:steps+=3;
{u32 x=7967732u,p=r4-4;ST(u32,4,p,x,7596352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7596357u);r4=p;}
{u32 t=7557224u,p=r4-4;ST(u32,4,p,7596363u,7596358u);r4=p;pc=t;goto out;}
L73e94b:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7596365u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7596366u);r4+=4;r1=x;}
if(!zf)goto L73e957;
L73e951:steps+=1;
{u32 x=r7,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L73e954:steps+=1;
ST(u32,4,(4294967284u+r5),r7,7596372u);
L73e957:steps+=2;
r0=(r0&4294967040u)|((((u32)(112u))<<0)&255u);
goto L73eb39;
L73e95e:steps+=3;
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7596230u;goto out_flags;}goto L73e8c6;}
L73e969:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7596393u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7596240u;goto out_flags;}goto L73e8d0;}
L73e973:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7596403u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7596230u;goto out_flags;}goto L73e8c6;}
L73e97c:steps+=2;
{u32 x=((r0>>0)&255u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73e9c5;
L73e980:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7596416u),p=r4-4;ST(u32,4,p,x,7596416u);r4=p;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7596422u);r4=p;}
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7596428u,7596423u);r4=p;pc=t;goto out;}
L73e98c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7596430u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7596431u);r4+=4;r1=x;}
if(zf)goto L73e9af;
L73e992:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7596434u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73e9af;
L73e997:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),7596442u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7595707u;goto out_flags;}goto L73e6bb;}
L73e9a3:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7596451u)))<<0)&255u);
r1=LD(u32,4,(0u+r6),7596453u);
ST(u8,1,(0u+r1),((r2>>0)&255u),7596455u);
{u32 x=LD(u32,4,(0u+r6),7596457u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7596457u);}
{u32 x=LD(u32,4,(0u+r3),7596459u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7596459u);}
r7=r0;
L73e9af:steps+=9;
r0=LD(u32,4,(0u+r6),7596463u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7596465u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7596467u);
{u32 x=LD(u32,4,(0u+r6),7596469u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7596469u);}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r3),7596472u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7596472u);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7596474u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7596403u;goto out_flags;}goto L73e973;}
L73e9c0:steps+=1;
{if(steps>=X->end){pc=7596230u;goto out_flags;}goto L73e8c6;}
L73e9c5:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7596230u;goto out_flags;}goto L73e8c6;}
L73e9cb:steps+=3;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e9eb;
L73e9d0:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e9f2;
L73e9d3:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73e9e4;
L73e9d6:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7596175u;goto out_flags;}goto L73e88f;}
L73e9dd:steps+=2;
r0=(r0&4294967040u)|((((u32)(65u))<<0)&255u);
goto L73eb39;
L73e9e4:steps+=2;
r0=(r0&4294967040u)|((((u32)(97u))<<0)&255u);
goto L73eb39;
L73e9eb:steps+=1;
ST(u32,4,(4294967288u+r5),1u,7596523u);
L73e9f2:steps+=2;
r0=(r0&4294967040u)|((((u32)(100u))<<0)&255u);
goto L73eb39;
L73e9f9:steps+=3;
r0=r1;
{u32 x=r0,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73eb23;
L73ea04:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73eb0b;
L73ea0d:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73eaf3;
L73ea16:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73ea3e;
L73ea19:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7596175u;goto out_flags;}goto L73e88f;}
L73ea22:steps+=4;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73ea37;
L73ea28:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7596175u;goto out_flags;}goto L73e88f;}
L73ea30:steps+=2;
r0=(r0&4294967040u)|((((u32)(89u))<<0)&255u);
goto L73eb39;
L73ea37:steps+=2;
r0=(r0&4294967040u)|((((u32)(121u))<<0)&255u);
goto L73eb39;
L73ea3e:steps+=4;
r0=LD(u32,4,(16u+r5),7596606u);
{u32 x=LD(u32,4,(8u+r0),7596609u),y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r5),7596613u);
if(!((sf^of)|zf))goto L73ea52;
L73ea4a:steps+=2;
r7=LD(u32,4,(152u+r0),7596618u);
goto L73ea58;
L73ea52:steps+=1;
r7=LD(u32,4,(156u+r0),7596626u);
L73ea58:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73eaeb;
L73ea61:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7596641u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73eaeb;
L73ea6a:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r7),7596650u));
{u32 x=LD(u32,4,(8u+r5),7596653u),p=r4-4;ST(u32,4,p,x,7596653u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7596656u);r4=p;}
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7596662u,7596657u);r4=p;pc=t;goto out;}
L73ea76:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7596664u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7596665u);r4+=4;r1=x;}
if(zf)goto L73ea99;
L73ea7c:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7596668u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73ea99;
L73ea81:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),7596676u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7595707u;goto out_flags;}goto L73e6bb;}
L73ea8d:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7596685u)))<<0)&255u);
r1=LD(u32,4,(0u+r6),7596687u);
ST(u8,1,(0u+r1),((r2>>0)&255u),7596689u);
{u32 x=LD(u32,4,(0u+r6),7596691u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7596691u);}
{u32 x=LD(u32,4,(0u+r3),7596693u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7596693u);}
r7=r0;
L73ea99:steps+=6;
r0=LD(u32,4,(0u+r6),7596697u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7596699u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7596701u);
{u32 x=LD(u32,4,(0u+r6),7596703u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7596703u);}
{u32 x=LD(u32,4,(0u+r3),7596705u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7596705u);}
goto L73eb58;
L73eaa8:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7596712u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73eb58;
L73eab1:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7596721u),p=r4-4;ST(u32,4,p,x,7596721u);r4=p;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7596727u);r4=p;}
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7596733u,7596728u);r4=p;pc=t;goto out;}
L73eabd:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7596735u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7596736u);r4+=4;r1=x;}
if(zf)goto L73eae0;
L73eac3:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7596739u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73eae0;
L73eac8:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),7596747u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7595707u;goto out_flags;}goto L73e6bb;}
L73ead4:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7596756u)))<<0)&255u);
r1=LD(u32,4,(0u+r6),7596758u);
ST(u8,1,(0u+r1),((r2>>0)&255u),7596760u);
{u32 x=LD(u32,4,(0u+r6),7596762u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7596762u);}
{u32 x=LD(u32,4,(0u+r3),7596764u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7596764u);}
r7=r0;
L73eae0:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7596768u)))<<0)&255u);
r0=LD(u32,4,(0u+r6),7596770u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7596772u);
{u32 x=LD(u32,4,(0u+r6),7596774u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7596774u);}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r3),7596777u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7596777u);}
L73eaeb:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7596779u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7596712u;goto out_flags;}goto L73eaa8;}
L73eaf1:steps+=1;
goto L73eb58;
L73eaf3:steps+=3;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73eb00;
L73eaf8:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73eb07;
L73eafb:steps+=1;
{if(steps>=X->end){pc=7596175u;goto out_flags;}goto L73e88f;}
L73eb00:steps+=1;
ST(u32,4,(4294967288u+r5),1u,7596800u);
L73eb07:steps+=2;
r0=(r0&4294967040u)|((((u32)(83u))<<0)&255u);
goto L73eb39;
L73eb0b:steps+=3;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73eb18;
L73eb10:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73eb1f;
L73eb13:steps+=1;
{if(steps>=X->end){pc=7596175u;goto out_flags;}goto L73e88f;}
L73eb18:steps+=1;
ST(u32,4,(4294967288u+r5),1u,7596824u);
L73eb1f:steps+=2;
r0=(r0&4294967040u)|((((u32)(77u))<<0)&255u);
goto L73eb39;
L73eb23:steps+=3;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73eb30;
L73eb28:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73eb37;
L73eb2b:steps+=1;
{if(steps>=X->end){pc=7596175u;goto out_flags;}goto L73e88f;}
L73eb30:steps+=1;
ST(u32,4,(4294967288u+r5),1u,7596848u);
L73eb37:steps+=1;
r0=(r0&4294967040u)|((((u32)(73u))<<0)&255u);
L73eb39:steps+=7;
{u32 x=LD(u32,4,(4294967288u+r5),7596857u),p=r4-4;ST(u32,4,p,x,7596857u);r4=p;}
r2=LD(u32,4,(16u+r5),7596860u);
{u32 x=LD(u32,4,(28u+r5),7596863u),p=r4-4;ST(u32,4,p,x,7596863u);r4=p;}
r1=r6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7596868u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7596869u),p=r4-4;ST(u32,4,p,x,7596869u);r4=p;}
{u32 t=7594600u,p=r4-4;ST(u32,4,p,7596877u,7596872u);r4=p;pc=t;goto out;}
L73eb4d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7595707u;goto out_flags;}goto L73e6bb;}
L73eb58:steps+=2;
r7=LD(u32,4,(4294967284u+r5),7596888u);
{if(steps>=X->end){pc=7596230u;goto out_flags;}goto L73e8c6;}
L73eb60:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7596896u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7596902u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7596905u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7596906u),p=r4-4;ST(u32,4,p,x,7596906u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(4294967264u+r5);
ST(u32,4,(4294967288u+r5),r3,7596914u);
ST(u32,4,(4294967280u+r5),r0,7596917u);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7596925u,7596920u);r4=p;pc=t;goto out;}
L73eb7d:steps+=3;
r0=LD(u32,4,(8u+r5),7596925u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ebaf;
L73eb84:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7596937u,7596932u);r4=p;pc=t;goto out;}
L73eb89:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7596937u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7596938u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7596939u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7596940u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7596941u);r4=p;}
ST(u32,4,(0u+r0),22u,7596942u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7596953u,7596948u);r4=p;pc=t;goto out;}
L73eb99:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967276u+r5),7596956u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73eba8;
L73eba1:steps+=2;
r0=LD(u32,4,(4294967272u+r5),7596961u);
{u32 x=LD(u32,4,(112u+r0),7596964u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7596964u);}
L73eba8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73ed0c;
L73ebaf:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7596975u);r4=p;}
r7=LD(u32,4,(12u+r5),7596976u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ebe2;
L73ebb7:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7596988u,7596983u);r4=p;pc=t;goto out;}
L73ebbc:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7596988u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7596989u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7596990u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7596991u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7596992u);r4=p;}
ST(u32,4,(0u+r0),22u,7596993u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7597004u,7596999u);r4=p;pc=t;goto out;}
L73ebcc:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967276u+r5),7597007u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ebdb;
L73ebd4:steps+=2;
r0=LD(u32,4,(4294967272u+r5),7597012u);
{u32 x=LD(u32,4,(112u+r0),7597015u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7597015u);}
L73ebdb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73ed0b;
L73ebe2:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7597026u);r4=p;}
r6=LD(u32,4,(16u+r5),7597027u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),((r3>>0)&255u),7597032u);
if(zf)goto L73ece4;
L73ebf0:steps+=3;
r0=LD(u32,4,(24u+r5),7597040u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ec00;
L73ebf7:steps+=2;
r0=LD(u32,4,(4294967264u+r5),7597047u);
r0=LD(u32,4,(212u+r0),7597050u);
L73ec00:steps+=4;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,7597058u);
ST(u32,4,(4294967292u+r5),r7,7597061u);
if((cf|zf))goto L73ecad;
L73ec0e:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7597070u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ec8d;
L73ec14:steps+=2;
{u32 x=((r0>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ec59;
L73ec18:steps+=5;
r1=(4294967264u+r5);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7597086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597087u);r4=p;}
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7597093u,7597088u);r4=p;pc=t;goto out;}
L73ec25:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7597095u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7597096u);r4+=4;r1=x;}
if(zf)goto L73ec49;
L73ec2b:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7597102u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73ec49;
L73ec33:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),7597110u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ecaa;
L73ec3a:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7597114u)))<<0)&255u);
r2=LD(u32,4,(8u+r5),7597116u);
ST(u8,1,(0u+r2),((r1>>0)&255u),7597119u);
{u32 x=LD(u32,4,(8u+r5),7597121u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7597121u);}
{u32 x=LD(u32,4,(4294967292u+r5),7597124u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7597124u);}
r6=r0;
L73ec49:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7597129u)))<<0)&255u);
r1=LD(u32,4,(8u+r5),7597131u);
ST(u8,1,(0u+r1),((r0>>0)&255u),7597134u);
{u32 x=LD(u32,4,(8u+r5),7597136u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7597136u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7597140u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7597140u);}
goto L73ec88;
L73ec59:steps+=3;
r2=LD(u32,4,(20u+r5),7597145u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ecc9;
L73ec60:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r6),7597155u),y=(35u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ec6a;
L73ec68:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L73ec6a:steps+=9;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597162u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7597163u),p=r4-4;ST(u32,4,p,x,7597163u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597169u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597173u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7597174u)))<<0)&255u);
r1=(8u+r5);
{u32 t=7594600u,p=r4-4;ST(u32,4,p,7597184u,7597179u);r4=p;pc=t;goto out;}
L73ec80:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ecd6;
L73ec87:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L73ec88:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7597192u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7597070u;goto out_flags;}goto L73ec0e;}
L73ec8d:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7597197u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73ecad;
L73ec92:steps+=6;
r0=LD(u32,4,(8u+r5),7597202u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7597205u);
{u32 x=r7,y=(LD(u32,4,(4294967292u+r5),7597207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(4294967276u+r5),7597210u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L73ed0a;
L73eca1:steps+=3;
r1=LD(u32,4,(4294967272u+r5),7597217u);
{u32 x=LD(u32,4,(112u+r1),7597220u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7597220u);}
goto L73ed0a;
L73ecaa:steps+=1;
ST(u32,4,(4294967288u+r5),r1,7597226u);
L73ecad:steps+=4;
{u32 x=LD(u32,4,(4294967288u+r5),7597229u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967280u+r5),7597232u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7597235u);
if(!zf)goto L73ece4;
L73ecb7:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7597239u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73ece4;
L73ecbc:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7597249u,7597244u);r4=p;pc=t;goto out;}
L73ecc1:steps+=2;
ST(u32,4,(0u+r0),34u,7597249u);
goto L73ecfc;
L73ecc9:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7597262u,7597257u);r4=p;pc=t;goto out;}
L73ecce:steps+=2;
ST(u32,4,(0u+r0),22u,7597262u);
goto L73ecfc;
L73ecd6:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7597270u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7597229u;goto out_flags;}goto L73ecad;}
L73ecdb:steps+=2;
ST(u32,4,(4294967288u+r5),1u,7597275u);
{if(steps>=X->end){pc=7597229u;goto out_flags;}goto L73ecad;}
L73ece4:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7597289u,7597284u);r4=p;pc=t;goto out;}
L73ece9:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7597289u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7597290u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7597291u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7597292u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7597293u);r4=p;}
ST(u32,4,(0u+r0),22u,7597294u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7597305u,7597300u);r4=p;pc=t;goto out;}
L73ecf9:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73ecfc:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),7597308u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ed08;
L73ed01:steps+=2;
r0=LD(u32,4,(4294967272u+r5),7597313u);
{u32 x=LD(u32,4,(112u+r0),7597316u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7597316u);}
L73ed08:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73ed0a:steps+=1;
{u32 x=LD(u32,4,r4,7597322u);r4+=4;r6=x;}
L73ed0b:steps+=1;
{u32 x=LD(u32,4,r4,7597323u);r4+=4;r7=x;}
L73ed0c:steps+=3;
{u32 x=LD(u32,4,r4,7597324u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7597325u);r4+=4;
{pc=LD(u32,4,r4,7597326u);r4+=4;goto out;}
L73ed2d:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7597357u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7597359u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),7597361u),p=r4-4;ST(u32,4,p,x,7597361u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),7597365u),p=r4-4;ST(u32,4,p,x,7597365u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),7597369u),p=r4-4;ST(u32,4,p,x,7597369u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),7597373u),p=r4-4;ST(u32,4,p,x,7597373u);r4=p;}
{u32 t=7596896u,p=r4-4;ST(u32,4,p,7597382u,7597377u);r4=p;pc=t;goto out;}
L73ed46:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7597385u);r4+=4;goto out;}
L73ed4a:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7597386u);r4=p;}
r5=r4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7597389u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7597391u),p=r4-4;ST(u32,4,p,x,7597391u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7597394u),p=r4-4;ST(u32,4,p,x,7597394u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7597397u),p=r4-4;ST(u32,4,p,x,7597397u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7597400u),p=r4-4;ST(u32,4,p,x,7597400u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7597403u),p=r4-4;ST(u32,4,p,x,7597403u);r4=p;}
{u32 t=7596896u,p=r4-4;ST(u32,4,p,7597411u,7597406u);r4=p;pc=t;goto out;}
L73ed63:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7597414u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7597415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73ed68(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7597416u:goto L73ed68;
default:goto out_flags;}
L73ed68:steps+=2;
r0=LD(u32,4,(8836004u),7597416u);
{pc=LD(u32,4,r4,7597421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73ed6e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7597422u:goto L73ed6e;
case 7597428u:goto L73ed74;
case 7597448u:goto L73ed88;
case 7597455u:goto L73ed8f;
case 7597465u:goto L73ed99;
case 7597469u:goto L73ed9d;
case 7597479u:goto L73eda7;
case 7597483u:goto L73edab;
case 7597489u:goto L73edb1;
case 7597500u:goto L73edbc;
case 7597502u:goto L73edbe;
case 7597512u:goto L73edc8;
case 7597516u:goto L73edcc;
case 7597522u:goto L73edd2;
case 7597533u:goto L73eddd;
case 7597535u:goto L73eddf;
case 7597546u:goto L73edea;
case 7597557u:goto L73edf5;
case 7597559u:goto L73edf7;
case 7597569u:goto L73ee01;
case 7597573u:goto L73ee05;
case 7597590u:goto L73ee16;
case 7597609u:goto L73ee29;
case 7597623u:goto L73ee37;
case 7597634u:goto L73ee42;
case 7597637u:goto L73ee45;
case 7597652u:goto L73ee54;
case 7597660u:goto L73ee5c;
case 7597666u:goto L73ee62;
case 7597673u:goto L73ee69;
case 7597675u:goto L73ee6b;
case 7597681u:goto L73ee71;
case 7597690u:goto L73ee7a;
case 7597696u:goto L73ee80;
case 7597700u:goto L73ee84;
case 7597706u:goto L73ee8a;
case 7597707u:goto L73ee8b;
case 7597712u:goto L73ee90;
case 7597719u:goto L73ee97;
case 7597723u:goto L73ee9b;
case 7597729u:goto L73eea1;
case 7597730u:goto L73eea2;
case 7597736u:goto L73eea8;
case 7597742u:goto L73eeae;
case 7597748u:goto L73eeb4;
case 7597765u:goto L73eec5;
case 7597775u:goto L73eecf;
case 7597778u:goto L73eed2;
case 7597788u:goto L73eedc;
case 7597791u:goto L73eedf;
case 7597801u:goto L73eee9;
case 7597804u:goto L73eeec;
case 7597814u:goto L73eef6;
case 7597817u:goto L73eef9;
case 7597823u:goto L73eeff;
case 7597832u:goto L73ef08;
case 7597838u:goto L73ef0e;
case 7597841u:goto L73ef11;
case 7597847u:goto L73ef17;
case 7597854u:goto L73ef1e;
case 7597857u:goto L73ef21;
case 7597863u:goto L73ef27;
case 7597877u:goto L73ef35;
case 7597882u:goto L73ef3a;
case 7597891u:goto L73ef43;
case 7597903u:goto L73ef4f;
case 7597913u:goto L73ef59;
case 7597916u:goto L73ef5c;
case 7597926u:goto L73ef66;
case 7597929u:goto L73ef69;
case 7597939u:goto L73ef73;
case 7597942u:goto L73ef76;
case 7597952u:goto L73ef80;
case 7597955u:goto L73ef83;
case 7597961u:goto L73ef89;
case 7597970u:goto L73ef92;
case 7597976u:goto L73ef98;
case 7597979u:goto L73ef9b;
case 7597985u:goto L73efa1;
case 7597992u:goto L73efa8;
case 7597995u:goto L73efab;
case 7598001u:goto L73efb1;
case 7598015u:goto L73efbf;
case 7598018u:goto L73efc2;
case 7598022u:goto L73efc6;
case 7598029u:goto L73efcd;
case 7598033u:goto L73efd1;
case 7598037u:goto L73efd5;
case 7598054u:goto L73efe6;
case 7598056u:goto L73efe8;
case 7598058u:goto L73efea;
case 7598062u:goto L73efee;
case 7598066u:goto L73eff2;
case 7598073u:goto L73eff9;
case 7598081u:goto L73f001;
case 7598086u:goto L73f006;
case 7598092u:goto L73f00c;
case 7598098u:goto L73f012;
case 7598106u:goto L73f01a;
case 7598112u:goto L73f020;
case 7598113u:goto L73f021;
case 7598117u:goto L73f025;
case 7598120u:goto L73f028;
case 7598132u:goto L73f034;
case 7598137u:goto L73f039;
case 7598149u:goto L73f045;
case 7598155u:goto L73f04b;
case 7598160u:goto L73f050;
case 7598163u:goto L73f053;
case 7598167u:goto L73f057;
case 7598174u:goto L73f05e;
case 7598175u:goto L73f05f;
case 7598182u:goto L73f066;
case 7598183u:goto L73f067;
case 7598190u:goto L73f06e;
case 7598209u:goto L73f081;
case 7598224u:goto L73f090;
case 7598226u:goto L73f092;
case 7598233u:goto L73f099;
case 7598340u:goto L73f104;
case 7598423u:goto L73f157;
case 7598435u:goto L73f163;
case 7598444u:goto L73f16c;
case 7598451u:goto L73f173;
case 7598458u:goto L73f17a;
case 7598462u:goto L73f17e;
case 7598472u:goto L73f188;
case 7598478u:goto L73f18e;
case 7598479u:goto L73f18f;
case 7598483u:goto L73f193;
case 7598490u:goto L73f19a;
case 7598501u:goto L73f1a5;
case 7598508u:goto L73f1ac;
case 7598512u:goto L73f1b0;
case 7598519u:goto L73f1b7;
case 7598525u:goto L73f1bd;
case 7598526u:goto L73f1be;
case 7598538u:goto L73f1ca;
case 7598554u:goto L73f1da;
case 7598555u:goto L73f1db;
case 7598560u:goto L73f1e0;
case 7598561u:goto L73f1e1;
case 7598564u:goto L73f1e4;
case 7598571u:goto L73f1eb;
case 7598702u:goto L73f26e;
case 7598712u:goto L73f278;
default:goto out_flags;}
L73ed6e:steps+=2;
r0=8836008u;
{pc=LD(u32,4,r4,7597427u);r4+=4;goto out;}
L73ed74:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7597428u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7597429u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7597430u);r4=p;}
r6=LD(u32,4,(16u+r4),7597431u);
r0=LD(u32,4,(188u+r6),7597435u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7597445u);r4=p;}
if(zf)goto L73edf7;
L73ed88:steps+=2;
{u32 x=r0,y=(8473524u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73edf7;
L73ed8f:steps+=3;
r0=LD(u32,4,(176u+r6),7597455u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73edf7;
L73ed99:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7597465u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73edf7;
L73ed9d:steps+=3;
r0=LD(u32,4,(184u+r6),7597469u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73edbe;
L73eda7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7597479u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73edbe;
L73edab:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597483u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7597489u,7597484u);r4=p;pc=t;goto out;}
L73edb1:steps+=2;
{u32 x=LD(u32,4,(188u+r6),7597489u),p=r4-4;ST(u32,4,p,x,7597489u);r4=p;}
{u32 t=7688134u,p=r4-4;ST(u32,4,p,7597500u,7597495u);r4=p;pc=t;goto out;}
L73edbc:steps+=2;
{u32 x=LD(u32,4,r4,7597500u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7597501u);r4+=4;r1=x;}
L73edbe:steps+=3;
r0=LD(u32,4,(180u+r6),7597502u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73eddf;
L73edc8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7597512u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73eddf;
L73edcc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597516u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7597522u,7597517u);r4=p;pc=t;goto out;}
L73edd2:steps+=2;
{u32 x=LD(u32,4,(188u+r6),7597522u),p=r4-4;ST(u32,4,p,x,7597522u);r4=p;}
{u32 t=7687563u,p=r4-4;ST(u32,4,p,7597533u,7597528u);r4=p;pc=t;goto out;}
L73eddd:steps+=2;
{u32 x=LD(u32,4,r4,7597533u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7597534u);r4+=4;r1=x;}
L73eddf:steps+=2;
{u32 x=LD(u32,4,(176u+r6),7597535u),p=r4-4;ST(u32,4,p,x,7597535u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7597546u,7597541u);r4=p;pc=t;goto out;}
L73edea:steps+=2;
{u32 x=LD(u32,4,(188u+r6),7597546u),p=r4-4;ST(u32,4,p,x,7597546u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7597557u,7597552u);r4=p;pc=t;goto out;}
L73edf5:steps+=2;
{u32 x=LD(u32,4,r4,7597557u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7597558u);r4+=4;r1=x;}
L73edf7:steps+=3;
r0=LD(u32,4,(192u+r6),7597559u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ee45;
L73ee01:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7597569u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ee45;
L73ee05:steps+=4;
r0=LD(u32,4,(196u+r6),7597573u);
{u32 x=r0,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597584u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7597590u,7597585u);r4=p;pc=t;goto out;}
L73ee16:steps+=5;
r0=LD(u32,4,(204u+r6),7597590u);
r7=128u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597603u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7597609u,7597604u);r4=p;pc=t;goto out;}
L73ee29:steps+=4;
r0=LD(u32,4,(208u+r6),7597609u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597617u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7597623u,7597618u);r4=p;pc=t;goto out;}
L73ee37:steps+=2;
{u32 x=LD(u32,4,(192u+r6),7597623u),p=r4-4;ST(u32,4,p,x,7597623u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7597634u,7597629u);r4=p;pc=t;goto out;}
L73ee42:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73ee45:steps+=4;
r7=(212u+r6);
r0=LD(u32,4,(0u+r7),7597643u);
{u32 x=r0,y=(8474608u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ee6b;
L73ee54:steps+=2;
{u32 x=LD(u32,4,(180u+r0),7597652u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ee6b;
L73ee5c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597660u);r4=p;}
{u32 t=7686997u,p=r4-4;ST(u32,4,p,7597666u,7597661u);r4=p;pc=t;goto out;}
L73ee62:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7597666u),p=r4-4;ST(u32,4,p,x,7597666u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7597673u,7597668u);r4=p;pc=t;goto out;}
L73ee69:steps+=2;
{u32 x=LD(u32,4,r4,7597673u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7597674u);r4+=4;r1=x;}
L73ee6b:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7597675u);r4=p;}
r7=(80u+r6);
{u32 x=LD(u32,4,r4,7597680u);r4+=4;r3=x;}
L73ee71:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r7),7597681u),y=(8476408u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ee8b;
L73ee7a:steps+=3;
r0=LD(u32,4,(0u+r7),7597690u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ee8b;
L73ee80:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7597696u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ee8b;
L73ee84:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597700u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7597706u,7597701u);r4=p;pc=t;goto out;}
L73ee8a:steps+=1;
{u32 x=LD(u32,4,r4,7597706u);r4+=4;r1=x;}
L73ee8b:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r7),7597707u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73eea2;
L73ee90:steps+=3;
r0=LD(u32,4,(4u+r7),7597712u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73eea2;
L73ee97:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7597719u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73eea2;
L73ee9b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597723u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7597729u,7597724u);r4=p;pc=t;goto out;}
L73eea1:steps+=1;
{u32 x=LD(u32,4,r4,7597729u);r4+=4;r1=x;}
L73eea2:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=7597681u;goto out_flags;}goto L73ee71;}
L73eea8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7597736u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7597742u,7597737u);r4=p;pc=t;goto out;}
L73eeae:steps+=6;
{u32 x=LD(u32,4,r4,7597742u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7597743u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7597744u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7597745u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7597746u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7597747u);r4+=4;goto out;}
L73eeb4:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7597748u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7597749u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7597750u);r4=p;}
r6=LD(u32,4,(16u+r4),7597751u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7597755u);r4=p;}
r7=LD(u32,4,(7963064u),7597756u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7597762u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597765u,7597763u);r4=p;pc=t;goto out;}
L73eec5:steps+=3;
r0=LD(u32,4,(176u+r6),7597765u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73eed2;
L73eecf:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597775u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597778u,7597776u);r4=p;pc=t;goto out;}
L73eed2:steps+=3;
r0=LD(u32,4,(184u+r6),7597778u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73eedf;
L73eedc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597788u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597791u,7597789u);r4=p;pc=t;goto out;}
L73eedf:steps+=3;
r0=LD(u32,4,(180u+r6),7597791u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73eeec;
L73eee9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597801u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597804u,7597802u);r4=p;pc=t;goto out;}
L73eeec:steps+=3;
r0=LD(u32,4,(192u+r6),7597804u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73eef9;
L73eef6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597814u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597817u,7597815u);r4=p;pc=t;goto out;}
L73eef9:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7597817u);r4=p;}
r3=(80u+r6);
{u32 x=LD(u32,4,r4,7597822u);r4+=4;r5=x;}
L73eeff:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r3),7597823u),y=(8476408u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ef11;
L73ef08:steps+=3;
r0=LD(u32,4,(0u+r3),7597832u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ef11;
L73ef0e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597838u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597841u,7597839u);r4=p;pc=t;goto out;}
L73ef11:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r3),7597841u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ef21;
L73ef17:steps+=3;
r0=LD(u32,4,(4u+r3),7597847u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ef21;
L73ef1e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597854u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597857u,7597855u);r4=p;pc=t;goto out;}
L73ef21:steps+=3;
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=7597823u;goto out_flags;}goto L73eeff;}
L73ef27:steps+=4;
r0=LD(u32,4,(212u+r6),7597863u);
{u32 x=r0,y=(180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597874u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597877u,7597875u);r4=p;pc=t;goto out;}
L73ef35:steps+=5;
{u32 x=LD(u32,4,r4,7597877u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7597878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7597879u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7597880u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7597881u);r4+=4;goto out;}
L73ef3a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7597882u);r4=p;}
r6=LD(u32,4,(8u+r4),7597883u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73efc2;
L73ef43:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7597891u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7597892u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7597893u);r4=p;}
r7=LD(u32,4,(7962968u),7597894u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7597900u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597903u,7597901u);r4=p;pc=t;goto out;}
L73ef4f:steps+=3;
r0=LD(u32,4,(176u+r6),7597903u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ef5c;
L73ef59:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597913u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597916u,7597914u);r4=p;pc=t;goto out;}
L73ef5c:steps+=3;
r0=LD(u32,4,(184u+r6),7597916u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ef69;
L73ef66:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597926u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597929u,7597927u);r4=p;pc=t;goto out;}
L73ef69:steps+=3;
r0=LD(u32,4,(180u+r6),7597929u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ef76;
L73ef73:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597939u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597942u,7597940u);r4=p;pc=t;goto out;}
L73ef76:steps+=3;
r0=LD(u32,4,(192u+r6),7597942u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ef83;
L73ef80:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597952u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597955u,7597953u);r4=p;pc=t;goto out;}
L73ef83:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7597955u);r4=p;}
r3=(80u+r6);
{u32 x=LD(u32,4,r4,7597960u);r4+=4;r5=x;}
L73ef89:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r3),7597961u),y=(8476408u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ef9b;
L73ef92:steps+=3;
r0=LD(u32,4,(0u+r3),7597970u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ef9b;
L73ef98:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597976u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597979u,7597977u);r4=p;pc=t;goto out;}
L73ef9b:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r3),7597979u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73efab;
L73efa1:steps+=3;
r0=LD(u32,4,(4u+r3),7597985u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73efab;
L73efa8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7597992u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7597995u,7597993u);r4=p;pc=t;goto out;}
L73efab:steps+=3;
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=7597961u;goto out_flags;}goto L73ef89;}
L73efb1:steps+=4;
r0=LD(u32,4,(212u+r6),7598001u);
{u32 x=r0,y=(180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7598012u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7598015u,7598013u);r4=p;pc=t;goto out;}
L73efbf:steps+=3;
{u32 x=LD(u32,4,r4,7598015u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7598016u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7598017u);r4+=4;r3=x;}
L73efc2:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7598020u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7598021u);r4+=4;goto out;}
L73efc6:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7598022u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73efe8;
L73efcd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73efe8;
L73efd1:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73efe8;
L73efd5:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7598037u);r4=p;}
{u32 x=54u,p=r4-4;ST(u32,4,p,x,7598038u);r4=p;}
{u32 x=LD(u32,4,r4,7598040u);r4+=4;r1=x;}
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7598043u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7598043u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(0u+r0),7598045u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7598045u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7598048u);r4=p;}
{u32 t=7597748u,p=r4-4;ST(u32,4,p,7598054u,7598049u);r4=p;pc=t;goto out;}
L73efe6:steps+=2;
{u32 x=LD(u32,4,r4,7598054u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7598055u);r4+=4;r7=x;}
L73efe8:steps+=2;
{u32 x=LD(u32,4,r4,7598056u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7598057u);r4+=4;goto out;}
L73efea:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f025;
L73efee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f025;
L73eff2:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7598066u);r4=p;}
r6=LD(u32,4,(0u+r0),7598067u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f021;
L73eff9:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7598073u);r4=p;}
ST(u32,4,(0u+r0),r7,7598074u);
{u32 t=7597748u,p=r4-4;ST(u32,4,p,7598081u,7598076u);r4=p;pc=t;goto out;}
L73f001:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7598083u);r4+=4;r1=x;}
if(zf)goto L73f021;
L73f006:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7598086u);r4=p;}
{u32 t=7597882u,p=r4-4;ST(u32,4,p,7598092u,7598087u);r4=p;pc=t;goto out;}
L73f00c:steps+=3;
{u32 x=LD(u32,4,(0u+r6),7598092u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7598095u);r4+=4;r1=x;}
if(!zf)goto L73f021;
L73f012:steps+=2;
{u32 x=r6,y=(8476416u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f021;
L73f01a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7598106u);r4=p;}
{u32 t=7597428u,p=r4-4;ST(u32,4,p,7598112u,7598107u);r4=p;pc=t;goto out;}
L73f020:steps+=1;
{u32 x=LD(u32,4,r4,7598112u);r4+=4;r1=x;}
L73f021:steps+=3;
r0=r7;
{u32 x=LD(u32,4,r4,7598115u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7598116u);r4+=4;goto out;}
L73f025:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7598119u);r4+=4;goto out;}
L73f028:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7598120u);r4=p;}
{u32 x=8296552u,p=r4-4;ST(u32,4,p,x,7598122u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7598132u,7598127u);r4=p;pc=t;goto out;}
L73f034:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7598137u,7598132u);r4=p;pc=t;goto out;}
L73f039:steps+=4;
r6=r0;
r0=LD(u32,4,(8476400u),7598139u);
{u32 x=LD(u32,4,(112u+r6),7598144u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f067;
L73f045:steps+=2;
{u32 x=LD(u32,4,(108u+r6),7598149u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f067;
L73f04b:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7598160u,7598155u);r4=p;pc=t;goto out;}
L73f050:steps+=1;
r6=LD(u32,4,(108u+r0),7598160u);
L73f053:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f05f;
L73f057:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7598167u);r4=p;}
{u32 t=7560980u,p=r4-4;ST(u32,4,p,7598174u,7598169u);r4=p;pc=t;goto out;}
L73f05e:steps+=1;
{u32 x=LD(u32,4,r4,7598174u);r4+=4;r1=x;}
L73f05f:steps+=2;
r0=r6;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7598182u,7598177u);r4=p;pc=t;goto out;}
L73f066:steps+=1;
{pc=LD(u32,4,r4,7598182u);r4+=4;goto out;}
L73f067:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7598183u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7598190u,7598185u);r4=p;pc=t;goto out;}
L73f06e:steps+=5;
{u32 x=LD(u32,4,r4,7598190u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7598191u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7598191u);}
r0=(108u+r6);
r7=LD(u32,4,(8476632u),7598198u);
{u32 t=7598058u,p=r4-4;ST(u32,4,p,7598209u,7598204u);r4=p;pc=t;goto out;}
L73f081:steps+=3;
ST(u32,4,(4294967268u+r5),r0,7598209u);
ST(u32,4,(4294967292u+r5),4294967294u,7598212u);
{u32 t=7598226u,p=r4-4;ST(u32,4,p,7598224u,7598219u);r4=p;pc=t;goto out;}
L73f090:steps+=1;
{if(steps>=X->end){pc=7598163u;goto out_flags;}goto L73f053;}
L73f092:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7598226u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7598233u,7598228u);r4=p;pc=t;goto out;}
L73f099:steps+=3;
{u32 x=LD(u32,4,r4,7598233u);r4+=4;r1=x;}
r6=LD(u32,4,(4294967268u+r5),7598234u);
{pc=LD(u32,4,r4,7598237u);r4+=4;goto out;}
L73f104:steps+=16;
r0=LD(u32,4,(8476632u),7598340u);
r1=LD(u32,4,(4u+r0),7598345u);
ST(u32,4,(8537864u),r1,7598348u);
r1=LD(u32,4,(8u+r0),7598354u);
ST(u32,4,(8537868u),r1,7598357u);
r1=LD(u32,4,(168u+r0),7598363u);
ST(u32,4,(8476636u),r1,7598369u);
r1=LD(u32,4,(212u+r0),7598375u);
ST(u32,4,(8474792u),r1,7598381u);
r1=LD(u32,4,(188u+r0),7598387u);
ST(u32,4,(8473572u),r1,7598393u);
r1=LD(u32,4,(200u+r0),7598399u);
ST(u32,4,(8474864u),r1,7598405u);
r0=LD(u32,4,(172u+r0),7598411u);
ST(u32,4,(8478272u),r0,7598417u);
{pc=LD(u32,4,r4,7598422u);r4+=4;goto out;}
L73f157:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7598423u);r4=p;}
{u32 x=8296584u,p=r4-4;ST(u32,4,p,x,7598425u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7598435u,7598430u);r4=p;pc=t;goto out;}
L73f163:steps+=4;
r6=LD(u32,4,(8u+r5),7598435u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f1db;
L73f16c:steps+=3;
r0=LD(u32,4,(4u+r6),7598444u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f18f;
L73f173:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7598451u);r4=p;}
{u32 t=LD(u32,4,(7962968u),7598452u),p=r4-4;ST(u32,4,p,7598458u,7598452u);r4=p;pc=t;goto out;}
L73f17a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f18f;
L73f17e:steps+=3;
r0=LD(u32,4,(4u+r6),7598462u);
{u32 x=r0,y=(8475088u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f18f;
L73f188:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7598472u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7598478u,7598473u);r4=p;pc=t;goto out;}
L73f18e:steps+=1;
{u32 x=LD(u32,4,r4,7598478u);r4+=4;r1=x;}
L73f18f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7598479u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f1ca;
L73f193:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7598483u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7598490u,7598485u);r4=p;pc=t;goto out;}
L73f19a:steps+=4;
{u32 x=LD(u32,4,r4,7598490u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7598491u);
{u32 x=LD(u32,4,(0u+r6),7598494u),p=r4-4;ST(u32,4,p,x,7598494u);r4=p;}
{u32 t=7597882u,p=r4-4;ST(u32,4,p,7598501u,7598496u);r4=p;pc=t;goto out;}
L73f1a5:steps+=4;
{u32 x=LD(u32,4,r4,7598501u);r4+=4;r1=x;}
r0=LD(u32,4,(0u+r6),7598502u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f1be;
L73f1ac:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7598508u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f1be;
L73f1b0:steps+=2;
{u32 x=r0,y=(8476416u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f1be;
L73f1b7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7598519u);r4=p;}
{u32 t=7597428u,p=r4-4;ST(u32,4,p,7598525u,7598520u);r4=p;pc=t;goto out;}
L73f1bd:steps+=1;
{u32 x=LD(u32,4,r4,7598525u);r4+=4;r1=x;}
L73f1be:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7598526u);
{u32 t=7598564u,p=r4-4;ST(u32,4,p,7598538u,7598533u);r4=p;pc=t;goto out;}
L73f1ca:steps+=5;
r0=3131961357u;
ST(u32,4,(0u+r6),r0,7598543u);
ST(u32,4,(4u+r6),r0,7598545u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7598548u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7598554u,7598549u);r4=p;pc=t;goto out;}
L73f1da:steps+=1;
{u32 x=LD(u32,4,r4,7598554u);r4+=4;r1=x;}
L73f1db:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7598560u,7598555u);r4=p;pc=t;goto out;}
L73f1e0:steps+=1;
{pc=LD(u32,4,r4,7598560u);r4+=4;goto out;}
L73f1e1:steps+=1;
r6=LD(u32,4,(8u+r5),7598561u);
L73f1e4:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7598564u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7598571u,7598566u);r4=p;pc=t;goto out;}
L73f1eb:steps+=2;
{u32 x=LD(u32,4,r4,7598571u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7598572u);r4+=4;goto out;}
L73f26e:steps+=3;
r6=LD(u32,4,(4294967268u+r5),7598702u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7598705u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7598712u,7598707u);r4=p;pc=t;goto out;}
L73f278:steps+=2;
{u32 x=LD(u32,4,r4,7598712u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7598713u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73f27f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7598719u:goto L73f27f;
case 7598722u:goto L73f282;
case 7598734u:goto L73f28e;
case 7598739u:goto L73f293;
case 7598757u:goto L73f2a5;
case 7598764u:goto L73f2ac;
case 7598774u:goto L73f2b6;
case 7598777u:goto L73f2b9;
case 7598780u:goto L73f2bc;
case 7598781u:goto L73f2bd;
case 7598784u:goto L73f2c0;
case 7598807u:goto L73f2d7;
case 7598819u:goto L73f2e3;
case 7598826u:goto L73f2ea;
case 7598830u:goto L73f2ee;
case 7598837u:goto L73f2f5;
case 7598854u:goto L73f306;
case 7598861u:goto L73f30d;
case 7598871u:goto L73f317;
case 7598874u:goto L73f31a;
case 7598882u:goto L73f322;
case 7598896u:goto L73f330;
case 7598903u:goto L73f337;
case 7598914u:goto L73f342;
case 7598923u:goto L73f34b;
case 7598932u:goto L73f354;
case 7598941u:goto L73f35d;
case 7598947u:goto L73f363;
case 7598952u:goto L73f368;
case 7598957u:goto L73f36d;
case 7598969u:goto L73f379;
case 7598975u:goto L73f37f;
case 7598980u:goto L73f384;
case 7598984u:goto L73f388;
case 7598989u:goto L73f38d;
case 7599001u:goto L73f399;
case 7599002u:goto L73f39a;
case 7599007u:goto L73f39f;
case 7599014u:goto L73f3a6;
case 7599026u:goto L73f3b2;
case 7599029u:goto L73f3b5;
case 7599038u:goto L73f3be;
case 7599046u:goto L73f3c6;
case 7599063u:goto L73f3d7;
case 7599065u:goto L73f3d9;
case 7599073u:goto L73f3e1;
case 7599076u:goto L73f3e4;
case 7599081u:goto L73f3e9;
case 7599101u:goto L73f3fd;
case 7599110u:goto L73f406;
case 7599120u:goto L73f410;
case 7599123u:goto L73f413;
case 7599130u:goto L73f41a;
case 7599149u:goto L73f42d;
case 7599152u:goto L73f430;
case 7599164u:goto L73f43c;
case 7599183u:goto L73f44f;
case 7599186u:goto L73f452;
case 7599188u:goto L73f454;
case 7599209u:goto L73f469;
case 7599222u:goto L73f476;
case 7599268u:goto L73f4a4;
case 7599279u:goto L73f4af;
case 7599295u:goto L73f4bf;
case 7599302u:goto L73f4c6;
case 7599314u:goto L73f4d2;
case 7599317u:goto L73f4d5;
case 7599327u:goto L73f4df;
case 7599333u:goto L73f4e5;
case 7599338u:goto L73f4ea;
case 7599386u:goto L73f51a;
case 7599399u:goto L73f527;
case 7599407u:goto L73f52f;
case 7599420u:goto L73f53c;
case 7599423u:goto L73f53f;
case 7599427u:goto L73f543;
case 7599435u:goto L73f54b;
case 7599436u:goto L73f54c;
case 7599443u:goto L73f553;
case 7599446u:goto L73f556;
case 7599450u:goto L73f55a;
case 7599458u:goto L73f562;
case 7599459u:goto L73f563;
case 7599473u:goto L73f571;
case 7599482u:goto L73f57a;
case 7599496u:goto L73f588;
case 7599499u:goto L73f58b;
case 7599503u:goto L73f58f;
case 7599511u:goto L73f597;
case 7599512u:goto L73f598;
case 7599519u:goto L73f59f;
case 7599522u:goto L73f5a2;
case 7599526u:goto L73f5a6;
case 7599534u:goto L73f5ae;
case 7599535u:goto L73f5af;
case 7599544u:goto L73f5b8;
case 7599552u:goto L73f5c0;
case 7599557u:goto L73f5c5;
case 7599607u:goto L73f5f7;
case 7599643u:goto L73f61b;
case 7599653u:goto L73f625;
case 7599663u:goto L73f62f;
case 7599668u:goto L73f634;
case 7599674u:goto L73f63a;
case 7599690u:goto L73f64a;
case 7599699u:goto L73f653;
case 7599709u:goto L73f65d;
case 7599712u:goto L73f660;
case 7599716u:goto L73f664;
case 7599727u:goto L73f66f;
case 7599734u:goto L73f676;
case 7599736u:goto L73f678;
case 7599744u:goto L73f680;
case 7599750u:goto L73f686;
case 7599763u:goto L73f693;
case 7599772u:goto L73f69c;
case 7599782u:goto L73f6a6;
case 7599791u:goto L73f6af;
case 7599797u:goto L73f6b5;
case 7599811u:goto L73f6c3;
case 7599821u:goto L73f6cd;
case 7599832u:goto L73f6d8;
case 7599843u:goto L73f6e3;
case 7599865u:goto L73f6f9;
case 7599873u:goto L73f701;
case 7599880u:goto L73f708;
case 7599888u:goto L73f710;
case 7599900u:goto L73f71c;
case 7599907u:goto L73f723;
case 7599919u:goto L73f72f;
case 7599924u:goto L73f734;
case 7599926u:goto L73f736;
case 7599931u:goto L73f73b;
case 7599942u:goto L73f746;
case 7599945u:goto L73f749;
case 7599950u:goto L73f74e;
case 7599963u:goto L73f75b;
case 7599966u:goto L73f75e;
case 7599980u:goto L73f76c;
case 7599987u:goto L73f773;
case 7599997u:goto L73f77d;
case 7600000u:goto L73f780;
case 7600005u:goto L73f785;
case 7600007u:goto L73f787;
case 7600020u:goto L73f794;
case 7600025u:goto L73f799;
case 7600055u:goto L73f7b7;
case 7600095u:goto L73f7df;
case 7600102u:goto L73f7e6;
case 7600109u:goto L73f7ed;
case 7600130u:goto L73f802;
case 7600140u:goto L73f80c;
case 7600149u:goto L73f815;
case 7600164u:goto L73f824;
case 7600176u:goto L73f830;
case 7600236u:goto L73f86c;
case 7600274u:goto L73f892;
case 7600281u:goto L73f899;
case 7600293u:goto L73f8a5;
case 7600296u:goto L73f8a8;
case 7600343u:goto L73f8d7;
case 7600356u:goto L73f8e4;
case 7600386u:goto L73f902;
case 7600393u:goto L73f909;
case 7600445u:goto L73f93d;
case 7600447u:goto L73f93f;
case 7600457u:goto L73f949;
case 7600481u:goto L73f961;
case 7600490u:goto L73f96a;
case 7600521u:goto L73f989;
case 7600528u:goto L73f990;
case 7600530u:goto L73f992;
case 7600546u:goto L73f9a2;
case 7600569u:goto L73f9b9;
case 7600582u:goto L73f9c6;
case 7600586u:goto L73f9ca;
case 7600591u:goto L73f9cf;
case 7600600u:goto L73f9d8;
case 7600606u:goto L73f9de;
case 7600615u:goto L73f9e7;
case 7600628u:goto L73f9f4;
case 7600633u:goto L73f9f9;
case 7600653u:goto L73fa0d;
case 7600682u:goto L73fa2a;
case 7600694u:goto L73fa36;
case 7600714u:goto L73fa4a;
case 7600718u:goto L73fa4e;
case 7600725u:goto L73fa55;
case 7600733u:goto L73fa5d;
case 7600739u:goto L73fa63;
case 7600763u:goto L73fa7b;
case 7600766u:goto L73fa7e;
case 7600778u:goto L73fa8a;
case 7600783u:goto L73fa8f;
case 7600821u:goto L73fab5;
case 7600825u:goto L73fab9;
case 7600831u:goto L73fabf;
case 7600837u:goto L73fac5;
case 7600849u:goto L73fad1;
case 7600867u:goto L73fae3;
case 7600876u:goto L73faec;
case 7600886u:goto L73faf6;
case 7600896u:goto L73fb00;
case 7600898u:goto L73fb02;
case 7600909u:goto L73fb0d;
case 7600921u:goto L73fb19;
case 7600932u:goto L73fb24;
case 7600941u:goto L73fb2d;
case 7600955u:goto L73fb3b;
case 7600958u:goto L73fb3e;
case 7600967u:goto L73fb47;
case 7600974u:goto L73fb4e;
case 7600981u:goto L73fb55;
case 7600987u:goto L73fb5b;
case 7601001u:goto L73fb69;
case 7601013u:goto L73fb75;
case 7601023u:goto L73fb7f;
case 7601028u:goto L73fb84;
case 7601034u:goto L73fb8a;
case 7601050u:goto L73fb9a;
case 7601057u:goto L73fba1;
case 7601067u:goto L73fbab;
case 7601070u:goto L73fbae;
case 7601089u:goto L73fbc1;
case 7601094u:goto L73fbc6;
case 7601097u:goto L73fbc9;
case 7601104u:goto L73fbd0;
case 7601114u:goto L73fbda;
case 7601121u:goto L73fbe1;
case 7601126u:goto L73fbe6;
case 7601130u:goto L73fbea;
case 7601148u:goto L73fbfc;
case 7601155u:goto L73fc03;
case 7601158u:goto L73fc06;
case 7601162u:goto L73fc0a;
case 7601173u:goto L73fc15;
case 7601179u:goto L73fc1b;
case 7601188u:goto L73fc24;
case 7601193u:goto L73fc29;
case 7601198u:goto L73fc2e;
case 7601201u:goto L73fc31;
case 7601210u:goto L73fc3a;
case 7601217u:goto L73fc41;
case 7601222u:goto L73fc46;
case 7601227u:goto L73fc4b;
case 7601240u:goto L73fc58;
case 7601245u:goto L73fc5d;
case 7601254u:goto L73fc66;
case 7601261u:goto L73fc6d;
case 7601272u:goto L73fc78;
case 7601280u:goto L73fc80;
case 7601285u:goto L73fc85;
case 7601291u:goto L73fc8b;
case 7601293u:goto L73fc8d;
case 7601296u:goto L73fc90;
case 7601307u:goto L73fc9b;
case 7601315u:goto L73fca3;
case 7601321u:goto L73fca9;
case 7601324u:goto L73fcac;
case 7601335u:goto L73fcb7;
case 7601344u:goto L73fcc0;
case 7601351u:goto L73fcc7;
case 7601357u:goto L73fccd;
case 7601360u:goto L73fcd0;
case 7601372u:goto L73fcdc;
case 7601387u:goto L73fceb;
case 7601392u:goto L73fcf0;
case 7601399u:goto L73fcf7;
case 7601406u:goto L73fcfe;
case 7601412u:goto L73fd04;
case 7601417u:goto L73fd09;
case 7601430u:goto L73fd16;
case 7601436u:goto L73fd1c;
case 7601444u:goto L73fd24;
case 7601451u:goto L73fd2b;
case 7601458u:goto L73fd32;
case 7601464u:goto L73fd38;
case 7601467u:goto L73fd3b;
case 7601471u:goto L73fd3f;
case 7601481u:goto L73fd49;
case 7601493u:goto L73fd55;
case 7601505u:goto L73fd61;
case 7601516u:goto L73fd6c;
case 7601521u:goto L73fd71;
case 7601537u:goto L73fd81;
case 7601547u:goto L73fd8b;
case 7601552u:goto L73fd90;
case 7601562u:goto L73fd9a;
case 7601581u:goto L73fdad;
case 7601596u:goto L73fdbc;
case 7601603u:goto L73fdc3;
case 7601621u:goto L73fdd5;
case 7601629u:goto L73fddd;
case 7601642u:goto L73fdea;
case 7601654u:goto L73fdf6;
case 7601659u:goto L73fdfb;
case 7601672u:goto L73fe08;
case 7601678u:goto L73fe0e;
case 7601688u:goto L73fe18;
case 7601695u:goto L73fe1f;
case 7601713u:goto L73fe31;
case 7601719u:goto L73fe37;
case 7601726u:goto L73fe3e;
case 7601735u:goto L73fe47;
case 7601747u:goto L73fe53;
case 7601768u:goto L73fe68;
case 7601776u:goto L73fe70;
case 7601785u:goto L73fe79;
case 7601787u:goto L73fe7b;
case 7601795u:goto L73fe83;
case 7601802u:goto L73fe8a;
case 7601804u:goto L73fe8c;
case 7601807u:goto L73fe8f;
case 7601814u:goto L73fe96;
case 7601818u:goto L73fe9a;
case 7601824u:goto L73fea0;
case 7601830u:goto L73fea6;
case 7601832u:goto L73fea8;
case 7601844u:goto L73feb4;
case 7601847u:goto L73feb7;
case 7601852u:goto L73febc;
case 7601853u:goto L73febd;
case 7601856u:goto L73fec0;
case 7601861u:goto L73fec5;
case 7601870u:goto L73fece;
case 7601872u:goto L73fed0;
case 7601878u:goto L73fed6;
case 7601885u:goto L73fedd;
case 7601890u:goto L73fee2;
case 7601894u:goto L73fee6;
case 7601911u:goto L73fef7;
case 7601916u:goto L73fefc;
case 7601926u:goto L73ff06;
case 7601944u:goto L73ff18;
case 7601951u:goto L73ff1f;
case 7601956u:goto L73ff24;
case 7601972u:goto L73ff34;
case 7601975u:goto L73ff37;
case 7601980u:goto L73ff3c;
case 7601987u:goto L73ff43;
case 7601994u:goto L73ff4a;
case 7601999u:goto L73ff4f;
case 7602009u:goto L73ff59;
case 7602020u:goto L73ff64;
case 7602024u:goto L73ff68;
case 7602052u:goto L73ff84;
case 7602059u:goto L73ff8b;
case 7602064u:goto L73ff90;
case 7602072u:goto L73ff98;
case 7602075u:goto L73ff9b;
case 7602080u:goto L73ffa0;
case 7602087u:goto L73ffa7;
case 7602090u:goto L73ffaa;
case 7602105u:goto L73ffb9;
case 7602109u:goto L73ffbd;
case 7602121u:goto L73ffc9;
case 7602140u:goto L73ffdc;
case 7602145u:goto L73ffe1;
case 7602161u:goto L73fff1;
case 7602164u:goto L73fff4;
case 7602168u:goto L73fff8;
case 7602182u:goto L740006;
case 7602194u:goto L740012;
case 7602199u:goto L740017;
case 7602206u:goto L74001e;
case 7602208u:goto L740020;
case 7602211u:goto L740023;
case 7602219u:goto L74002b;
case 7602227u:goto L740033;
case 7602232u:goto L740038;
case 7602254u:goto L74004e;
case 7602259u:goto L740053;
case 7602270u:goto L74005e;
case 7602273u:goto L740061;
case 7602275u:goto L740063;
case 7602277u:goto L740065;
case 7602284u:goto L74006c;
case 7602288u:goto L740070;
case 7602291u:goto L740073;
case 7602292u:goto L740074;
case 7602296u:goto L740078;
case 7602297u:goto L740079;
case 7602305u:goto L740081;
default:goto out_flags;}
L73f27f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7598721u);r4+=4;goto out;}
L73f282:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7598722u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7598723u);r4=p;}
r7=LD(u32,4,(20u+r4),7598724u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73f2bd;
L73f28e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7598734u);r4=p;}
r6=(24u+r4);
L73f293:steps+=5;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r6),7598742u),p=r4-4;ST(u32,4,p,x,7598742u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),7598744u),p=r4-4;ST(u32,4,p,x,7598744u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),7598748u),p=r4-4;ST(u32,4,p,x,7598748u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7598757u,7598752u);r4=p;pc=t;goto out;}
L73f2a5:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f2b9;
L73f2ac:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7598764u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7598765u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7598766u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7598767u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7598768u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7598774u,7598769u);r4=p;pc=t;goto out;}
L73f2b6:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73f2b9:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7598739u;goto out_flags;}goto L73f293;}
L73f2bc:steps+=1;
{u32 x=LD(u32,4,r4,7598780u);r4+=4;r6=x;}
L73f2bd:steps+=3;
{u32 x=LD(u32,4,r4,7598781u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7598782u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7598783u);r4+=4;goto out;}
L73f2c0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7598784u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7598787u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7598788u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7598789u);r4=p;}
r7=LD(u32,4,(8u+r5),7598790u);
{u32 x=144u,p=r4-4;ST(u32,4,p,x,7598793u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7598800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7598801u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7598807u,7598802u);r4=p;pc=t;goto out;}
L73f2d7:steps+=5;
r6=LD(u32,4,(12u+r5),7598807u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7598810u)))<<0)&255u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f2ea;
L73f2e3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73f3e4;
L73f2ea:steps+=2;
{u32 x=((r0>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f322;
L73f2ee:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),7598833u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f322;
L73f2f5:steps+=6;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,7598837u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7598839u);r4=p;}
r0=(128u+r7);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7598846u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7598848u);r4=p;}
{u32 t=7677756u,p=r4-4;ST(u32,4,p,7598854u,7598849u);r4=p;pc=t;goto out;}
L73f306:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f31a;
L73f30d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7598861u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7598862u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7598863u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7598864u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7598865u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7598871u,7598866u);r4=p;pc=t;goto out;}
L73f317:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73f31a:steps+=2;
ST(u8,1,(143u+r7),((r3>>0)&255u),7598874u);
{if(steps>=X->end){pc=7598819u;goto out_flags;}goto L73f2e3;}
L73f322:steps+=4;
{u32 x=7968008u,p=r4-4;ST(u32,4,p,x,7598882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7598887u);r4=p;}
ST(u32,4,(12u+r5),r3,7598888u);
{u32 t=7575808u,p=r4-4;ST(u32,4,p,7598896u,7598891u);r4=p;pc=t;goto out;}
L73f330:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L73f3d9;
L73f337:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7598903u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r0+(r6<<0));
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7598910u)))<<0)&255u);
if(!zf)goto L73f35d;
L73f342:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73f3e1;
L73f34b:steps+=2;
{u32 x=((r3>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f3e1;
L73f354:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7598932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7598933u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7598934u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7598936u),p=r4-4;ST(u32,4,p,x,7598936u);r4=p;}
goto L73f39a;
L73f35d:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7598941u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f379;
L73f363:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73f3e1;
L73f368:steps+=2;
{u32 x=((r3>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f3e1;
L73f36d:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7598957u);r4=p;}
r0=LD(u32,4,(8u+r5),7598958u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7598961u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7598962u);r4=p;}
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73f399;
L73f379:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7598969u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f3e1;
L73f37f:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73f3e1;
L73f384:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f38d;
L73f388:steps+=2;
{u32 x=((r3>>0)&255u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f3e1;
L73f38d:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7598989u);r4=p;}
r0=LD(u32,4,(8u+r5),7598990u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7598993u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7598994u);r4=p;}
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73f399:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599001u);r4=p;}
L73f39a:steps+=1;
{u32 t=7677756u,p=r4-4;ST(u32,4,p,7599007u,7599002u);r4=p;pc=t;goto out;}
L73f39f:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f3b5;
L73f3a6:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599017u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599018u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599020u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7599026u,7599021u);r4=p;pc=t;goto out;}
L73f3b2:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73f3b5:steps+=2;
{u32 x=((r3>>0)&255u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7598819u;goto out_flags;}goto L73f2e3;}
L73f3be:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7598819u;goto out_flags;}goto L73f2e3;}
L73f3c6:steps+=5;
{u32 x=LD(u32,4,(12u+r5),7599046u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7599046u);}
r6=(1u+r7);
{u32 x=7968008u,p=r4-4;ST(u32,4,p,x,7599052u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599057u);r4=p;}
{u32 t=7575808u,p=r4-4;ST(u32,4,p,7599063u,7599058u);r4=p;pc=t;goto out;}
L73f3d7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L73f3d9:steps+=3;
{u32 x=LD(u32,4,r4,7599065u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7599066u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7598903u;goto out_flags;}goto L73f337;}
L73f3e1:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73f3e4:steps+=5;
{u32 x=LD(u32,4,r4,7599076u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7599077u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7599078u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7599079u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7599080u);r4+=4;goto out;}
L73f3e9:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7599081u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7599084u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599085u);r4=p;}
r6=LD(u32,4,(16u+r5),7599086u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599089u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7599090u),p=r4-4;ST(u32,4,p,x,7599090u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7599093u),p=r4-4;ST(u32,4,p,x,7599093u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7599101u,7599096u);r4=p;pc=t;goto out;}
L73f3fd:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f413;
L73f406:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7599110u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7599111u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7599112u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7599113u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7599114u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7599120u,7599115u);r4=p;pc=t;goto out;}
L73f410:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73f413:steps+=3;
r0=(64u+r6);
{u32 x=LD(u8,1,(0u+r0),7599126u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f430;
L73f41a:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599130u);r4=p;}
{u32 x=8092236u,p=r4-4;ST(u32,4,p,x,7599131u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7599136u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7599138u),p=r4-4;ST(u32,4,p,x,7599138u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7599141u),p=r4-4;ST(u32,4,p,x,7599141u);r4=p;}
{u32 t=7598722u,p=r4-4;ST(u32,4,p,7599149u,7599144u);r4=p;pc=t;goto out;}
L73f42d:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73f430:steps+=5;
r0=(128u+r6);
{u32 x=LD(u8,1,(0u+r0),7599158u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7599160u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7599161u);r4+=4;r3=x;}
if(zf)goto L73f452;
L73f43c:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599164u);r4=p;}
{u32 x=8115440u,p=r4-4;ST(u32,4,p,x,7599165u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7599170u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7599172u),p=r4-4;ST(u32,4,p,x,7599172u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7599175u),p=r4-4;ST(u32,4,p,x,7599175u);r4=p;}
{u32 t=7598722u,p=r4-4;ST(u32,4,p,7599183u,7599178u);r4=p;pc=t;goto out;}
L73f44f:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73f452:steps+=2;
{u32 x=LD(u32,4,r4,7599186u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7599187u);r4+=4;goto out;}
L73f454:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7599191u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=853u,p=r4-4;ST(u32,4,p,x,7599195u);r4=p;}
ST(u32,4,(16u+r4),r3,7599200u);
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7599209u,7599204u);r4=p;pc=t;goto out;}
L73f469:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7599211u);r4+=4;r1=x;}
ST(u32,4,(16u+r4),r0,7599212u);
if(zf)goto L73f5c0;
L73f476:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7599222u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7599223u);r4=p;}
r7=(4u+r0);
ST(u8,1,(0u+r7),0u,7599227u);
ST(u32,4,(0u+r0),r3,7599230u);
r5=(16u+r6);
ST(u32,4,(16u+r4),r3,7599235u);
r3=(72u+r5);
{u32 x=LD(u32,4,(0u+r3),7599242u),p=r4-4;ST(u32,4,p,x,7599242u);r4=p;}
{u32 x=8119416u,p=r4-4;ST(u32,4,p,x,7599244u);r4=p;}
{u32 x=LD(u32,4,(7967820u),7599249u),p=r4-4;ST(u32,4,p,x,7599249u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7599255u);r4=p;}
{u32 x=849u,p=r4-4;ST(u32,4,p,x,7599257u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7599262u);r4=p;}
{u32 t=7598722u,p=r4-4;ST(u32,4,p,7599268u,7599263u);r4=p;pc=t;goto out;}
L73f4a4:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),7967820u,7599271u);
L73f4af:steps+=4;
{u32 x=7968012u,p=r4-4;ST(u32,4,p,x,7599279u);r4=p;}
{u32 x=849u,p=r4-4;ST(u32,4,p,x,7599284u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7599289u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7599295u,7599290u);r4=p;pc=t;goto out;}
L73f4bf:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f4d5;
L73f4c6:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599304u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599305u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599308u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7599314u,7599309u);r4=p;pc=t;goto out;}
L73f4d2:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73f4d5:steps+=3;
{u32 x=LD(u32,4,(88u+r5),7599317u),p=r4-4;ST(u32,4,p,x,7599317u);r4=p;}
{u32 x=LD(u32,4,(0u+r3),7599320u),p=r4-4;ST(u32,4,p,x,7599320u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7599327u,7599322u);r4=p;pc=t;goto out;}
L73f4df:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7599329u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7599330u);r4+=4;r1=x;}
if(zf)goto L73f4ea;
L73f4e5:steps+=1;
{u32 x=LD(u32,4,(20u+r4),7599333u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7599333u);}
L73f4ea:steps+=14;
{u32 x=LD(u32,4,(16u+r4),7599338u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7599338u);}
r0=LD(u32,4,(16u+r4),7599342u);
{u32 x=LD(u32,4,(12u+r4),7599346u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,7599346u);}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=(0u+r0+(r6<<0));
r0=LD(u32,4,(12u+r4),7599357u);
r3=(72u+r5);
{u32 x=LD(u32,4,(0u+r3),7599364u),p=r4-4;ST(u32,4,p,x,7599364u);r4=p;}
{u32 x=8119416u,p=r4-4;ST(u32,4,p,x,7599366u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7599371u),p=r4-4;ST(u32,4,p,x,7599371u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7599373u);r4=p;}
{u32 x=849u,p=r4-4;ST(u32,4,p,x,7599375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7599380u);r4=p;}
{u32 t=7598722u,p=r4-4;ST(u32,4,p,7599386u,7599381u);r4=p;pc=t;goto out;}
L73f51a:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r4),7599389u),y=(7967868u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7599279u;goto out_flags;}goto L73f4af;}
L73f527:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),7599401u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f571;
L73f52f:steps+=4;
r0=LD(u32,4,(80u+r6),7599407u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(7962968u),7599412u);
if(zf)goto L73f54c;
L73f53c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599420u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7599423u,7599421u);r4=p;pc=t;goto out;}
L73f53f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f54c;
L73f543:steps+=2;
{u32 x=LD(u32,4,(80u+r6),7599427u),p=r4-4;ST(u32,4,p,x,7599427u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7599435u,7599430u);r4=p;pc=t;goto out;}
L73f54b:steps+=1;
{u32 x=LD(u32,4,r4,7599435u);r4+=4;r1=x;}
L73f54c:steps+=3;
r0=LD(u32,4,(84u+r6),7599436u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f563;
L73f553:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599443u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7599446u,7599444u);r4=p;pc=t;goto out;}
L73f556:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f563;
L73f55a:steps+=2;
{u32 x=LD(u32,4,(84u+r6),7599450u),p=r4-4;ST(u32,4,p,x,7599450u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7599458u,7599453u);r4=p;pc=t;goto out;}
L73f562:steps+=1;
{u32 x=LD(u32,4,r4,7599458u);r4+=4;r1=x;}
L73f563:steps+=5;
r0=LD(u32,4,(24u+r4),7599459u);
ST(u32,4,(80u+r6),r0,7599463u);
ST(u32,4,(72u+r6),r7,7599466u);
r0=r7;
goto L73f5b8;
L73f571:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7599473u),p=r4-4;ST(u32,4,p,x,7599473u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7599482u,7599477u);r4=p;pc=t;goto out;}
L73f57a:steps+=5;
r0=LD(u32,4,(80u+r6),7599482u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(7962968u),7599487u);
{u32 x=LD(u32,4,r4,7599493u);r4+=4;r1=x;}
if(zf)goto L73f598;
L73f588:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599496u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7599499u,7599497u);r4=p;pc=t;goto out;}
L73f58b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f598;
L73f58f:steps+=2;
{u32 x=LD(u32,4,(80u+r6),7599503u),p=r4-4;ST(u32,4,p,x,7599503u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7599511u,7599506u);r4=p;pc=t;goto out;}
L73f597:steps+=1;
{u32 x=LD(u32,4,r4,7599511u);r4+=4;r1=x;}
L73f598:steps+=3;
r0=LD(u32,4,(84u+r6),7599512u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f5af;
L73f59f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599519u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7599522u,7599520u);r4=p;pc=t;goto out;}
L73f5a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f5af;
L73f5a6:steps+=2;
{u32 x=LD(u32,4,(84u+r6),7599526u),p=r4-4;ST(u32,4,p,x,7599526u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7599534u,7599529u);r4=p;pc=t;goto out;}
L73f5ae:steps+=1;
{u32 x=LD(u32,4,r4,7599534u);r4+=4;r1=x;}
L73f5af:steps+=3;
r0=LD(u32,4,(104u+r6),7599535u);
ST(u32,4,(80u+r6),r5,7599538u);
ST(u32,4,(72u+r6),r5,7599541u);
L73f5b8:steps+=4;
{u32 x=LD(u32,4,r4,7599544u);r4+=4;r7=x;}
ST(u32,4,(76u+r6),r5,7599545u);
ST(u32,4,(84u+r6),r5,7599548u);
{u32 x=LD(u32,4,r4,7599551u);r4+=4;r5=x;}
L73f5c0:steps+=3;
{u32 x=LD(u32,4,r4,7599552u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7599556u);r4+=4;goto out;}
L73f5c5:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7599557u);r4=p;}
r5=(4294967200u+r4);
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7599568u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r5),r0,7599575u);
r0=LD(u32,4,(108u+r5),7599578u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7599581u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599582u);r4=p;}
r6=LD(u32,4,(104u+r5),7599583u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7599586u);r4=p;}
r7=LD(u32,4,(116u+r5),7599587u);
ST(u32,4,(4294967236u+r5),r0,7599590u);
r0=LD(u32,4,(120u+r5),7599593u);
ST(u32,4,(4294967228u+r5),r7,7599596u);
ST(u32,4,(4294967232u+r5),r0,7599599u);
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7599607u,7599602u);r4=p;pc=t;goto out;}
L73f5f7:steps+=10;
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(40u+r0);
ST(u32,4,(4294967220u+r5),r1,7599615u);
r1=(44u+r0);
r3=(32u+r0);
{u32 x=r0,y=(175u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967224u+r5),r1,7599631u);
ST(u32,4,(4294967240u+r5),r0,7599634u);
if(zf)goto L73f785;
L73f61b:steps+=2;
{u32 x=LD(u32,4,(4294967236u+r5),7599643u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f785;
L73f625:steps+=2;
{u32 x=LD(u32,4,(112u+r5),7599653u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f785;
L73f62f:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7599663u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f680;
L73f634:steps+=2;
{u32 x=LD(u8,1,(1u+r6),7599668u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f680;
L73f63a:steps+=4;
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7599674u);r4=p;}
{u32 x=LD(u32,4,(112u+r5),7599679u),p=r4-4;ST(u32,4,p,x,7599679u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),7599682u),p=r4-4;ST(u32,4,p,x,7599682u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7599690u,7599685u);r4=p;pc=t;goto out;}
L73f64a:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f660;
L73f653:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599699u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599700u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599703u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7599709u,7599704u);r4=p;pc=t;goto out;}
L73f65d:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73f660:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f66f;
L73f664:steps+=3;
ST(u16,2,(0u+r7),((r6>>0)&65535u),7599716u);
ST(u16,2,(2u+r7),((r6>>0)&65535u),7599719u);
ST(u16,2,(4u+r7),((r6>>0)&65535u),7599723u);
L73f66f:steps+=3;
r0=LD(u32,4,(4294967232u+r5),7599727u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f678;
L73f676:steps+=1;
ST(u32,4,(0u+r0),r6,7599734u);
L73f678:steps+=2;
r0=LD(u32,4,(4294967236u+r5),7599736u);
goto L73f787;
L73f680:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599744u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7599750u,7599745u);r4=p;pc=t;goto out;}
L73f686:steps+=5;
r7=131u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7599757u);r4+=4;r1=x;}
ST(u32,4,(4294967216u+r5),r0,7599758u);
if(!cf)goto L73f6b5;
L73f693:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599763u);r4=p;}
{u32 x=LD(u32,4,(4294967240u+r5),7599764u),p=r4-4;ST(u32,4,p,x,7599764u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7599772u,7599767u);r4=p;pc=t;goto out;}
L73f69c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7599774u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7599775u);r4+=4;r1=x;}
if(zf)goto L73f734;
L73f6a6:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599782u);r4=p;}
{u32 x=LD(u32,4,(4294967224u+r5),7599783u),p=r4-4;ST(u32,4,p,x,7599783u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7599791u,7599786u);r4=p;pc=t;goto out;}
L73f6af:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7599793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7599794u);r4+=4;r1=x;}
if(zf)goto L73f734;
L73f6b5:steps+=5;
{u32 x=LD(u32,4,(4294967212u+r5),7599797u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7599797u);}
r0=(4294967244u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599804u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599805u);r4=p;}
{u32 t=7598784u,p=r4-4;ST(u32,4,p,7599811u,7599806u);r4=p;pc=t;goto out;}
L73f6c3:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7599813u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7599814u);r4+=4;r1=x;}
if(!zf)goto L73f785;
L73f6cd:steps+=5;
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599824u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7599825u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599826u);r4=p;}
{u32 t=7690448u,p=r4-4;ST(u32,4,p,7599832u,7599827u);r4=p;pc=t;goto out;}
L73f6d8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f785;
L73f6e3:steps+=8;
r0=LD(u16,2,(4u+r3),7599843u);
r1=LD(u32,4,(4294967220u+r5),7599847u);
ST(u32,4,(0u+r1),r0,7599850u);
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599855u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7599856u);r4=p;}
{u32 x=LD(u32,4,(4294967240u+r5),7599857u),p=r4-4;ST(u32,4,p,x,7599857u);r4=p;}
{u32 t=7599081u,p=r4-4;ST(u32,4,p,7599865u,7599860u);r4=p;pc=t;goto out;}
L73f6f9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r6),7599868u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f708;
L73f701:steps+=3;
r0=LD(u32,4,(4294967216u+r5),7599873u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L73f710;
L73f708:steps+=2;
r0=LD(u32,4,(4294967212u+r5),7599880u);
r6=8037897u;
L73f710:steps+=6;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7599889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599890u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7599891u);r4=p;}
{u32 x=LD(u32,4,(4294967224u+r5),7599892u),p=r4-4;ST(u32,4,p,x,7599892u);r4=p;}
{u32 t=7677756u,p=r4-4;ST(u32,4,p,7599900u,7599895u);r4=p;pc=t;goto out;}
L73f71c:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f734;
L73f723:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599909u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599910u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599911u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599912u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599913u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7599919u,7599914u);r4=p;pc=t;goto out;}
L73f72f:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73f736;
L73f734:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L73f736:steps+=2;
{u32 x=LD(u32,4,(4294967228u+r5),7599926u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f749;
L73f73b:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7599931u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7599933u);r4=p;}
{u32 x=LD(u32,4,(4294967228u+r5),7599934u),p=r4-4;ST(u32,4,p,x,7599934u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7599942u,7599937u);r4=p;pc=t;goto out;}
L73f746:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73f749:steps+=2;
{u32 x=LD(u32,4,(4294967232u+r5),7599945u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f75e;
L73f74e:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7599950u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),7599952u),p=r4-4;ST(u32,4,p,x,7599952u);r4=p;}
{u32 x=LD(u32,4,(4294967232u+r5),7599955u),p=r4-4;ST(u32,4,p,x,7599955u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7599963u,7599958u);r4=p;pc=t;goto out;}
L73f75b:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73f75e:steps+=4;
{u32 x=LD(u32,4,(4294967240u+r5),7599966u),p=r4-4;ST(u32,4,p,x,7599966u);r4=p;}
{u32 x=LD(u32,4,(112u+r5),7599969u),p=r4-4;ST(u32,4,p,x,7599969u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),7599972u),p=r4-4;ST(u32,4,p,x,7599972u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7599980u,7599975u);r4=p;pc=t;goto out;}
L73f76c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f780;
L73f773:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599987u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599988u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599989u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599990u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7599991u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7599997u,7599992u);r4=p;pc=t;goto out;}
L73f77d:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73f780:steps+=2;
r0=LD(u32,4,(4294967240u+r5),7600000u);
goto L73f787;
L73f785:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73f787:steps+=6;
r1=LD(u32,4,(92u+r5),7600007u);
{u32 x=LD(u32,4,r4,7600010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7600011u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7600014u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7600020u,7600015u);r4=p;pc=t;goto out;}
L73f794:steps+=3;
{u32 x=r5,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7600023u);r4+=4;
{pc=LD(u32,4,r4,7600024u);r4+=4;goto out;}
L73f799:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7600025u);r4=p;}
r5=(4294967180u+r4);
{u32 x=r4,y=(452u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7600036u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r5),r0,7600043u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7600046u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7600047u);r4=p;}
r3=r1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7600055u,7600050u);r4=p;pc=t;goto out;}
L73f7b7:steps+=12;
{u32 x=LD(u32,4,(124u+r5),7600055u),p=r4-4;ST(u32,4,p,x,7600055u);r4=p;}
r7=r0;
r0=(4294967004u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600066u);r4=p;}
r0=(4294966980u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600073u);r4=p;}
{u32 x=131u,p=r4-4;ST(u32,4,p,x,7600074u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600082u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7600083u);r4=p;}
{u32 x=r7,y=(464u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7599557u,p=r4-4;ST(u32,4,p,7600095u,7600090u);r4=p;pc=t;goto out;}
L73f7df:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f7ed;
L73f7e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73fa7e;
L73f7ed:steps+=7;
r0=LD(u32,4,(124u+r5),7600109u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(0u+r0+(r6<<0));
{u32 x=LD(u32,4,(72u+r3),7600118u),p=r4-4;ST(u32,4,p,x,7600118u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600124u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7600130u,7600125u);r4=p;pc=t;goto out;}
L73f802:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7600132u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7600133u);r4+=4;r1=x;}
if(zf)goto L73fa7b;
L73f80c:steps+=3;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600143u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7600149u,7600144u);r4=p;pc=t;goto out;}
L73f815:steps+=4;
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600152u);r4=p;}
ST(u32,4,(4294967016u+r5),r0,7600153u);
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7600164u,7600159u);r4=p;pc=t;goto out;}
L73f824:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7600166u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7600167u);r4+=4;r1=x;}
ST(u32,4,(4294967012u+r5),r0,7600168u);
if(zf){if(steps>=X->end){pc=7600102u;goto out_flags;}goto L73f7e6;}
L73f830:steps+=16;
r0=LD(u32,4,(72u+r3),7600176u);
r1=LD(u32,4,(124u+r5),7600179u);
ST(u32,4,(4294966992u+r5),r0,7600182u);
r0=(12u+r6+(r1<<2));
{u32 x=r1,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(6u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(4294967008u+r5),r0,7600198u);
r0=LD(u32,4,(0u+r0),7600204u);
ST(u32,4,(4294966988u+r5),r0,7600206u);
r0=(0u+r1+(r6<<0));
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7600215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600217u);r4=p;}
ST(u32,4,(4294967000u+r5),r0,7600218u);
r0=(4294966960u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600230u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7600236u,7600231u);r4=p;pc=t;goto out;}
L73f86c:steps+=11;
r0=LD(u32,4,(4u+r6),7600236u);
r1=(4294967276u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7600242u);r4=p;}
r1=LD(u32,4,(4294967016u+r5),7600243u);
ST(u32,4,(4294966976u+r5),r0,7600249u);
r0=LD(u32,4,(4294967012u+r5),7600255u);
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7600267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600268u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7600274u,7600269u);r4=p;pc=t;goto out;}
L73f892:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f8a8;
L73f899:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600285u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600287u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7600293u,7600288u);r4=p;pc=t;goto out;}
L73f8a5:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73f8a8:steps+=11;
r0=LD(u32,4,(4294967012u+r5),7600296u);
r1=LD(u32,4,(4294967008u+r5),7600302u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r3),r0,7600311u);
r0=LD(u16,2,(4294966980u+r5),7600314u);
ST(u32,4,(0u+r1),r0,7600321u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7600323u);r4=p;}
r0=(4294966980u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600331u);r4=p;}
{u32 x=LD(u32,4,(4294967000u+r5),7600332u),p=r4-4;ST(u32,4,p,x,7600332u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7600343u,7600338u);r4=p;pc=t;goto out;}
L73f8d7:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(124u+r5),7600346u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f9d8;
L73f8e4:steps+=7;
r0=LD(u32,4,(4294967004u+r5),7600356u);
{u32 x=LD(u32,4,(4294967016u+r5),7600362u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967016u+r5),z,7600362u);}
ST(u32,4,(4u+r6),r0,7600369u);
r0=LD(u32,4,(36u+r7),7600372u);
r1=LD(u32,4,(32u+r7),7600375u);
ST(u32,4,(4294967000u+r5),r0,7600378u);
r0=r7;
L73f902:steps+=3;
r2=LD(u32,4,(4u+r6),7600386u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),7600389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f93f;
L73f909:steps+=12;
r2=LD(u32,4,(0u+r0),7600393u);
{u32 x=LD(u32,4,(4294967016u+r5),7600395u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967016u+r5),z,7600395u);}
ST(u32,4,(0u+r0),r1,7600401u);
r1=LD(u32,4,(4294967000u+r5),7600403u);
ST(u32,4,(4294966968u+r5),r2,7600409u);
r2=LD(u32,4,(4u+r0),7600415u);
ST(u32,4,(4u+r0),r1,7600418u);
r1=LD(u32,4,(4294966968u+r5),7600421u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967016u+r5),7600430u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967000u+r5),r2,7600437u);
if((sf^of)){if(steps>=X->end){pc=7600386u;goto out_flags;}goto L73f902;}
L73f93d:steps+=1;
goto L73f961;
L73f93f:steps+=3;
r0=LD(u32,4,(4294967016u+r5),7600447u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f961;
L73f949:steps+=8;
r0=(0u+r7+(r0<<3));
r2=LD(u32,4,(0u+r0),7600460u);
ST(u32,4,(0u+r7),r2,7600462u);
r2=LD(u32,4,(4u+r0),7600464u);
ST(u32,4,(4u+r7),r2,7600467u);
ST(u32,4,(0u+r0),r1,7600470u);
r1=LD(u32,4,(4294967000u+r5),7600472u);
ST(u32,4,(4u+r0),r1,7600478u);
L73f961:steps+=2;
{u32 x=LD(u32,4,(4294967016u+r5),7600481u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f9cf;
L73f96a:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7600490u);r4=p;}
{u32 x=LD(u32,4,(20u+r6),7600492u),p=r4-4;ST(u32,4,p,x,7600492u);r4=p;}
r0=(4294967020u+r5);
{u32 x=LD(u32,4,(4u+r6),7600501u),p=r4-4;ST(u32,4,p,x,7600501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600504u);r4=p;}
{u32 x=127u,p=r4-4;ST(u32,4,p,x,7600505u);r4=p;}
{u32 x=7967880u,p=r4-4;ST(u32,4,p,x,7600507u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7600512u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7600514u);r4=p;}
{u32 t=7691371u,p=r4-4;ST(u32,4,p,7600521u,7600516u);r4=p;pc=t;goto out;}
L73f989:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73f9c6;
L73f990:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73f992:steps+=4;
{u32 x=LD(u16,2,(4294967020u+r5+(r0<<1)),7600530u),y=(511u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967020u+r5+(r0<<1)),z,7600530u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(127u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7600530u;goto out_flags;}goto L73f992;}
L73f9a2:steps+=5;
{u32 x=254u,p=r4-4;ST(u32,4,p,x,7600546u);r4=p;}
{u32 x=LD(u32,4,(8474796u),7600551u),p=r4-4;ST(u32,4,p,x,7600551u);r4=p;}
r0=(4294967020u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600563u);r4=p;}
{u32 t=7617767u,p=r4-4;ST(u32,4,p,7600569u,7600564u);r4=p;pc=t;goto out;}
L73f9b9:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7600577u);
goto L73f9ca;
L73f9c6:steps+=1;
{u32 x=LD(u32,4,(4u+r7),7600582u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7600582u);}
L73f9ca:steps+=2;
r0=LD(u32,4,(4u+r6),7600586u);
ST(u32,4,(0u+r7),r0,7600589u);
L73f9cf:steps+=2;
r0=LD(u32,4,(4u+r7),7600591u);
ST(u32,4,(168u+r6),r0,7600594u);
L73f9d8:steps+=2;
{u32 x=LD(u32,4,(124u+r5),7600600u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73f9e7;
L73f9de:steps+=2;
r0=LD(u32,4,(4294967004u+r5),7600606u);
ST(u32,4,(8u+r6),r0,7600612u);
L73f9e7:steps+=4;
r0=LD(u32,4,(124u+r5),7600615u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7600621u);r4=p;}
{u32 t=LD(u32,4,(7967816u+r0),7600622u),p=r4-4;ST(u32,4,p,7600628u,7600622u);r4=p;pc=t;goto out;}
L73f9f4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7600630u);r4+=4;r1=x;}
if(zf)goto L73fa2a;
L73f9f9:steps+=4;
r0=LD(u32,4,(4294966992u+r5),7600633u);
{u32 x=LD(u32,4,(4294967012u+r5),7600639u),p=r4-4;ST(u32,4,p,x,7600639u);r4=p;}
ST(u32,4,(72u+r3),r0,7600645u);
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7600653u,7600648u);r4=p;pc=t;goto out;}
L73fa0d:steps+=7;
r0=LD(u32,4,(4294966988u+r5),7600653u);
{u32 x=LD(u32,4,r4,7600659u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967008u+r5),7600660u);
ST(u32,4,(0u+r1),r0,7600666u);
r0=LD(u32,4,(4294966976u+r5),7600668u);
ST(u32,4,(4u+r6),r0,7600674u);
{if(steps>=X->end){pc=7600102u;goto out_flags;}goto L73f7e6;}
L73fa2a:steps+=2;
{u32 x=LD(u32,4,(4294966992u+r5),7600682u),y=(8476408u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fa63;
L73fa36:steps+=6;
r0=LD(u32,4,(124u+r5),7600694u);
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r0+(r6<<0));
{u32 x=LD(u32,4,(0u+r7),7600706u),p=r4-4;ST(u32,4,p,x,7600706u);r4=p;}
{u32 t=LD(u32,4,(7962968u),7600708u),p=r4-4;ST(u32,4,p,7600714u,7600708u);r4=p;pc=t;goto out;}
L73fa4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73fa63;
L73fa4e:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7600718u),p=r4-4;ST(u32,4,p,x,7600718u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7600725u,7600720u);r4=p;pc=t;goto out;}
L73fa55:steps+=2;
{u32 x=LD(u32,4,(84u+r3),7600725u),p=r4-4;ST(u32,4,p,x,7600725u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7600733u,7600728u);r4=p;pc=t;goto out;}
L73fa5d:steps+=3;
{u32 x=LD(u32,4,(76u+r3),7600733u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r3),z,7600733u);}
{u32 x=LD(u32,4,r4,7600737u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7600738u);r4+=4;r1=x;}
L73fa63:steps+=6;
r1=LD(u32,4,(124u+r5),7600739u);
r0=LD(u32,4,(4294967012u+r5),7600742u);
{u32 x=r1,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(0u+r0),1u,7600754u);
ST(u32,4,(0u+r1+(r6<<0)),r0,7600760u);
L73fa7b:steps+=1;
r0=LD(u32,4,(72u+r3),7600763u);
L73fa7e:steps+=5;
r1=LD(u32,4,(112u+r5),7600766u);
{u32 x=LD(u32,4,r4,7600769u);r4+=4;r7=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7600772u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7600778u,7600773u);r4=p;pc=t;goto out;}
L73fa8a:steps+=3;
{u32 x=r5,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7600781u);r4+=4;
{pc=LD(u32,4,r4,7600782u);r4+=4;goto out;}
L73fa8f:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7600783u);r4=p;}
r5=(4294967180u+r4);
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7600794u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r5),r0,7600801u);
r0=LD(u32,4,(124u+r5),7600804u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7600807u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7600808u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7600815u);r4=p;}
ST(u32,4,(4294967260u+r5),r6,7600816u);
if(zf)goto L73fad1;
L73fab5:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fac5;
L73fab9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600825u);r4=p;}
{u32 t=7600025u,p=r4-4;ST(u32,4,p,7600831u,7600826u);r4=p;pc=t;goto out;}
L73fabf:steps+=2;
{u32 x=LD(u32,4,r4,7600831u);r4+=4;r1=x;}
goto L73fc4b;
L73fac5:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(72u+r0+(r6<<0)),7600840u);
goto L73fc4b;
L73fad1:steps+=4;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),1u,7600851u);
ST(u32,4,(4294967272u+r5),r3,7600858u);
if(zf)goto L73fc46;
L73fae3:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7600867u),y=(76u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73fbea;
L73faec:steps+=2;
{u32 x=LD(u8,1,(1u+r1),7600876u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73fbea;
L73faf6:steps+=2;
{u32 x=LD(u8,1,(2u+r1),7600886u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73fbea;
L73fb00:steps+=1;
r7=r1;
L73fb02:steps+=3;
{u32 x=7968016u,p=r4-4;ST(u32,4,p,x,7600898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7600903u);r4=p;}
{u32 t=7588688u,p=r4-4;ST(u32,4,p,7600909u,7600904u);r4=p;pc=t;goto out;}
L73fb0d:steps+=5;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7600913u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7600914u);r4+=4;r1=x;}
if(zf)goto L73fbe6;
L73fb19:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r0,7600923u);
if(zf)goto L73fbe6;
L73fb24:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7600932u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fbe6;
L73fb2d:steps+=3;
ST(u32,4,(4294967264u+r5),1u,7600941u);
r6=7967820u;
goto L73fb3e;
L73fb3b:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7600955u);
L73fb3e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7600958u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7600959u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7600960u),p=r4-4;ST(u32,4,p,x,7600960u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,7600967u,7600962u);r4=p;pc=t;goto out;}
L73fb47:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73fb5b;
L73fb4e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7600974u),p=r4-4;ST(u32,4,p,x,7600974u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7600981u,7600976u);r4=p;pc=t;goto out;}
L73fb55:steps+=3;
{u32 x=LD(u32,4,(4294967268u+r5),7600981u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7600984u);r4+=4;r1=x;}
if(zf)goto L73fb69;
L73fb5b:steps+=4;
{u32 x=LD(u32,4,(4294967264u+r5),7600987u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7600987u);}
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(7967868u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7600955u;goto out_flags;}goto L73fb3b;}
L73fb69:steps+=4;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7968012u,p=r4-4;ST(u32,4,p,x,7601002u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601007u);r4=p;}
{u32 t=7575808u,p=r4-4;ST(u32,4,p,7601013u,7601008u);r4=p;pc=t;goto out;}
L73fb75:steps+=6;
r7=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7601019u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7601020u);r4+=4;r1=x;}
if(!zf)goto L73fb84;
L73fb7f:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7601023u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73fbe6;
L73fb84:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7601028u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73fbc9;
L73fb8a:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7601034u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601035u);r4=p;}
r0=(4294967276u+r5);
{u32 x=131u,p=r4-4;ST(u32,4,p,x,7601039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7601044u);r4=p;}
{u32 t=7677756u,p=r4-4;ST(u32,4,p,7601050u,7601045u);r4=p;pc=t;goto out;}
L73fb9a:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fbae;
L73fba1:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7601057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7601058u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7601059u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7601060u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7601061u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7601067u,7601062u);r4=p;pc=t;goto out;}
L73fbab:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73fbae:steps+=5;
{u32 x=LD(u32,4,(4294967264u+r5),7601070u),p=r4-4;ST(u32,4,p,x,7601070u);r4=p;}
r6=LD(u32,4,(4294967260u+r5),7601073u);
r1=(4294967276u+r5);
ST(u8,1,(4294967276u+r5+(r7<<0)),0u,7601079u);
{u32 t=7600025u,p=r4-4;ST(u32,4,p,7601089u,7601084u);r4=p;pc=t;goto out;}
L73fbc1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7601091u);r4+=4;r1=x;}
if(zf)goto L73fbc9;
L73fbc6:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),7601094u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7601094u);}
L73fbc9:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),7601099u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fbda;
L73fbd0:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),7601105u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7600898u;goto out_flags;}goto L73fb02;}
L73fbda:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7601116u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fc4b;
L73fbe1:steps+=2;
r6=LD(u32,4,(4294967260u+r5),7601121u);
goto L73fc46;
L73fbe6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73fc4b;
L73fbea:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601130u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601131u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601132u);r4=p;}
{u32 x=131u,p=r4-4;ST(u32,4,p,x,7601133u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7601141u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7601142u);r4=p;}
{u32 t=7599557u,p=r4-4;ST(u32,4,p,7601148u,7601143u);r4=p;pc=t;goto out;}
L73fbfc:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fc4b;
L73fc03:steps+=1;
r7=(72u+r6);
L73fc06:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fc31;
L73fc0a:steps+=4;
{u32 x=LD(u32,4,(0u+r7),7601162u),p=r4-4;ST(u32,4,p,x,7601162u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7601167u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7601173u,7601168u);r4=p;pc=t;goto out;}
L73fc15:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7601175u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7601176u);r4+=4;r1=x;}
if(zf)goto L73fc2e;
L73fc1b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601179u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7600025u,p=r4-4;ST(u32,4,p,7601188u,7601183u);r4=p;pc=t;goto out;}
L73fc24:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7601190u);r4+=4;r1=x;}
if(!zf)goto L73fc2e;
L73fc29:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7601193u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7601193u);}
goto L73fc31;
L73fc2e:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),7601198u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7601198u);}
L73fc31:steps+=4;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7601158u;goto out_flags;}goto L73fc06;}
L73fc3a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967268u+r5),7601212u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73fc46;
L73fc41:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7601217u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fc4b;
L73fc46:steps+=1;
{u32 t=7599188u,p=r4-4;ST(u32,4,p,7601227u,7601222u);r4=p;pc=t;goto out;}
L73fc4b:steps+=6;
r1=LD(u32,4,(112u+r5),7601227u);
{u32 x=LD(u32,4,r4,7601230u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7601231u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7601234u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7601240u,7601235u);r4=p;pc=t;goto out;}
L73fc58:steps+=3;
{u32 x=r5,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7601243u);r4+=4;
{pc=LD(u32,4,r4,7601244u);r4+=4;goto out;}
L73fc5d:steps+=4;
{u32 x=LD(u32,4,(4u+r4),7601245u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7601250u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7601251u);r4=p;}
if(!(cf|zf))goto L73fc8b;
L73fc66:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7601254u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fc8b;
L73fc6d:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7601264u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7601265u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7601272u,7601267u);r4=p;pc=t;goto out;}
L73fc78:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7601276u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7601277u);r4+=4;r1=x;}
if(!zf)goto L73fc90;
L73fc80:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7601285u,7601280u);r4=p;pc=t;goto out;}
L73fc85:steps+=1;
ST(u32,4,(0u+r0),12u,7601285u);
L73fc8b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73fc8d:steps+=3;
{u32 x=LD(u32,4,r4,7601293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7601294u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7601295u);r4+=4;goto out;}
L73fc90:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7601296u);r4=p;}
{u32 x=216u,p=r4-4;ST(u32,4,p,x,7601297u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7601307u,7601302u);r4=p;pc=t;goto out;}
L73fc9b:steps+=5;
{u32 x=LD(u32,4,r4,7601307u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7601308u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),r0,7601309u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73fcac;
L73fca3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7601315u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7601321u,7601316u);r4=p;pc=t;goto out;}
L73fca9:steps+=2;
{u32 x=LD(u32,4,r4,7601321u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7601280u;goto out_flags;}goto L73fc80;}
L73fcac:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7601324u);r4=p;}
{u32 x=544u,p=r4-4;ST(u32,4,p,x,7601325u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7601335u,7601330u);r4=p;pc=t;goto out;}
L73fcb7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7601337u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7601338u);r4+=4;r1=x;}
ST(u32,4,(4u+r6),r0,7601339u);
if(!zf)goto L73fcd0;
L73fcc0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7601344u),p=r4-4;ST(u32,4,p,x,7601344u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7601351u,7601346u);r4=p;pc=t;goto out;}
L73fcc7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7601351u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7601357u,7601352u);r4=p;pc=t;goto out;}
L73fccd:steps+=2;
{u32 x=LD(u32,4,r4,7601357u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7601321u;goto out_flags;}goto L73fca9;}
L73fcd0:steps+=3;
r0=LD(u32,4,(0u+r6),7601360u);
r1=8476416u;
{u32 t=7598022u,p=r4-4;ST(u32,4,p,7601372u,7601367u);r4=p;pc=t;goto out;}
L73fcdc:steps+=4;
{u32 x=LD(u32,4,(12u+r4),7601372u),p=r4-4;ST(u32,4,p,x,7601372u);r4=p;}
r1=LD(u32,4,(20u+r4),7601376u);
r2=LD(u32,4,(0u+r6),7601380u);
{u32 t=7600783u,p=r4-4;ST(u32,4,p,7601387u,7601382u);r4=p;pc=t;goto out;}
L73fceb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7601389u);r4+=4;r1=x;}
if(!zf)goto L73fd09;
L73fcf0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7601392u),p=r4-4;ST(u32,4,p,x,7601392u);r4=p;}
{u32 t=7597882u,p=r4-4;ST(u32,4,p,7601399u,7601394u);r4=p;pc=t;goto out;}
L73fcf7:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7601399u),p=r4-4;ST(u32,4,p,x,7601399u);r4=p;}
{u32 t=7597428u,p=r4-4;ST(u32,4,p,7601406u,7601401u);r4=p;pc=t;goto out;}
L73fcfe:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7601406u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7601412u,7601407u);r4=p;pc=t;goto out;}
L73fd04:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73fd3b;
L73fd09:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7601417u),p=r4-4;ST(u32,4,p,x,7601417u);r4=p;}
r0=LD(u32,4,(0u+r6),7601420u);
{u32 x=LD(u32,4,(4u+r0),7601422u),p=r4-4;ST(u32,4,p,x,7601422u);r4=p;}
{u32 t=7633899u,p=r4-4;ST(u32,4,p,7601430u,7601425u);r4=p;pc=t;goto out;}
L73fd16:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7601432u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7601433u);r4+=4;r1=x;}
if(zf)goto L73fd3f;
L73fd1c:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7601436u),p=r4-4;ST(u32,4,p,x,7601436u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7601444u,7601439u);r4=p;pc=t;goto out;}
L73fd24:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7601444u),p=r4-4;ST(u32,4,p,x,7601444u);r4=p;}
{u32 t=7597882u,p=r4-4;ST(u32,4,p,7601451u,7601446u);r4=p;pc=t;goto out;}
L73fd2b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7601451u),p=r4-4;ST(u32,4,p,x,7601451u);r4=p;}
{u32 t=7597428u,p=r4-4;ST(u32,4,p,7601458u,7601453u);r4=p;pc=t;goto out;}
L73fd32:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7601458u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7601464u,7601459u);r4=p;pc=t;goto out;}
L73fd38:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73fd3b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L73fd49;
L73fd3f:steps+=4;
r0=LD(u32,4,(4u+r6),7601471u);
ST(u32,4,(0u+r0),r7,7601474u);
r0=LD(u32,4,(4u+r6),7601476u);
ST(u32,4,(0u+r0),r7,7601479u);
L73fd49:steps+=2;
r0=r6;
{if(steps>=X->end){pc=7601293u;goto out_flags;}goto L73fc8d;}
L73fd55:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7601493u);r4=p;}
{u32 x=8296648u,p=r4-4;ST(u32,4,p,x,7601495u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7601505u,7601500u);r4=p;pc=t;goto out;}
L73fd61:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967264u+r5),r3,7601507u);
{u32 x=LD(u32,4,(8u+r5),7601510u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73fd8b;
L73fd6c:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7601521u,7601516u);r4=p;pc=t;goto out;}
L73fd71:steps+=7;
ST(u32,4,(0u+r0),22u,7601521u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601527u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601528u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601529u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601530u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601531u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7601537u,7601532u);r4=p;pc=t;goto out;}
L73fd81:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73feb7;
L73fd8b:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7601552u,7601547u);r4=p;pc=t;goto out;}
L73fd90:steps+=3;
r6=r0;
ST(u32,4,(4294967268u+r5),r6,7601554u);
{u32 t=7598120u,p=r4-4;ST(u32,4,p,7601562u,7601557u);r4=p;pc=t;goto out;}
L73fd9a:steps+=5;
{u32 x=LD(u32,4,(112u+r6),7601562u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r6),z,7601562u);}
ST(u32,4,(4294967292u+r5),r3,7601566u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7601569u);r4=p;}
{u32 x=216u,p=r4-4;ST(u32,4,p,x,7601571u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7601581u,7601576u);r4=p;pc=t;goto out;}
L73fdad:steps+=6;
{u32 x=LD(u32,4,r4,7601581u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7601582u);r4+=4;r1=x;}
r7=r0;
ST(u32,4,(4294967260u+r5),r7,7601585u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fea8;
L73fdbc:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7601596u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7601603u,7601598u);r4=p;pc=t;goto out;}
L73fdc3:steps+=5;
{u32 x=LD(u32,4,r4,7601603u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),1u,7601604u);
r1=LD(u32,4,(108u+r6),7601611u);
r0=r7;
{u32 t=7598022u,p=r4-4;ST(u32,4,p,7601621u,7601616u);r4=p;pc=t;goto out;}
L73fdd5:steps+=2;
ST(u32,4,(4294967292u+r5),r3,7601621u);
{u32 t=7601795u,p=r4-4;ST(u32,4,p,7601629u,7601624u);r4=p;pc=t;goto out;}
L73fddd:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7601629u),p=r4-4;ST(u32,4,p,x,7601629u);r4=p;}
r1=LD(u32,4,(12u+r5),7601632u);
r2=r7;
{u32 t=7600783u,p=r4-4;ST(u32,4,p,7601642u,7601637u);r4=p;pc=t;goto out;}
L73fdea:steps+=4;
{u32 x=LD(u32,4,r4,7601642u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,7601643u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fe9a;
L73fdf6:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7601654u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fe18;
L73fdfb:steps+=3;
{u32 x=8476408u,p=r4-4;ST(u32,4,p,x,7601659u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7601664u),p=r4-4;ST(u32,4,p,x,7601664u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7601672u,7601667u);r4=p;pc=t;goto out;}
L73fe08:steps+=4;
{u32 x=LD(u32,4,r4,7601672u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7601673u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73fe18;
L73fe0e:steps+=1;
ST(u32,4,(8536136u),1u,7601678u);
L73fe18:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7601688u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7601695u,7601690u);r4=p;pc=t;goto out;}
L73fe1f:steps+=5;
{u32 x=LD(u32,4,r4,7601695u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),2u,7601696u);
r3=(108u+r6);
r0=r3;
{u32 t=7598058u,p=r4-4;ST(u32,4,p,7601713u,7601708u);r4=p;pc=t;goto out;}
L73fe31:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7601713u);r4=p;}
{u32 t=7597882u,p=r4-4;ST(u32,4,p,7601719u,7601714u);r4=p;pc=t;goto out;}
L73fe37:steps+=3;
{u32 x=LD(u32,4,r4,7601719u);r4+=4;r1=x;}
{u32 x=LD(u8,1,(112u+r6),7601720u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73fe70;
L73fe3e:steps+=2;
{u32 x=LD(u8,1,(8476400u),7601726u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73fe70;
L73fe47:steps+=3;
r7=LD(u32,4,(0u+r3),7601735u);
r0=8476632u;
{u32 t=7598058u,p=r4-4;ST(u32,4,p,7601747u,7601742u);r4=p;pc=t;goto out;}
L73fe53:steps+=6;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7601747u);r4=p;}
r0=LD(u32,4,(8476632u),7601749u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7601757u);r4=p;}
{u32 x=8537840u,p=r4-4;ST(u32,4,p,x,7601758u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7601768u,7601763u);r4=p;pc=t;goto out;}
L73fe68:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7598340u,p=r4-4;ST(u32,4,p,7601776u,7601771u);r4=p;pc=t;goto out;}
L73fe70:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7601776u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7601776u);}
{u32 t=7601807u,p=r4-4;ST(u32,4,p,7601785u,7601780u);r4=p;pc=t;goto out;}
L73fe79:steps+=1;
goto L73fea8;
L73fe7b:steps+=3;
r7=LD(u32,4,(4294967260u+r5),7601787u);
r6=LD(u32,4,(4294967268u+r5),7601790u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L73fe83:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7601795u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7601802u,7601797u);r4=p;pc=t;goto out;}
L73fe8a:steps+=2;
{u32 x=LD(u32,4,r4,7601802u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7601803u);r4+=4;goto out;}
L73fe8c:steps+=1;
r6=LD(u32,4,(4294967268u+r5),7601804u);
L73fe8f:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7601807u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7601814u,7601809u);r4=p;pc=t;goto out;}
L73fe96:steps+=2;
{u32 x=LD(u32,4,r4,7601814u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7601815u);r4+=4;goto out;}
L73fe9a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7601818u);r4=p;}
{u32 t=7597882u,p=r4-4;ST(u32,4,p,7601824u,7601819u);r4=p;pc=t;goto out;}
L73fea0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7601824u);r4=p;}
{u32 t=7597428u,p=r4-4;ST(u32,4,p,7601830u,7601825u);r4=p;pc=t;goto out;}
L73fea6:steps+=2;
{u32 x=LD(u32,4,r4,7601830u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7601831u);r4+=4;r1=x;}
L73fea8:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7601832u);
{u32 t=7601856u,p=r4-4;ST(u32,4,p,7601844u,7601839u);r4=p;pc=t;goto out;}
L73feb4:steps+=1;
r0=LD(u32,4,(4294967264u+r5),7601844u);
L73feb7:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7601852u,7601847u);r4=p;pc=t;goto out;}
L73febc:steps+=1;
{pc=LD(u32,4,r4,7601852u);r4+=4;goto out;}
L73febd:steps+=1;
r6=LD(u32,4,(4294967268u+r5),7601853u);
L73fec0:steps+=2;
{u32 x=LD(u32,4,(112u+r6),7601856u),y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r6),z,7601856u);}
{pc=LD(u32,4,r4,7601860u);r4+=4;goto out;}
L73fec5:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7601861u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(20u+r5),7601864u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73fef7;
L73fece:steps+=1;
if(!((sf^of)|zf))goto L73fed6;
L73fed0:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7601872u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L73fef7;
L73fed6:steps+=3;
r1=LD(u32,4,(12u+r5),7601878u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73fef7;
L73fedd:steps+=2;
r0=LD(u32,4,(8u+r5),7601885u);
if(!((sf^of)|zf))goto L73fee6;
L73fee2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L73fef7;
L73fee6:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r5),7601894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r5),7601897u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r5),r0,7601900u);
ST(u32,4,(20u+r5),r1,7601903u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7601906u;if(X->exec(X->cpu,17,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7601906u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7601909u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7601910u);r4+=4;goto out;}
L73fef7:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7601916u,7601911u);r4=p;pc=t;goto out;}
L73fefc:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7601916u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7601916u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),22u,7601918u);
{u32 x=LD(u32,4,r4,7601924u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7601925u);r4+=4;goto out;}
L73ff06:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7601926u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601932u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7601933u),p=r4-4;ST(u32,4,p,x,7601933u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7601944u,7601939u);r4=p;pc=t;goto out;}
L73ff18:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r5),7601946u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ff4a;
L73ff1f:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7601956u,7601951u);r4=p;pc=t;goto out;}
L73ff24:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601956u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601957u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601958u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601959u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7601960u);r4=p;}
ST(u32,4,(0u+r0),22u,7601961u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7601972u,7601967u);r4=p;pc=t;goto out;}
L73ff34:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73ff37:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7601975u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ff43;
L73ff3c:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7601980u);
{u32 x=LD(u32,4,(112u+r0),7601983u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7601983u);}
L73ff43:steps+=2;
r0=2147483647u;
goto L73ffa7;
L73ff4a:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7601994u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7601951u;goto out_flags;}goto L73ff1f;}
L73ff4f:steps+=4;
r0=LD(u32,4,(4294967280u+r5),7601999u);
r1=LD(u32,4,(16u+r0),7602002u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ff68;
L73ff59:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7602009u),p=r4-4;ST(u32,4,p,x,7602009u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7602012u),p=r4-4;ST(u32,4,p,x,7602012u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7602020u,7602015u);r4=p;pc=t;goto out;}
L73ff64:steps+=3;
{u32 x=LD(u32,4,r4,7602020u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7602021u);r4+=4;r1=x;}
goto L73ff9b;
L73ff68:steps+=10;
{u32 x=LD(u32,4,(8u+r0),7602024u),p=r4-4;ST(u32,4,p,x,7602024u);r4=p;}
r0=(4294967280u+r5);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7602030u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7602032u),p=r4-4;ST(u32,4,p,x,7602032u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7602035u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7602037u),p=r4-4;ST(u32,4,p,x,7602037u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,7602040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7602045u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7602046u);r4=p;}
{u32 t=7626339u,p=r4-4;ST(u32,4,p,7602052u,7602047u);r4=p;pc=t;goto out;}
L73ff84:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ff98;
L73ff8b:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7602064u,7602059u);r4=p;pc=t;goto out;}
L73ff90:steps+=2;
ST(u32,4,(0u+r0),22u,7602064u);
{if(steps>=X->end){pc=7601975u;goto out_flags;}goto L73ff37;}
L73ff98:steps+=1;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73ff9b:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7602075u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ffa7;
L73ffa0:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7602080u);
{u32 x=LD(u32,4,(112u+r1),7602083u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7602083u);}
L73ffa7:steps+=3;
{u32 x=LD(u32,4,r4,7602087u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7602088u);r4+=4;
{pc=LD(u32,4,r4,7602089u);r4+=4;goto out;}
L73ffaa:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7602090u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7602092u),p=r4-4;ST(u32,4,p,x,7602092u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7602096u),p=r4-4;ST(u32,4,p,x,7602096u);r4=p;}
{u32 t=7601926u,p=r4-4;ST(u32,4,p,7602105u,7602100u);r4=p;pc=t;goto out;}
L73ffb9:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7602108u);r4+=4;goto out;}
L73ffbd:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7602109u);r4=p;}
{u32 x=8296704u,p=r4-4;ST(u32,4,p,x,7602111u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7602121u,7602116u);r4=p;pc=t;goto out;}
L73ffc9:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),r6,7602123u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(8u+r5),7602128u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73fff8;
L73ffdc:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7602145u,7602140u);r4=p;pc=t;goto out;}
L73ffe1:steps+=7;
ST(u32,4,(0u+r0),22u,7602145u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7602151u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7602152u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7602153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7602154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7602155u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7602161u,7602156u);r4=p;pc=t;goto out;}
L73fff1:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73fff4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L740073;
L73fff8:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(12u+r5),7602170u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7602140u;goto out_flags;}goto L73ffdc;}
L740006:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u16,2,(0u+r7),7602184u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7602140u;goto out_flags;}goto L73ffdc;}
L740012:steps+=1;
{u32 t=7640870u,p=r4-4;ST(u32,4,p,7602199u,7602194u);r4=p;pc=t;goto out;}
L740017:steps+=3;
ST(u32,4,(8u+r5),r0,7602199u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74002b;
L74001e:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7602211u,7602206u);r4=p;pc=t;goto out;}
L740020:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7602208u;if(X->exec(X->cpu,15,21474836480ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 7602208u;}LOAD_REGS;LOAD_FLAGS;
{pc=7602209u;goto out_flags;}
L740023:steps+=2;
ST(u32,4,(0u+r0),24u,7602211u);
{if(steps>=X->end){pc=7602164u;goto out_flags;}goto L73fff4;}
L74002b:steps+=3;
ST(u32,4,(4294967292u+r5),r6,7602219u);
{u32 x=LD(u16,2,(0u+r3),7602222u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L740053;
L740033:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7602232u,7602227u);r4=p;pc=t;goto out;}
L740038:steps+=6;
ST(u32,4,(0u+r0),22u,7602232u);
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7602238u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7602243u);r4=p;}
{u32 x=8474856u,p=r4-4;ST(u32,4,p,x,7602244u);r4=p;}
{u32 t=7641164u,p=r4-4;ST(u32,4,p,7602254u,7602249u);r4=p;pc=t;goto out;}
L74004e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7602164u;goto out_flags;}goto L73fff4;}
L740053:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7602259u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7602260u),p=r4-4;ST(u32,4,p,x,7602260u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7602263u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7602264u);r4=p;}
{u32 t=7691435u,p=r4-4;ST(u32,4,p,7602270u,7602265u);r4=p;pc=t;goto out;}
L74005e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L740061:steps+=3;
ST(u32,4,(4294967268u+r5),r0,7602273u);
ST(u32,4,(4294967292u+r5),4294967294u,7602276u);
{u32 t=7602297u,p=r4-4;ST(u32,4,p,7602288u,7602283u);r4=p;pc=t;goto out;}
L740063:steps+=1;
X->fpc=7602275u;X->fault=2;goto fault;
L740065:steps+=2;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7602278u;if(X->exec(X->cpu,92,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7602278u;}LOAD_REGS;LOAD_FLAGS;
{pc=7602279u;goto out_flags;}
L74006c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7602284u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7602284u);}
{u32 x=LD(u8,1,(0u+r0),7602286u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7602286u);}
L740070:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7602288u);
L740073:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7602296u,7602291u);r4=p;pc=t;goto out;}
L740074:steps+=5;
{i64 p=(i64)(i32)(LD(u32,4,(0u+r2),7602292u))*(i64)(i32)(1979695872u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(r0&4294967040u)|((((u32)(255u))<<0)&255u);
{u32 t=LD(u32,4,(4294967235u+r1),7602304u),p=r4-4;ST(u32,4,p,7602307u,7602304u);r4=p;pc=t;goto out;}
L740078:steps+=1;
{pc=LD(u32,4,r4,7602296u);r4+=4;goto out;}
L740079:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7602297u),p=r4-4;ST(u32,4,p,x,7602297u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7602305u,7602300u);r4=p;pc=t;goto out;}
L740081:steps+=2;
{u32 x=LD(u32,4,r4,7602305u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7602306u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
