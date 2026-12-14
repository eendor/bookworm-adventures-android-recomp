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
u32 a2_f416650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4286032u:goto L416650;
case 4286100u:goto L416694;
case 4286113u:goto L4166a1;
case 4286126u:goto L4166ae;
case 4286136u:goto L4166b8;
case 4286145u:goto L4166c1;
case 4286158u:goto L4166ce;
case 4286167u:goto L4166d7;
case 4286180u:goto L4166e4;
case 4286191u:goto L4166ef;
case 4286199u:goto L4166f7;
case 4286209u:goto L416701;
case 4286219u:goto L41670b;
case 4286227u:goto L416713;
case 4286235u:goto L41671b;
case 4286250u:goto L41672a;
case 4286254u:goto L41672e;
case 4286269u:goto L41673d;
case 4286276u:goto L416744;
case 4286283u:goto L41674b;
case 4286292u:goto L416754;
case 4286306u:goto L416762;
case 4286333u:goto L41677d;
case 4286353u:goto L416791;
case 4286368u:goto L4167a0;
case 4286383u:goto L4167af;
case 4286392u:goto L4167b8;
case 4286405u:goto L4167c5;
case 4286414u:goto L4167ce;
case 4286428u:goto L4167dc;
case 4286434u:goto L4167e2;
case 4286450u:goto L4167f2;
case 4286467u:goto L416803;
case 4286489u:goto L416819;
case 4286502u:goto L416826;
case 4286528u:goto L416840;
case 4286535u:goto L416847;
case 4286539u:goto L41684b;
case 4286544u:goto L416850;
case 4286550u:goto L416856;
case 4286559u:goto L41685f;
case 4286567u:goto L416867;
case 4286572u:goto L41686c;
case 4286585u:goto L416879;
case 4286591u:goto L41687f;
case 4286602u:goto L41688a;
case 4286611u:goto L416893;
case 4286618u:goto L41689a;
case 4286623u:goto L41689f;
case 4286627u:goto L4168a3;
case 4286632u:goto L4168a8;
case 4286637u:goto L4168ad;
case 4286657u:goto L4168c1;
case 4286670u:goto L4168ce;
case 4286687u:goto L4168df;
case 4286692u:goto L4168e4;
case 4286702u:goto L4168ee;
case 4286709u:goto L4168f5;
case 4286718u:goto L4168fe;
case 4286727u:goto L416907;
case 4286747u:goto L41691b;
case 4286751u:goto L41691f;
case 4286765u:goto L41692d;
case 4286792u:goto L416948;
case 4286812u:goto L41695c;
case 4286814u:goto L41695e;
case 4286821u:goto L416965;
case 4286846u:goto L41697e;
case 4286855u:goto L416987;
case 4286866u:goto L416992;
case 4286870u:goto L416996;
case 4286880u:goto L4169a0;
case 4286885u:goto L4169a5;
case 4286887u:goto L4169a7;
case 4286896u:goto L4169b0;
case 4286905u:goto L4169b9;
case 4286908u:goto L4169bc;
case 4286936u:goto L4169d8;
case 4286945u:goto L4169e1;
case 4286973u:goto L4169fd;
case 4286977u:goto L416a01;
case 4287001u:goto L416a19;
case 4287020u:goto L416a2c;
case 4287029u:goto L416a35;
case 4287038u:goto L416a3e;
case 4287043u:goto L416a43;
case 4287047u:goto L416a47;
case 4287057u:goto L416a51;
case 4287062u:goto L416a56;
case 4287068u:goto L416a5c;
case 4287077u:goto L416a65;
case 4287090u:goto L416a72;
case 4287121u:goto L416a91;
case 4287123u:goto L416a93;
case 4287137u:goto L416aa1;
case 4287194u:goto L416ada;
case 4287208u:goto L416ae8;
case 4287228u:goto L416afc;
case 4287241u:goto L416b09;
case 4287282u:goto L416b32;
case 4287291u:goto L416b3b;
case 4287319u:goto L416b57;
case 4287346u:goto L416b72;
case 4287363u:goto L416b83;
case 4287386u:goto L416b9a;
case 4287395u:goto L416ba3;
case 4287432u:goto L416bc8;
case 4287460u:goto L416be4;
case 4287469u:goto L416bed;
case 4287479u:goto L416bf7;
case 4287502u:goto L416c0e;
case 4287513u:goto L416c19;
case 4287517u:goto L416c1d;
case 4287527u:goto L416c27;
case 4287536u:goto L416c30;
case 4287549u:goto L416c3d;
case 4287559u:goto L416c47;
case 4287574u:goto L416c56;
case 4287580u:goto L416c5c;
default:goto out_flags;}
L416650:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4286032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4286038u);r4=p;}
{u32 x=7173937u,p=r4-4;ST(u32,4,p,x,4286040u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4286045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4286051u);r4=p;}
{u32 x=r4,y=(996u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4286058u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4286059u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286060u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4286061u);r4=p;}
r0=LD(u32,4,(7721152u),4286062u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4286069u);r4=p;}
r0=(1016u+r4);
ST(u32,4,(0u+X->fs),r0,4286077u);
r5=r1;
r0=LD(u32,4,(388u+r5),4286085u);
{u32 x=LD(u8,1,(2383u+r0),4286091u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4166a1;
L416694:steps+=2;
{u32 x=LD(u32,4,(2168u+r0),4286100u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416c5c;
L4166a1:steps+=2;
{u32 x=LD(u32,4,(7893180u),4286113u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416c5c;
L4166ae:steps+=2;
{u32 x=LD(u8,1,(86u+r5),4286126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416c5c;
L4166b8:steps+=2;
{u32 x=LD(u8,1,(1234u+r0),4286136u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4166d7;
L4166c1:steps+=2;
{u32 x=LD(u32,4,(248u+r5),4286145u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L416c0e;
L4166ce:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4286158u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4286160u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4286167u,4286162u);r4=p;pc=t;goto out;}
L4166d7:steps+=2;
{u32 x=LD(u32,4,(248u+r5),4286167u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L416c0e;
L4166e4:steps+=2;
r1=LD(u32,4,(388u+r5),4286180u);
{u32 t=4478688u,p=r4-4;ST(u32,4,p,4286191u,4286186u);r4=p;pc=t;goto out;}
L4166ef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416c0e;
L4166f7:steps+=2;
r0=LD(u32,4,(7893180u),4286199u);
{u32 t=4742144u,p=r4-4;ST(u32,4,p,4286209u,4286204u);r4=p;pc=t;goto out;}
L416701:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(227u+r5),4286209u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41672e;
L41670b:steps+=2;
{u32 x=LD(u8,1,(222u+r5),4286219u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41672a;
L416713:steps+=2;
{u32 x=LD(u8,1,(223u+r5),4286227u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41672a;
L41671b:steps+=3;
r0=LD(u32,4,(388u+r5),4286235u);
{u32 x=LD(u32,4,(2480u+r0),4286241u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2480u+r0),z,4286241u);}
goto L416744;
L41672a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416744;
L41672e:steps+=3;
r0=LD(u32,4,(388u+r5),4286254u);
{u32 x=LD(u8,1,(2476u+r0),4286260u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416744;
L41673d:steps+=1;
{u32 x=LD(u32,4,(2484u+r0),4286269u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2484u+r0),z,4286269u);}
L416744:steps+=2;
r1=r5;
{u32 t=4231040u,p=r4-4;ST(u32,4,p,4286283u,4286278u);r4=p;pc=t;goto out;}
L41674b:steps+=2;
{u32 x=LD(u8,1,(227u+r5),4286283u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416791;
L416754:steps+=3;
{u32 x=7308236u,p=r4-4;ST(u32,4,p,x,4286292u);r4=p;}
r1=(88u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4286306u,4286301u);r4=p;pc=t;goto out;}
L416762:steps+=4;
r2=(84u+r4);
r6=(148u+r4);
ST(u32,4,(1024u+r4),0u,4286317u);
{u32 t=6543056u,p=r4-4;ST(u32,4,p,4286333u,4286328u);r4=p;pc=t;goto out;}
L41677d:steps+=3;
r1=(84u+r4);
ST(u32,4,(1024u+r4),4294967295u,4286337u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4286353u,4286348u);r4=p;pc=t;goto out;}
L416791:steps+=4;
r6=(404u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4286359u);r4=p;}
r7=r6;
{u32 t=4747600u,p=r4-4;ST(u32,4,p,4286368u,4286363u);r4=p;pc=t;goto out;}
L4167a0:steps+=4;
r3=(428u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4286374u);r4=p;}
r7=r3;
{u32 t=4747600u,p=r4-4;ST(u32,4,p,4286383u,4286378u);r4=p;pc=t;goto out;}
L4167af:steps+=2;
{u32 x=LD(u32,4,(448u+r5),4286383u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4167c5;
L4167b8:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4286392u);r4=p;}
r7=(440u+r5);
{u32 t=4747600u,p=r4-4;ST(u32,4,p,4286405u,4286400u);r4=p;pc=t;goto out;}
L4167c5:steps+=2;
{u32 x=LD(u8,1,(226u+r5),4286405u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416819;
L4167ce:steps+=5;
r0=LD(u32,4,(40u+r5),4286414u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4286418u;if(X->exec(X->cpu,21,67422396612852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4286418u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416819;
L4167dc:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286428u);r4=p;}
{u32 t=4747696u,p=r4-4;ST(u32,4,p,4286434u,4286429u);r4=p;pc=t;goto out;}
L4167e2:steps+=3;
{u32 x=LD(u32,4,(244u+r5),4286434u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(244u+r5),z,4286434u);}
{u32 x=LD(u32,4,(244u+r5),4286441u),y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L416819;
L4167f2:steps+=4;
r1=LD(u32,4,(7893156u),4286450u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(226u+r5),0u,4286458u);
if(zf)goto L416819;
L416803:steps+=7;
r0=LD(u32,4,(0u+r1),4286467u);
r0=LD(u32,4,(32u+r0),4286469u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4286472u);r4=p;}
{u32 x=7308256u,p=r4-4;ST(u32,4,p,x,4286474u);r4=p;}
r2=(156u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4286486u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4286489u,4286487u);r4=p;pc=t;goto out;}
L416819:steps+=2;
{u32 x=LD(u32,4,(436u+r5),4286489u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L416965;
L416826:steps+=7;
r0=LD(u32,4,(4u+r3),4286502u);
r1=LD(u32,4,(0u+r0),4286505u);
r0=r3;
ST(u8,1,(75u+r4),1u,4286509u);
ST(u32,4,(80u+r4),r1,4286514u);
ST(u32,4,(76u+r4),r0,4286518u);
r3=(0u+r3);
L416840:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4286530u);
if(zf)goto L41684b;
L416847:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416850;
L41684b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4286544u,4286539u);r4=p;pc=t;goto out;}
L416850:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4286544u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41687f;
L416856:steps+=2;
r6=(76u+r4);
{u32 t=4254704u,p=r4-4;ST(u32,4,p,4286559u,4286554u);r4=p;pc=t;goto out;}
L41685f:steps+=3;
r0=LD(u32,4,(0u+r0),4286559u);
{u32 x=LD(u8,1,(74u+r0),4286561u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41686c;
L416867:steps+=1;
ST(u8,1,(75u+r4),0u,4286567u);
L41686c:steps+=3;
r7=(112u+r4);
r6=(76u+r4);
{u32 t=4302976u,p=r4-4;ST(u32,4,p,4286585u,4286580u);r4=p;pc=t;goto out;}
L416879:steps+=2;
r0=LD(u32,4,(76u+r4),4286585u);
{if(steps>=X->end){pc=4286528u;goto out_flags;}goto L416840;}
L41687f:steps+=2;
{u32 x=LD(u8,1,(75u+r4),4286591u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416965;
L41688a:steps+=3;
r0=LD(u32,4,(4u+r3),4286602u);
r6=LD(u32,4,(0u+r0),4286605u);
ST(u32,4,(80u+r4),r6,4286607u);
L416893:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4286613u);
if(zf)goto L41689f;
L41689a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4286623u,4286618u);r4=p;pc=t;goto out;}
L41689f:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4168ee;
L4168a3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4286627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4168ad;
L4168a8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4286637u,4286632u);r4=p;pc=t;goto out;}
L4168ad:steps+=7;
r0=(8u+r6);
r6=LD(u32,4,(408u+r5),4286640u);
r2=LD(u32,4,(4u+r6),4286646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4286649u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4286650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4286651u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,4286657u,4286652u);r4=p;pc=t;goto out;}
L4168c1:steps+=3;
r1=(404u+r5);
r7=r0;
{u32 t=4311312u,p=r4-4;ST(u32,4,p,4286670u,4286665u);r4=p;pc=t;goto out;}
L4168ce:steps+=6;
ST(u32,4,(4u+r6),r7,4286670u);
r0=LD(u32,4,(4u+r7),4286673u);
r6=LD(u32,4,(80u+r4),4286676u);
ST(u32,4,(0u+r0),r7,4286680u);
{u32 x=r6,y=(LD(u32,4,(4u+r3),4286682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4168e4;
L4168df:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4286692u,4286687u);r4=p;pc=t;goto out;}
L4168e4:steps+=4;
r1=LD(u32,4,(0u+r6),4286692u);
ST(u32,4,(80u+r4),r1,4286694u);
r6=r1;
{if(steps>=X->end){pc=4286611u;goto out_flags;}goto L416893;}
L4168ee:steps+=2;
r6=r3;
{u32 t=5339776u,p=r4-4;ST(u32,4,p,4286709u,4286704u);r4=p;pc=t;goto out;}
L4168f5:steps+=2;
{u32 x=LD(u8,1,(220u+r5),4286709u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416965;
L4168fe:steps+=2;
{u32 x=LD(u8,1,(227u+r5),4286718u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416965;
L416907:steps+=4;
r2=LD(u32,4,(388u+r5),4286727u);
r1=r2;
ST(u8,1,(220u+r5),0u,4286735u);
{u32 t=4478688u,p=r4-4;ST(u32,4,p,4286747u,4286742u);r4=p;pc=t;goto out;}
L41691b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41695e;
L41691f:steps+=3;
{u32 x=7308276u,p=r4-4;ST(u32,4,p,x,4286751u);r4=p;}
r1=(88u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4286765u,4286760u);r4=p;pc=t;goto out;}
L41692d:steps+=4;
r2=(84u+r4);
r6=(420u+r4);
ST(u32,4,(1024u+r4),1u,4286776u);
{u32 t=6543056u,p=r4-4;ST(u32,4,p,4286792u,4286787u);r4=p;pc=t;goto out;}
L416948:steps+=3;
r1=(84u+r4);
ST(u32,4,(1024u+r4),4294967295u,4286796u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4286812u,4286807u);r4=p;pc=t;goto out;}
L41695c:steps+=1;
goto L416965;
L41695e:steps+=1;
ST(u8,1,(2381u+r2),1u,4286814u);
L416965:steps+=5;
r2=LD(u32,4,(7893180u),4286821u);
{u32 x=LD(u32,4,(472u+r2),4286827u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=LD(u8,1,(227u+r5),4286837u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4169fd;
L41697e:steps+=2;
{u32 x=LD(u8,1,(233u+r5),4286846u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4169bc;
L416987:steps+=2;
r1=LD(u32,4,(388u+r5),4286855u);
{u32 t=5615328u,p=r4-4;ST(u32,4,p,4286866u,4286861u);r4=p;pc=t;goto out;}
L416992:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4169bc;
L416996:steps+=3;
r0=LD(u32,4,(40u+r5),4286870u);
{u32 x=r0,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L4169a5;
L4169a0:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4169a5:steps+=1;
if(!zf)goto L4169b9;
L4169a7:steps+=2;
{u32 x=LD(u8,1,(232u+r5),4286887u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4169bc;
L4169b0:steps+=2;
{u32 x=LD(u32,4,(284u+r5),4286896u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4169bc;
L4169b9:steps+=2;

goto L4169d8;
L4169bc:steps+=8;
r1=LD(u32,4,(7893156u),4286908u);
r2=LD(u32,4,(0u+r1),4286914u);
r2=LD(u32,4,(32u+r2),4286916u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4286919u);r4=p;}
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,4286921u);r4=p;}
r0=(428u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4286933u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4286936u,4286934u);r4=p;pc=t;goto out;}
L4169d8:steps+=2;
{u32 x=LD(u8,1,(222u+r5),4286936u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4169fd;
L4169e1:steps+=8;
r1=LD(u32,4,(7893156u),4286945u);
r0=LD(u32,4,(0u+r1),4286951u);
r0=LD(u32,4,(32u+r0),4286953u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4286956u);r4=p;}
{u32 x=7308316u,p=r4-4;ST(u32,4,p,x,4286958u);r4=p;}
r2=(700u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4286970u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4286973u,4286971u);r4=p;pc=t;goto out;}
L4169fd:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416a19;
L416a01:steps+=7;
r0=LD(u32,4,(16u+r5),4286977u);
r1=LD(u32,4,(228u+r0),4286980u);
r2=LD(u32,4,(224u+r0),4286986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4286992u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4286993u);r4=p;}
r7=r5;
{u32 t=4267072u,p=r4-4;ST(u32,4,p,4287001u,4286996u);r4=p;pc=t;goto out;}
L416a19:steps+=3;
r1=LD(u32,4,(388u+r5),4287001u);
{u32 x=LD(u8,1,(1464u+r1),4287007u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416afc;
L416a2c:steps+=2;
{u32 x=LD(u8,1,(227u+r5),4287020u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416a93;
L416a35:steps+=2;
{u32 x=LD(u8,1,(233u+r5),4287029u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416a72;
L416a3e:steps+=1;
{u32 t=5615328u,p=r4-4;ST(u32,4,p,4287043u,4287038u);r4=p;pc=t;goto out;}
L416a43:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416a72;
L416a47:steps+=3;
r0=LD(u32,4,(40u+r5),4287047u);
{u32 x=r0,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L416a56;
L416a51:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L416a56:steps+=1;
if(!zf)goto L416afc;
L416a5c:steps+=2;
{u32 x=LD(u8,1,(232u+r5),4287068u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416a72;
L416a65:steps+=2;
{u32 x=LD(u32,4,(284u+r5),4287077u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L416afc;
L416a72:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287090u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287090u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(7893156u),4287092u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4287101u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287101u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7308340u,p=r4-4;ST(u32,4,p,x,4287104u);r4=p;}
r6=(296u+r4);
{u32 t=4322208u,p=r4-4;ST(u32,4,p,4287121u,4287116u);r4=p;pc=t;goto out;}
L416a91:steps+=1;
goto L416afc;
L416a93:steps+=3;
{u32 x=7308348u,p=r4-4;ST(u32,4,p,x,4287123u);r4=p;}
r1=(124u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4287137u,4287132u);r4=p;pc=t;goto out;}
L416aa1:steps+=15;
ST(u32,4,(1024u+r4),2u,4287137u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4287148u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287148u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(7893980u),4287150u);
r0=LD(u32,4,(120u+r1),4287156u);
r2=LD(u32,4,(8u+r0),4287159u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4287162u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287162u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r2),3u,4287165u);
{u32 x=LD(u32,4,(8u+r0),4287171u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4287171u);}
r2=LD(u32,4,(0u+r1),4287175u);
r2=LD(u32,4,(32u+r2),4287177u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4287180u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4287182u);r4=p;}
r0=(128u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287191u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4287194u,4287192u);r4=p;pc=t;goto out;}
L416ada:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287194u);r4=p;}
r0=(288u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287202u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4287208u,4287203u);r4=p;pc=t;goto out;}
L416ae8:steps+=3;
r1=(120u+r4);
ST(u32,4,(1024u+r4),4294967295u,4287212u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4287228u,4287223u);r4=p;pc=t;goto out;}
L416afc:steps+=2;
{u32 x=LD(u8,1,(232u+r5),4287228u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416b9a;
L416b09:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287241u;if(X->exec(X->cpu,3,67422396612904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287241u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287247u;if(X->exec(X->cpu,8,70239902588456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287247u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287253u;if(X->exec(X->cpu,5,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287253u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287257u;if(X->exec(X->cpu,3,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287261u;if(X->exec(X->cpu,20,67422396612904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287267u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287267u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287269u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287269u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287271u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287271u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L416bed;
L416b32:steps+=2;
{u32 x=LD(u32,4,(284u+r5),4287282u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416b57;
L416b3b:steps+=8;
r1=LD(u32,4,(7893156u),4287291u);
r2=LD(u32,4,(0u+r1),4287297u);
r2=LD(u32,4,(32u+r2),4287299u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4287302u);r4=p;}
{u32 x=7308368u,p=r4-4;ST(u32,4,p,x,4287304u);r4=p;}
r0=(564u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287316u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4287319u,4287317u);r4=p;pc=t;goto out;}
L416b57:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287319u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287319u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(284u+r5),4287321u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(284u+r5),z,4287321u);}
{u32 x=LD(u32,4,(284u+r5),4287328u),y=(300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4287338u;if(X->exec(X->cpu,5,67422396612904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287338u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of))goto L416bed;
L416b72:steps+=5;
r2=LD(u32,4,(0u+r5),4287346u);
r0=LD(u32,4,(68u+r2),4287349u);
r1=r5;
ST(u8,1,(232u+r5),0u,4287354u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4287363u,4287361u);r4=p;pc=t;goto out;}
L416b83:steps+=10;
r1=LD(u32,4,(1016u+r4),4287363u);
ST(u32,4,(0u+X->fs),r1,4287370u);
{u32 x=LD(u32,4,r4,4287377u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4287378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4287379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4287380u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4287381u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4287384u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4287385u);r4+=4;goto out;}
L416b9a:steps+=2;
{u32 x=LD(u8,1,(233u+r5),4287386u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416bed;
L416ba3:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287395u;if(X->exec(X->cpu,3,67422396612904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287395u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287401u;if(X->exec(X->cpu,22,70239902588448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287401u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287407u;if(X->exec(X->cpu,5,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287407u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287411u;if(X->exec(X->cpu,3,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287411u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287415u;if(X->exec(X->cpu,20,67422396612904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287421u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287421u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287423u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287423u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287425u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287425u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416bed;
L416bc8:steps+=8;
r1=LD(u32,4,(7893156u),4287432u);
r0=LD(u32,4,(0u+r1),4287438u);
r0=LD(u32,4,(32u+r0),4287440u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4287443u);r4=p;}
{u32 x=7308384u,p=r4-4;ST(u32,4,p,x,4287445u);r4=p;}
r2=(836u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4287457u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4287460u,4287458u);r4=p;pc=t;goto out;}
L416be4:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4287460u);r4=p;}
r1=r5;
{u32 t=4300912u,p=r4-4;ST(u32,4,p,4287469u,4287464u);r4=p;pc=t;goto out;}
L416bed:steps+=4;
r2=LD(u32,4,(0u+r5),4287469u);
r0=LD(u32,4,(68u+r2),4287472u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4287479u,4287477u);r4=p;pc=t;goto out;}
L416bf7:steps+=10;
r1=LD(u32,4,(1016u+r4),4287479u);
ST(u32,4,(0u+X->fs),r1,4287486u);
{u32 x=LD(u32,4,r4,4287493u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4287494u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4287495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4287496u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4287497u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4287500u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4287501u);r4+=4;goto out;}
L416c0e:steps+=2;
r1=LD(u32,4,(388u+r5),4287502u);
{u32 t=4478688u,p=r4-4;ST(u32,4,p,4287513u,4287508u);r4=p;pc=t;goto out;}
L416c19:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416c27;
L416c1d:steps+=4;
r2=LD(u32,4,(0u+r5),4287517u);
r0=LD(u32,4,(68u+r2),4287520u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4287527u,4287525u);r4=p;pc=t;goto out;}
L416c27:steps+=2;
{u32 x=LD(u32,4,(248u+r5),4287527u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L416c5c;
L416c30:steps+=3;
r6=140u;
{u32 x=LD(u32,4,(288u+r5),4287541u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L416c5c;
L416c3d:steps+=4;
r2=LD(u32,4,(0u+r5),4287549u);
r0=LD(u32,4,(68u+r2),4287552u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4287559u,4287557u);r4=p;pc=t;goto out;}
L416c47:steps+=3;
{u32 x=LD(u32,4,(288u+r5),4287559u),y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(288u+r5),z,4287559u);}
{u32 x=LD(u32,4,(288u+r5),4287566u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L416c5c;
L416c56:steps+=1;
ST(u32,4,(288u+r5),r6,4287574u);
L416c5c:steps+=10;
r1=LD(u32,4,(1016u+r4),4287580u);
ST(u32,4,(0u+X->fs),r1,4287587u);
{u32 x=LD(u32,4,r4,4287594u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4287595u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4287596u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4287597u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4287598u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4287601u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4287602u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f416c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4287616u:goto L416c80;
case 4287680u:goto L416cc0;
case 4287695u:goto L416ccf;
case 4287708u:goto L416cdc;
case 4287717u:goto L416ce5;
case 4287731u:goto L416cf3;
case 4287763u:goto L416d13;
case 4287784u:goto L416d28;
case 4287794u:goto L416d32;
case 4287797u:goto L416d35;
case 4287818u:goto L416d4a;
case 4287828u:goto L416d54;
case 4287837u:goto L416d5d;
case 4287848u:goto L416d68;
case 4287852u:goto L416d6c;
case 4287862u:goto L416d76;
case 4287867u:goto L416d7b;
case 4287869u:goto L416d7d;
case 4287878u:goto L416d86;
case 4287887u:goto L416d8f;
case 4287910u:goto L416da6;
default:goto out_flags;}
L416c80:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4287616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4287622u);r4=p;}
{u32 x=7143419u,p=r4-4;ST(u32,4,p,x,4287624u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4287629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287635u);r4=p;}
{u32 x=r4,y=(172u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4287642u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4287643u);r4=p;}
r0=LD(u32,4,(7721152u),4287644u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287651u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4287659u);
r7=r1;
{u32 x=LD(u32,4,(248u+r7),4287667u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L416da6;
L416cc0:steps+=3;
r0=LD(u32,4,(388u+r7),4287680u);
{u32 x=LD(u8,1,(2383u+r0),4287686u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416cdc;
L416ccf:steps+=2;
{u32 x=LD(u32,4,(2168u+r0),4287695u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416da6;
L416cdc:steps+=2;
{u32 x=LD(u8,1,(227u+r7),4287708u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416d4a;
L416ce5:steps+=3;
{u32 x=7308348u,p=r4-4;ST(u32,4,p,x,4287717u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4287731u,4287726u);r4=p;pc=t;goto out;}
L416cf3:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287731u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287731u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4287734u);r4=p;}
ST(u32,4,(196u+r4),0u,4287735u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4287746u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287746u;}LOAD_REGS;LOAD_FLAGS;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4287753u);r4=p;}
r6=(52u+r4);
{u32 t=4322256u,p=r4-4;ST(u32,4,p,4287763u,4287758u);r4=p;pc=t;goto out;}
L416d13:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(192u+r4),4294967295u,4287766u);
{u32 x=LD(u32,4,(40u+r4),4287777u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L416d35;
L416d28:steps+=3;
r1=LD(u32,4,(20u+r4),4287784u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4287788u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4287794u,4287789u);r4=p;pc=t;goto out;}
L416d32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L416d35:steps+=3;
ST(u32,4,(40u+r4),15u,4287797u);
ST(u32,4,(36u+r4),0u,4287805u);
ST(u8,1,(20u+r4),0u,4287813u);
L416d4a:steps+=3;
r2=LD(u32,4,(7893156u),4287818u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416da6;
L416d54:steps+=2;
{u32 x=LD(u8,1,(233u+r7),4287828u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416d8f;
L416d5d:steps+=2;
r1=LD(u32,4,(388u+r7),4287837u);
{u32 t=5615328u,p=r4-4;ST(u32,4,p,4287848u,4287843u);r4=p;pc=t;goto out;}
L416d68:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416d8f;
L416d6c:steps+=3;
r0=LD(u32,4,(40u+r7),4287852u);
{u32 x=r0,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L416d7b;
L416d76:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L416d7b:steps+=1;
if(!zf)goto L416da6;
L416d7d:steps+=2;
{u32 x=LD(u8,1,(232u+r7),4287869u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416d8f;
L416d86:steps+=2;
{u32 x=LD(u32,4,(284u+r7),4287878u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L416da6;
L416d8f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4287887u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287887u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4287890u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4287891u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4287891u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7308340u,p=r4-4;ST(u32,4,p,x,4287894u);r4=p;}
r6=(52u+r4);
r1=r2;
{u32 t=4321696u,p=r4-4;ST(u32,4,p,4287910u,4287905u);r4=p;pc=t;goto out;}
L416da6:steps+=8;
r1=LD(u32,4,(184u+r4),4287910u);
ST(u32,4,(0u+X->fs),r1,4287917u);
{u32 x=LD(u32,4,r4,4287924u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4287925u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4287926u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4287929u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4287930u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f416dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4287936u:goto L416dc0;
case 4287973u:goto L416de5;
case 4287982u:goto L416dee;
case 4287991u:goto L416df7;
case 4287998u:goto L416dfe;
case 4288000u:goto L416e00;
case 4288013u:goto L416e0d;
case 4288022u:goto L416e16;
case 4288035u:goto L416e23;
case 4288048u:goto L416e30;
case 4288061u:goto L416e3d;
case 4288077u:goto L416e4d;
case 4288087u:goto L416e57;
case 4288092u:goto L416e5c;
case 4288096u:goto L416e60;
case 4288121u:goto L416e79;
case 4288126u:goto L416e7e;
case 4288145u:goto L416e91;
case 4288173u:goto L416ead;
case 4288186u:goto L416eba;
case 4288194u:goto L416ec2;
case 4288219u:goto L416edb;
case 4288229u:goto L416ee5;
case 4288233u:goto L416ee9;
case 4288263u:goto L416f07;
case 4288269u:goto L416f0d;
case 4288277u:goto L416f15;
case 4288281u:goto L416f19;
case 4288309u:goto L416f35;
case 4288322u:goto L416f42;
case 4288326u:goto L416f46;
case 4288356u:goto L416f64;
case 4288358u:goto L416f66;
case 4288362u:goto L416f6a;
case 4288366u:goto L416f6e;
case 4288370u:goto L416f72;
case 4288395u:goto L416f8b;
case 4288405u:goto L416f95;
case 4288409u:goto L416f99;
case 4288439u:goto L416fb7;
case 4288445u:goto L416fbd;
case 4288449u:goto L416fc1;
case 4288476u:goto L416fdc;
case 4288480u:goto L416fe0;
case 4288498u:goto L416ff2;
default:goto out_flags;}
L416dc0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4287936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(412u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4287948u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4287949u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4287950u);r4=p;}
r7=r1;
r1=LD(u32,4,(388u+r7),4287953u);
r0=LD(u32,4,(2148u+r1),4287959u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4287967u);
if(zf)goto L416e0d;
L416de5:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4287973u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416dfe;
L416dee:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4287982u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416dfe;
L416df7:steps+=2;
r0=1u;
goto L416e00;
L416dfe:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L416e00:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416ff2;
L416e0d:steps+=2;
{u32 x=LD(u8,1,(2383u+r1),4288013u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416e23;
L416e16:steps+=2;
{u32 x=LD(u32,4,(2168u+r1),4288022u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416ff2;
L416e23:steps+=2;
{u32 x=LD(u8,1,(233u+r7),4288035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416ff2;
L416e30:steps+=2;
{u32 x=LD(u8,1,(2392u+r1),4288048u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416ff2;
L416e3d:steps+=3;
{u32 x=LD(u8,1,(227u+r7),4288061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(12u+r5),4288068u);
if(!zf)goto L416fe0;
L416e4d:steps+=2;
{u32 x=LD(u32,4,(16u+r5),4288077u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416fe0;
L416e57:steps+=1;
{u32 t=4252240u,p=r4-4;ST(u32,4,p,4288092u,4288087u);r4=p;pc=t;goto out;}
L416e5c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416e7e;
L416e60:steps+=7;
r0=LD(u32,4,(8u+r5),4288096u);
r1=LD(u32,4,(7893156u),4288099u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4288105u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288106u);r4=p;}
{u32 x=7308404u,p=r4-4;ST(u32,4,p,x,4288107u);r4=p;}
r6=(28u+r4);
{u32 t=4238976u,p=r4-4;ST(u32,4,p,4288121u,4288116u);r4=p;pc=t;goto out;}
L416e79:steps+=1;
goto L416fe0;
L416e7e:steps+=3;
r1=LD(u32,4,(388u+r7),4288126u);
{u32 x=LD(u8,1,(2474u+r1),4288132u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416fe0;
L416e91:steps+=8;
r1=LD(u32,4,(7893156u),4288145u);
r2=LD(u32,4,(0u+r1),4288151u);
r2=LD(u32,4,(32u+r2),4288153u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4288156u);r4=p;}
{u32 x=7308424u,p=r4-4;ST(u32,4,p,x,4288158u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288170u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4288173u,4288171u);r4=p;pc=t;goto out;}
L416ead:steps+=3;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288180u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4288186u,4288181u);r4=p;pc=t;goto out;}
L416eba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416fe0;
L416ec2:steps+=8;
r1=LD(u32,4,(7893156u),4288194u);
r2=LD(u32,4,(0u+r1),4288200u);
r2=LD(u32,4,(32u+r2),4288202u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4288205u);r4=p;}
{u32 x=7308436u,p=r4-4;ST(u32,4,p,x,4288207u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288216u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4288219u,4288217u);r4=p;pc=t;goto out;}
L416edb:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288223u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4288229u,4288224u);r4=p;pc=t;goto out;}
L416ee5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416f19;
L416ee9:steps+=8;
r1=LD(u32,4,(8u+r5),4288233u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4288236u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4288238u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4288239u);r4=p;}
r1=LD(u32,4,(7893156u),4288240u);
{u32 x=7308448u,p=r4-4;ST(u32,4,p,x,4288246u);r4=p;}
r7=(304u+r4);
{u32 t=4239232u,p=r4-4;ST(u32,4,p,4288263u,4288258u);r4=p;pc=t;goto out;}
L416f07:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288263u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4288269u,4288264u);r4=p;pc=t;goto out;}
L416f0d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416fc1;
L416f15:steps+=1;
r7=LD(u32,4,(12u+r4),4288277u);
L416f19:steps+=8;
r1=LD(u32,4,(7893156u),4288281u);
r2=LD(u32,4,(0u+r1),4288287u);
r2=LD(u32,4,(32u+r2),4288289u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4288292u);r4=p;}
{u32 x=7308468u,p=r4-4;ST(u32,4,p,x,4288294u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288306u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4288309u,4288307u);r4=p;pc=t;goto out;}
L416f35:steps+=3;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288316u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4288322u,4288317u);r4=p;pc=t;goto out;}
L416f42:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416f72;
L416f46:steps+=8;
r1=LD(u32,4,(8u+r5),4288326u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4288329u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4288331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4288332u);r4=p;}
r1=LD(u32,4,(7893156u),4288333u);
{u32 x=7308448u,p=r4-4;ST(u32,4,p,x,4288339u);r4=p;}
r7=(304u+r4);
{u32 t=4239232u,p=r4-4;ST(u32,4,p,4288356u,4288351u);r4=p;pc=t;goto out;}
L416f64:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288356u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4288362u,4288357u);r4=p;pc=t;goto out;}
L416f66:steps+=3;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,4288358u);r4=p;}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),4288360u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L416f6a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416fc1;
L416f6e:steps+=1;
r7=LD(u32,4,(12u+r4),4288366u);
L416f72:steps+=8;
r1=LD(u32,4,(7893156u),4288370u);
r2=LD(u32,4,(0u+r1),4288376u);
r2=LD(u32,4,(32u+r2),4288378u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4288381u);r4=p;}
{u32 x=7308480u,p=r4-4;ST(u32,4,p,x,4288383u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288392u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4288395u,4288393u);r4=p;pc=t;goto out;}
L416f8b:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288399u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4288405u,4288400u);r4=p;pc=t;goto out;}
L416f95:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416fe0;
L416f99:steps+=8;
r1=LD(u32,4,(8u+r5),4288409u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4288412u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4288414u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4288415u);r4=p;}
r1=LD(u32,4,(7893156u),4288416u);
{u32 x=7308448u,p=r4-4;ST(u32,4,p,x,4288422u);r4=p;}
r7=(304u+r4);
{u32 t=4239232u,p=r4-4;ST(u32,4,p,4288439u,4288434u);r4=p;pc=t;goto out;}
L416fb7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288439u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4288445u,4288440u);r4=p;pc=t;goto out;}
L416fbd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416fdc;
L416fc1:steps+=7;
r2=LD(u32,4,(12u+r4),4288449u);
r1=LD(u32,4,(388u+r2),4288453u);
r0=LD(u32,4,(0u+r1),4288459u);
r2=LD(u32,4,(7787024u),4288461u);
r0=LD(u32,4,(216u+r0),4288467u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4288473u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4288476u,4288474u);r4=p;pc=t;goto out;}
L416fdc:steps+=1;
r7=LD(u32,4,(12u+r4),4288476u);
L416fe0:steps+=8;
r1=LD(u32,4,(16u+r5),4288480u);
r2=LD(u32,4,(8u+r5),4288483u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4288486u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4288487u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4288489u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4288490u);r4=p;}
r1=r7;
{u32 t=4231792u,p=r4-4;ST(u32,4,p,4288498u,4288493u);r4=p;pc=t;goto out;}
L416ff2:steps+=6;
{u32 x=LD(u32,4,r4,4288498u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4288499u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4288500u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4288503u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4288504u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f417000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4288512u:goto L417000;
case 4288572u:goto L41703c;
case 4288581u:goto L417045;
case 4288596u:goto L417054;
case 4288609u:goto L417061;
case 4288622u:goto L41706e;
case 4288635u:goto L41707b;
case 4288644u:goto L417084;
case 4288655u:goto L41708f;
case 4288679u:goto L4170a7;
case 4288694u:goto L4170b6;
case 4288699u:goto L4170bb;
case 4288707u:goto L4170c3;
case 4288738u:goto L4170e2;
case 4288751u:goto L4170ef;
case 4288764u:goto L4170fc;
case 4288777u:goto L417109;
case 4288791u:goto L417117;
case 4288796u:goto L41711c;
case 4288804u:goto L417124;
case 4288821u:goto L417135;
case 4288842u:goto L41714a;
case 4288859u:goto L41715b;
case 4288880u:goto L417170;
case 4288899u:goto L417183;
case 4288927u:goto L41719f;
case 4288940u:goto L4171ac;
case 4288948u:goto L4171b4;
case 4288951u:goto L4171b7;
case 4288953u:goto L4171b9;
case 4288964u:goto L4171c4;
case 4288986u:goto L4171da;
case 4288999u:goto L4171e7;
case 4289007u:goto L4171ef;
case 4289014u:goto L4171f6;
case 4289042u:goto L417212;
case 4289067u:goto L41722b;
case 4289073u:goto L417231;
case 4289077u:goto L417235;
case 4289085u:goto L41723d;
case 4289096u:goto L417248;
case 4289109u:goto L417255;
case 4289135u:goto L41726f;
case 4289140u:goto L417274;
case 4289145u:goto L417279;
case 4289151u:goto L41727f;
case 4289159u:goto L417287;
case 4289168u:goto L417290;
case 4289174u:goto L417296;
case 4289180u:goto L41729c;
case 4289187u:goto L4172a3;
case 4289189u:goto L4172a5;
case 4289199u:goto L4172af;
case 4289205u:goto L4172b5;
case 4289212u:goto L4172bc;
case 4289214u:goto L4172be;
case 4289221u:goto L4172c5;
case 4289225u:goto L4172c9;
case 4289235u:goto L4172d3;
case 4289257u:goto L4172e9;
case 4289259u:goto L4172eb;
case 4289263u:goto L4172ef;
case 4289270u:goto L4172f6;
case 4289285u:goto L417305;
case 4289291u:goto L41730b;
case 4289301u:goto L417315;
case 4289306u:goto L41731a;
case 4289329u:goto L417331;
case 4289353u:goto L417349;
case 4289357u:goto L41734d;
case 4289371u:goto L41735b;
case 4289405u:goto L41737d;
case 4289417u:goto L417389;
default:goto out_flags;}
L417000:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4288512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4288518u);r4=p;}
{u32 x=7173547u,p=r4-4;ST(u32,4,p,x,4288520u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4288525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288531u);r4=p;}
{u32 x=r4,y=(984u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4288538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4288539u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4288540u);r4=p;}
r0=LD(u32,4,(7721152u),4288541u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288548u);r4=p;}
r0=(1000u+r4);
ST(u32,4,(0u+X->fs),r0,4288556u);
r7=r1;
r2=LD(u32,4,(16u+r5),4288564u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417045;
L41703c:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417389;
L417045:steps+=3;
r1=LD(u32,4,(388u+r7),4288581u);
{u32 x=LD(u8,1,(2383u+r1),4288587u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417061;
L417054:steps+=2;
{u32 x=LD(u32,4,(2168u+r1),4288596u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417389;
L417061:steps+=2;
{u32 x=LD(u8,1,(233u+r7),4288609u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417389;
L41706e:steps+=2;
{u32 x=LD(u8,1,(2392u+r1),4288622u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417389;
L41707b:steps+=2;
{u32 x=LD(u32,4,(248u+r7),4288635u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4170a7;
L417084:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4288644u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4288646u);r4=p;}
r1=r7;
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4288655u,4288650u);r4=p;pc=t;goto out;}
L41708f:steps+=9;
r1=LD(u32,4,(1000u+r4),4288655u);
ST(u32,4,(0u+X->fs),r1,4288662u);
{u32 x=LD(u32,4,r4,4288669u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4288670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4288671u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4288672u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4288675u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4288676u);r4+=16;goto out;}
L4170a7:steps+=3;
r0=LD(u32,4,(256u+r7),4288679u);
{u32 x=r0,y=(LD(u32,4,(40u+r7),4288685u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417389;
L4170b6:steps+=1;
{u32 t=4478688u,p=r4-4;ST(u32,4,p,4288699u,4288694u);r4=p;pc=t;goto out;}
L4170bb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417389;
L4170c3:steps+=10;
r1=LD(u32,4,(388u+r7),4288707u);
r1=LD(u32,4,(2464u+r1),4288713u);
r6=LD(u32,4,(12u+r5),4288719u);
r0=LD(u32,4,(0u+r1),4288722u);
r3=LD(u32,4,(8u+r5),4288724u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4288727u);r4=p;}
r2=LD(u32,4,(216u+r0),4288728u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4288734u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4288735u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4288738u,4288736u);r4=p;pc=t;goto out;}
L4170e2:steps+=2;
{u32 x=LD(u8,1,(220u+r7),4288738u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417389;
L4170ef:steps+=2;
{u32 x=LD(u8,1,(222u+r7),4288751u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417290;
L4170fc:steps+=2;
{u32 x=LD(u8,1,(227u+r7),4288764u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417290;
L417109:steps+=3;
r1=LD(u32,4,(7893156u),4288777u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417296;
L417117:steps+=1;
{u32 t=4253872u,p=r4-4;ST(u32,4,p,4288796u,4288791u);r4=p;pc=t;goto out;}
L41711c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417290;
L417124:steps+=4;
r0=LD(u32,4,(236u+r7),4288804u);
r1=(4294967281u+r0);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L417290;
L417135:steps+=5;
r2=LD(u32,4,(268u+r7),4288821u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(15u+r2+(r0<<0));
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L417290;
L41714a:steps+=4;
r0=LD(u32,4,(240u+r7),4288842u);
r1=(4294967281u+r0);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L417290;
L41715b:steps+=5;
r2=LD(u32,4,(272u+r7),4288859u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(15u+r2+(r0<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L417290;
L417170:steps+=3;
r1=LD(u32,4,(388u+r7),4288880u);
{u32 x=LD(u8,1,(2474u+r1),4288886u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417279;
L417183:steps+=8;
r1=LD(u32,4,(7893156u),4288899u);
r2=LD(u32,4,(0u+r1),4288905u);
r2=LD(u32,4,(32u+r2),4288907u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4288910u);r4=p;}
{u32 x=7308492u,p=r4-4;ST(u32,4,p,x,4288912u);r4=p;}
r0=(596u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288924u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4288927u,4288925u);r4=p;pc=t;goto out;}
L41719f:steps+=3;
r0=(588u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288934u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4288940u,4288935u);r4=p;pc=t;goto out;}
L4171ac:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417279;
L4171b4:steps+=3;
r1=LD(u32,4,(7893156u),4288948u);
{u32 x=LD(u32,4,(48u+r1),4288954u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41727f;
goto L4171c4;
L4171b7:steps+=1;
if(of)goto L417231;
L4171b9:steps+=7;
{u32 x=LD(u8,1,(251736185u+r3),4288953u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(251736185u+r3),z,4288953u);}
{u32 x=LD(u32,4,(2332033024u+r3),4288959u),y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(6955090u+r3),4288965u),y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(6955090u+r3),z,4288965u);}
{u32 x=7308512u,p=r4-4;ST(u32,4,p,x,4288971u);r4=p;}
r0=(324u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288983u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4288986u,4288984u);r4=p;pc=t;goto out;}
L4171c4:steps+=7;
r2=LD(u32,4,(0u+r1),4288964u);
r2=LD(u32,4,(32u+r2),4288966u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4288969u);r4=p;}
{u32 x=7308512u,p=r4-4;ST(u32,4,p,x,4288971u);r4=p;}
r0=(324u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288983u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4288986u,4288984u);r4=p;pc=t;goto out;}
L4171da:steps+=3;
r0=(316u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4288993u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4288999u,4288994u);r4=p;pc=t;goto out;}
L4171e7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417279;
L4171ef:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4289007u);r4=p;}
{u32 t=4746832u,p=r4-4;ST(u32,4,p,4289014u,4289009u);r4=p;pc=t;goto out;}
L4171f6:steps+=8;
r1=LD(u32,4,(7893156u),4289014u);
r2=LD(u32,4,(0u+r1),4289020u);
r2=LD(u32,4,(32u+r2),4289022u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4289025u);r4=p;}
{u32 x=7308532u,p=r4-4;ST(u32,4,p,x,4289027u);r4=p;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4289039u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4289042u,4289040u);r4=p;pc=t;goto out;}
L417212:steps+=8;
r1=LD(u32,4,(7893156u),4289042u);
r0=LD(u32,4,(0u+r1),4289048u);
r0=LD(u32,4,(32u+r0),4289050u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4289053u);r4=p;}
{u32 x=7307852u,p=r4-4;ST(u32,4,p,x,4289055u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4289064u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4289067u,4289065u);r4=p;pc=t;goto out;}
L41722b:steps+=3;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4289071u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4289077u,4289072u);r4=p;pc=t;goto out;}
L417231:steps+=3;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),4289075u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L417235:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417305;
L41723d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4289085u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4289087u);r4=p;}
r1=r7;
{u32 t=4279008u,p=r4-4;ST(u32,4,p,4289096u,4289091u);r4=p;pc=t;goto out;}
L417248:steps+=3;
r1=LD(u32,4,(388u+r7),4289096u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4289102u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4289109u,4289104u);r4=p;pc=t;goto out;}
L417255:steps+=6;
r2=LD(u32,4,(388u+r7),4289109u);
r0=LD(u32,4,(800u+r2),4289115u);
r1=LD(u32,4,(228u+r0),4289121u);
r2=LD(u32,4,(224u+r0),4289127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4289133u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4289134u);r4=p;}
L41726f:steps+=1;
{u32 t=4267072u,p=r4-4;ST(u32,4,p,4289140u,4289135u);r4=p;pc=t;goto out;}
L417274:steps+=1;
goto L417305;
L417279:steps+=1;
r1=LD(u32,4,(7893156u),4289145u);
L41727f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41730b;
L417287:steps+=2;
r2=(180u+r4);
goto L4172f6;
L417290:steps+=1;
r1=LD(u32,4,(7893156u),4289168u);
L417296:steps+=2;
{u32 x=LD(u32,4,(16u+r5),4289174u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4172a5;
L41729c:steps+=2;
r1=r7;
{u32 t=4278160u,p=r4-4;ST(u32,4,p,4289187u,4289182u);r4=p;pc=t;goto out;}
L4172a3:steps+=1;
goto L417305;
L4172a5:steps+=3;
r2=LD(u32,4,(452u+r7),4289189u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4172eb;
L4172af:steps+=2;
{u32 x=LD(u8,1,(72u+r2),4289199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4172be;
L4172b5:steps+=2;
r1=r7;
{u32 t=4276848u,p=r4-4;ST(u32,4,p,4289212u,4289207u);r4=p;pc=t;goto out;}
L4172bc:steps+=1;
goto L417305;
L4172be:steps+=2;
r1=r2;
{u32 t=4269952u,p=r4-4;ST(u32,4,p,4289221u,4289216u);r4=p;pc=t;goto out;}
L4172c5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417305;
L4172c9:steps+=3;
r1=LD(u32,4,(7893156u),4289225u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41730b;
L4172d3:steps+=7;
r2=LD(u32,4,(0u+r1),4289235u);
r2=LD(u32,4,(32u+r2),4289237u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4289240u);r4=p;}
{u32 x=7308552u,p=r4-4;ST(u32,4,p,x,4289242u);r4=p;}
r0=(732u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4289254u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4289257u,4289255u);r4=p;pc=t;goto out;}
L4172e9:steps+=1;
goto L417305;
L4172eb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41730b;
L4172ef:steps+=1;
r2=(860u+r4);
L4172f6:steps+=6;
r0=LD(u32,4,(0u+r1),4289270u);
r0=LD(u32,4,(32u+r0),4289272u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4289275u);r4=p;}
{u32 x=7308552u,p=r4-4;ST(u32,4,p,x,4289277u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4289282u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4289285u,4289283u);r4=p;pc=t;goto out;}
L417305:steps+=1;
r1=LD(u32,4,(7893156u),4289285u);
L41730b:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(227u+r7),4289291u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41734d;
L417315:steps+=2;
{u32 x=LD(u8,1,(56u+r1),4289301u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417349;
L41731a:steps+=7;
r2=LD(u32,4,(16u+r5),4289306u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4289309u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4289310u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4289311u);r4=p;}
{u32 x=7303356u,p=r4-4;ST(u32,4,p,x,4289312u);r4=p;}
r7=(468u+r4);
{u32 t=4239232u,p=r4-4;ST(u32,4,p,4289329u,4289324u);r4=p;pc=t;goto out;}
L417331:steps+=9;
r1=LD(u32,4,(1000u+r4),4289329u);
ST(u32,4,(0u+X->fs),r1,4289336u);
{u32 x=LD(u32,4,r4,4289343u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4289344u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4289345u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4289346u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4289349u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4289350u);r4+=16;goto out;}
L417349:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417389;
L41734d:steps+=3;
{u32 x=7308576u,p=r4-4;ST(u32,4,p,x,4289357u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4289371u,4289366u);r4=p;pc=t;goto out;}
L41735b:steps+=9;
r0=LD(u32,4,(16u+r5),4289371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4289374u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4289375u);r4=p;}
r1=(24u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4289380u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4289381u);r4=p;}
r6=(468u+r4);
ST(u32,4,(1024u+r4),0u,4289389u);
{u32 t=4322320u,p=r4-4;ST(u32,4,p,4289405u,4289400u);r4=p;pc=t;goto out;}
L41737d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(16u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4289417u,4289412u);r4=p;pc=t;goto out;}
L417389:steps+=9;
r1=LD(u32,4,(1000u+r4),4289417u);
ST(u32,4,(0u+X->fs),r1,4289424u);
{u32 x=LD(u32,4,r4,4289431u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4289432u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4289433u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4289434u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4289437u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4289438u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4173b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4289456u:goto L4173b0;
case 4289481u:goto L4173c9;
case 4289497u:goto L4173d9;
case 4289506u:goto L4173e2;
case 4289515u:goto L4173eb;
case 4289522u:goto L4173f2;
case 4289524u:goto L4173f4;
case 4289537u:goto L417401;
case 4289546u:goto L41740a;
case 4289559u:goto L417417;
case 4289572u:goto L417424;
case 4289585u:goto L417431;
case 4289611u:goto L41744b;
case 4289618u:goto L417452;
case 4289634u:goto L417462;
case 4289635u:goto L417463;
case 4289638u:goto L417466;
case 4289644u:goto L41746c;
case 4289648u:goto L417470;
case 4289653u:goto L417475;
case 4289657u:goto L417479;
case 4289663u:goto L41747f;
case 4289672u:goto L417488;
case 4289685u:goto L417495;
case 4289694u:goto L41749e;
case 4289707u:goto L4174ab;
case 4289724u:goto L4174bc;
case 4289737u:goto L4174c9;
case 4289754u:goto L4174da;
case 4289763u:goto L4174e3;
case 4289767u:goto L4174e7;
case 4289782u:goto L4174f6;
case 4289787u:goto L4174fb;
case 4289791u:goto L4174ff;
case 4289804u:goto L41750c;
case 4289813u:goto L417515;
case 4289826u:goto L417522;
case 4289831u:goto L417527;
case 4289840u:goto L417530;
case 4289849u:goto L417539;
case 4289858u:goto L417542;
case 4289867u:goto L41754b;
case 4289874u:goto L417552;
case 4289879u:goto L417557;
case 4289886u:goto L41755e;
default:goto out_flags;}
L4173b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4289456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4289462u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4289463u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4289464u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4289465u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(248u+r7),4289468u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41755e;
L4173c9:steps+=4;
r1=LD(u32,4,(388u+r7),4289481u);
r0=LD(u32,4,(2148u+r1),4289487u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417401;
L4173d9:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4289497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4173f2;
L4173e2:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4289506u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4173f2;
L4173eb:steps+=2;
r0=1u;
goto L4173f4;
L4173f2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4173f4:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41755e;
L417401:steps+=2;
{u32 x=LD(u8,1,(2383u+r1),4289537u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417417;
L41740a:steps+=2;
{u32 x=LD(u32,4,(2168u+r1),4289546u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41755e;
L417417:steps+=2;
{u32 x=LD(u8,1,(233u+r7),4289559u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41755e;
L417424:steps+=2;
{u32 x=LD(u8,1,(2392u+r1),4289572u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41755e;
L417431:steps+=9;
r3=LD(u32,4,(12u+r5),4289585u);
r6=LD(u32,4,(8u+r5),4289588u);
r0=r1;
r1=LD(u32,4,(2464u+r0),4289593u);
r2=LD(u32,4,(0u+r1),4289599u);
r0=LD(u32,4,(208u+r2),4289601u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4289607u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4289608u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4289611u,4289609u);r4=p;pc=t;goto out;}
L41744b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4289611u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4289612u);r4=p;}
{u32 t=4267072u,p=r4-4;ST(u32,4,p,4289618u,4289613u);r4=p;pc=t;goto out;}
L417452:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(227u+r7),4289618u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(7893156u),4289626u);
if(!zf)goto L417470;
L417462:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41746c;
goto L417466;
L417463:steps+=2;
r4=r5;r5=LD(u32,4,r4,4289635u);r4+=4;
if(zf)goto L41746c;
L417466:steps+=2;
{u32 x=LD(u8,1,(56u+r1),4289638u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417470;
L41746c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41747f;
L417470:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4289648u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4289649u);r4=p;}
r1=r7;
{u32 t=4231504u,p=r4-4;ST(u32,4,p,4289657u,4289652u);r4=p;pc=t;goto out;}
L417475:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4289653u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4289653u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(2020647949u+r3),4289656u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2020647949u+r3),z,4289656u);}
{u32 x=LD(u8,1,(57535u+r0),4289662u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(57535u+r0),z,4289662u);}
{u32 x=LD(u8,1,(0u+r0),4289668u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4289668u);}
if(zf)goto L41749e;
goto L417488;
L417479:steps+=1;
r1=LD(u32,4,(7893156u),4289657u);
L41747f:steps+=2;
{u32 x=LD(u8,1,(224u+r7),4289663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41749e;
L417488:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4289672u);r4=p;}
r3=LD(u32,4,(388u+r7),4289673u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4289679u);r4=p;}
{u32 t=4463296u,p=r4-4;ST(u32,4,p,4289685u,4289680u);r4=p;pc=t;goto out;}
L417495:steps+=2;
r1=LD(u32,4,(7893156u),4289685u);
r3=LD(u32,4,(12u+r5),4289691u);
L41749e:steps+=4;
r0=LD(u32,4,(236u+r7),4289694u);
r2=(4294967281u+r0);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L417515;
L4174ab:steps+=5;
r2=LD(u32,4,(268u+r7),4289707u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(15u+r2+(r0<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L417515;
L4174bc:steps+=4;
r0=LD(u32,4,(240u+r7),4289724u);
r2=(4294967281u+r0);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L417515;
L4174c9:steps+=5;
r2=LD(u32,4,(272u+r7),4289737u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(15u+r2+(r0<<0));
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L417515;
L4174da:steps+=2;
{u32 x=LD(u8,1,(227u+r7),4289754u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41755e;
L4174e3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41755e;
L4174e7:steps+=3;
r2=LD(u32,4,(388u+r7),4289767u);
{u32 x=LD(u8,1,(2474u+r2),4289773u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41755e;
L4174f6:steps+=1;
{u32 t=4253872u,p=r4-4;ST(u32,4,p,4289787u,4289782u);r4=p;pc=t;goto out;}
L4174fb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41755e;
L4174ff:steps+=3;
r1=LD(u32,4,(388u+r7),4289791u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4289797u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4289804u,4289799u);r4=p;pc=t;goto out;}
L41750c:steps+=6;
{u32 x=LD(u32,4,r4,4289804u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4289805u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4289806u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4289809u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4289810u);r4+=12;goto out;}
L417515:steps+=3;
r1=LD(u32,4,(388u+r7),4289813u);
r0=r1;
{u32 t=5611248u,p=r4-4;ST(u32,4,p,4289826u,4289821u);r4=p;pc=t;goto out;}
L417522:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417539;
L417527:steps+=2;
{u32 x=LD(u8,1,(227u+r7),4289831u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417542;
L417530:steps+=2;
{u32 x=LD(u32,4,(452u+r7),4289840u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417557;
L417539:steps+=2;
{u32 x=LD(u8,1,(227u+r7),4289849u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41755e;
L417542:steps+=2;
{u32 x=LD(u32,4,(452u+r7),4289858u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41755e;
L41754b:steps+=2;
r0=r1;
{u32 t=5611248u,p=r4-4;ST(u32,4,p,4289874u,4289869u);r4=p;pc=t;goto out;}
L417552:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41755e;
L417557:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4289879u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4289886u,4289881u);r4=p;pc=t;goto out;}
L41755e:steps+=6;
{u32 x=LD(u32,4,r4,4289886u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4289887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4289888u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4289891u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4289892u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f417570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4289904u:goto L417570;
case 4289929u:goto L417589;
case 4289942u:goto L417596;
case 4289952u:goto L4175a0;
case 4289979u:goto L4175bb;
case 4289994u:goto L4175ca;
case 4289998u:goto L4175ce;
case 4290003u:goto L4175d3;
case 4290013u:goto L4175dd;
case 4290017u:goto L4175e1;
case 4290022u:goto L4175e6;
case 4290027u:goto L4175eb;
case 4290032u:goto L4175f0;
case 4290046u:goto L4175fe;
case 4290061u:goto L41760d;
case 4290067u:goto L417613;
case 4290076u:goto L41761c;
case 4290081u:goto L417621;
case 4290085u:goto L417625;
case 4290091u:goto L41762b;
case 4290113u:goto L417641;
default:goto out_flags;}
L417570:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4289904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4289913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4289914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4289915u);r4=p;}
r7=r1;
r0=LD(u32,4,(4294967160u+r7),4289918u);
{u32 x=r0,y=(LD(u32,4,(80u+r7),4289924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417596;
L417589:steps+=7;
ST(u8,1,(53u+r7),1u,4289929u);
{u32 x=LD(u32,4,r4,4289933u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4289934u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4289935u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4289938u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4289939u);r4+=12;goto out;}
L417596:steps+=2;
{u32 x=LD(u8,1,(57u+r7),4289942u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417641;
L4175a0:steps+=5;
r6=(216u+r7);
r3=(16u+r4);
r0=(24u+r4);
ST(u32,4,(16u+r4),2u,4289966u);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4289979u,4289974u);r4=p;pc=t;goto out;}
L4175bb:steps+=5;
r3=LD(u32,4,(24u+r4),4289979u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),4289985u);
ST(u32,4,(20u+r4),r1,4289988u);
if(zf)goto L4175ce;
L4175ca:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4175d3;
L4175ce:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4290003u,4289998u);r4=p;pc=t;goto out;}
L4175d3:steps+=3;
r6=LD(u32,4,(28u+r4),4290003u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),4290007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41762b;
L4175dd:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4175e6;
L4175e1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4290022u,4290017u);r4=p;pc=t;goto out;}
L4175e6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4290022u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4175f0;
L4175eb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4290032u,4290027u);r4=p;pc=t;goto out;}
L4175f0:steps+=4;
r2=LD(u32,4,(16u+r6),4290032u);
r0=LD(u32,4,(8u+r5),4290035u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4290038u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41762b;
L4175fe:steps+=4;
r1=LD(u32,4,(96u+r7),4290046u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(92u+r7),4290049u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=LD(u32,4,(236u+r7),4290053u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L417641;
L41760d:steps+=2;
{u32 x=LD(u8,1,(51u+r7),4290061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417625;
L417613:steps+=2;
{u32 x=LD(u32,4,(7893156u),4290067u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417625;
L41761c:steps+=1;
{u32 t=4252048u,p=r4-4;ST(u32,4,p,4290081u,4290076u);r4=p;pc=t;goto out;}
L417621:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417641;
L417625:steps+=2;
{u32 x=LD(u8,1,(50u+r7),4290085u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417641;
L41762b:steps+=6;
r1=LD(u32,4,(7893224u),4290091u);
r2=LD(u32,4,(0u+r1),4290097u);
r0=LD(u32,4,(7785872u),4290099u);
r2=LD(u32,4,(216u+r2),4290104u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290110u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4290113u,4290111u);r4=p;pc=t;goto out;}
L417641:steps+=6;
{u32 x=LD(u32,4,r4,4290113u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4290114u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4290115u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4290118u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4290119u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f417650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4290128u:goto L417650;
case 4290198u:goto L417696;
case 4290206u:goto L41769e;
case 4290214u:goto L4176a6;
case 4290219u:goto L4176ab;
case 4290221u:goto L4176ad;
case 4290234u:goto L4176ba;
case 4290243u:goto L4176c3;
case 4290248u:goto L4176c8;
case 4290275u:goto L4176e3;
case 4290289u:goto L4176f1;
case 4290300u:goto L4176fc;
case 4290324u:goto L417714;
case 4290335u:goto L41771f;
case 4290344u:goto L417728;
case 4290353u:goto L417731;
case 4290362u:goto L41773a;
case 4290371u:goto L417743;
case 4290376u:goto L417748;
case 4290390u:goto L417756;
case 4290410u:goto L41776a;
case 4290430u:goto L41777e;
case 4290469u:goto L4177a5;
case 4290480u:goto L4177b0;
case 4290504u:goto L4177c8;
case 4290516u:goto L4177d4;
case 4290540u:goto L4177ec;
case 4290545u:goto L4177f1;
case 4290550u:goto L4177f6;
case 4290558u:goto L4177fe;
default:goto out_flags;}
L417650:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4290128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4290134u);r4=p;}
{u32 x=7213643u,p=r4-4;ST(u32,4,p,x,4290136u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4290141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290147u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4290154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4290155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4290156u);r4=p;}
r0=LD(u32,4,(7721152u),4290157u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290164u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4290172u);
r7=r1;
r1=LD(u32,4,(212u+r7),4290180u);
r0=LD(u32,4,(2148u+r1),4290186u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4176ba;
L417696:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4290198u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4176ab;
L41769e:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4290206u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4176ab;
L4176a6:steps+=2;
r0=(1u+r3);
goto L4176ad;
L4176ab:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4176ad:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4177fe;
L4176ba:steps+=2;
{u32 x=LD(u8,1,(57u+r7),4290234u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4177fe;
L4176c3:steps+=2;
{u32 x=LD(u8,1,(53u+r7),4290243u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4176e3;
L4176c8:steps+=10;
ST(u8,1,(53u+r7),((r3>>0)&255u),4290248u);
r1=LD(u32,4,(184u+r4),4290251u);
ST(u32,4,(0u+X->fs),r1,4290258u);
{u32 x=LD(u32,4,r4,4290265u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4290266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4290267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4290268u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4290271u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4290272u);r4+=8;goto out;}
L4176e3:steps+=3;
r0=LD(u32,4,(4294967136u+r7),4290275u);
{u32 x=LD(u32,4,(500u+r0),4290281u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L417714;
L4176f1:steps+=2;
r1=(4294967120u+r7);
{u32 t=4278160u,p=r4-4;ST(u32,4,p,4290300u,4290295u);r4=p;pc=t;goto out;}
L4176fc:steps+=9;
r1=LD(u32,4,(184u+r4),4290300u);
ST(u32,4,(0u+X->fs),r1,4290307u);
{u32 x=LD(u32,4,r4,4290314u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4290315u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4290316u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4290317u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4290320u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4290321u);r4+=8;goto out;}
L417714:steps+=3;
r0=LD(u32,4,(8u+r5),4290324u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4177ec;
L41771f:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4177c8;
L417728:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4177fe;
L417731:steps+=2;
{u32 x=LD(u8,1,(46u+r7),4290353u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4177fe;
L41773a:steps+=2;
{u32 x=LD(u32,4,(72u+r7),4290362u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4177fe;
L417743:steps+=2;
{u32 x=LD(u8,1,(51u+r7),4290371u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41777e;
L417748:steps+=3;
{u32 x=7308596u,p=r4-4;ST(u32,4,p,x,4290376u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4290390u,4290385u);r4=p;pc=t;goto out;}
L417756:steps+=4;
r2=(16u+r4);
r6=(44u+r4);
ST(u32,4,(192u+r4),r3,4290398u);
{u32 t=6543056u,p=r4-4;ST(u32,4,p,4290410u,4290405u);r4=p;pc=t;goto out;}
L41776a:steps+=3;
r1=(16u+r4);
ST(u32,4,(192u+r4),4294967295u,4290414u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4290430u,4290425u);r4=p;pc=t;goto out;}
L41777e:steps+=9;
r0=LD(u32,4,(4294967136u+r7),4290430u);
r1=LD(u32,4,(228u+r0),4290436u);
r2=LD(u32,4,(224u+r0),4290442u);
r0=LD(u32,4,(212u+r7),4290448u);
r3=LD(u32,4,(2464u+r0),4290454u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4290460u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4290462u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4290463u);r4=p;}
{u32 t=4228176u,p=r4-4;ST(u32,4,p,4290469u,4290464u);r4=p;pc=t;goto out;}
L4177a5:steps+=2;
r1=(4294967120u+r7);
{u32 t=4280256u,p=r4-4;ST(u32,4,p,4290480u,4290475u);r4=p;pc=t;goto out;}
L4177b0:steps+=9;
r1=LD(u32,4,(184u+r4),4290480u);
ST(u32,4,(0u+X->fs),r1,4290487u);
{u32 x=LD(u32,4,r4,4290494u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4290495u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4290496u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4290497u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4290500u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4290501u);r4+=8;goto out;}
L4177c8:steps+=3;
{u32 x=r7,y=(4294967120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4290510u);r4=p;}
{u32 t=4290592u,p=r4-4;ST(u32,4,p,4290516u,4290511u);r4=p;pc=t;goto out;}
L4177d4:steps+=9;
r1=LD(u32,4,(184u+r4),4290516u);
ST(u32,4,(0u+X->fs),r1,4290523u);
{u32 x=LD(u32,4,r4,4290530u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4290531u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4290532u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4290533u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4290536u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4290537u);r4+=8;goto out;}
L4177ec:steps+=2;
{u32 x=LD(u8,1,(46u+r7),4290540u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4177fe;
L4177f1:steps+=2;
{u32 x=LD(u32,4,(72u+r7),4290545u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4177fe;
L4177f6:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4290550u);r4=p;}
r7=r1;
{u32 t=4433776u,p=r4-4;ST(u32,4,p,4290558u,4290553u);r4=p;pc=t;goto out;}
L4177fe:steps+=9;
r1=LD(u32,4,(184u+r4),4290558u);
ST(u32,4,(0u+X->fs),r1,4290565u);
{u32 x=LD(u32,4,r4,4290572u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4290573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4290574u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4290575u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4290578u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4290579u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f417820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4290592u:goto L417820;
case 4290629u:goto L417845;
case 4290674u:goto L417872;
case 4290680u:goto L417878;
case 4290684u:goto L41787c;
case 4290686u:goto L41787e;
case 4290700u:goto L41788c;
case 4290712u:goto L417898;
case 4290720u:goto L4178a0;
case 4290738u:goto L4178b2;
case 4290761u:goto L4178c9;
case 4290778u:goto L4178da;
case 4290786u:goto L4178e2;
case 4290800u:goto L4178f0;
case 4290828u:goto L41790c;
case 4290850u:goto L417922;
case 4290889u:goto L417949;
case 4290898u:goto L417952;
case 4290907u:goto L41795b;
case 4290916u:goto L417964;
case 4290917u:goto L417965;
case 4290930u:goto L417972;
case 4290933u:goto L417975;
case 4290961u:goto L417991;
case 4290997u:goto L4179b5;
case 4291007u:goto L4179bf;
case 4291012u:goto L4179c4;
case 4291014u:goto L4179c6;
case 4291026u:goto L4179d2;
case 4291041u:goto L4179e1;
case 4291082u:goto L417a0a;
case 4291089u:goto L417a11;
case 4291101u:goto L417a1d;
case 4291108u:goto L417a24;
case 4291124u:goto L417a34;
case 4291152u:goto L417a50;
case 4291157u:goto L417a55;
case 4291161u:goto L417a59;
case 4291165u:goto L417a5d;
case 4291170u:goto L417a62;
case 4291174u:goto L417a66;
case 4291193u:goto L417a79;
case 4291221u:goto L417a95;
case 4291249u:goto L417ab1;
case 4291262u:goto L417abe;
case 4291270u:goto L417ac6;
case 4291281u:goto L417ad1;
case 4291286u:goto L417ad6;
case 4291299u:goto L417ae3;
case 4291335u:goto L417b07;
case 4291369u:goto L417b29;
case 4291401u:goto L417b49;
case 4291415u:goto L417b57;
case 4291437u:goto L417b6d;
case 4291447u:goto L417b77;
case 4291455u:goto L417b7f;
case 4291468u:goto L417b8c;
case 4291476u:goto L417b94;
case 4291488u:goto L417ba0;
case 4291496u:goto L417ba8;
case 4291532u:goto L417bcc;
case 4291554u:goto L417be2;
case 4291559u:goto L417be7;
case 4291564u:goto L417bec;
case 4291584u:goto L417c00;
case 4291609u:goto L417c19;
case 4291618u:goto L417c22;
case 4291623u:goto L417c27;
case 4291630u:goto L417c2e;
case 4291635u:goto L417c33;
case 4291639u:goto L417c37;
case 4291644u:goto L417c3c;
case 4291649u:goto L417c41;
case 4291667u:goto L417c53;
case 4291676u:goto L417c5c;
case 4291681u:goto L417c61;
case 4291701u:goto L417c75;
case 4291703u:goto L417c77;
case 4291714u:goto L417c82;
case 4291735u:goto L417c97;
case 4291753u:goto L417ca9;
case 4291775u:goto L417cbf;
case 4291798u:goto L417cd6;
case 4291807u:goto L417cdf;
case 4291830u:goto L417cf6;
case 4291832u:goto L417cf8;
case 4291841u:goto L417d01;
case 4291855u:goto L417d0f;
case 4291878u:goto L417d26;
case 4291886u:goto L417d2e;
case 4291908u:goto L417d44;
case 4291915u:goto L417d4b;
case 4291948u:goto L417d6c;
default:goto out_flags;}
L417820:steps+=11;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4290592u);r4=p;}
{u32 x=7208370u,p=r4-4;ST(u32,4,p,x,4290594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4290599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290605u);r4=p;}
{u32 x=r4,y=(472u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4290612u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(464u+r4),r0,4290619u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4290626u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4290627u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4290628u);r4=p;}
L417845:steps+=11;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4290629u);r4=p;}
r0=LD(u32,4,(7721152u),4290630u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290637u);r4=p;}
r0=(492u+r4);
ST(u32,4,(0u+X->fs),r0,4290645u);
r5=LD(u32,4,(508u+r4),4290651u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(227u+r5),4290658u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(7893156u),4290666u);
if(!zf)goto L41787c;
L417872:steps+=2;
{u32 x=LD(u32,4,(48u+r1),4290674u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41787c;
L417878:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L41787e;
L41787c:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L41787e:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(222u+r5),4290686u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417ad6;
L41788c:steps+=2;
{u32 x=LD(u8,1,(221u+r5),4290700u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417a55;
L417898:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417a55;
L4178a0:steps+=3;
r0=LD(u32,4,(388u+r5),4290720u);
{u32 x=LD(u8,1,(2474u+r0),4290726u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417964;
L4178b2:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4290738u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4290740u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4290747u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4290751u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4290761u,4290756u);r4=p;pc=t;goto out;}
L4178c9:steps+=3;
r1=LD(u32,4,(388u+r5),4290761u);
r1=LD(u32,4,(2444u+r1),4290767u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4290778u,4290773u);r4=p;pc=t;goto out;}
L4178da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417964;
L4178e2:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4290786u);r4=p;}
r1=(100u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4290800u,4290795u);r4=p;pc=t;goto out;}
L4178f0:steps+=4;
{u32 x=7308636u,p=r4-4;ST(u32,4,p,x,4290800u);r4=p;}
r1=(128u+r4);
ST(u32,4,(504u+r4),0u,4290812u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4290828u,4290823u);r4=p;pc=t;goto out;}
L41790c:steps+=4;
{u32 x=7308696u,p=r4-4;ST(u32,4,p,x,4290828u);r4=p;}
r1=(36u+r4);
ST(u8,1,(504u+r4),1u,4290837u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4290850u,4290845u);r4=p;pc=t;goto out;}
L417922:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4290850u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4290856u);r4=p;}
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290864u);r4=p;}
r1=(44u+r4);
ST(u8,1,(512u+r4),2u,4290869u);
r7=LD(u32,4,(388u+r5),4290877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4290883u);r4=p;}
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4290889u,4290884u);r4=p;pc=t;goto out;}
L417949:steps+=2;
r1=(32u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4290898u,4290893u);r4=p;pc=t;goto out;}
L417952:steps+=2;
r1=(124u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4290907u,4290902u);r4=p;pc=t;goto out;}
L41795b:steps+=2;
r1=(96u+r4);
goto L417a24;
L417964:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4290916u);r4=p;}
r1=(460u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4290933u,4290928u);r4=p;pc=t;goto out;}
L417965:steps+=3;
{u32 k=(0u)&31;if(k){u32 x=LD(u32,4,(111u+r2),4290917u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(111u+r2),z,4290917u);}}
r1=(460u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4290933u,4290928u);r4=p;pc=t;goto out;}
L417972:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4290930u;if(X->exec(X->cpu,24,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4290930u;}LOAD_REGS;LOAD_FLAGS;
{pc=4290931u;goto out_flags;}
L417975:steps+=4;
{u32 x=7308696u,p=r4-4;ST(u32,4,p,x,4290933u);r4=p;}
r1=(156u+r4);
ST(u32,4,(504u+r4),3u,4290945u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4290961u,4290956u);r4=p;pc=t;goto out;}
L417991:steps+=9;
ST(u8,1,(500u+r4),4u,4290961u);
r1=LD(u32,4,(7893156u),4290969u);
r2=LD(u32,4,(0u+r1),4290975u);
r2=LD(u32,4,(32u+r2),4290977u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4290980u);r4=p;}
{u32 x=7307736u,p=r4-4;ST(u32,4,p,x,4290982u);r4=p;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4290994u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4290997u,4290995u);r4=p;pc=t;goto out;}
L4179b5:steps+=2;
{u32 x=LD(u32,4,(180u+r4),4290997u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4179c6;
L4179bf:steps+=1;
{u32 t=6536832u,p=r4-4;ST(u32,4,p,4291012u,4291007u);r4=p;pc=t;goto out;}
L4179c4:steps+=1;
goto L4179d2;
L4179c6:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4291014u;if(X->exec(X->cpu,3,67216238182588ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4291014u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4291026u,4291021u);r4=p;pc=t;goto out;}
L4179d2:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291026u);r4=p;}
{u32 x=7308704u,p=r4-4;ST(u32,4,p,x,4291027u);r4=p;}
r6=(68u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4291041u,4291036u);r4=p;pc=t;goto out;}
L4179e1:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291044u);r4=p;}
r1=(460u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4291053u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291054u);r4=p;}
r2=(164u+r4);
ST(u8,1,(512u+r4),5u,4291062u);
r7=LD(u32,4,(388u+r5),4291070u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4291076u);r4=p;}
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4291082u,4291077u);r4=p;pc=t;goto out;}
L417a0a:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4291089u,4291084u);r4=p;pc=t;goto out;}
L417a11:steps+=2;
r1=(152u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4291101u,4291096u);r4=p;pc=t;goto out;}
L417a1d:steps+=1;
r1=(456u+r4);
L417a24:steps+=2;
ST(u32,4,(500u+r4),4294967295u,4291108u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4291124u,4291119u);r4=p;pc=t;goto out;}
L417a34:steps+=8;
r1=LD(u32,4,(7893156u),4291124u);
r0=LD(u32,4,(0u+r1),4291130u);
r0=LD(u32,4,(32u+r0),4291132u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291135u);r4=p;}
{u32 x=7308756u,p=r4-4;ST(u32,4,p,x,4291137u);r4=p;}
r2=(324u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4291149u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4291152u,4291150u);r4=p;pc=t;goto out;}
L417a50:steps+=1;
goto L417d44;
L417a55:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417ad6;
L417a59:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417ad6;
L417a5d:steps+=1;
{u32 t=4253872u,p=r4-4;ST(u32,4,p,4291170u,4291165u);r4=p;pc=t;goto out;}
L417a62:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417ad6;
L417a66:steps+=4;
r1=LD(u32,4,(388u+r5),4291174u);
r2=LD(u8,1,(2474u+r1),4291180u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4291187u);r4=p;}
{u32 t=4746832u,p=r4-4;ST(u32,4,p,4291193u,4291188u);r4=p;pc=t;goto out;}
L417a79:steps+=8;
r1=LD(u32,4,(7893156u),4291193u);
r0=LD(u32,4,(0u+r1),4291199u);
r0=LD(u32,4,(32u+r0),4291201u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291204u);r4=p;}
{u32 x=7308532u,p=r4-4;ST(u32,4,p,x,4291206u);r4=p;}
r2=(324u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4291218u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4291221u,4291219u);r4=p;pc=t;goto out;}
L417a95:steps+=8;
r1=LD(u32,4,(7893156u),4291221u);
r2=LD(u32,4,(0u+r1),4291227u);
r2=LD(u32,4,(32u+r2),4291229u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291232u);r4=p;}
{u32 x=7307852u,p=r4-4;ST(u32,4,p,x,4291234u);r4=p;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291246u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4291249u,4291247u);r4=p;pc=t;goto out;}
L417ab1:steps+=3;
r0=(180u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291256u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4291262u,4291257u);r4=p;pc=t;goto out;}
L417abe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417d44;
L417ac6:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291270u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4291272u);r4=p;}
r1=r5;
{u32 t=4279008u,p=r4-4;ST(u32,4,p,4291281u,4291276u);r4=p;pc=t;goto out;}
L417ad1:steps+=1;
goto L417d44;
L417ad6:steps+=2;
{u32 x=LD(u8,1,(227u+r5),4291286u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417b7f;
L417ae3:steps+=9;
r0=LD(u32,4,(16u+r5),4291299u);
r1=LD(u32,4,(228u+r0),4291302u);
r2=LD(u32,4,(224u+r0),4291308u);
r0=LD(u32,4,(388u+r5),4291314u);
r3=LD(u32,4,(2464u+r0),4291320u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4291326u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4291328u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4291329u);r4=p;}
{u32 t=4228176u,p=r4-4;ST(u32,4,p,4291335u,4291330u);r4=p;pc=t;goto out;}
L417b07:steps+=8;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4291335u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7308776u,p=r4-4;ST(u32,4,p,x,4291339u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,4291348u);
ST(u32,4,(60u+r4),r3,4291356u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4291360u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4291369u,4291364u);r4=p;pc=t;goto out;}
L417b29:steps+=9;
ST(u32,4,(500u+r4),6u,4291369u);
r1=LD(u32,4,(7893980u),4291380u);
r2=LD(u32,4,(0u+r1),4291386u);
r2=LD(u32,4,(32u+r2),4291388u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4291391u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4291393u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291398u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4291401u,4291399u);r4=p;pc=t;goto out;}
L417b49:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291401u);r4=p;}
r0=(320u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291409u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4291415u,4291410u);r4=p;pc=t;goto out;}
L417b57:steps+=3;
ST(u32,4,(500u+r4),4294967295u,4291415u);
{u32 x=LD(u32,4,(56u+r4),4291426u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L417d44;
L417b6d:steps+=3;
r1=LD(u32,4,(36u+r4),4291437u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4291441u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4291447u,4291442u);r4=p;pc=t;goto out;}
L417b77:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L417d44;
L417b7f:steps+=2;
{u32 x=LD(u8,1,(222u+r5),4291455u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417d44;
L417b8c:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417cf8;
L417b94:steps+=3;
r7=(416u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4291482u);r4=p;}
{u32 t=4252864u,p=r4-4;ST(u32,4,p,4291488u,4291483u);r4=p;pc=t;goto out;}
L417ba0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417cf8;
L417ba8:steps+=9;
r0=LD(u32,4,(16u+r5),4291496u);
r2=LD(u32,4,(228u+r0),4291499u);
r0=LD(u32,4,(224u+r0),4291505u);
r1=LD(u32,4,(388u+r5),4291511u);
r3=LD(u32,4,(2464u+r1),4291517u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4291523u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4291525u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291526u);r4=p;}
{u32 t=4228176u,p=r4-4;ST(u32,4,p,4291532u,4291527u);r4=p;pc=t;goto out;}
L417bcc:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4291532u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291534u);r4=p;}
r6=(300u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4291542u);r4=p;}
r1=(328u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4291554u,4291549u);r4=p;pc=t;goto out;}
L417be2:steps+=1;
{u32 t=4301408u,p=r4-4;ST(u32,4,p,4291559u,4291554u);r4=p;pc=t;goto out;}
L417be7:steps+=1;
{u32 t=5445904u,p=r4-4;ST(u32,4,p,4291564u,4291559u);r4=p;pc=t;goto out;}
L417bec:steps+=4;
r3=r7;
r6=(456u+r4);
ST(u32,4,(260u+r5),r0,4291573u);
{u32 t=4267488u,p=r4-4;ST(u32,4,p,4291584u,4291579u);r4=p;pc=t;goto out;}
L417c00:steps+=4;
{u32 x=7308800u,p=r4-4;ST(u32,4,p,x,4291584u);r4=p;}
r1=(64u+r4);
ST(u32,4,(504u+r4),7u,4291593u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4291609u,4291604u);r4=p;pc=t;goto out;}
L417c19:steps+=2;
r1=(60u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4291618u,4291613u);r4=p;pc=t;goto out;}
L417c22:steps+=2;
r0=LD(u32,4,(4u+r7),4291618u);
r6=LD(u32,4,(0u+r0),4291621u);
L417c27:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4291625u);
if(zf)goto L417c33;
L417c2e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4291635u,4291630u);r4=p;pc=t;goto out;}
L417c33:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417c77;
L417c37:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4291639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417c41;
L417c3c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4291649u,4291644u);r4=p;pc=t;goto out;}
L417c41:steps+=7;
r0=LD(u32,4,(8u+r6),4291649u);
r2=LD(u32,4,(52u+r0),4291652u);
r0=LD(u32,4,(48u+r0),4291655u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4291658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291659u);r4=p;}
r1=r5;
{u32 t=4269760u,p=r4-4;ST(u32,4,p,4291667u,4291662u);r4=p;pc=t;goto out;}
L417c53:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4291667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,4291670u);
if(!zf)goto L417c61;
L417c5c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4291681u,4291676u);r4=p;pc=t;goto out;}
L417c61:steps+=8;
r1=LD(u32,4,(28u+r4),4291681u);
r6=LD(u32,4,(0u+r6),4291685u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4291687u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4291688u);r4=p;}
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4291693u);r4=p;}
r3=r7;
{u32 t=5536304u,p=r4-4;ST(u32,4,p,4291701u,4291696u);r4=p;pc=t;goto out;}
L417c75:steps+=1;
{if(steps>=X->end){pc=4291623u;goto out_flags;}goto L417c27;}
L417c77:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291703u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4291705u);r4=p;}
r1=r5;
{u32 t=4279008u,p=r4-4;ST(u32,4,p,4291714u,4291709u);r4=p;pc=t;goto out;}
L417c82:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4291714u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4291721u);
{u32 x=7308808u,p=r4-4;ST(u32,4,p,x,4291725u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4291735u,4291730u);r4=p;pc=t;goto out;}
L417c97:steps+=4;
r0=LD(u32,4,(388u+r5),4291735u);
r1=LD(u32,4,(2444u+r0),4291741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4291747u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4291753u,4291748u);r4=p;pc=t;goto out;}
L417ca9:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(484u+r4);
r1=r4;
ST(u32,4,(52u+r4),r4,4291765u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4291769u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,4291775u,4291770u);r4=p;pc=t;goto out;}
L417cbf:steps+=4;
r6=LD(u32,4,(7893180u),4291775u);
r3=7308828u;
r7=(344u+r4);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,4291798u,4291793u);r4=p;pc=t;goto out;}
L417cd6:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4291798u);r4=p;}
r1=r5;
{u32 t=4293072u,p=r4-4;ST(u32,4,p,4291807u,4291802u);r4=p;pc=t;goto out;}
L417cdf:steps+=3;
r1=(456u+r4);
ST(u32,4,(500u+r4),4294967295u,4291814u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4291830u,4291825u);r4=p;pc=t;goto out;}
L417cf6:steps+=1;
goto L417d44;
L417cf8:steps+=2;
{u32 x=LD(u8,1,(222u+r5),4291832u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417d44;
L417d01:steps+=3;
r0=LD(u32,4,(7893180u),4291841u);
{u32 x=LD(u32,4,(472u+r0),4291846u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L417d44;
L417d0f:steps+=4;
r0=(392u+r5);
r3=(24u+r4);
ST(u32,4,(24u+r4),1u,4291865u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4291878u,4291873u);r4=p;pc=t;goto out;}
L417d26:steps+=3;
r1=LD(u32,4,(0u+r0),4291878u);
{u32 x=LD(u8,1,(86u+r1),4291880u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417d44;
L417d2e:steps+=6;
r1=LD(u32,4,(388u+r5),4291886u);
r2=LD(u32,4,(0u+r1),4291892u);
r0=LD(u32,4,(7787024u),4291894u);
r2=LD(u32,4,(216u+r2),4291899u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291905u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4291908u,4291906u);r4=p;pc=t;goto out;}
L417d44:steps+=2;
r1=r5;
{u32 t=4300144u,p=r4-4;ST(u32,4,p,4291915u,4291910u);r4=p;pc=t;goto out;}
L417d4b:steps+=10;
r1=LD(u32,4,(492u+r4),4291915u);
ST(u32,4,(0u+X->fs),r1,4291922u);
{u32 x=LD(u32,4,r4,4291929u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4291930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4291931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4291932u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4291933u);r4+=4;r3=x;}
r1=LD(u32,4,(464u+r4),4291934u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4291948u,4291943u);r4=p;pc=t;goto out;}
L417d6c:steps+=2;
{u32 x=r4,y=(484u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4291954u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f417d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4291968u:goto L417d80;
case 4292039u:goto L417dc7;
case 4292052u:goto L417dd4;
case 4292065u:goto L417de1;
case 4292078u:goto L417dee;
case 4292091u:goto L417dfb;
case 4292096u:goto L417e00;
case 4292104u:goto L417e08;
case 4292115u:goto L417e13;
case 4292123u:goto L417e1b;
case 4292132u:goto L417e24;
case 4292145u:goto L417e31;
case 4292154u:goto L417e3a;
case 4292166u:goto L417e46;
case 4292181u:goto L417e55;
case 4292186u:goto L417e5a;
case 4292190u:goto L417e5e;
case 4292215u:goto L417e77;
case 4292225u:goto L417e81;
case 4292229u:goto L417e85;
case 4292257u:goto L417ea1;
case 4292270u:goto L417eae;
case 4292274u:goto L417eb2;
case 4292296u:goto L417ec8;
case 4292298u:goto L417eca;
case 4292321u:goto L417ee1;
case 4292330u:goto L417eea;
case 4292339u:goto L417ef3;
case 4292352u:goto L417f00;
case 4292367u:goto L417f0f;
case 4292372u:goto L417f14;
case 4292376u:goto L417f18;
case 4292404u:goto L417f34;
case 4292417u:goto L417f41;
case 4292421u:goto L417f45;
case 4292446u:goto L417f5e;
case 4292456u:goto L417f68;
case 4292460u:goto L417f6c;
case 4292482u:goto L417f82;
case 4292492u:goto L417f8c;
case 4292501u:goto L417f95;
case 4292514u:goto L417fa2;
case 4292529u:goto L417fb1;
case 4292534u:goto L417fb6;
case 4292538u:goto L417fba;
case 4292566u:goto L417fd6;
case 4292579u:goto L417fe3;
case 4292583u:goto L417fe7;
case 4292608u:goto L418000;
case 4292618u:goto L41800a;
case 4292622u:goto L41800e;
case 4292644u:goto L418024;
case 4292654u:goto L41802e;
case 4292659u:goto L418033;
case 4292664u:goto L418038;
case 4292669u:goto L41803d;
case 4292694u:goto L418056;
case 4292699u:goto L41805b;
case 4292718u:goto L41806e;
case 4292726u:goto L418076;
case 4292732u:goto L41807c;
case 4292735u:goto L41807f;
case 4292740u:goto L418084;
case 4292749u:goto L41808d;
case 4292779u:goto L4180ab;
case 4292805u:goto L4180c5;
case 4292824u:goto L4180d8;
case 4292833u:goto L4180e1;
case 4292858u:goto L4180fa;
case 4292874u:goto L41810a;
case 4292885u:goto L418115;
case 4292900u:goto L418124;
case 4292922u:goto L41813a;
case 4292936u:goto L418148;
case 4292948u:goto L418154;
case 4292952u:goto L418158;
case 4292992u:goto L418180;
case 4293034u:goto L4181aa;
case 4293046u:goto L4181b6;
default:goto out_flags;}
L417d80:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4291968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4291974u);r4=p;}
{u32 x=7213585u,p=r4-4;ST(u32,4,p,x,4291976u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4291981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4291987u);r4=p;}
{u32 x=r4,y=(480u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4291994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4291995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4291996u);r4=p;}
r0=LD(u32,4,(7721152u),4291997u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292004u);r4=p;}
r0=(496u+r4);
ST(u32,4,(0u+X->fs),r0,4292012u);
r6=r1;
ST(u32,4,(20u+r4),r6,4292020u);
r1=LD(u32,4,(388u+r6),4292024u);
{u32 x=LD(u8,1,(2383u+r1),4292030u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417dd4;
L417dc7:steps+=2;
{u32 x=LD(u32,4,(2168u+r1),4292039u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4181b6;
L417dd4:steps+=2;
{u32 x=LD(u8,1,(233u+r6),4292052u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4181b6;
L417de1:steps+=2;
{u32 x=LD(u8,1,(2392u+r1),4292065u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4181b6;
L417dee:steps+=2;
{u32 x=LD(u32,4,(2268u+r1),4292078u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4181b6;
L417dfb:steps+=1;
{u32 t=4478688u,p=r4-4;ST(u32,4,p,4292096u,4292091u);r4=p;pc=t;goto out;}
L417e00:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4181b6;
L417e08:steps+=4;
r3=LD(u32,4,(8u+r5),4292104u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4292107u);r4=p;}
r1=r6;
{u32 t=4231952u,p=r4-4;ST(u32,4,p,4292115u,4292110u);r4=p;pc=t;goto out;}
L417e13:steps+=2;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4292115u);r4=p;}
{u32 t=LD(u32,4,(7230240u),4292117u),p=r4-4;ST(u32,4,p,4292123u,4292117u);r4=p;pc=t;goto out;}
L417e1b:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41807f;
L417e24:steps+=2;
{u32 x=LD(u32,4,(248u+r6),4292132u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41807f;
L417e31:steps+=2;
{u32 x=((r3>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417eea;
L417e3a:steps+=2;
{u32 x=LD(u8,1,(227u+r6),4292154u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4180c5;
L417e46:steps+=3;
r0=LD(u32,4,(388u+r6),4292166u);
{u32 x=LD(u8,1,(2474u+r0),4292172u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417ec8;
L417e55:steps+=1;
{u32 t=4252240u,p=r4-4;ST(u32,4,p,4292186u,4292181u);r4=p;pc=t;goto out;}
L417e5a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417ec8;
L417e5e:steps+=8;
r1=LD(u32,4,(7893156u),4292190u);
r2=LD(u32,4,(0u+r1),4292196u);
r2=LD(u32,4,(32u+r2),4292198u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292201u);r4=p;}
{u32 x=7308424u,p=r4-4;ST(u32,4,p,x,4292203u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292212u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4292215u,4292213u);r4=p;pc=t;goto out;}
L417e77:steps+=3;
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292219u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4292225u,4292220u);r4=p;pc=t;goto out;}
L417e81:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417ec8;
L417e85:steps+=8;
r1=LD(u32,4,(7893156u),4292229u);
r2=LD(u32,4,(0u+r1),4292235u);
r2=LD(u32,4,(32u+r2),4292237u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292240u);r4=p;}
{u32 x=7308436u,p=r4-4;ST(u32,4,p,x,4292242u);r4=p;}
r0=(228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292254u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4292257u,4292255u);r4=p;pc=t;goto out;}
L417ea1:steps+=3;
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292264u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4292270u,4292265u);r4=p;pc=t;goto out;}
L417eae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417ec8;
L417eb2:steps+=6;
r1=LD(u32,4,(388u+r6),4292274u);
r2=LD(u32,4,(0u+r1),4292280u);
r0=LD(u32,4,(7787024u),4292282u);
r2=LD(u32,4,(216u+r2),4292287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292293u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4292296u,4292294u);r4=p;pc=t;goto out;}
L417ec8:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L417eca:steps+=4;
r1=LD(u32,4,(7893156u),4292298u);
{u32 x=7308844u,p=r4-4;ST(u32,4,p,x,4292304u);r4=p;}
r6=(360u+r4);
{u32 t=4239184u,p=r4-4;ST(u32,4,p,4292321u,4292316u);r4=p;pc=t;goto out;}
L417ee1:steps+=2;
r6=LD(u32,4,(20u+r4),4292321u);
goto L4180c5;
L417eea:steps+=2;
{u32 x=((r3>>0)&255u),y=(50u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417f8c;
L417ef3:steps+=2;
{u32 x=LD(u8,1,(227u+r6),4292339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4180c5;
L417f00:steps+=3;
r0=LD(u32,4,(388u+r6),4292352u);
{u32 x=LD(u8,1,(2474u+r0),4292358u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417f82;
L417f0f:steps+=1;
{u32 t=4252240u,p=r4-4;ST(u32,4,p,4292372u,4292367u);r4=p;pc=t;goto out;}
L417f14:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L417f82;
L417f18:steps+=8;
r1=LD(u32,4,(7893156u),4292376u);
r2=LD(u32,4,(0u+r1),4292382u);
r2=LD(u32,4,(32u+r2),4292384u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292387u);r4=p;}
{u32 x=7308424u,p=r4-4;ST(u32,4,p,x,4292389u);r4=p;}
r0=(228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292401u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4292404u,4292402u);r4=p;pc=t;goto out;}
L417f34:steps+=3;
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292411u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4292417u,4292412u);r4=p;pc=t;goto out;}
L417f41:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417f82;
L417f45:steps+=8;
r1=LD(u32,4,(7893156u),4292421u);
r2=LD(u32,4,(0u+r1),4292427u);
r2=LD(u32,4,(32u+r2),4292429u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292432u);r4=p;}
{u32 x=7308468u,p=r4-4;ST(u32,4,p,x,4292434u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292443u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4292446u,4292444u);r4=p;pc=t;goto out;}
L417f5e:steps+=3;
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292450u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4292456u,4292451u);r4=p;pc=t;goto out;}
L417f68:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L417f82;
L417f6c:steps+=6;
r1=LD(u32,4,(388u+r6),4292460u);
r2=LD(u32,4,(0u+r1),4292466u);
r0=LD(u32,4,(7787024u),4292468u);
r2=LD(u32,4,(216u+r2),4292473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292479u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4292482u,4292480u);r4=p;pc=t;goto out;}
L417f82:steps+=2;
r7=1u;
{if(steps>=X->end){pc=4292298u;goto out_flags;}goto L417eca;}
L417f8c:steps+=2;
{u32 x=((r3>>0)&255u),y=(51u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41802e;
L417f95:steps+=2;
{u32 x=LD(u8,1,(227u+r6),4292501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4180c5;
L417fa2:steps+=3;
r0=LD(u32,4,(388u+r6),4292514u);
{u32 x=LD(u8,1,(2474u+r0),4292520u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418024;
L417fb1:steps+=1;
{u32 t=4252240u,p=r4-4;ST(u32,4,p,4292534u,4292529u);r4=p;pc=t;goto out;}
L417fb6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418024;
L417fba:steps+=8;
r1=LD(u32,4,(7893156u),4292538u);
r2=LD(u32,4,(0u+r1),4292544u);
r2=LD(u32,4,(32u+r2),4292546u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292549u);r4=p;}
{u32 x=7308424u,p=r4-4;ST(u32,4,p,x,4292551u);r4=p;}
r0=(228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292563u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4292566u,4292564u);r4=p;pc=t;goto out;}
L417fd6:steps+=3;
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292573u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4292579u,4292574u);r4=p;pc=t;goto out;}
L417fe3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418024;
L417fe7:steps+=8;
r1=LD(u32,4,(7893156u),4292583u);
r2=LD(u32,4,(0u+r1),4292589u);
r2=LD(u32,4,(32u+r2),4292591u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292594u);r4=p;}
{u32 x=7308480u,p=r4-4;ST(u32,4,p,x,4292596u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292605u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4292608u,4292606u);r4=p;pc=t;goto out;}
L418000:steps+=3;
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292612u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4292618u,4292613u);r4=p;pc=t;goto out;}
L41800a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418024;
L41800e:steps+=6;
r1=LD(u32,4,(388u+r6),4292622u);
r2=LD(u32,4,(0u+r1),4292628u);
r0=LD(u32,4,(7787024u),4292630u);
r2=LD(u32,4,(216u+r2),4292635u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292641u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4292644u,4292642u);r4=p;pc=t;goto out;}
L418024:steps+=2;
r7=2u;
{if(steps>=X->end){pc=4292298u;goto out_flags;}goto L417eca;}
L41802e:steps+=2;
{u32 x=((r3>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41803d;
L418033:steps+=2;
{u32 x=((r3>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41803d;
L418038:steps+=2;
{u32 x=((r3>>0)&255u),y=(52u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41807f;
L41803d:steps+=5;
r7=(392u+r6);
r3=(24u+r4);
r0=r7;
ST(u32,4,(24u+r4),1u,4292681u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4292694u,4292689u);r4=p;pc=t;goto out;}
L418056:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4292694u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41807c;
L41805b:steps+=4;
r3=(24u+r4);
r0=r7;
ST(u32,4,(24u+r4),1u,4292705u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4292718u,4292713u);r4=p;pc=t;goto out;}
L41806e:steps+=3;
r0=LD(u32,4,(0u+r0),4292718u);
{u32 x=LD(u8,1,(86u+r0),4292720u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41807c;
L418076:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4292726u);r4=p;}
{u32 t=4290592u,p=r4-4;ST(u32,4,p,4292732u,4292727u);r4=p;pc=t;goto out;}
L41807c:steps+=1;
r3=LD(u32,4,(8u+r5),4292732u);
L41807f:steps+=2;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4180c5;
L418084:steps+=2;
{u32 x=LD(u32,4,(252u+r6),4292740u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4180c5;
L41808d:steps+=8;
r1=LD(u32,4,(7893224u),4292749u);
r0=LD(u32,4,(1156u+r1),4292755u);
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r2,y=(LD(u32,4,(264u+r6),4292768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4180c5;
L4180ab:steps+=7;
{u32 x=LD(u32,4,(248u+r6),4292779u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(264u+r6),r0,4292786u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292795u);r4=p;}
r1=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292799u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4292805u,4292800u);r4=p;pc=t;goto out;}
L4180c5:steps+=6;
r1=LD(u32,4,(8u+r5),4292805u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4292808u);r4=p;}
r3=(356u+r6);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4292815u);r4=p;}
r1=r3;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,4292824u,4292819u);r4=p;pc=t;goto out;}
L4180d8:steps+=2;
r7=(28u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4292833u,4292828u);r4=p;pc=t;goto out;}
L4180e1:steps+=7;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4292836u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292837u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292839u);r4=p;}
r1=r3;
ST(u32,4,(516u+r4),0u,4292842u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4292858u,4292853u);r4=p;pc=t;goto out;}
L4180fa:steps+=3;
r1=(28u+r4);
ST(u32,4,(504u+r4),r7,4292862u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4292874u,4292869u);r4=p;pc=t;goto out;}
L41810a:steps+=3;
r6=LD(u32,4,(376u+r6),4292874u);
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L418148;
L418115:steps+=5;
r1=(4294967291u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4292888u);r4=p;}
r6=(32u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4292900u,4292895u);r4=p;pc=t;goto out;}
L418124:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4292900u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4292901u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4292903u);r4=p;}
r1=r3;
ST(u32,4,(516u+r4),1u,4292906u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4292922u,4292917u);r4=p;pc=t;goto out;}
L41813a:steps+=3;
r1=r6;
ST(u32,4,(504u+r4),r7,4292924u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4292936u,4292931u);r4=p;pc=t;goto out;}
L418148:steps+=3;
r6=7308852u;
r1=r3;
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4292948u,4292943u);r4=p;pc=t;goto out;}
L418154:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4181b6;
L418158:steps+=8;
r6=LD(u32,4,(20u+r4),4292952u);
r0=LD(u32,4,(388u+r6),4292956u);
{u32 x=LD(u8,1,(2395u+r0),4292962u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=7308860u,p=r4-4;ST(u32,4,p,x,4292969u);r4=p;}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r1=(60u+r4);
ST(u8,1,(2395u+r0),((r2>>0)&255u),4292981u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4292992u,4292987u);r4=p;pc=t;goto out;}
L418180:steps+=8;
ST(u32,4,(504u+r4),2u,4292992u);
r0=LD(u32,4,(388u+r6),4293003u);
r1=LD(u8,1,(2395u+r0),4293009u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4293016u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4293021u);r4=p;}
r7=(364u+r4);
{u32 t=4322480u,p=r4-4;ST(u32,4,p,4293034u,4293029u);r4=p;pc=t;goto out;}
L4181aa:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(56u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4293046u,4293041u);r4=p;pc=t;goto out;}
L4181b6:steps+=9;
r1=LD(u32,4,(496u+r4),4293046u);
ST(u32,4,(0u+X->fs),r1,4293053u);
{u32 x=LD(u32,4,r4,4293060u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4293061u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4293062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4293063u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4293066u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4293067u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4181d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4293072u:goto L4181d0;
case 4293167u:goto L41822f;
case 4293181u:goto L41823d;
case 4293184u:goto L418240;
case 4293211u:goto L41825b;
case 4293222u:goto L418266;
case 4293230u:goto L41826e;
case 4293238u:goto L418276;
case 4293242u:goto L41827a;
case 4293250u:goto L418282;
case 4293260u:goto L41828c;
case 4293289u:goto L4182a9;
case 4293294u:goto L4182ae;
case 4293319u:goto L4182c7;
case 4293326u:goto L4182ce;
case 4293330u:goto L4182d2;
case 4293337u:goto L4182d9;
case 4293344u:goto L4182e0;
case 4293361u:goto L4182f1;
case 4293380u:goto L418304;
case 4293384u:goto L418308;
case 4293404u:goto L41831c;
case 4293427u:goto L418333;
case 4293429u:goto L418335;
case 4293464u:goto L418358;
case 4293488u:goto L418370;
case 4293508u:goto L418384;
case 4293516u:goto L41838c;
case 4293524u:goto L418394;
case 4293535u:goto L41839f;
case 4293551u:goto L4183af;
case 4293561u:goto L4183b9;
case 4293590u:goto L4183d6;
case 4293595u:goto L4183db;
case 4293616u:goto L4183f0;
case 4293623u:goto L4183f7;
case 4293629u:goto L4183fd;
case 4293634u:goto L418402;
case 4293658u:goto L41841a;
case 4293663u:goto L41841f;
case 4293671u:goto L418427;
case 4293690u:goto L41843a;
case 4293695u:goto L41843f;
case 4293721u:goto L418459;
case 4293740u:goto L41846c;
case 4293758u:goto L41847e;
case 4293778u:goto L418492;
case 4293791u:goto L41849f;
case 4293795u:goto L4184a3;
case 4293800u:goto L4184a8;
case 4293825u:goto L4184c1;
case 4293846u:goto L4184d6;
case 4293892u:goto L418504;
case 4293934u:goto L41852e;
case 4293938u:goto L418532;
case 4293951u:goto L41853f;
case 4293955u:goto L418543;
case 4293962u:goto L41854a;
case 4293971u:goto L418553;
case 4293979u:goto L41855b;
case 4294000u:goto L418570;
case 4294004u:goto L418574;
case 4294037u:goto L418595;
case 4294061u:goto L4185ad;
case 4294074u:goto L4185ba;
case 4294100u:goto L4185d4;
case 4294107u:goto L4185db;
case 4294112u:goto L4185e0;
case 4294114u:goto L4185e2;
case 4294118u:goto L4185e6;
case 4294144u:goto L418600;
case 4294153u:goto L418609;
case 4294169u:goto L418619;
case 4294192u:goto L418630;
case 4294194u:goto L418632;
case 4294198u:goto L418636;
case 4294200u:goto L418638;
case 4294204u:goto L41863c;
case 4294240u:goto L418660;
case 4294245u:goto L418665;
case 4294260u:goto L418674;
case 4294275u:goto L418683;
case 4294283u:goto L41868b;
case 4294293u:goto L418695;
case 4294305u:goto L4186a1;
case 4294322u:goto L4186b2;
case 4294330u:goto L4186ba;
case 4294356u:goto L4186d4;
case 4294361u:goto L4186d9;
case 4294370u:goto L4186e2;
case 4294375u:goto L4186e7;
case 4294392u:goto L4186f8;
case 4294399u:goto L4186ff;
case 4294407u:goto L418707;
case 4294420u:goto L418714;
case 4294425u:goto L418719;
case 4294429u:goto L41871d;
case 4294458u:goto L41873a;
case 4294468u:goto L418744;
case 4294484u:goto L418754;
case 4294541u:goto L41878d;
case 4294546u:goto L418792;
case 4294564u:goto L4187a4;
case 4294577u:goto L4187b1;
case 4294580u:goto L4187b4;
case 4294586u:goto L4187ba;
case 4294588u:goto L4187bc;
case 4294598u:goto L4187c6;
case 4294608u:goto L4187d0;
case 4294620u:goto L4187dc;
case 4294633u:goto L4187e9;
case 4294674u:goto L418812;
case 4294690u:goto L418822;
case 4294703u:goto L41882f;
case 4294708u:goto L418834;
case 4294712u:goto L418838;
case 4294737u:goto L418851;
case 4294755u:goto L418863;
case 4294768u:goto L418870;
case 4294771u:goto L418873;
case 4294783u:goto L41887f;
case 4294824u:goto L4188a8;
case 4294840u:goto L4188b8;
case 4294844u:goto L4188bc;
case 4294853u:goto L4188c5;
case 4294876u:goto L4188dc;
case 4294886u:goto L4188e6;
case 4294899u:goto L4188f3;
case 4294902u:goto L4188f6;
case 4294910u:goto L4188fe;
case 4294916u:goto L418904;
case 4294919u:goto L418907;
case 4294951u:goto L418927;
default:goto out_flags;}
L4181d0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4293072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4293078u);r4=p;}
{u32 x=7208227u,p=r4-4;ST(u32,4,p,x,4293080u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4293085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4293091u);r4=p;}
{u32 x=r4,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4293098u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(392u+r4),r0,4293105u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4293112u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4293113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4293114u);r4=p;}
r0=LD(u32,4,(7721152u),4293115u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4293122u);r4=p;}
r0=(416u+r4);
ST(u32,4,(0u+X->fs),r0,4293130u);
r3=r1;
r0=LD(u32,4,(268u+r3),4293138u);
r2=LD(u32,4,(272u+r3),4293144u);
r1=LD(u32,4,(412u+r3),4293150u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L418907;
L41822f:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4293171u);
if(((sf^of)|zf))goto L418335;
L41823d:steps+=1;
r1=(0u+r1);
L418240:steps+=5;
r7=LD(u32,4,(272u+r3),4293184u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),0u,4293193u);
ST(u32,4,(24u+r4),r7,4293201u);
if(sf)goto L41831c;
L41825b:steps+=4;
r0=(0u+r7+(r7<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4293218u);
L418266:steps+=3;
r0=LD(u32,4,(20u+r4),4293222u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4182d2;
L41826e:steps+=2;
{u32 x=r0,y=(LD(u32,4,(268u+r3),4293230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4182d2;
L418276:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4182d2;
L41827a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(272u+r3),4293242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4182d2;
L418282:steps+=3;
r0=LD(u32,4,(208u+r3),4293250u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4182a9;
L41828c:steps+=10;
r1=LD(u32,4,(212u+r3),4293260u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4293273u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4293273u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4182ae;
L4182a9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4293294u,4293289u);r4=p;pc=t;goto out;}
L4182ae:steps+=7;
r1=LD(u32,4,(20u+r4),4293294u);
r0=LD(u32,4,(208u+r3),4293298u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),4293304u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4293308u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4293313u);r4=p;}
{u32 t=4302096u,p=r4-4;ST(u32,4,p,4293319u,4293314u);r4=p;pc=t;goto out;}
L4182c7:steps+=2;
r6=r0;
{u32 t=4303872u,p=r4-4;ST(u32,4,p,4293326u,4293321u);r4=p;pc=t;goto out;}
L4182ce:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4182d9;
L4182d2:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4293330u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4293330u);}
goto L418308;
L4182d9:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4293337u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L418308;
L4182e0:steps+=6;
r7=LD(u32,4,(24u+r4),4293344u);
r6=LD(u32,4,(20u+r4),4293348u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4293352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4293353u);r4=p;}
r1=r3;
{u32 t=4267824u,p=r4-4;ST(u32,4,p,4293361u,4293356u);r4=p;pc=t;goto out;}
L4182f1:steps+=8;
r2=LD(u32,4,(24u+r4),4293361u);
r1=LD(u32,4,(28u+r4),4293365u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4293369u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4293370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4293371u);r4=p;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4293374u);r4=p;}
{u32 t=4269504u,p=r4-4;ST(u32,4,p,4293380u,4293375u);r4=p;pc=t;goto out;}
L418304:steps+=1;
r7=LD(u32,4,(24u+r4),4293380u);
L418308:steps+=5;
{u32 x=LD(u32,4,(32u+r4),4293384u),y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4293384u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,4293394u);
if(!(sf^of)){if(steps>=X->end){pc=4293222u;goto out_flags;}goto L418266;}
L41831c:steps+=5;
r0=LD(u32,4,(20u+r4),4293404u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(268u+r3),4293411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4293417u);
if((sf^of)){if(steps>=X->end){pc=4293184u;goto out_flags;}goto L418240;}
L418333:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L418335:steps+=7;
ST(u32,4,(40u+r4),r1,4293429u);
ST(u32,4,(44u+r4),r1,4293433u);
ST(u32,4,(48u+r4),r1,4293437u);
ST(u32,4,(424u+r4),r1,4293441u);
{u32 x=LD(u32,4,(272u+r3),4293448u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4293454u);
if(((sf^of)|zf))goto L418595;
L418358:steps+=4;
r0=(392u+r4);
ST(u32,4,(28u+r4),0u,4293471u);
ST(u32,4,(24u+r4),r0,4293479u);
goto L418370;
L418370:steps+=5;
r0=LD(u32,4,(268u+r3),4293488u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,4293498u);
if(((sf^of)|zf))goto L418574;
L418384:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L418459;
L41838c:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L418459;
L418394:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4293524u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L418459;
L41839f:steps+=3;
r6=LD(u32,4,(20u+r4),4293535u);
{u32 x=r6,y=(LD(u32,4,(272u+r3),4293539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L418459;
L4183af:steps+=3;
r0=LD(u32,4,(208u+r3),4293551u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4183d6;
L4183b9:steps+=10;
r1=LD(u32,4,(212u+r3),4293561u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4293574u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4293574u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4183db;
L4183d6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4293595u,4293590u);r4=p;pc=t;goto out;}
L4183db:steps+=6;
r0=LD(u32,4,(208u+r3),4293595u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4293601u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4293605u);r4=p;}
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4293610u);r4=p;}
{u32 t=4302096u,p=r4-4;ST(u32,4,p,4293616u,4293611u);r4=p;pc=t;goto out;}
L4183f0:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),4293618u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4183fd;
L4183f7:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4293623u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418402;
L4183fd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4293634u,4293629u);r4=p;pc=t;goto out;}
L418402:steps+=8;
r0=LD(u32,4,(0u+r6),4293634u);
r1=LD(u32,4,(8u+r0),4293636u);
r2=LD(u32,4,(8u+r6),4293639u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4293645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r2,4293648u);
ST(u32,4,(56u+r4),r1,4293652u);
if((cf|zf))goto L418427;
L41841a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4293663u,4293658u);r4=p;pc=t;goto out;}
L41841f:steps+=2;
r1=LD(u32,4,(56u+r4),4293663u);
r2=LD(u32,4,(52u+r4),4293667u);
L418427:steps+=8;
r0=LD(u32,4,(4u+r6),4293671u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),4293676u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r1),4293686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41843f;
L41843a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4293695u,4293690u);r4=p;pc=t;goto out;}
L41843f:steps+=8;
r1=LD(u32,4,(8u+r6),4293695u);
r0=LD(u32,4,(4u+r6),4293698u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r0),4293708u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418532;
L418459:steps+=6;
r1=LD(u32,4,(7893180u),4293721u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4293727u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4293729u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4293731u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4293733u);r4=p;}
{u32 t=4746048u,p=r4-4;ST(u32,4,p,4293740u,4293735u);r4=p;pc=t;goto out;}
L41846c:steps+=6;
r2=LD(u32,4,(40u+r4),4293740u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(44u+r4),4293746u);
r7=r0;
ST(u32,4,(52u+r4),r7,4293752u);
if(zf)goto L41849f;
L41847e:steps+=8;
r1=LD(u32,4,(48u+r4),4293758u);
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41849f;
L418492:steps+=5;
r0=r6;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r7,4293783u);
ST(u32,4,(44u+r4),r0,4293785u);
goto L4184c1;
L41849f:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4184a8;
L4184a3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4293800u,4293795u);r4=p;pc=t;goto out;}
L4184a8:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4293800u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4293805u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4293810u);r4=p;}
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4293815u);r4=p;}
r0=(52u+r4);
{u32 t=4307616u,p=r4-4;ST(u32,4,p,4293825u,4293820u);r4=p;pc=t;goto out;}
L4184c1:steps+=8;
r2=LD(u32,4,(32u+r4),4293825u);
r0=LD(u32,4,(20u+r4),4293829u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4293833u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4293835u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4293837u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4293838u);r4=p;}
r1=r3;
{u32 t=4269136u,p=r4-4;ST(u32,4,p,4293846u,4293841u);r4=p;pc=t;goto out;}
L4184d6:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=4293846u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4293846u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(76u+r7),4293848u);
ST(u32,4,(56u+r7),0u,4293851u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4293858u;if(X->exec(X->cpu,20,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4293858u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4293861u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4293861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4293867u;if(X->exec(X->cpu,5,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4293867u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(76u+r7),4293870u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4293873u;if(X->exec(X->cpu,20,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4293873u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4293876u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4293876u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4293878u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4293878u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(76u+r7),4293881u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4293884u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4293884u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4837664u,p=r4-4;ST(u32,4,p,4293892u,4293887u);r4=p;pc=t;goto out;}
L418504:steps+=10;
r0=LD(u32,4,(76u+r7),4293892u);
ST(u32,4,(0u+r0),0u,4293895u);
r7=LD(u32,4,(76u+r7),4293901u);
ST(u32,4,(4u+r7),2u,4293904u);
r1=LD(u32,4,(388u+r3),4293911u);
r0=LD(u32,4,(0u+r1),4293917u);
r2=LD(u32,4,(7786736u),4293919u);
r0=LD(u32,4,(216u+r0),4293925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4293931u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4293934u,4293932u);r4=p;pc=t;goto out;}
L41852e:steps+=1;
r7=LD(u32,4,(32u+r4),4293934u);
L418532:steps+=5;
r1=LD(u32,4,(20u+r4),4293938u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4293942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4293943u);r4=p;}
r1=r3;
{u32 t=4267824u,p=r4-4;ST(u32,4,p,4293951u,4293946u);r4=p;pc=t;goto out;}
L41853f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418553;
L418543:steps+=2;
r1=r0;
{u32 t=4739104u,p=r4-4;ST(u32,4,p,4293962u,4293957u);r4=p;pc=t;goto out;}
L41854a:steps+=3;
r2=LD(u32,4,(24u+r4),4293962u);
ST(u8,1,(0u+r2+(r7<<0)),((r0>>0)&255u),4293966u);
goto L41855b;
L418553:steps+=2;
r0=LD(u32,4,(24u+r4),4293971u);
ST(u8,1,(0u+r0+(r7<<0)),32u,4293975u);
L41855b:steps+=5;
r0=LD(u32,4,(268u+r3),4293979u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,4293990u);
if((sf^of)){if(steps>=X->end){pc=4293508u;goto out_flags;}goto L418384;}
L418570:steps+=1;
r1=LD(u32,4,(44u+r4),4294000u);
L418574:steps+=7;
r0=LD(u32,4,(20u+r4),4294004u);
{u32 x=LD(u32,4,(24u+r4),4294008u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4294008u);}
{u32 x=LD(u32,4,(28u+r4),4294013u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4294013u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(272u+r3),4294021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4294027u);
if((sf^of)){if(steps>=X->end){pc=4293488u;goto out_flags;}goto L418370;}
L418595:steps+=4;
r2=LD(u32,4,(388u+r3),4294037u);
{u32 x=LD(u8,1,(2474u+r2),4294043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=15u;
if(!zf)goto L4187ba;
L4185ad:steps+=2;
{u32 x=LD(u8,1,(227u+r3),4294061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4187ba;
L4185ba:steps+=9;
r1=LD(u32,4,(7893156u),4294074u);
r0=LD(u32,4,(0u+r1),4294080u);
r0=LD(u32,4,(32u+r0),4294082u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4294087u);r4=p;}
{u32 x=7308880u,p=r4-4;ST(u32,4,p,x,4294088u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4294097u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4294100u,4294098u);r4=p;pc=t;goto out;}
L4185d4:steps+=2;
{u32 x=LD(u32,4,(92u+r4),4294100u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4185e2;
L4185db:steps+=1;
{u32 t=6537056u,p=r4-4;ST(u32,4,p,4294112u,4294107u);r4=p;pc=t;goto out;}
L4185e0:steps+=1;
goto L4185e6;
L4185e2:steps+=1;
r0=LD(u32,4,(100u+r4),4294114u);
L4185e6:steps+=5;
r1=r0;
ST(u32,4,(388u+r4),r7,4294120u);
ST(u32,4,(384u+r4),r3,4294127u);
ST(u8,1,(368u+r4),((r3>>0)&255u),4294134u);
r6=(1u+r1);
L418600:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4294144u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4294144u;goto out_flags;}goto L418600;}
L418609:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4294155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294156u);r4=p;}
r1=(372u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4294169u,4294164u);r4=p;pc=t;goto out;}
L418619:steps+=4;
ST(u8,1,(424u+r4),1u,4294169u);
r0=LD(u32,4,(384u+r4),4294177u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L418792;
L418630:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L418632:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41868b;
L418636:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L418638:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L418683;
L41863c:steps+=10;
r1=(0u+r6+(r7<<2));
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(392u+r4+(r1<<0)),4294207u)))<<0)&255u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4294214u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294220u);r4=p;}
r1=(372u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4294228u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(28u+r4),((r2>>0)&255u),4294231u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4294240u,4294235u);r4=p;pc=t;goto out;}
L418660:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418674;
L418665:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4294245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294247u);r4=p;}
r1=(372u+r4);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,4294260u,4294255u);r4=p;pc=t;goto out;}
L418674:steps+=4;
r0=LD(u32,4,(384u+r4),4294260u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4294200u;goto out_flags;}goto L418638;}
L418683:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4294194u;goto out_flags;}goto L418632;}
L41868b:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L418754;
L418695:steps+=3;
r1=LD(u32,4,(40u+r4),4294293u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418754;
L4186a1:steps+=5;
r0=LD(u32,4,(44u+r4),4294305u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L418754;
L4186b2:steps+=2;
r1=LD(u32,4,(0u+r1+(r3<<2)),4294322u);
{u32 t=4739104u,p=r4-4;ST(u32,4,p,4294330u,4294325u);r4=p;pc=t;goto out;}
L4186ba:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4294330u);r4=p;}
ST(u8,1,(20u+r4),((r0>>0)&255u),4294332u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4294340u);r4=p;}
r0=(372u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294348u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4294356u,4294351u);r4=p;pc=t;goto out;}
L4186d4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418744;
L4186d9:steps+=2;
{u32 x=r3,y=(LD(u32,4,(384u+r4),4294361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4186e7;
L4186e2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4294375u,4294370u);r4=p;pc=t;goto out;}
L4186e7:steps+=3;
{u32 x=LD(u32,4,(388u+r4),4294375u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(368u+r4),4294383u);
if(!cf)goto L4186ff;
L4186f8:steps+=1;
r6=(368u+r4);
L4186ff:steps+=3;
r1=LD(u32,4,(40u+r4),4294399u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418714;
L418707:steps+=5;
r0=LD(u32,4,(44u+r4),4294407u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41871d;
L418714:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4294425u,4294420u);r4=p;pc=t;goto out;}
L418719:steps+=1;
r1=LD(u32,4,(40u+r4),4294425u);
L41871d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r3<<0)),4294429u)))<<0)&255u);
r7=LD(u32,4,(0u+r1+(r3<<2)),4294432u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(u32)(i32)(i8)(((r0>>0)&255u));
r6=r4;
ST(u32,4,(80u+r4),r4,4294443u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4294447u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,4294448u);r4=p;}
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4294458u,4294453u);r4=p;pc=t;goto out;}
L41873a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r7;
{u32 t=4738448u,p=r4-4;ST(u32,4,p,4294468u,4294463u);r4=p;pc=t;goto out;}
L418744:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(384u+r4),4294471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4294293u;goto out_flags;}goto L418695;}
L418754:steps+=14;
r2=LD(u32,4,(7893980u),4294484u);
r0=LD(u32,4,(120u+r2),4294490u);
r1=LD(u32,4,(8u+r0),4294493u);
ST(u32,4,(0u+r1),1u,4294496u);
ST(u32,4,(8u+r1),1u,4294502u);
{u32 x=LD(u32,4,(8u+r0),4294509u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4294509u);}
r1=LD(u32,4,(7893180u),4294513u);
r0=LD(u32,4,(0u+r1),4294519u);
r0=LD(u32,4,(32u+r0),4294521u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4294524u);r4=p;}
{u32 x=7307532u,p=r4-4;ST(u32,4,p,x,4294526u);r4=p;}
r2=(236u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4294538u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4294541u,4294539u);r4=p;pc=t;goto out;}
L41878d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(15u+r3);
L418792:steps+=3;
ST(u8,1,(424u+r4),0u,4294546u);
{u32 x=LD(u32,4,(388u+r4),4294554u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4187b4;
L4187a4:steps+=3;
r1=LD(u32,4,(368u+r4),4294564u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4294571u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4294577u,4294572u);r4=p;pc=t;goto out;}
L4187b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4187b4:steps+=2;
r1=LD(u32,4,(44u+r4),4294580u);
goto L4187bc;
L4187ba:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4187bc:steps+=2;
{u32 x=LD(u8,1,(8u+r5),4294588u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4188f6;
L4187c6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4187d0;
L4187d0:steps+=3;
r0=LD(u32,4,(40u+r4),4294608u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41887f;
L4187dc:steps+=4;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41887f;
L4187e9:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4294633u);r4=p;}
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4294635u);r4=p;}
r1=(372u+r4);
ST(u32,4,(396u+r4),r7,4294647u);
ST(u32,4,(392u+r4),r3,4294654u);
ST(u8,1,(376u+r4),0u,4294661u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4294674u,4294669u);r4=p;pc=t;goto out;}
L418812:steps+=4;
ST(u8,1,(424u+r4),2u,4294674u);
r1=LD(u32,4,(40u+r4),4294682u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41882f;
L418822:steps+=5;
r0=LD(u32,4,(44u+r4),4294690u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L418838;
L41882f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4294708u,4294703u);r4=p;pc=t;goto out;}
L418834:steps+=1;
r1=LD(u32,4,(40u+r4),4294708u);
L418838:steps+=8;
r2=LD(u32,4,(0u+r1+(r6<<2)),4294712u);
r1=LD(u32,4,(7893164u),4294715u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4294721u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4294722u);r4=p;}
r0=(372u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294730u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4294731u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4294737u,4294732u);r4=p;pc=t;goto out;}
L418851:steps+=3;
ST(u8,1,(424u+r4),0u,4294737u);
{u32 x=LD(u32,4,(388u+r4),4294745u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L418873;
L418863:steps+=3;
r2=LD(u32,4,(368u+r4),4294755u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4294762u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4294768u,4294763u);r4=p;pc=t;goto out;}
L418870:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L418873:steps+=3;
r1=LD(u32,4,(44u+r4),4294771u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4294608u;goto out_flags;}goto L4187d0;}
L41887f:steps+=7;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4294783u);r4=p;}
{u32 x=7308904u,p=r4-4;ST(u32,4,p,x,4294785u);r4=p;}
r1=(372u+r4);
ST(u32,4,(396u+r4),r7,4294797u);
ST(u32,4,(392u+r4),r3,4294804u);
ST(u8,1,(376u+r4),0u,4294811u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4294824u,4294819u);r4=p;pc=t;goto out;}
L4188a8:steps+=4;
ST(u8,1,(424u+r4),3u,4294824u);
r1=LD(u32,4,(40u+r4),4294832u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4188bc;
L4188b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4188c5;
L4188bc:steps+=3;
r0=LD(u32,4,(44u+r4),4294844u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4188c5:steps+=8;
r1=LD(u32,4,(7893164u),4294853u);
r2=LD(u32,4,(0u+r1),4294859u);
r2=LD(u32,4,(32u+r2),4294861u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4294864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294865u);r4=p;}
r0=(372u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294873u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4294876u,4294874u);r4=p;pc=t;goto out;}
L4188dc:steps+=2;
{u32 x=LD(u32,4,(388u+r4),4294876u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4188f6;
L4188e6:steps+=3;
r0=LD(u32,4,(368u+r4),4294886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294893u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4294899u,4294894u);r4=p;pc=t;goto out;}
L4188f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4188f6:steps+=3;
r0=LD(u32,4,(40u+r4),4294902u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418907;
L4188fe:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4294910u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4294916u,4294911u);r4=p;pc=t;goto out;}
L418904:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L418907:steps+=9;
r1=LD(u32,4,(416u+r4),4294919u);
ST(u32,4,(0u+X->fs),r1,4294926u);
{u32 x=LD(u32,4,r4,4294933u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4294934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4294935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4294936u);r4+=4;r3=x;}
r1=LD(u32,4,(392u+r4),4294937u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4294951u,4294946u);r4=p;pc=t;goto out;}
L418927:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4294953u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4294954u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f418930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4294960u:goto L418930;
case 4294984u:goto L418948;
case 4295005u:goto L41895d;
case 4295013u:goto L418965;
case 4295044u:goto L418984;
case 4295087u:goto L4189af;
case 4295103u:goto L4189bf;
default:goto out_flags;}
L418930:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4294960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4294969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4294970u);r4=p;}
r0=1u;
{u32 x=LD(u32,4,(8u+r5),4294976u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4294979u);r4=p;}
r6=r1;
if(!zf)goto L4189bf;
L418948:steps+=5;
ST(u32,4,(16u+r4),r0,4294984u);
r7=(216u+r6);
r3=(16u+r4);
r0=r7;
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4295005u,4295000u);r4=p;pc=t;goto out;}
L41895d:steps+=3;
r0=LD(u32,4,(0u+r0),4295005u);
{u32 x=LD(u8,1,(86u+r0),4295007u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4189bf;
L418965:steps+=7;
r1=LD(u32,4,(208u+r6),4295013u);
r2=LD(u32,4,(0u+r1),4295019u);
r3=(16u+r4);
r0=r7;
ST(u32,4,(16u+r4),1u,4295027u);
ST(u32,4,(20u+r4),r2,4295035u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4295044u,4295039u);r4=p;pc=t;goto out;}
L418984:steps+=11;
r0=LD(u32,4,(0u+r0),4295044u);
r1=LD(u32,4,(52u+r0),4295046u);
r2=LD(u32,4,(212u+r6),4295049u);
r0=LD(u32,4,(800u+r2),4295055u);
r2=LD(u32,4,(20u+r4),4295061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4295065u);r4=p;}
r1=LD(u32,4,(224u+r0),4295066u);
r0=LD(u32,4,(428u+r2),4295072u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4295078u);r4=p;}
r1=LD(u32,4,(208u+r6),4295079u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4295087u,4295085u);r4=p;pc=t;goto out;}
L4189af:steps+=4;
r1=LD(u32,4,(208u+r6),4295087u);
r2=LD(u32,4,(0u+r1),4295093u);
r0=LD(u32,4,(200u+r2),4295095u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4295103u,4295101u);r4=p;pc=t;goto out;}
L4189bf:steps+=6;
{u32 x=LD(u32,4,r4,4295103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4295104u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4295105u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4295108u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4295109u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4189d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4295120u:goto L4189d0;
case 4295134u:goto L4189de;
case 4295154u:goto L4189f2;
case 4295163u:goto L4189fb;
case 4295179u:goto L418a0b;
default:goto out_flags;}
L4189d0:steps+=5;
r0=1u;
{u32 x=LD(u32,4,(4u+r4),4295125u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4295129u);r4=p;}
r6=r1;
if(!zf)goto L418a0b;
L4189de:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4295134u);r4=p;}
ST(u32,4,(12u+r4),r0,4295135u);
r0=(216u+r6);
r3=(12u+r4);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4295154u,4295149u);r4=p;pc=t;goto out;}
L4189f2:steps+=4;
r0=LD(u32,4,(0u+r0),4295154u);
{u32 x=LD(u8,1,(86u+r0),4295156u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4295160u);r4+=4;r3=x;}
if(zf)goto L418a0b;
L4189fb:steps+=4;
r1=LD(u32,4,(208u+r6),4295163u);
r2=LD(u32,4,(0u+r1),4295169u);
r0=LD(u32,4,(204u+r2),4295171u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4295179u,4295177u);r4=p;pc=t;goto out;}
L418a0b:steps+=2;
{u32 x=LD(u32,4,r4,4295179u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4295180u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f418a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4295184u:goto L418a10;
case 4295219u:goto L418a33;
case 4295252u:goto L418a54;
case 4295259u:goto L418a5b;
case 4295344u:goto L418ab0;
case 4295349u:goto L418ab5;
case 4295351u:goto L418ab7;
case 4295389u:goto L418add;
case 4295394u:goto L418ae2;
default:goto out_flags;}
L418a10:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4295184u);r4=p;}
r0=LD(u32,4,(8u+r4),4295185u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4295189u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4295190u);r4=p;}
r5=LD(u32,4,(20u+r4),4295191u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4295195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4295196u);r4=p;}
{u32 x=r0,y=(392u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(28u+r4);
ST(u32,4,(28u+r4),1u,4295206u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4295219u,4295214u);r4=p;pc=t;goto out;}
L418a33:steps+=7;
r6=LD(u32,4,(0u+r0),4295219u);
r1=r5;
ST(u32,4,(188u+r6),r5,4295223u);
ST(u32,4,(180u+r6),r5,4295229u);
ST(u32,4,(184u+r6),r5,4295235u);
ST(u32,4,(176u+r6),r5,4295241u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4295252u,4295247u);r4=p;pc=t;goto out;}
L418a54:steps+=2;
r7=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4295259u,4295254u);r4=p;pc=t;goto out;}
L418a5b:steps+=17;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(192u+r6),r1,4295261u);
ST(u32,4,(208u+r6),r7,4295267u);
ST(u32,4,(212u+r6),r1,4295273u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r7+(r7<<0));
ST(u32,4,(224u+r6),r1,4295284u);
ST(u32,4,(196u+r6),r2,4295290u);
ST(u32,4,(228u+r6),r2,4295296u);
ST(u32,4,(200u+r6),r7,4295302u);
ST(u32,4,(216u+r6),r7,4295308u);
ST(u32,4,(232u+r6),r7,4295314u);
ST(u32,4,(204u+r6),r0,4295320u);
ST(u32,4,(220u+r6),r0,4295326u);
ST(u32,4,(236u+r6),r0,4295332u);
{u32 x=LD(u32,4,(48u+r5),4295338u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L418ab5;
L418ab0:steps+=2;
r1=(0u+r7+(r7<<1));
goto L418ab7;
L418ab5:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L418ab7:steps+=8;
ST(u32,4,(240u+r6),r1,4295351u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(244u+r6),r2,4295359u);
ST(u32,4,(248u+r6),r7,4295365u);
ST(u32,4,(252u+r6),r0,4295371u);
r0=LD(u32,4,(24u+r4),4295377u);
{u32 x=LD(u8,1,(221u+r0),4295381u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418ae2;
L418add:steps+=1;
{u32 t=4279888u,p=r4-4;ST(u32,4,p,4295394u,4295389u);r4=p;pc=t;goto out;}
L418ae2:steps+=6;
{u32 x=LD(u32,4,r4,4295394u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4295395u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4295396u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4295397u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4295398u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4295399u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f418af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4295408u:goto L418af0;
case 4295464u:goto L418b28;
case 4295505u:goto L418b51;
case 4295513u:goto L418b59;
case 4295517u:goto L418b5d;
case 4295523u:goto L418b63;
case 4295528u:goto L418b68;
case 4295533u:goto L418b6d;
case 4295540u:goto L418b74;
case 4295542u:goto L418b76;
case 4295549u:goto L418b7d;
case 4295592u:goto L418ba8;
case 4295599u:goto L418baf;
case 4295604u:goto L418bb4;
case 4295609u:goto L418bb9;
case 4295618u:goto L418bc2;
case 4295623u:goto L418bc7;
case 4295628u:goto L418bcc;
case 4295637u:goto L418bd5;
case 4295650u:goto L418be2;
case 4295654u:goto L418be6;
case 4295675u:goto L418bfb;
case 4295680u:goto L418c00;
case 4295690u:goto L418c0a;
case 4295696u:goto L418c10;
case 4295708u:goto L418c1c;
case 4295719u:goto L418c27;
case 4295724u:goto L418c2c;
case 4295744u:goto L418c40;
case 4295751u:goto L418c47;
case 4295756u:goto L418c4c;
case 4295760u:goto L418c50;
case 4295768u:goto L418c58;
case 4295781u:goto L418c65;
case 4295786u:goto L418c6a;
case 4295799u:goto L418c77;
case 4295804u:goto L418c7c;
case 4295809u:goto L418c81;
case 4295818u:goto L418c8a;
case 4295823u:goto L418c8f;
case 4295828u:goto L418c94;
case 4295849u:goto L418ca9;
case 4295860u:goto L418cb4;
case 4295867u:goto L418cbb;
case 4295877u:goto L418cc5;
case 4295882u:goto L418cca;
case 4295891u:goto L418cd3;
case 4295897u:goto L418cd9;
case 4295902u:goto L418cde;
case 4295918u:goto L418cee;
case 4295931u:goto L418cfb;
case 4295934u:goto L418cfe;
case 4295950u:goto L418d0e;
case 4295968u:goto L418d20;
case 4295974u:goto L418d26;
case 4296010u:goto L418d4a;
case 4296034u:goto L418d62;
case 4296046u:goto L418d6e;
case 4296056u:goto L418d78;
case 4296059u:goto L418d7b;
case 4296065u:goto L418d81;
case 4296070u:goto L418d86;
case 4296074u:goto L418d8a;
case 4296086u:goto L418d96;
case 4296092u:goto L418d9c;
case 4296095u:goto L418d9f;
case 4296136u:goto L418dc8;
case 4296144u:goto L418dd0;
case 4296157u:goto L418ddd;
case 4296163u:goto L418de3;
default:goto out_flags;}
L418af0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4295408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4295414u);r4=p;}
{u32 x=7159320u,p=r4-4;ST(u32,4,p,x,4295416u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4295421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295427u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4295431u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4295432u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4295433u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4295434u);r4=p;}
r0=LD(u32,4,(7721152u),4295435u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295442u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4295447u);
r6=r1;
ST(u32,4,(32u+r4),r6,4295455u);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,4295464u,4295459u);r4=p;pc=t;goto out;}
L418b28:steps+=12;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(40u+r4),r0,4295466u);
ST(u32,4,(44u+r4),r5,4295470u);
ST(u32,4,(104u+r4),r5,4295474u);
r0=LD(u32,4,(7893164u),4295478u);
r0=LD(u32,4,(120u+r0),4295483u);
r1=LD(u32,4,(8u+r0),4295486u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4295489u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(27u+r4),0u,4295492u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418b7d;
L418b51:steps+=3;
r1=LD(u32,4,(12u+r0),4295505u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4295508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L418b74;
L418b59:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418b74;
L418b5d:steps+=3;
r0=LD(u32,4,(0u+r1),4295517u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418b74;
L418b63:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418b6d;
L418b68:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4295528u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418b74;
L418b6d:steps+=2;
r0=1u;
goto L418b76;
L418b74:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L418b76:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),!zf,4295544u);
L418b7d:steps+=10;
ST(u32,4,(52u+r4),r5,4295549u);
ST(u32,4,(56u+r4),r5,4295553u);
ST(u32,4,(60u+r4),r5,4295557u);
ST(u8,1,(104u+r4),1u,4295561u);
{u32 x=LD(u32,4,(412u+r6),4295566u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(408u+r6),4295572u);
r7=LD(u32,4,(0u+r0),4295578u);
r3=(404u+r6);
ST(u32,4,(28u+r4),r5,4295586u);
if((cf|zf))goto L418c0a;
L418ba8:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4295592u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418bc2;
L418baf:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),4295599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418bb9;
L418bb4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4295609u,4295604u);r4=p;pc=t;goto out;}
L418bb9:steps+=3;
r2=LD(u32,4,(8u+r7),4295609u);
{u32 x=LD(u8,1,(72u+r2),4295612u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418be6;
L418bc2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),4295618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418bcc;
L418bc7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4295628u,4295623u);r4=p;pc=t;goto out;}
L418bcc:steps+=3;
r0=LD(u32,4,(8u+r7),4295628u);
{u32 x=LD(u32,4,(52u+r0),4295631u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418be6;
L418bd5:steps+=3;
r3=(28u+r4);
r6=(48u+r4);
{u32 t=4301760u,p=r4-4;ST(u32,4,p,4295650u,4295645u);r4=p;pc=t;goto out;}
L418be2:steps+=1;
r6=LD(u32,4,(32u+r4),4295650u);
L418be6:steps+=5;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(LD(u32,4,(408u+r6),4295657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(404u+r6);
ST(u32,4,(28u+r4),r5,4295669u);
if(!zf)goto L418c00;
L418bfb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4295680u,4295675u);r4=p;pc=t;goto out;}
L418c00:steps+=3;
{u32 x=r5,y=(LD(u32,4,(412u+r6),4295680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4295686u);
if(cf){if(steps>=X->end){pc=4295592u;goto out_flags;}goto L418ba8;}
L418c0a:steps+=2;
r6=LD(u32,4,(56u+r4),4295690u);
r7=r7;
L418c10:steps+=3;
r0=LD(u32,4,(52u+r4),4295696u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418d0e;
L418c1c:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
if(zf)goto L418d0e;
L418c27:steps+=1;
{u32 t=5445904u,p=r4-4;ST(u32,4,p,4295724u,4295719u);r4=p;pc=t;goto out;}
L418c2c:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4295726u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4295726u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r3),4295728u);
r6=LD(u32,4,(0u+r1),4295731u);
ST(u32,4,(28u+r4),0u,4295733u);
r5=r2;

L418c40:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4295746u);
if(zf)goto L418c4c;
L418c47:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4295756u,4295751u);r4=p;pc=t;goto out;}
L418c4c:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418cbb;
L418c50:steps+=3;
r1=LD(u32,4,(52u+r4),4295760u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418c65;
L418c58:steps+=5;
r0=LD(u32,4,(56u+r4),4295768u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L418c6a;
L418c65:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4295786u,4295781u);r4=p;pc=t;goto out;}
L418c6a:steps+=4;
r2=LD(u32,4,(28u+r4),4295786u);
r0=LD(u32,4,(52u+r4),4295790u);
{u32 x=r2,y=(LD(u32,4,(0u+r0+(r5<<2)),4295794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418c8a;
L418c77:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4295799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418c81;
L418c7c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4295809u,4295804u);r4=p;pc=t;goto out;}
L418c81:steps+=3;
r6=LD(u32,4,(0u+r6),4295809u);
{u32 x=LD(u32,4,(28u+r4),4295811u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4295811u);}
{if(steps>=X->end){pc=4295744u;goto out_flags;}goto L418c40;}
L418c8a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4295818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418c94;
L418c8f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4295828u,4295823u);r4=p;pc=t;goto out;}
L418c94:steps+=8;
r0=LD(u32,4,(40u+r4),4295828u);
r1=LD(u32,4,(4u+r0),4295832u);
r7=(4u+r0);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4295841u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4295842u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295843u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,4295849u,4295844u);r4=p;pc=t;goto out;}
L418ca9:steps+=3;
r1=(36u+r4);
r6=r0;
{u32 t=4311312u,p=r4-4;ST(u32,4,p,4295860u,4295855u);r4=p;pc=t;goto out;}
L418cb4:steps+=3;
ST(u32,4,(0u+r7),r6,4295860u);
r2=LD(u32,4,(4u+r6),4295862u);
ST(u32,4,(0u+r2),r6,4295865u);
L418cbb:steps+=3;
r6=LD(u32,4,(52u+r4),4295867u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),4295871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L418cca;
L418cc5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4295882u,4295877u);r4=p;pc=t;goto out;}
L418cca:steps+=3;
r6=(0u+r6+(r5<<2));
{u32 x=r6,y=(LD(u32,4,(56u+r4),4295885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L418cd9;
L418cd3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(52u+r4),4295891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L418cde;
L418cd9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4295902u,4295897u);r4=p;pc=t;goto out;}
L418cde:steps+=6;
r0=LD(u32,4,(56u+r4),4295902u);
r1=(4u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L418cfe;
L418cee:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295922u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4295923u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4295924u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4295925u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4295931u,4295926u);r4=p;pc=t;goto out;}
L418cfb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L418cfe:steps+=4;
r6=LD(u32,4,(56u+r4),4295934u);
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(56u+r4),r6,4295941u);
{if(steps>=X->end){pc=4295696u;goto out_flags;}goto L418c10;}
L418d0e:steps+=5;
r0=LD(u32,4,(40u+r4),4295950u);
r7=LD(u32,4,(0u+r0),4295954u);
r5=15u;
r3=(r3&4294967040u)|((((u32)(2u))<<0)&255u);
goto L418d20;
L418d20:steps+=2;
{u32 x=r7,y=(LD(u32,4,(40u+r4),4295968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418d8a;
L418d26:steps+=8;
r6=LD(u32,4,(8u+r7),4295974u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4295977u);r4=p;}
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4295979u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),r5,4295988u);
ST(u32,4,(92u+r4),0u,4295992u);
ST(u8,1,(76u+r4),0u,4296000u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4296010u,4296005u);r4=p;pc=t;goto out;}
L418d4a:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4296010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4296012u);r4=p;}
r1=(72u+r4);
ST(u8,1,(112u+r4),((r3>>0)&255u),4296017u);
r2=LD(u32,4,(7893164u),4296021u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4296027u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4296028u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4296034u,4296029u);r4=p;pc=t;goto out;}
L418d62:steps+=3;
ST(u8,1,(104u+r4),1u,4296034u);
{u32 x=LD(u32,4,(88u+r4),4296039u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L418d7b;
L418d6e:steps+=3;
r0=LD(u32,4,(68u+r4),4296046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296050u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4296056u,4296051u);r4=p;pc=t;goto out;}
L418d78:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L418d7b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(40u+r4),4296059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418d86;
L418d81:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4296070u,4296065u);r4=p;pc=t;goto out;}
L418d86:steps+=2;
r7=LD(u32,4,(0u+r7),4296070u);
{if(steps>=X->end){pc=4295968u;goto out_flags;}goto L418d20;}
L418d8a:steps+=4;
r0=LD(u32,4,(52u+r4),4296074u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(44u+r4),4296080u);
if(zf)goto L418d9f;
L418d96:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296086u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4296092u,4296087u);r4=p;pc=t;goto out;}
L418d9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L418d9f:steps+=13;
r1=LD(u32,4,(40u+r4),4296095u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r2,4296101u);
ST(u32,4,(56u+r4),r2,4296105u);
ST(u32,4,(60u+r4),r2,4296109u);
r0=LD(u32,4,(0u+r1),4296113u);
ST(u32,4,(0u+r1),r1,4296115u);
r1=LD(u32,4,(40u+r4),4296117u);
ST(u32,4,(4u+r1),r1,4296121u);
r1=LD(u32,4,(40u+r4),4296124u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,4296130u);
if(zf)goto L418ddd;
L418dc8:steps+=3;
r6=LD(u32,4,(0u+r0),4296136u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296138u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4296144u,4296139u);r4=p;pc=t;goto out;}
L418dd0:steps+=5;
r1=LD(u32,4,(44u+r4),4296144u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4296136u;goto out_flags;}goto L418dc8;}
L418ddd:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4296157u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4296163u,4296158u);r4=p;pc=t;goto out;}
L418de3:steps+=12;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
r1=LD(u32,4,(96u+r4),4296168u);
ST(u32,4,(0u+X->fs),r1,4296172u);
{u32 x=LD(u32,4,r4,4296179u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4296180u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4296181u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4296182u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4296183u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4296186u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4296187u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f418e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4296192u:goto L418e00;
case 4296248u:goto L418e38;
case 4296288u:goto L418e60;
case 4296296u:goto L418e68;
case 4296300u:goto L418e6c;
case 4296306u:goto L418e72;
case 4296311u:goto L418e77;
case 4296316u:goto L418e7c;
case 4296323u:goto L418e83;
case 4296325u:goto L418e85;
case 4296332u:goto L418e8c;
case 4296387u:goto L418ec3;
case 4296389u:goto L418ec5;
case 4296393u:goto L418ec9;
case 4296400u:goto L418ed0;
case 4296405u:goto L418ed5;
case 4296410u:goto L418eda;
case 4296419u:goto L418ee3;
case 4296427u:goto L418eeb;
case 4296431u:goto L418eef;
case 4296449u:goto L418f01;
case 4296464u:goto L418f10;
case 4296472u:goto L418f18;
case 4296477u:goto L418f1d;
case 4296502u:goto L418f36;
case 4296506u:goto L418f3a;
case 4296518u:goto L418f46;
case 4296523u:goto L418f4b;
case 4296541u:goto L418f5d;
case 4296544u:goto L418f60;
case 4296552u:goto L418f68;
case 4296567u:goto L418f77;
case 4296572u:goto L418f7c;
case 4296592u:goto L418f90;
case 4296603u:goto L418f9b;
case 4296608u:goto L418fa0;
case 4296612u:goto L418fa4;
case 4296616u:goto L418fa8;
case 4296624u:goto L418fb0;
case 4296637u:goto L418fbd;
case 4296642u:goto L418fc2;
case 4296646u:goto L418fc6;
case 4296655u:goto L418fcf;
case 4296660u:goto L418fd4;
case 4296665u:goto L418fd9;
case 4296672u:goto L418fe0;
case 4296677u:goto L418fe5;
case 4296682u:goto L418fea;
case 4296703u:goto L418fff;
case 4296714u:goto L41900a;
case 4296721u:goto L419011;
case 4296731u:goto L41901b;
case 4296736u:goto L419020;
case 4296745u:goto L419029;
case 4296751u:goto L41902f;
case 4296756u:goto L419034;
case 4296772u:goto L419044;
case 4296785u:goto L419051;
case 4296788u:goto L419054;
case 4296806u:goto L419066;
case 4296819u:goto L419073;
case 4296825u:goto L419079;
case 4296861u:goto L41909d;
case 4296885u:goto L4190b5;
case 4296897u:goto L4190c1;
case 4296907u:goto L4190cb;
case 4296910u:goto L4190ce;
case 4296916u:goto L4190d4;
case 4296921u:goto L4190d9;
case 4296925u:goto L4190dd;
case 4296939u:goto L4190eb;
case 4296945u:goto L4190f1;
case 4296948u:goto L4190f4;
case 4296987u:goto L41911b;
case 4296992u:goto L419120;
case 4297000u:goto L419128;
case 4297013u:goto L419135;
case 4297019u:goto L41913b;
default:goto out_flags;}
L418e00:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4296192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4296198u);r4=p;}
{u32 x=7159256u,p=r4-4;ST(u32,4,p,x,4296200u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4296205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296211u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4296215u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4296216u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4296217u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4296218u);r4=p;}
r0=LD(u32,4,(7721152u),4296219u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296226u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,4296231u);
r7=r1;
ST(u32,4,(32u+r4),r7,4296239u);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,4296248u,4296243u);r4=p;pc=t;goto out;}
L418e38:steps+=12;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(48u+r4),r0,4296250u);
ST(u32,4,(52u+r4),r2,4296254u);
ST(u32,4,(112u+r4),r2,4296258u);
r0=LD(u32,4,(7893164u),4296262u);
r0=LD(u32,4,(120u+r0),4296267u);
r1=LD(u32,4,(8u+r0),4296270u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4296273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(23u+r4),((r2>>0)&255u),4296276u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418e8c;
L418e60:steps+=3;
r1=LD(u32,4,(12u+r0),4296288u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4296291u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L418e83;
L418e68:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418e83;
L418e6c:steps+=3;
r0=LD(u32,4,(0u+r1),4296300u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418e83;
L418e72:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418e7c;
L418e77:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4296311u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418e83;
L418e7c:steps+=2;
r0=1u;
goto L418e85;
L418e83:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L418e85:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),!zf,4296327u);
L418e8c:steps+=13;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),r2,4296334u);
ST(u32,4,(64u+r4),r2,4296338u);
ST(u32,4,(68u+r4),r1,4296342u);
ST(u8,1,(112u+r4),1u,4296346u);
r0=LD(u32,4,(408u+r7),4296351u);
r6=LD(u32,4,(0u+r0),4296357u);
r3=(404u+r7);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(412u+r7),4296367u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4296373u);
ST(u32,4,(28u+r4),r5,4296377u);
if((cf|zf))goto L418f60;
L418ec3:steps+=1;
goto L418ec9;
L418ec5:steps+=1;
r1=LD(u32,4,(68u+r4),4296389u);
L418ec9:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4296393u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418eeb;
L418ed0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4296400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418eda;
L418ed5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4296410u,4296405u);r4=p;pc=t;goto out;}
L418eda:steps+=3;
r2=LD(u32,4,(8u+r6),4296410u);
{u32 x=LD(u8,1,(72u+r2),4296413u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418f3a;
L418ee3:steps+=2;
r2=LD(u32,4,(60u+r4),4296419u);
r1=LD(u32,4,(68u+r4),4296423u);
L418eeb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418f10;
L418eef:steps+=7;
r0=LD(u32,4,(64u+r4),4296431u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L418f10;
L418f01:steps+=5;
r0=LD(u32,4,(64u+r4),4296449u);
ST(u32,4,(0u+r0),r5,4296453u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4296458u);
goto L418f3a;
L418f10:steps+=3;
r7=LD(u32,4,(64u+r4),4296464u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L418f1d;
L418f18:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4296477u,4296472u);r4=p;pc=t;goto out;}
L418f1d:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4296477u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296482u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296487u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4296492u);r4=p;}
r0=(72u+r4);
{u32 t=4304704u,p=r4-4;ST(u32,4,p,4296502u,4296497u);r4=p;pc=t;goto out;}
L418f36:steps+=1;
r7=LD(u32,4,(32u+r4),4296502u);
L418f3a:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r3),4296509u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,4296512u);
if(!zf)goto L418f4b;
L418f46:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4296523u,4296518u);r4=p;pc=t;goto out;}
L418f4b:steps+=4;
{u32 x=r5,y=(LD(u32,4,(412u+r7),4296523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r6),4296529u);
r2=LD(u32,4,(60u+r4),4296531u);
if(cf){if(steps>=X->end){pc=4296389u;goto out_flags;}goto L418ec5;}
L418f5d:steps+=1;
r1=(0u+r1);
L418f60:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419066;
L418f68:steps+=4;
r6=LD(u32,4,(64u+r4),4296552u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
if(zf)goto L419066;
L418f77:steps+=1;
{u32 t=5445904u,p=r4-4;ST(u32,4,p,4296572u,4296567u);r4=p;pc=t;goto out;}
L418f7c:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4296574u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4296574u;}LOAD_REGS;LOAD_FLAGS;
r5=r2;
r2=LD(u32,4,(4u+r3),4296578u);
r6=LD(u32,4,(0u+r2),4296581u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L418f90:steps+=4;
r1=LD(u32,4,(24u+r4),4296592u);
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r1),4296598u);
if(zf)goto L418fa4;
L418f9b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4296608u,4296603u);r4=p;pc=t;goto out;}
L418fa0:steps+=1;
r1=LD(u32,4,(24u+r4),4296608u);
L418fa4:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419011;
L418fa8:steps+=3;
r2=LD(u32,4,(60u+r4),4296616u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418fbd;
L418fb0:steps+=5;
r0=LD(u32,4,(64u+r4),4296624u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L418fc6;
L418fbd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4296642u,4296637u);r4=p;pc=t;goto out;}
L418fc2:steps+=1;
r1=LD(u32,4,(24u+r4),4296642u);
L418fc6:steps+=3;
r0=LD(u32,4,(60u+r4),4296646u);
{u32 x=r3,y=(LD(u32,4,(0u+r0+(r5<<2)),4296650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L418fe0;
L418fcf:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r1),4296655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418fd9;
L418fd4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4296665u,4296660u);r4=p;pc=t;goto out;}
L418fd9:steps+=3;
r6=LD(u32,4,(0u+r6),4296665u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4296592u;goto out_flags;}goto L418f90;}
L418fe0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r1),4296672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L418fea;
L418fe5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4296682u,4296677u);r4=p;pc=t;goto out;}
L418fea:steps+=8;
r0=LD(u32,4,(48u+r4),4296682u);
r1=LD(u32,4,(4u+r0),4296686u);
r7=(4u+r0);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4296695u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4296696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296697u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,4296703u,4296698u);r4=p;pc=t;goto out;}
L418fff:steps+=3;
r1=(44u+r4);
r6=r0;
{u32 t=4311312u,p=r4-4;ST(u32,4,p,4296714u,4296709u);r4=p;pc=t;goto out;}
L41900a:steps+=3;
ST(u32,4,(0u+r7),r6,4296714u);
r2=LD(u32,4,(4u+r6),4296716u);
ST(u32,4,(0u+r2),r6,4296719u);
L419011:steps+=3;
r6=LD(u32,4,(60u+r4),4296721u);
{u32 x=r6,y=(LD(u32,4,(64u+r4),4296725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L419020;
L41901b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4296736u,4296731u);r4=p;pc=t;goto out;}
L419020:steps+=3;
r6=(0u+r6+(r5<<2));
{u32 x=r6,y=(LD(u32,4,(64u+r4),4296739u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41902f;
L419029:steps+=2;
{u32 x=r6,y=(LD(u32,4,(60u+r4),4296745u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L419034;
L41902f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4296756u,4296751u);r4=p;pc=t;goto out;}
L419034:steps+=6;
r0=LD(u32,4,(64u+r4),4296756u);
r1=(4u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L419054;
L419044:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296776u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4296777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296778u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4296779u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4296785u,4296780u);r4=p;pc=t;goto out;}
L419051:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L419054:steps+=4;
{u32 x=LD(u32,4,(64u+r4),4296788u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,4296788u);}
r3=LD(u32,4,(24u+r4),4296793u);
r2=LD(u32,4,(60u+r4),4296797u);
{if(steps>=X->end){pc=4296544u;goto out_flags;}goto L418f60;}
L419066:steps+=4;
r0=LD(u32,4,(48u+r4),4296806u);
r7=LD(u32,4,(0u+r0),4296810u);
r5=15u;
r3=(r3&4294967040u)|((((u32)(2u))<<0)&255u);
L419073:steps+=2;
{u32 x=r7,y=(LD(u32,4,(48u+r4),4296819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4190dd;
L419079:steps+=8;
r6=LD(u32,4,(8u+r7),4296825u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4296828u);r4=p;}
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4296830u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),r5,4296839u);
ST(u32,4,(100u+r4),0u,4296843u);
ST(u8,1,(84u+r4),0u,4296851u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4296861u,4296856u);r4=p;pc=t;goto out;}
L41909d:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4296861u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4296863u);r4=p;}
r1=(80u+r4);
ST(u8,1,(120u+r4),((r3>>0)&255u),4296868u);
r2=LD(u32,4,(7893164u),4296872u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4296878u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4296879u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4296885u,4296880u);r4=p;pc=t;goto out;}
L4190b5:steps+=3;
ST(u8,1,(112u+r4),1u,4296885u);
{u32 x=LD(u32,4,(96u+r4),4296890u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4190ce;
L4190c1:steps+=3;
r0=LD(u32,4,(76u+r4),4296897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296901u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4296907u,4296902u);r4=p;pc=t;goto out;}
L4190cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4190ce:steps+=2;
{u32 x=r7,y=(LD(u32,4,(48u+r4),4296910u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4190d9;
L4190d4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4296921u,4296916u);r4=p;pc=t;goto out;}
L4190d9:steps+=2;
r7=LD(u32,4,(0u+r7),4296921u);
{if(steps>=X->end){pc=4296819u;goto out_flags;}goto L419073;}
L4190dd:steps+=5;
r0=LD(u32,4,(60u+r4),4296925u);
r7=LD(u32,4,(52u+r4),4296929u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4190f4;
L4190eb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296939u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4296945u,4296940u);r4=p;pc=t;goto out;}
L4190f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4190f4:steps+=12;
r1=LD(u32,4,(48u+r4),4296948u);
ST(u32,4,(60u+r4),r6,4296952u);
ST(u32,4,(64u+r4),r6,4296956u);
ST(u32,4,(68u+r4),r6,4296960u);
r0=LD(u32,4,(0u+r1),4296964u);
ST(u32,4,(0u+r1),r1,4296966u);
r1=LD(u32,4,(48u+r4),4296968u);
ST(u32,4,(4u+r1),r1,4296972u);
r1=LD(u32,4,(48u+r4),4296975u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,4296981u);
if(zf)goto L419135;
L41911b:steps+=1;
goto L419120;
L419120:steps+=3;
r6=LD(u32,4,(0u+r0),4296992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4296994u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4297000u,4296995u);r4=p;pc=t;goto out;}
L419128:steps+=5;
r1=LD(u32,4,(52u+r4),4297000u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4296992u;goto out_flags;}goto L419120;}
L419135:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4297013u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4297019u,4297014u);r4=p;pc=t;goto out;}
L41913b:steps+=12;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
r1=LD(u32,4,(104u+r4),4297024u);
ST(u32,4,(0u+X->fs),r1,4297028u);
{u32 x=LD(u32,4,r4,4297035u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4297036u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4297037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4297038u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4297039u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4297042u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4297043u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f419160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4297056u:goto L419160;
case 4297109u:goto L419195;
case 4297140u:goto L4191b4;
case 4297150u:goto L4191be;
case 4297183u:goto L4191df;
case 4297196u:goto L4191ec;
case 4297200u:goto L4191f0;
case 4297221u:goto L419205;
case 4297225u:goto L419209;
case 4297231u:goto L41920f;
case 4297237u:goto L419215;
case 4297243u:goto L41921b;
case 4297253u:goto L419225;
case 4297257u:goto L419229;
case 4297262u:goto L41922e;
case 4297272u:goto L419238;
case 4297275u:goto L41923b;
case 4297297u:goto L419251;
case 4297313u:goto L419261;
case 4297335u:goto L419277;
case 4297344u:goto L419280;
case 4297378u:goto L4192a2;
case 4297389u:goto L4192ad;
case 4297394u:goto L4192b2;
case 4297404u:goto L4192bc;
case 4297409u:goto L4192c1;
case 4297414u:goto L4192c6;
case 4297423u:goto L4192cf;
case 4297436u:goto L4192dc;
case 4297441u:goto L4192e1;
case 4297451u:goto L4192eb;
case 4297466u:goto L4192fa;
case 4297470u:goto L4192fe;
case 4297475u:goto L419303;
case 4297485u:goto L41930d;
case 4297494u:goto L419316;
case 4297503u:goto L41931f;
case 4297507u:goto L419323;
case 4297512u:goto L419328;
case 4297517u:goto L41932d;
case 4297530u:goto L41933a;
case 4297535u:goto L41933f;
case 4297543u:goto L419347;
case 4297552u:goto L419350;
case 4297561u:goto L419359;
case 4297566u:goto L41935e;
case 4297585u:goto L419371;
case 4297593u:goto L419379;
case 4297616u:goto L419390;
case 4297620u:goto L419394;
case 4297632u:goto L4193a0;
case 4297636u:goto L4193a4;
case 4297641u:goto L4193a9;
case 4297652u:goto L4193b4;
case 4297656u:goto L4193b8;
case 4297660u:goto L4193bc;
case 4297665u:goto L4193c1;
case 4297669u:goto L4193c5;
case 4297675u:goto L4193cb;
case 4297689u:goto L4193d9;
case 4297694u:goto L4193de;
case 4297702u:goto L4193e6;
case 4297708u:goto L4193ec;
case 4297713u:goto L4193f1;
case 4297717u:goto L4193f5;
case 4297724u:goto L4193fc;
case 4297727u:goto L4193ff;
case 4297736u:goto L419408;
case 4297747u:goto L419413;
case 4297751u:goto L419417;
case 4297759u:goto L41941f;
case 4297772u:goto L41942c;
case 4297777u:goto L419431;
case 4297781u:goto L419435;
case 4297802u:goto L41944a;
case 4297813u:goto L419455;
case 4297832u:goto L419468;
case 4297836u:goto L41946c;
case 4297849u:goto L419479;
case 4297855u:goto L41947f;
case 4297860u:goto L419484;
case 4297864u:goto L419488;
case 4297872u:goto L419490;
case 4297876u:goto L419494;
case 4297916u:goto L4194bc;
case 4297940u:goto L4194d4;
case 4297952u:goto L4194e0;
case 4297962u:goto L4194ea;
case 4297965u:goto L4194ed;
case 4297973u:goto L4194f5;
case 4297978u:goto L4194fa;
case 4297982u:goto L4194fe;
case 4297986u:goto L419502;
case 4298017u:goto L419521;
case 4298025u:goto L419529;
case 4298038u:goto L419536;
case 4298044u:goto L41953c;
default:goto out_flags;}
L419160:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4297056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4297062u);r4=p;}
{u32 x=7177592u,p=r4-4;ST(u32,4,p,x,4297064u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4297069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4297075u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4297079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4297080u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4297081u);r4=p;}
r0=LD(u32,4,(7721152u),4297082u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4297089u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4297094u);
ST(u32,4,(20u+r4),r1,4297100u);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,4297109u,4297104u);r4=p;pc=t;goto out;}
L419195:steps+=10;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r0,4297111u);
ST(u32,4,(72u+r4),r6,4297115u);
r0=LD(u32,4,(8u+r5),4297119u);
ST(u32,4,(88u+r4),r6,4297122u);
r1=LD(u32,4,(8u+r0),4297126u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4297129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4191be;
L4191b4:steps+=2;
{u32 x=7308936u,p=r4-4;ST(u32,4,p,x,4297140u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4297150u,4297145u);r4=p;pc=t;goto out;}
L4191be:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4297150u);r4=p;}
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4297152u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4297161u);
ST(u32,4,(64u+r4),r6,4297169u);
ST(u8,1,(48u+r4),0u,4297173u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4297183u,4297178u);r4=p;pc=t;goto out;}
L4191df:steps+=4;
r3=LD(u32,4,(60u+r4),4297183u);
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r4),4297190u);
if(!cf)goto L4191f0;
L4191ec:steps+=1;
r7=(40u+r4);
L4191f0:steps+=5;
r1=LD(u32,4,(7893164u),4297200u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4297210u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4297221u,4297216u);r4=p;pc=t;goto out;}
L419205:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41920f;
L419209:steps+=2;
ST(u32,4,(16u+r4),r6,4297225u);
goto L419229;
L41920f:steps+=3;
r0=LD(u32,4,(0u+r0),4297231u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41921b;
L419215:steps+=2;
ST(u32,4,(16u+r4),r6,4297237u);
goto L419225;
L41921b:steps+=3;
r1=LD(u32,4,(16u+r4),4297243u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,4297249u);
L419225:steps+=1;
r6=LD(u32,4,(16u+r4),4297253u);
L419229:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41923b;
L41922e:steps+=3;
r2=LD(u32,4,(40u+r4),4297262u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4297266u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4297272u,4297267u);r4=p;pc=t;goto out;}
L419238:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41923b:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,4297279u);
ST(u32,4,(56u+r4),r3,4297287u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4297291u);
if(!zf)goto L419261;
L419251:steps+=5;
r0=LD(u32,4,(8u+r5),4297297u);
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4297300u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4297305u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4297307u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4297313u,4297308u);r4=p;pc=t;goto out;}
L419261:steps+=4;
r7=LD(u32,4,(20u+r4),4297313u);
r1=LD(u32,4,(388u+r7),4297317u);
{u32 x=LD(u8,1,(2474u+r1),4297323u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41935e;
L419277:steps+=2;
{u32 x=LD(u8,1,(72u+r6),4297335u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41935e;
L419280:steps+=9;
r2=LD(u32,4,(420u+r7),4297344u);
{u32 x=r7,y=(416u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
r6=LD(u32,4,(0u+r0),4297358u);
r3=r7;
ST(u32,4,(32u+r4),r2,4297362u);
ST(u32,4,(28u+r4),r3,4297366u);
ST(u32,4,(24u+r4),r6,4297370u);
ST(u32,4,(20u+r4),r7,4297374u);
L4192a2:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),4297380u);
ST(u32,4,(40u+r4),r0,4297383u);
if(zf)goto L4192b2;
L4192ad:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4297394u,4297389u);r4=p;pc=t;goto out;}
L4192b2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),4297394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419484;
L4192bc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4297404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4192c6;
L4192c1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4297414u,4297409u);r4=p;pc=t;goto out;}
L4192c6:steps+=3;
r1=LD(u32,4,(16u+r4),4297414u);
{u32 x=LD(u32,4,(8u+r6),4297418u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4192eb;
L4192cf:steps+=4;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4297423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(20u+r4),4297426u);
ST(u32,4,(32u+r4),r6,4297430u);
if(!zf)goto L4192e1;
L4192dc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4297441u,4297436u);r4=p;pc=t;goto out;}
L4192e1:steps+=4;
r2=LD(u32,4,(0u+r6),4297441u);
ST(u32,4,(24u+r4),r2,4297443u);
r6=r2;
{if(steps>=X->end){pc=4297378u;goto out_flags;}goto L4192a2;}
L4192eb:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),4297453u);
ST(u32,4,(28u+r4),r3,4297456u);
ST(u32,4,(40u+r4),r0,4297460u);
if(zf)goto L4192fe;
L4192fa:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419303;
L4192fe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4297475u,4297470u);r4=p;pc=t;goto out;}
L419303:steps+=3;
r1=LD(u32,4,(40u+r4),4297475u);
{u32 x=LD(u32,4,(32u+r4),4297479u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419323;
L41930d:steps+=2;
r6=(28u+r4);
{u32 t=4254704u,p=r4-4;ST(u32,4,p,4297494u,4297489u);r4=p;pc=t;goto out;}
L419316:steps+=2;
r3=(64u+r4);
{u32 t=4302656u,p=r4-4;ST(u32,4,p,4297503u,4297498u);r4=p;pc=t;goto out;}
L41931f:steps+=1;
r6=LD(u32,4,(24u+r4),4297503u);
L419323:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4297507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41932d;
L419328:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4297517u,4297512u);r4=p;pc=t;goto out;}
L41932d:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r6),4297519u);
r3=LD(u32,4,(4u+r7),4297521u);
ST(u32,4,(24u+r4),r6,4297524u);
if(zf)goto L41933f;
L41933a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4297535u,4297530u);r4=p;pc=t;goto out;}
L41933f:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419488;
L419347:steps+=2;
r6=(20u+r4);
{u32 t=4254704u,p=r4-4;ST(u32,4,p,4297552u,4297547u);r4=p;pc=t;goto out;}
L419350:steps+=2;
r3=(64u+r4);
{u32 t=4302656u,p=r4-4;ST(u32,4,p,4297561u,4297556u);r4=p;pc=t;goto out;}
L419359:steps+=1;
goto L419488;
L41935e:steps+=8;
r0=LD(u32,4,(52u+r6),4297566u);
r6=LD(u32,4,(48u+r6),4297569u);
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4297576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4297577u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4297578u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4297579u);r4=p;}
{u32 t=4268128u,p=r4-4;ST(u32,4,p,4297585u,4297580u);r4=p;pc=t;goto out;}
L419371:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419488;
L419379:steps+=6;
ST(u32,4,(40u+r4),r3,4297593u);
ST(u32,4,(44u+r4),r3,4297597u);
ST(u32,4,(48u+r4),r3,4297601u);
ST(u8,1,(88u+r4),1u,4297605u);
r0=LD(u32,4,(68u+r4),4297610u);
r7=LD(u32,4,(0u+r0),4297614u);
L419390:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4193cb;
L419394:steps+=4;
r1=LD(u32,4,(8u+r7),4297620u);
{u32 x=LD(u8,1,(72u+r1),4297623u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(8u+r7);
if(!zf)goto L4193b8;
L4193a0:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4193a9;
L4193a4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4297641u,4297636u);r4=p;pc=t;goto out;}
L4193a9:steps+=3;
r3=r6;
r6=(36u+r4);
{u32 t=4304000u,p=r4-4;ST(u32,4,p,4297652u,4297647u);r4=p;pc=t;goto out;}
L4193b4:steps+=1;
r0=LD(u32,4,(68u+r4),4297652u);
L4193b8:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4193c5;
L4193bc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4297665u,4297660u);r4=p;pc=t;goto out;}
L4193c1:steps+=1;
r0=LD(u32,4,(68u+r4),4297665u);
L4193c5:steps+=3;
r7=LD(u32,4,(0u+r7),4297669u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4297616u;goto out_flags;}goto L419390;}
L4193cb:steps+=5;
r0=LD(u32,4,(44u+r4),4297675u);
r1=LD(u32,4,(40u+r4),4297679u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4193e6;
L4193d9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4297694u,4297689u);r4=p;pc=t;goto out;}
L4193de:steps+=2;
r0=LD(u32,4,(44u+r4),4297694u);
r1=LD(u32,4,(40u+r4),4297698u);
L4193e6:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if((cf|zf))goto L4193f1;
L4193ec:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4297713u,4297708u);r4=p;pc=t;goto out;}
L4193f1:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4193ff;
L4193f5:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4297717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4297718u);r4=p;}
{u32 t=4323712u,p=r4-4;ST(u32,4,p,4297724u,4297719u);r4=p;pc=t;goto out;}
L4193fc:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4193ff:steps+=2;
r6=(64u+r4);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,4297736u,4297731u);r4=p;pc=t;goto out;}
L419408:steps+=3;
r0=(36u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4297747u,4297742u);r4=p;pc=t;goto out;}
L419413:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41946c;
L419417:steps+=3;
r1=LD(u32,4,(40u+r4),4297751u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41942c;
L41941f:steps+=5;
r0=LD(u32,4,(44u+r4),4297759u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L419435;
L41942c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4297777u,4297772u);r4=p;pc=t;goto out;}
L419431:steps+=1;
r1=LD(u32,4,(40u+r4),4297777u);
L419435:steps+=8;
r0=(0u+r1+(r7<<2));
r1=LD(u32,4,(68u+r4),4297784u);
r2=LD(u32,4,(4u+r1),4297788u);
r3=(4u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4297794u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4297795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4297796u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,4297802u,4297797u);r4=p;pc=t;goto out;}
L41944a:steps+=3;
r1=(64u+r4);
r6=r0;
{u32 t=4311312u,p=r4-4;ST(u32,4,p,4297813u,4297808u);r4=p;pc=t;goto out;}
L419455:steps+=6;
ST(u32,4,(0u+r3),r6,4297813u);
r0=LD(u32,4,(4u+r6),4297815u);
ST(u32,4,(0u+r0),r6,4297818u);
r0=(36u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4297832u,4297827u);r4=p;pc=t;goto out;}
L419468:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4297751u;goto out_flags;}goto L419417;}
L41946c:steps+=4;
ST(u8,1,(88u+r4),0u,4297836u);
r0=LD(u32,4,(40u+r4),4297841u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419488;
L419479:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4297849u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4297855u,4297850u);r4=p;pc=t;goto out;}
L41947f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L419488;
L419484:steps+=1;
ST(u32,4,(28u+r4),r3,4297860u);
L419488:steps+=3;
r1=LD(u32,4,(68u+r4),4297864u);
r7=LD(u32,4,(0u+r1),4297868u);
r3=(r3&4294967040u)|((((u32)(2u))<<0)&255u);
L419490:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419502;
L419494:steps+=8;
r6=LD(u32,4,(8u+r7),4297876u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4297879u);r4=p;}
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4297881u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4297890u);
ST(u32,4,(64u+r4),0u,4297898u);
ST(u8,1,(48u+r4),0u,4297906u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4297916u,4297911u);r4=p;pc=t;goto out;}
L4194bc:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4297916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4297918u);r4=p;}
r0=(44u+r4);
ST(u8,1,(96u+r4),((r3>>0)&255u),4297923u);
r1=LD(u32,4,(7893164u),4297927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4297933u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4297934u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4297940u,4297935u);r4=p;pc=t;goto out;}
L4194d4:steps+=3;
ST(u8,1,(88u+r4),0u,4297940u);
{u32 x=LD(u32,4,(60u+r4),4297945u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4194ed;
L4194e0:steps+=3;
r2=LD(u32,4,(40u+r4),4297952u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4297956u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4297962u,4297957u);r4=p;pc=t;goto out;}
L4194ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4194ed:steps+=3;
r1=LD(u32,4,(68u+r4),4297965u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4194fe;
L4194f5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4297978u,4297973u);r4=p;pc=t;goto out;}
L4194fa:steps+=1;
r1=LD(u32,4,(68u+r4),4297978u);
L4194fe:steps+=2;
r7=LD(u32,4,(0u+r7),4297982u);
{if(steps>=X->end){pc=4297872u;goto out_flags;}goto L419490;}
L419502:steps+=9;
r0=LD(u32,4,(0u+r1),4297986u);
r7=LD(u32,4,(72u+r4),4297988u);
ST(u32,4,(0u+r1),r1,4297992u);
r1=LD(u32,4,(68u+r4),4297994u);
ST(u32,4,(4u+r1),r1,4297998u);
r1=LD(u32,4,(68u+r4),4298001u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),0u,4298007u);
if(zf)goto L419536;
L419521:steps+=3;
r6=LD(u32,4,(0u+r0),4298017u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298019u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4298025u,4298020u);r4=p;pc=t;goto out;}
L419529:steps+=5;
r1=LD(u32,4,(72u+r4),4298025u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4298017u;goto out_flags;}goto L419521;}
L419536:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4298038u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4298044u,4298039u);r4=p;pc=t;goto out;}
L41953c:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
r1=LD(u32,4,(80u+r4),4298049u);
ST(u32,4,(0u+X->fs),r1,4298053u);
{u32 x=LD(u32,4,r4,4298060u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4298061u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4298062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4298063u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4298066u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4298067u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f419560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4298080u:goto L419560;
case 4298139u:goto L41959b;
case 4298172u:goto L4195bc;
case 4298184u:goto L4195c8;
case 4298217u:goto L4195e9;
case 4298228u:goto L4195f4;
case 4298232u:goto L4195f8;
case 4298253u:goto L41960d;
case 4298257u:goto L419611;
case 4298263u:goto L419617;
case 4298270u:goto L41961e;
case 4298277u:goto L419625;
case 4298287u:goto L41962f;
case 4298290u:goto L419632;
case 4298315u:goto L41964b;
case 4298328u:goto L419658;
case 4298351u:goto L41966f;
case 4298363u:goto L41967b;
case 4298373u:goto L419685;
case 4298381u:goto L41968d;
case 4298390u:goto L419696;
case 4298394u:goto L41969a;
case 4298399u:goto L41969f;
case 4298403u:goto L4196a3;
case 4298417u:goto L4196b1;
case 4298421u:goto L4196b5;
case 4298426u:goto L4196ba;
case 4298430u:goto L4196be;
case 4298441u:goto L4196c9;
case 4298450u:goto L4196d2;
case 4298460u:goto L4196dc;
case 4298464u:goto L4196e0;
case 4298469u:goto L4196e5;
case 4298473u:goto L4196e9;
case 4298477u:goto L4196ed;
case 4298485u:goto L4196f5;
case 4298522u:goto L41971a;
case 4298546u:goto L419732;
case 4298553u:goto L419739;
case 4298563u:goto L419743;
case 4298566u:goto L419746;
case 4298578u:goto L419752;
case 4298605u:goto L41976d;
case 4298608u:goto L419770;
case 4298616u:goto L419778;
case 4298629u:goto L419785;
case 4298635u:goto L41978b;
default:goto out_flags;}
L419560:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4298080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4298086u);r4=p;}
{u32 x=7177536u,p=r4-4;ST(u32,4,p,x,4298088u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4298093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298099u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4298103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4298104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4298105u);r4=p;}
r0=LD(u32,4,(7721152u),4298106u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298113u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4298118u);
ST(u32,4,(28u+r4),r1,4298124u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4298130u);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,4298139u,4298134u);r4=p;pc=t;goto out;}
L41959b:steps+=10;
ST(u32,4,(40u+r4),r0,4298139u);
ST(u32,4,(44u+r4),r3,4298143u);
r6=LD(u32,4,(8u+r5),4298147u);
ST(u32,4,(88u+r4),r3,4298150u);
r0=LD(u32,4,(8u+r6),4298154u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),4298157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r3,4298160u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4195c8;
L4195bc:steps+=3;
{u32 x=7308936u,p=r4-4;ST(u32,4,p,x,4298172u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4298184u,4298179u);r4=p;pc=t;goto out;}
L4195c8:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4298184u);r4=p;}
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4298186u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4298195u);
ST(u32,4,(76u+r4),r3,4298203u);
ST(u8,1,(60u+r4),0u,4298207u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4298217u,4298212u);r4=p;pc=t;goto out;}
L4195e9:steps+=3;
{u32 x=LD(u32,4,(72u+r4),4298217u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(52u+r4),4298222u);
if(!cf)goto L4195f8;
L4195f4:steps+=1;
r7=(52u+r4);
L4195f8:steps+=5;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4298236u);r4=p;}
r1=LD(u32,4,(7893164u),4298237u);
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4298253u,4298248u);r4=p;pc=t;goto out;}
L41960d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41961e;
L419611:steps+=3;
r0=LD(u32,4,(0u+r0),4298257u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41961e;
L419617:steps+=2;
r2=LD(u32,4,(24u+r4),4298263u);
r3=(0u+r0+(r2<<0));
L41961e:steps+=2;
{u32 x=LD(u32,4,(72u+r4),4298270u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L419632;
L419625:steps+=3;
r0=LD(u32,4,(52u+r4),4298277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298281u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4298287u,4298282u);r4=p;pc=t;goto out;}
L41962f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L419632:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,4298292u);
ST(u32,4,(68u+r4),0u,4298300u);
ST(u8,1,(52u+r4),0u,4298308u);
if(!zf)goto L419658;
L41964b:steps+=4;
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4298315u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4298320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4298322u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4298328u,4298323u);r4=p;pc=t;goto out;}
L419658:steps+=9;
r0=LD(u32,4,(52u+r3),4298328u);
r1=LD(u32,4,(48u+r3),4298331u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4298338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298339u);r4=p;}
r0=LD(u32,4,(36u+r4),4298340u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4298344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298345u);r4=p;}
{u32 t=4268128u,p=r4-4;ST(u32,4,p,4298351u,4298346u);r4=p;pc=t;goto out;}
L41966f:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r4),4298353u);
if(zf)goto L419752;
L41967b:steps+=3;
r7=LD(u32,4,(0u+r1),4298363u);
r2=(36u+r4);
ST(u32,4,(28u+r4),r2,4298369u);
L419685:steps+=3;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,4298375u);
if(zf)goto L4196ed;
L41968d:steps+=3;
r0=LD(u32,4,(8u+r7),4298381u);
{u32 x=LD(u8,1,(72u+r0),4298384u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4196dc;
L419696:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4196a3;
L41969a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4298399u,4298394u);r4=p;pc=t;goto out;}
L41969f:steps+=1;
r1=LD(u32,4,(40u+r4),4298399u);
L4196a3:steps+=5;
r0=LD(u32,4,(52u+r3),4298403u);
r2=LD(u32,4,(8u+r7),4298406u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r2),4298412u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4196dc;
L4196b1:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4196be;
L4196b5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4298426u,4298421u);r4=p;pc=t;goto out;}
L4196ba:steps+=1;
r1=LD(u32,4,(40u+r4),4298426u);
L4196be:steps+=4;
r2=LD(u32,4,(8u+r7),4298430u);
r0=LD(u32,4,(48u+r2),4298433u);
{u32 x=r0,y=(LD(u32,4,(48u+r3),4298436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4196dc;
L4196c9:steps+=2;
r6=(28u+r4);
{u32 t=4254704u,p=r4-4;ST(u32,4,p,4298450u,4298445u);r4=p;pc=t;goto out;}
L4196d2:steps+=3;
r1=LD(u32,4,(0u+r0),4298450u);
ST(u32,4,(16u+r4),r1,4298452u);
r1=LD(u32,4,(40u+r4),4298456u);
L4196dc:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4196e9;
L4196e0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4298469u,4298464u);r4=p;pc=t;goto out;}
L4196e5:steps+=1;
r1=LD(u32,4,(40u+r4),4298469u);
L4196e9:steps+=2;
r7=LD(u32,4,(0u+r7),4298473u);
{if(steps>=X->end){pc=4298373u;goto out_flags;}goto L419685;}
L4196ed:steps+=3;
r6=LD(u32,4,(16u+r4),4298477u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419752;
L4196f5:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4298485u);r4=p;}
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4298487u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4298496u);
ST(u32,4,(76u+r4),0u,4298504u);
ST(u8,1,(60u+r4),0u,4298512u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4298522u,4298517u);r4=p;pc=t;goto out;}
L41971a:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4298522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4298524u);r4=p;}
r2=(56u+r4);
ST(u8,1,(96u+r4),1u,4298529u);
r0=LD(u32,4,(7893164u),4298534u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4298539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298540u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4298546u,4298541u);r4=p;pc=t;goto out;}
L419732:steps+=2;
{u32 x=LD(u32,4,(72u+r4),4298546u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L419746;
L419739:steps+=3;
r1=LD(u32,4,(52u+r4),4298553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4298557u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4298563u,4298558u);r4=p;pc=t;goto out;}
L419743:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L419746:steps+=2;
r1=LD(u32,4,(40u+r4),4298566u);
ST(u32,4,(20u+r4),1u,4298570u);
L419752:steps+=8;
r0=LD(u32,4,(0u+r1),4298578u);
ST(u32,4,(0u+r1),r1,4298580u);
r1=LD(u32,4,(40u+r4),4298582u);
ST(u32,4,(4u+r1),r1,4298586u);
r1=LD(u32,4,(40u+r4),4298589u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),0u,4298595u);
if(zf)goto L419785;
L41976d:steps+=1;
r1=(0u+r1);
L419770:steps+=3;
r6=LD(u32,4,(0u+r0),4298608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298610u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4298616u,4298611u);r4=p;pc=t;goto out;}
L419778:steps+=5;
r1=LD(u32,4,(44u+r4),4298616u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4298608u;goto out_flags;}goto L419770;}
L419785:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4298629u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4298635u,4298630u);r4=p;pc=t;goto out;}
L41978b:steps+=11;
r0=LD(u32,4,(24u+r4),4298635u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(80u+r4),4298642u);
ST(u32,4,(0u+X->fs),r1,4298646u);
{u32 x=LD(u32,4,r4,4298653u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4298654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4298655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4298656u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4298659u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4298660u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4197b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4298672u:goto L4197b0;
case 4298715u:goto L4197db;
case 4298749u:goto L4197fd;
case 4298762u:goto L41980a;
case 4298766u:goto L41980e;
case 4298787u:goto L419823;
case 4298791u:goto L419827;
case 4298795u:goto L41982b;
case 4298801u:goto L419831;
case 4298805u:goto L419835;
case 4298812u:goto L41983c;
case 4298817u:goto L419841;
case 4298827u:goto L41984b;
case 4298830u:goto L41984e;
case 4298854u:goto L419866;
case 4298865u:goto L419871;
case 4298877u:goto L41987d;
case 4298890u:goto L41988a;
default:goto out_flags;}
L4197b0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4298672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893164u),4298681u);
r0=LD(u32,4,(120u+r0),4298686u);
r2=LD(u32,4,(8u+r0),4298689u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4298692u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4298695u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4298696u);r4=p;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4298703u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4298704u);r4=p;}
ST(u32,4,(24u+r4),r1,4298705u);
if(!zf)goto L41987d;
L4197db:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4298715u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,4298719u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4298728u);
ST(u32,4,(56u+r4),r3,4298736u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4298740u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4298749u,4298744u);r4=p;pc=t;goto out;}
L4197fd:steps+=4;
r5=LD(u32,4,(52u+r4),4298749u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r4),4298756u);
if(!cf)goto L41980e;
L41980a:steps+=1;
r7=(32u+r4);
L41980e:steps+=5;
r1=LD(u32,4,(7893164u),4298766u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298776u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4298787u,4298782u);r4=p;pc=t;goto out;}
L419823:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41982b;
L419827:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L41983c;
L41982b:steps+=3;
r0=LD(u32,4,(0u+r0),4298795u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419835;
L419831:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L41983c;
L419835:steps+=2;
r1=LD(u32,4,(20u+r4),4298805u);
r6=(0u+r0+(r1<<0));
L41983c:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41984e;
L419841:steps+=3;
r2=LD(u32,4,(32u+r4),4298817u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4298821u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4298827u,4298822u);r4=p;pc=t;goto out;}
L41984b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41984e:steps+=5;
r1=(40u+r6);
ST(u32,4,(52u+r4),15u,4298833u);
ST(u32,4,(48u+r4),r3,4298841u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4298845u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4298854u,4298849u);r4=p;pc=t;goto out;}
L419866:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298854u);r4=p;}
r0=LD(u32,4,(28u+r4),4298855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4298859u);r4=p;}
{u32 t=4295184u,p=r4-4;ST(u32,4,p,4298865u,4298860u);r4=p;pc=t;goto out;}
L419871:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4298867u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4298868u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4298869u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4298870u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4298873u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4298874u);r4+=8;goto out;}
L41987d:steps+=4;
r2=LD(u32,4,(7786040u),4298877u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4298883u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4298884u);r4=p;}
{u32 t=4295184u,p=r4-4;ST(u32,4,p,4298890u,4298885u);r4=p;pc=t;goto out;}
L41988a:steps+=8;
{u32 x=LD(u32,4,r4,4298890u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4298893u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4298894u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4298895u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4298898u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4298899u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4198a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4298912u:goto L4198a0;
case 4298926u:goto L4198ae;
case 4298941u:goto L4198bd;
case 4298957u:goto L4198cd;
default:goto out_flags;}
L4198a0:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4298912u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(224u+r1),((r0>>0)&255u),4298918u);
if(!zf)goto L4198cd;
L4198ae:steps+=3;
r1=LD(u32,4,(388u+r1),4298926u);
{u32 x=LD(u32,4,(2056u+r1),4298932u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4198cd;
L4198bd:steps+=4;
r1=LD(u32,4,(2056u+r1),4298941u);
r0=LD(u32,4,(0u+r1),4298947u);
r2=LD(u32,4,(204u+r0),4298949u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4298957u,4298955u);r4=p;pc=t;goto out;}
L4198cd:steps+=1;
{pc=LD(u32,4,r4,4298957u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4198d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4298960u:goto L4198d0;
case 4299008u:goto L419900;
case 4299026u:goto L419912;
case 4299030u:goto L419916;
case 4299035u:goto L41991b;
case 4299043u:goto L419923;
case 4299047u:goto L419927;
case 4299052u:goto L41992c;
case 4299057u:goto L419931;
case 4299062u:goto L419936;
case 4299072u:goto L419940;
case 4299077u:goto L419945;
case 4299082u:goto L41994a;
case 4299095u:goto L419957;
case 4299100u:goto L41995c;
case 4299105u:goto L419961;
case 4299118u:goto L41996e;
case 4299142u:goto L419986;
case 4299147u:goto L41998b;
case 4299152u:goto L419990;
case 4299157u:goto L419995;
case 4299165u:goto L41999d;
case 4299170u:goto L4199a2;
case 4299178u:goto L4199aa;
case 4299183u:goto L4199af;
case 4299191u:goto L4199b7;
case 4299200u:goto L4199c0;
case 4299204u:goto L4199c4;
case 4299211u:goto L4199cb;
case 4299215u:goto L4199cf;
case 4299219u:goto L4199d3;
case 4299224u:goto L4199d8;
case 4299230u:goto L4199de;
case 4299243u:goto L4199eb;
case 4299248u:goto L4199f0;
case 4299270u:goto L419a06;
case 4299279u:goto L419a0f;
case 4299284u:goto L419a14;
case 4299299u:goto L419a23;
case 4299304u:goto L419a28;
case 4299311u:goto L419a2f;
case 4299320u:goto L419a38;
case 4299333u:goto L419a45;
default:goto out_flags;}
L4198d0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4298960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4298969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4298970u);r4=p;}
r6=LD(u32,4,(8u+r5),4298971u);
r0=LD(u32,4,(396u+r6),4298974u);
r3=LD(u32,4,(0u+r0),4298980u);
{u32 x=r6,y=(392u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4298988u);r4=p;}
ST(u32,4,(20u+r4),r3,4298989u);
ST(u32,4,(16u+r4),r6,4298993u);
goto L419900;
L419900:steps+=5;
r0=LD(u32,4,(8u+r5),4299008u);
r7=LD(u32,4,(396u+r0),4299011u);
{u32 x=r0,y=(392u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419916;
L419912:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41991b;
L419916:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299035u,4299030u);r4=p;pc=t;goto out;}
L41991b:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419a45;
L419923:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41992c;
L419927:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299052u,4299047u);r4=p;pc=t;goto out;}
L41992c:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4299052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419936;
L419931:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299062u,4299057u);r4=p;pc=t;goto out;}
L419936:steps+=2;
{u32 x=LD(u32,4,(16u+r3),4299062u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419a2f;
L419940:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4299072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41994a;
L419945:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299082u,4299077u);r4=p;pc=t;goto out;}
L41994a:steps+=3;
r1=LD(u32,4,(16u+r3),4299082u);
{u32 x=LD(u8,1,(86u+r1),4299085u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419a2f;
L419957:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4299095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419961;
L41995c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299105u,4299100u);r4=p;pc=t;goto out;}
L419961:steps+=3;
r2=LD(u32,4,(16u+r3),4299105u);
{u32 x=LD(u8,1,(84u+r2),4299108u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419a2f;
L41996e:steps+=6;
r7=LD(u32,4,(8u+r5),4299118u);
r0=LD(u32,4,(480u+r7),4299121u);
{u32 x=r7,y=(472u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r7),4299133u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4299136u);
if((cf|zf))goto L41998b;
L419986:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299147u,4299142u);r4=p;pc=t;goto out;}
L41998b:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4299147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419995;
L419990:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299157u,4299152u);r4=p;pc=t;goto out;}
L419995:steps+=3;
r3=LD(u32,4,(8u+r7),4299157u);
{u32 x=LD(u32,4,(4u+r7),4299160u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4199a2;
L41999d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299170u,4299165u);r4=p;pc=t;goto out;}
L4199a2:steps+=3;
r6=LD(u32,4,(4u+r7),4299170u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4299173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4199af;
L4199aa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299183u,4299178u);r4=p;pc=t;goto out;}
L4199af:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,4299185u);
if(zf)goto L4199cb;
L4199b7:steps+=3;
r0=LD(u32,4,(20u+r4),4299191u);
r0=LD(u32,4,(16u+r0),4299195u);
r7=r7;
L4199c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4299200u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4199cb;
L4199c4:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4299200u;goto out_flags;}goto L4199c0;}
L4199cb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4199d3;
L4199cf:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4199d8;
L4199d3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299224u,4299219u);r4=p;pc=t;goto out;}
L4199d8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r4),4299224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419a2f;
L4199de:steps+=4;
r6=LD(u32,4,(16u+r4),4299230u);
r1=LD(u32,4,(20u+r4),4299234u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4299238u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4199f0;
L4199eb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299248u,4299243u);r4=p;pc=t;goto out;}
L4199f0:steps+=7;
r3=LD(u32,4,(20u+r4),4299248u);
r1=LD(u32,4,(16u+r3),4299252u);
r2=LD(u32,4,(0u+r1),4299255u);
r0=LD(u32,4,(148u+r2),4299257u);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4299266u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4299270u,4299268u);r4=p;pc=t;goto out;}
L419a06:steps+=3;
r1=LD(u32,4,(20u+r4),4299270u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4299274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419a14;
L419a0f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299284u,4299279u);r4=p;pc=t;goto out;}
L419a14:steps+=5;
r2=LD(u32,4,(0u+r3),4299284u);
r0=LD(u32,4,(20u+r4),4299286u);
ST(u8,1,(85u+r2),0u,4299290u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4299294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419a28;
L419a23:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299304u,4299299u);r4=p;pc=t;goto out;}
L419a28:steps+=2;
r6=r7;
{u32 t=4302880u,p=r4-4;ST(u32,4,p,4299311u,4299306u);r4=p;pc=t;goto out;}
L419a2f:steps+=2;
r6=(16u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4299320u,4299315u);r4=p;pc=t;goto out;}
L419a38:steps+=3;
r6=LD(u32,4,(16u+r4),4299320u);
r3=LD(u32,4,(20u+r4),4299324u);
{if(steps>=X->end){pc=4299008u;goto out_flags;}goto L419900;}
L419a45:steps+=6;
{u32 x=LD(u32,4,r4,4299333u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4299334u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4299335u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4299338u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4299339u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f419a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4299344u:goto L419a50;
case 4299359u:goto L419a5f;
case 4299388u:goto L419a7c;
case 4299396u:goto L419a84;
case 4299403u:goto L419a8b;
case 4299415u:goto L419a97;
case 4299419u:goto L419a9b;
case 4299431u:goto L419aa7;
case 4299436u:goto L419aac;
case 4299454u:goto L419abe;
case 4299461u:goto L419ac5;
case 4299473u:goto L419ad1;
case 4299478u:goto L419ad6;
case 4299493u:goto L419ae5;
case 4299505u:goto L419af1;
default:goto out_flags;}
L419a50:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4299344u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4299345u);r4=p;}
r6=r0;
r0=LD(u32,4,(460u+r6),4299348u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4299356u);r4=p;}
if(zf)goto L419a7c;
L419a5f:steps+=10;
r1=LD(u32,4,(464u+r6),4299359u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299372u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299372u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L419af1;
L419a7c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(472u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L419a84:steps+=3;
r1=LD(u32,4,(4u+r6),4299396u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419ae5;
L419a8b:steps+=5;
r0=LD(u32,4,(8u+r6),4299403u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L419ae5;
L419a97:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419aa7;
L419a9b:steps+=5;
r0=LD(u32,4,(8u+r6),4299419u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L419aac;
L419aa7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299436u,4299431u);r4=p;pc=t;goto out;}
L419aac:steps+=6;
r1=LD(u32,4,(4u+r6),4299436u);
r1=LD(u32,4,(0u+r1+(r7<<2)),4299439u);
r2=LD(u32,4,(0u+r1),4299442u);
r0=LD(u32,4,(148u+r2),4299444u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4299450u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4299454u,4299452u);r4=p;pc=t;goto out;}
L419abe:steps+=3;
r1=LD(u32,4,(4u+r6),4299454u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419ad1;
L419ac5:steps+=5;
r0=LD(u32,4,(8u+r6),4299461u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L419ad6;
L419ad1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299478u,4299473u);r4=p;pc=t;goto out;}
L419ad6:steps+=5;
r1=LD(u32,4,(4u+r6),4299478u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4299481u);
ST(u8,1,(85u+r2),1u,4299484u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4299396u;goto out_flags;}goto L419a84;}
L419ae5:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,4299495u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4299496u);r4+=4;r6=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=4232816u;goto out_flags;}
L419af1:steps+=4;
{u32 x=LD(u32,4,r4,4299505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4299506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4299507u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4299508u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f419b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4299520u:goto L419b00;
case 4299580u:goto L419b3c;
case 4299586u:goto L419b42;
case 4299593u:goto L419b49;
case 4299603u:goto L419b53;
case 4299606u:goto L419b56;
default:goto out_flags;}
L419b00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4299520u);r4=p;}
{u32 x=7120616u,p=r4-4;ST(u32,4,p,x,4299522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4299527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299533u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4299534u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4299535u);r4=p;}
r0=LD(u32,4,(7721152u),4299536u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299543u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4299548u);
r7=r1;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299560u);r4=p;}
r6=(456u+r7);
ST(u32,4,(24u+r4),0u,4299567u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4299580u,4299575u);r4=p;pc=t;goto out;}
L419b3c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4299580u);r4=p;}
{u32 t=4298960u,p=r4-4;ST(u32,4,p,4299586u,4299581u);r4=p;pc=t;goto out;}
L419b42:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4299586u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L419b56;
L419b49:steps+=3;
r1=LD(u32,4,(32u+r4),4299593u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4299597u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4299603u,4299598u);r4=p;pc=t;goto out;}
L419b53:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L419b56:steps+=7;
r1=LD(u32,4,(12u+r4),4299606u);
ST(u32,4,(0u+X->fs),r1,4299610u);
{u32 x=LD(u32,4,r4,4299617u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4299618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4299619u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4299623u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f419b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4299632u:goto L419b70;
case 4299696u:goto L419bb0;
case 4299710u:goto L419bbe;
case 4299745u:goto L419be1;
case 4299755u:goto L419beb;
case 4299786u:goto L419c0a;
case 4299791u:goto L419c0f;
case 4299810u:goto L419c22;
case 4299814u:goto L419c26;
case 4299831u:goto L419c37;
case 4299835u:goto L419c3b;
case 4299846u:goto L419c46;
case 4299860u:goto L419c54;
case 4299865u:goto L419c59;
case 4299885u:goto L419c6d;
case 4299893u:goto L419c75;
case 4299898u:goto L419c7a;
case 4299911u:goto L419c87;
case 4299920u:goto L419c90;
case 4299933u:goto L419c9d;
case 4299940u:goto L419ca4;
case 4299959u:goto L419cb7;
case 4299969u:goto L419cc1;
case 4299976u:goto L419cc8;
case 4299983u:goto L419ccf;
case 4299993u:goto L419cd9;
case 4299996u:goto L419cdc;
default:goto out_flags;}
L419b70:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4299632u);r4=p;}
{u32 x=7085256u,p=r4-4;ST(u32,4,p,x,4299634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4299639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299645u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4299649u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4299650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4299651u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4299652u);r4=p;}
r0=LD(u32,4,(7721152u),4299653u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299660u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4299665u);
r3=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),0u,4299675u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L419bb0;
L419bb0:steps+=3;
r0=LD(u32,4,(460u+r3),4299696u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419cc1;
L419bbe:steps+=11;
r1=LD(u32,4,(464u+r3),4299710u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299723u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299723u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L419cc1;
L419be1:steps+=3;
r0=LD(u32,4,(460u+r3),4299745u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419c0a;
L419beb:steps+=11;
r1=LD(u32,4,(464u+r3),4299755u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4299768u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4299768u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L419c0f;
L419c0a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299791u,4299786u);r4=p;pc=t;goto out;}
L419c0f:steps+=5;
r1=LD(u32,4,(460u+r3),4299791u);
r0=LD(u32,4,(48u+r4),4299797u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),4299803u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L419c26;
L419c22:steps+=1;
r0=(48u+r4);
L419c26:steps+=7;
r2=LD(u32,4,(64u+r4),4299814u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4299818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299819u);r4=p;}
r0=LD(u32,4,(20u+r1),4299820u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299823u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4299824u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4299831u,4299826u);r4=p;pc=t;goto out;}
L419c37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419c46;
L419c3b:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4299696u;goto out_flags;}goto L419bb0;}
L419c46:steps+=3;
r7=LD(u32,4,(460u+r3),4299846u);
{u32 x=r7,y=(LD(u32,4,(464u+r3),4299852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L419c59;
L419c54:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299865u,4299860u);r4=p;pc=t;goto out;}
L419c59:steps+=5;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=(0u+r7+(r1<<2));
{u32 x=r5,y=(LD(u32,4,(464u+r3),4299877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L419c75;
L419c6d:steps+=2;
{u32 x=r5,y=(LD(u32,4,(460u+r3),4299885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L419c7a;
L419c75:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4299898u,4299893u);r4=p;pc=t;goto out;}
L419c7a:steps+=4;
r7=LD(u32,4,(464u+r3),4299898u);
r6=(28u+r5);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419ca4;
L419c87:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L419c90:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4299920u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4299922u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4299924u);r4=p;}
r1=(0u+r6+(r5<<0));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4299933u,4299928u);r4=p;pc=t;goto out;}
L419c9d:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4299920u;goto out_flags;}goto L419c90;}
L419ca4:steps+=5;
r7=LD(u32,4,(464u+r3),4299940u);
r2=LD(u32,4,(24u+r4),4299946u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4299950u);r4=p;}
r0=(4294967268u+r7);
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4299959u,4299954u);r4=p;pc=t;goto out;}
L419cb7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(464u+r3),4299962u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(464u+r3),z,4299962u);}
L419cc1:steps+=2;
r0=r3;
{u32 t=4299344u,p=r4-4;ST(u32,4,p,4299976u,4299971u);r4=p;pc=t;goto out;}
L419cc8:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4299976u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L419cdc;
L419ccf:steps+=3;
r0=LD(u32,4,(48u+r4),4299983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4299987u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4299993u,4299988u);r4=p;pc=t;goto out;}
L419cd9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L419cdc:steps+=9;
r1=LD(u32,4,(28u+r4),4299996u);
ST(u32,4,(0u+X->fs),r1,4300000u);
{u32 x=LD(u32,4,r4,4300007u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4300008u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4300009u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4300010u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4300011u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4300015u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f419d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4300032u:goto L419d00;
case 4300071u:goto L419d27;
case 4300088u:goto L419d38;
case 4300101u:goto L419d45;
case 4300118u:goto L419d56;
case 4300126u:goto L419d5e;
default:goto out_flags;}
L419d00:steps+=10;
r0=LD(u32,4,(388u+r1),4300032u);
r0=LD(u32,4,(800u+r0),4300038u);
r2=LD(u32,4,(224u+r0),4300044u);
r0=LD(u32,4,(228u+r0),4300050u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4300056u);r4=p;}
r6=LD(u32,4,(236u+r1),4300057u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4300063u);r4=p;}
r7=(4294967281u+r6);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L419d5e;
L419d27:steps+=5;
r7=LD(u32,4,(268u+r1),4300071u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=(15u+r7+(r6<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L419d5e;
L419d38:steps+=4;
r2=LD(u32,4,(240u+r1),4300088u);
r6=(4294967281u+r2);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L419d5e;
L419d45:steps+=5;
r1=LD(u32,4,(272u+r1),4300101u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=(15u+r1+(r2<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L419d5e;
L419d56:steps+=4;
{u32 x=LD(u32,4,r4,4300118u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4300124u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4300125u);r4+=4;goto out;}
L419d5e:steps+=4;
{u32 x=LD(u32,4,r4,4300126u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4300129u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4300130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f419d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4300144u:goto L419d70;
case 4300201u:goto L419da9;
case 4300260u:goto L419de4;
case 4300271u:goto L419def;
case 4300275u:goto L419df3;
case 4300280u:goto L419df8;
case 4300288u:goto L419e00;
case 4300292u:goto L419e04;
case 4300297u:goto L419e09;
case 4300302u:goto L419e0e;
case 4300307u:goto L419e13;
case 4300312u:goto L419e18;
case 4300314u:goto L419e1a;
case 4300335u:goto L419e2f;
case 4300351u:goto L419e3f;
case 4300355u:goto L419e43;
case 4300360u:goto L419e48;
case 4300366u:goto L419e4e;
case 4300370u:goto L419e52;
case 4300375u:goto L419e57;
case 4300380u:goto L419e5c;
case 4300385u:goto L419e61;
case 4300394u:goto L419e6a;
case 4300402u:goto L419e72;
case 4300423u:goto L419e87;
case 4300439u:goto L419e97;
case 4300443u:goto L419e9b;
case 4300448u:goto L419ea0;
case 4300454u:goto L419ea6;
case 4300458u:goto L419eaa;
case 4300463u:goto L419eaf;
case 4300468u:goto L419eb4;
case 4300473u:goto L419eb9;
case 4300478u:goto L419ebe;
case 4300480u:goto L419ec0;
case 4300484u:goto L419ec4;
case 4300490u:goto L419eca;
case 4300510u:goto L419ede;
case 4300516u:goto L419ee4;
case 4300524u:goto L419eec;
case 4300530u:goto L419ef2;
case 4300547u:goto L419f03;
case 4300549u:goto L419f05;
case 4300553u:goto L419f09;
case 4300557u:goto L419f0d;
case 4300565u:goto L419f15;
case 4300571u:goto L419f1b;
case 4300587u:goto L419f2b;
case 4300593u:goto L419f31;
case 4300597u:goto L419f35;
case 4300603u:goto L419f3b;
case 4300620u:goto L419f4c;
case 4300624u:goto L419f50;
case 4300630u:goto L419f56;
case 4300636u:goto L419f5c;
case 4300652u:goto L419f6c;
case 4300658u:goto L419f72;
case 4300662u:goto L419f76;
case 4300668u:goto L419f7c;
case 4300685u:goto L419f8d;
default:goto out_flags;}
L419d70:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4300144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4300153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4300154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4300155u);r4=p;}
r6=r1;
r0=LD(u32,4,(388u+r6),4300158u);
r0=LD(u32,4,(800u+r0),4300164u);
r1=LD(u32,4,(228u+r0),4300170u);
r2=LD(u32,4,(0u+r6),4300176u);
r0=LD(u32,4,(224u+r0),4300178u);
r2=LD(u32,4,(208u+r2),4300184u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4300190u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4300191u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4300192u);r4=p;}
r1=r6;
ST(u32,4,(28u+r4),r6,4300195u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4300201u,4300199u);r4=p;pc=t;goto out;}
L419da9:steps+=11;
r0=LD(u32,4,(388u+r6),4300201u);
r0=LD(u32,4,(800u+r0),4300207u);
r1=LD(u32,4,(224u+r0),4300213u);
r2=LD(u32,4,(228u+r0),4300219u);
{u32 x=r6,y=(392u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(28u+r4);
r0=(32u+r4);
ST(u32,4,(24u+r4),r1,4300239u);
ST(u32,4,(16u+r4),r2,4300243u);
ST(u32,4,(28u+r4),2u,4300247u);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4300260u,4300255u);r4=p;pc=t;goto out;}
L419de4:steps+=4;
r7=LD(u32,4,(32u+r4),4300260u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),4300266u);
if(zf)goto L419df3;
L419def:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419df8;
L419df3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4300280u,4300275u);r4=p;pc=t;goto out;}
L419df8:steps+=3;
r5=LD(u32,4,(36u+r4),4300280u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419e18;
L419e00:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419e09;
L419e04:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4300297u,4300292u);r4=p;pc=t;goto out;}
L419e09:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r7),4300297u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419e13;
L419e0e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4300307u,4300302u);r4=p;pc=t;goto out;}
L419e13:steps+=2;
r5=LD(u32,4,(16u+r5),4300307u);
goto L419e1a;
L419e18:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L419e1a:steps+=4;
r3=(28u+r4);
r0=(32u+r4);
ST(u32,4,(28u+r4),0u,4300322u);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4300335u,4300330u);r4=p;pc=t;goto out;}
L419e2f:steps+=6;
r7=LD(u32,4,(0u+r0),4300335u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),4300339u);
r0=LD(u32,4,(4u+r6),4300342u);
ST(u32,4,(36u+r4),r0,4300345u);
if(zf)goto L419e43;
L419e3f:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419e48;
L419e43:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4300360u,4300355u);r4=p;pc=t;goto out;}
L419e48:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4300360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419e6a;
L419e4e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419e57;
L419e52:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4300375u,4300370u);r4=p;pc=t;goto out;}
L419e57:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),4300375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419e61;
L419e5c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4300385u,4300380u);r4=p;pc=t;goto out;}
L419e61:steps+=3;
r1=LD(u32,4,(16u+r3),4300385u);
ST(u32,4,(28u+r4),r1,4300388u);
goto L419e72;
L419e6a:steps+=1;
ST(u32,4,(28u+r4),0u,4300394u);
L419e72:steps+=4;
r3=(32u+r4);
r0=(40u+r4);
ST(u32,4,(32u+r4),1u,4300410u);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4300423u,4300418u);r4=p;pc=t;goto out;}
L419e87:steps+=6;
r7=LD(u32,4,(0u+r0),4300423u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r6),4300427u);
r3=LD(u32,4,(4u+r0),4300430u);
ST(u32,4,(36u+r4),r2,4300433u);
if(zf)goto L419e9b;
L419e97:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419ea0;
L419e9b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4300448u,4300443u);r4=p;pc=t;goto out;}
L419ea0:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4300448u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419ebe;
L419ea6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419eaf;
L419eaa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4300463u,4300458u);r4=p;pc=t;goto out;}
L419eaf:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),4300463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419eb9;
L419eb4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4300473u,4300468u);r4=p;pc=t;goto out;}
L419eb9:steps+=2;
r6=LD(u32,4,(16u+r3),4300473u);
goto L419ec0;
L419ebe:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L419ec0:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419f05;
L419ec4:steps+=2;
{u32 x=LD(u8,1,(86u+r5),4300484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419f05;
L419eca:steps+=7;
r0=LD(u32,4,(48u+r5),4300490u);
r7=LD(u32,4,(24u+r4),4300493u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r5),4300499u);
r2=LD(u32,4,(56u+r5),4300502u);
r3=LD(u32,4,(60u+r5),4300505u);
if((sf^of))goto L419f09;
L419ede:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L419f09;
L419ee4:steps+=3;
r5=LD(u32,4,(16u+r4),4300516u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L419f0d;
L419eec:steps+=3;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L419f0d;
L419ef2:steps+=4;
r0=LD(u32,4,(20u+r4),4300530u);
r1=LD(u32,4,(388u+r0),4300534u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4300540u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4300547u,4300542u);r4=p;pc=t;goto out;}
L419f03:steps+=1;
goto L419f0d;
L419f05:steps+=1;
r7=LD(u32,4,(24u+r4),4300549u);
L419f09:steps+=1;
r5=LD(u32,4,(16u+r4),4300553u);
L419f0d:steps+=3;
r1=LD(u32,4,(28u+r4),4300557u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419f4c;
L419f15:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4300565u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419f4c;
L419f1b:steps+=6;
r0=LD(u32,4,(48u+r1),4300571u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r1),4300576u);
r3=LD(u32,4,(56u+r1),4300579u);
r1=LD(u32,4,(60u+r1),4300582u);
if((sf^of))goto L419f4c;
L419f2b:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L419f4c;
L419f31:steps+=2;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L419f4c;
L419f35:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L419f4c;
L419f3b:steps+=4;
r1=LD(u32,4,(20u+r4),4300603u);
r1=LD(u32,4,(388u+r1),4300607u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4300613u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4300620u,4300615u);r4=p;pc=t;goto out;}
L419f4c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419f8d;
L419f50:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4300624u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L419f8d;
L419f56:steps+=2;
{u32 x=LD(u8,1,(84u+r6),4300630u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419f8d;
L419f5c:steps+=6;
r0=LD(u32,4,(48u+r6),4300636u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r6),4300641u);
r2=LD(u32,4,(56u+r6),4300644u);
r6=LD(u32,4,(60u+r6),4300647u);
if((sf^of))goto L419f8d;
L419f6c:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L419f8d;
L419f72:steps+=2;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L419f8d;
L419f76:steps+=3;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L419f8d;
L419f7c:steps+=4;
r2=LD(u32,4,(20u+r4),4300668u);
r1=LD(u32,4,(388u+r2),4300672u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4300678u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4300685u,4300680u);r4=p;pc=t;goto out;}
L419f8d:steps+=7;
{u32 x=LD(u32,4,r4,4300685u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4300686u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4300687u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4300688u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4300691u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4300692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f419fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4300704u:goto L419fa0;
case 4300723u:goto L419fb3;
case 4300733u:goto L419fbd;
case 4300759u:goto L419fd7;
case 4300763u:goto L419fdb;
case 4300768u:goto L419fe0;
case 4300772u:goto L419fe4;
case 4300776u:goto L419fe8;
case 4300781u:goto L419fed;
case 4300788u:goto L419ff4;
case 4300792u:goto L419ff8;
case 4300797u:goto L419ffd;
case 4300801u:goto L41a001;
case 4300813u:goto L41a00d;
default:goto out_flags;}
L419fa0:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4300707u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4300708u);r4=p;}
r5=LD(u32,4,(20u+r4),4300709u);
{u32 x=r5,y=(LD(u32,4,(452u+r0),4300713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4300719u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4300720u);r4=p;}
if(!zf)goto L419fbd;
L419fb3:steps+=1;
ST(u32,4,(452u+r0),0u,4300723u);
L419fbd:steps+=8;
r1=LD(u32,4,(444u+r0),4300733u);
r3=(440u+r0);
r0=r1;
r0=LD(u32,4,(0u+r0),4300747u);
r7=r3;
ST(u32,4,(20u+r4),r0,4300751u);
r2=r3;
r6=r0;
L419fd7:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419fe4;
L419fdb:steps+=2;
{u32 x=LD(u32,4,(8u+r6),4300763u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419fe4;
L419fe0:steps+=2;
r6=LD(u32,4,(0u+r6),4300768u);
{if(steps>=X->end){pc=4300759u;goto out_flags;}goto L419fd7;}
L419fe4:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419fed;
L419fe8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4300781u,4300776u);r4=p;pc=t;goto out;}
L419fed:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),4300783u);
if(zf)goto L419ff8;
L419ff4:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L419ffd;
L419ff8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4300797u,4300792u);r4=p;pc=t;goto out;}
L419ffd:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a00d;
L41a001:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4300801u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4300802u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4300807u);r4=p;}
{u32 t=5536304u,p=r4-4;ST(u32,4,p,4300813u,4300808u);r4=p;pc=t;goto out;}
L41a00d:steps+=6;
{u32 x=LD(u32,4,r4,4300813u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4300814u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4300815u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4300816u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4300820u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4300832u:goto L41a020;
case 4300858u:goto L41a03a;
default:goto out_flags;}
L41a020:steps+=7;
r0=LD(u32,4,(388u+r1),4300832u);
r1=LD(u32,4,(800u+r0),4300838u);
r2=LD(u32,4,(0u+r1),4300844u);
r0=LD(u32,4,(2464u+r0),4300846u);
r2=LD(u32,4,(44u+r2),4300852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4300855u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4300858u,4300856u);r4=p;pc=t;goto out;}
L41a03a:steps+=1;
{pc=LD(u32,4,r4,4300858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4300864u:goto L41a040;
case 4300889u:goto L41a059;
default:goto out_flags;}
L41a040:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4300864u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4300865u);r4=p;}
r0=(392u+r1);
r3=(4u+r4);
ST(u32,4,(4u+r4),1u,4300876u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4300889u,4300884u);r4=p;pc=t;goto out;}
L41a059:steps+=7;
r0=LD(u32,4,(0u+r0),4300889u);
r0=LD(u32,4,(344u+r0),4300891u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(12u+r4),4300897u)))<<0)&255u);
ST(u8,1,(356u+r0),((r1>>0)&255u),4300901u);
{u32 x=LD(u32,4,r4,4300907u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4300908u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4300909u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4300912u:goto L41a070;
case 4300934u:goto L41a086;
case 4300947u:goto L41a093;
case 4300989u:goto L41a0bd;
case 4301023u:goto L41a0df;
case 4301024u:goto L41a0e0;
case 4301039u:goto L41a0ef;
case 4301060u:goto L41a104;
case 4301069u:goto L41a10d;
case 4301083u:goto L41a11b;
case 4301088u:goto L41a120;
case 4301103u:goto L41a12f;
case 4301124u:goto L41a144;
case 4301170u:goto L41a172;
default:goto out_flags;}
L41a070:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4300912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4300918u);r4=p;}
{u32 x=LD(u8,1,(8u+r5),4300919u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4300923u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4300924u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4300925u);r4=p;}
r6=r1;
if(zf)goto L41a10d;
L41a086:steps+=2;
{u32 x=LD(u8,1,(233u+r6),4300934u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a172;
L41a093:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4300947u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300947u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(388u+r6),4300949u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4300957u;if(X->exec(X->cpu,5,67697274519848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4300957u;}LOAD_REGS;LOAD_FLAGS;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4300965u);r4=p;}
ST(u8,1,(233u+r6),((r3>>0)&255u),4300966u);
ST(u8,1,(232u+r6),((r3>>0)&255u),4300972u);
ST(u32,4,(284u+r6),r7,4300978u);
{u32 t=4463632u,p=r4-4;ST(u32,4,p,4300989u,4300984u);r4=p;pc=t;goto out;}
L41a0bd:steps+=6;
r0=LD(u32,4,(388u+r6),4300989u);
r1=LD(u32,4,(2464u+r0),4300995u);
ST(u8,1,(248u+r1),((r3>>0)&255u),4301001u);
{u32 x=LD(u32,4,(400u+r6),4301007u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4301013u);
if((cf|zf))goto L41a172;
L41a0df:steps+=1;

L41a0e0:steps+=3;
r3=(12u+r4);
r0=(392u+r6);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4301039u,4301034u);r4=p;pc=t;goto out;}
L41a0ef:steps+=6;
r2=LD(u32,4,(0u+r0),4301039u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(124u+r2),0u,4301044u);
{u32 x=r7,y=(LD(u32,4,(400u+r6),4301048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4301054u);
if(cf){if(steps>=X->end){pc=4301024u;goto out_flags;}goto L41a0e0;}
L41a104:steps+=6;
{u32 x=LD(u32,4,r4,4301060u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4301061u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4301062u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4301065u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4301066u);r4+=8;goto out;}
L41a10d:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(400u+r6),4301071u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4301077u);
if((cf|zf))goto L41a144;
L41a11b:steps+=1;
goto L41a120;
L41a120:steps+=3;
r3=(12u+r4);
r0=(392u+r6);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4301103u,4301098u);r4=p;pc=t;goto out;}
L41a12f:steps+=6;
r0=LD(u32,4,(0u+r0),4301103u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(124u+r0),1u,4301108u);
{u32 x=r7,y=(LD(u32,4,(400u+r6),4301112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4301118u);
if(cf){if(steps>=X->end){pc=4301088u;goto out_flags;}goto L41a120;}
L41a144:steps+=8;
r1=LD(u32,4,(388u+r6),4301124u);
ST(u8,1,(233u+r6),0u,4301130u);
ST(u8,1,(232u+r6),0u,4301137u);
r2=LD(u32,4,(2464u+r1),4301144u);
ST(u8,1,(248u+r2),0u,4301150u);
r1=LD(u32,4,(388u+r6),4301157u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4301163u);r4=p;}
{u32 t=4463632u,p=r4-4;ST(u32,4,p,4301170u,4301165u);r4=p;pc=t;goto out;}
L41a172:steps+=6;
{u32 x=LD(u32,4,r4,4301170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4301171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4301172u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4301175u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4301176u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301184u:goto L41a180;
default:goto out_flags;}
L41a180:steps+=5;
r0=LD(u32,4,(4u+r4),4301184u);
r2=LD(u32,4,(8u+r4),4301188u);
ST(u32,4,(276u+r1),r0,4301192u);
ST(u32,4,(280u+r1),r2,4301198u);
{pc=LD(u32,4,r4,4301204u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301216u:goto L41a1a0;
default:goto out_flags;}
L41a1a0:steps+=2;
{u32 x=LD(u32,4,(72u+r1),4301216u),y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r1),z,4301216u);}
{pc=LD(u32,4,r4,4301220u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301232u:goto L41a1b0;
case 4301259u:goto L41a1cb;
default:goto out_flags;}
L41a1b0:steps+=7;
r2=LD(u32,4,(4u+r4),4301232u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4301240u);r4=p;}
r0=LD(u32,4,(388u+r1),4301241u);
r0=LD(u32,4,(2428u+r0),4301247u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4301253u);r4=p;}
{u32 t=4840512u,p=r4-4;ST(u32,4,p,4301259u,4301254u);r4=p;pc=t;goto out;}
L41a1cb:steps+=6;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4301270u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301280u:goto L41a1e0;
case 4301307u:goto L41a1fb;
default:goto out_flags;}
L41a1e0:steps+=7;
r2=LD(u32,4,(4u+r4),4301280u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4301288u);r4=p;}
r0=LD(u32,4,(388u+r1),4301289u);
r0=LD(u32,4,(2428u+r0),4301295u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4301301u);r4=p;}
{u32 t=4840512u,p=r4-4;ST(u32,4,p,4301307u,4301302u);r4=p;pc=t;goto out;}
L41a1fb:steps+=6;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4301318u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301328u:goto L41a210;
case 4301355u:goto L41a22b;
default:goto out_flags;}
L41a210:steps+=7;
r2=LD(u32,4,(4u+r4),4301328u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4301336u);r4=p;}
r0=LD(u32,4,(388u+r1),4301337u);
r0=LD(u32,4,(2428u+r0),4301343u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4301349u);r4=p;}
{u32 t=4840512u,p=r4-4;ST(u32,4,p,4301355u,4301350u);r4=p;pc=t;goto out;}
L41a22b:steps+=6;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4301366u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301376u:goto L41a240;
case 4301382u:goto L41a246;
case 4301391u:goto L41a24f;
case 4301404u:goto L41a25c;
default:goto out_flags;}
L41a240:steps+=3;
r0=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301378u);r4=p;}
r6=(1u+r0);
L41a246:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4301382u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4301382u;goto out_flags;}goto L41a246;}
L41a24f:steps+=5;
r1=LD(u32,4,(8u+r4),4301391u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4301397u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4301398u);r4=p;}
{u32 t=4307856u,p=r4-4;ST(u32,4,p,4301404u,4301399u);r4=p;pc=t;goto out;}
L41a25c:steps+=2;
{u32 x=LD(u32,4,r4,4301404u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4301405u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301408u:goto L41a260;
case 4301427u:goto L41a273;
case 4301431u:goto L41a277;
case 4301433u:goto L41a279;
case 4301449u:goto L41a289;
case 4301455u:goto L41a28f;
case 4301457u:goto L41a291;
case 4301468u:goto L41a29c;
case 4301500u:goto L41a2bc;
default:goto out_flags;}
L41a260:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4301408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4301417u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4301421u);r4=p;}
r7=(4u+r6);
if(cf)goto L41a277;
L41a273:steps+=2;
r0=LD(u32,4,(0u+r7),4301427u);
goto L41a279;
L41a277:steps+=1;
r0=r7;
L41a279:steps+=6;
r1=LD(u32,4,(20u+r6),4301433u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301438u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4301439u);r4=p;}
r1=(16u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,4301449u,4301444u);r4=p;pc=t;goto out;}
L41a289:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4301449u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41a291;
L41a28f:steps+=1;
r7=LD(u32,4,(0u+r7),4301455u);
L41a291:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4301458u);r4=p;}
r1=(24u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,4301468u,4301463u);r4=p;pc=t;goto out;}
L41a29c:steps+=12;
r2=LD(u32,4,(12u+r4),4301468u);
r0=LD(u32,4,(8u+r4),4301472u);
r1=LD(u32,4,(20u+r4),4301476u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4301480u);r4=p;}
r2=LD(u32,4,(20u+r4),4301481u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4301485u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4301486u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4301487u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4301492u);r4=p;}
r0=r6;
{u32 t=4304336u,p=r4-4;ST(u32,4,p,4301500u,4301495u);r4=p;pc=t;goto out;}
L41a2bc:steps+=4;
{u32 x=LD(u32,4,r4,4301500u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4301503u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4301504u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301520u:goto L41a2d0;
case 4301526u:goto L41a2d6;
case 4301543u:goto L41a2e7;
case 4301549u:goto L41a2ed;
case 4301566u:goto L41a2fe;
default:goto out_flags;}
L41a2d0:steps+=2;
{u32 x=LD(u32,4,(24u+r1),4301520u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41a2ed;
L41a2d6:steps+=7;
r0=LD(u32,4,(4u+r1),4301526u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301529u);r4=p;}
r6=LD(u32,4,(8u+r4),4301530u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4301534u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4301535u);r4=p;}
r1=r6;
{u32 t=4308192u,p=r4-4;ST(u32,4,p,4301543u,4301538u);r4=p;pc=t;goto out;}
L41a2e7:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4301545u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4301546u);r4+=8;goto out;}
L41a2ed:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301549u);r4=p;}
r6=LD(u32,4,(8u+r4),4301550u);
r0=(4u+r1);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4301557u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4301558u);r4=p;}
r1=r6;
{u32 t=4308192u,p=r4-4;ST(u32,4,p,4301566u,4301561u);r4=p;pc=t;goto out;}
L41a2fe:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4301568u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4301569u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301584u:goto L41a310;
case 4301590u:goto L41a316;
case 4301595u:goto L41a31b;
case 4301598u:goto L41a31e;
case 4301617u:goto L41a331;
default:goto out_flags;}
L41a310:steps+=2;
{u32 x=LD(u32,4,(24u+r1),4301584u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41a31b;
L41a316:steps+=2;
r0=LD(u32,4,(4u+r1),4301590u);
goto L41a31e;
L41a31b:steps+=1;
r0=(4u+r1);
L41a31e:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301598u);r4=p;}
r6=LD(u32,4,(8u+r4),4301599u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4301603u);r4=p;}
r1=LD(u32,4,(20u+r1),4301604u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4301609u);r4=p;}
r1=r6;
{u32 t=4308192u,p=r4-4;ST(u32,4,p,4301617u,4301612u);r4=p;pc=t;goto out;}
L41a331:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4301619u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4301620u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301632u:goto L41a340;
case 4301665u:goto L41a361;
default:goto out_flags;}
L41a340:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4301632u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4301635u);
ST(u32,4,(24u+r6),15u,4301638u);
ST(u32,4,(0u+r4),r0,4301645u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4301648u);
r0=LD(u32,4,(8u+r4),4301651u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4301655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4301656u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4301657u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4301665u,4301660u);r4=p;pc=t;goto out;}
L41a361:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4301667u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4301668u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301680u:goto L41a370;
case 4301696u:goto L41a380;
case 4301705u:goto L41a389;
case 4301720u:goto L41a398;
default:goto out_flags;}
L41a370:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301680u);r4=p;}
r6=LD(u32,4,(8u+r4),4301681u);
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4301687u);r4=p;}
r7=(1u+r0);
goto L41a380;
L41a380:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4301696u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4301696u;goto out_flags;}goto L41a380;}
L41a389:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4301707u);r4=p;}
r0=LD(u32,4,(20u+r1),4301708u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301711u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4301712u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4301713u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4301720u,4301715u);r4=p;pc=t;goto out;}
L41a398:steps+=3;
{u32 x=LD(u32,4,r4,4301720u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4301721u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4301722u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301728u:goto L41a3a0;
case 4301743u:goto L41a3af;
case 4301748u:goto L41a3b4;
default:goto out_flags;}
L41a3a0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4301728u);r4=p;}
r3=LD(u32,4,(4u+r7),4301729u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4301732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4301735u);
if((cf|zf))goto L41a3b4;
L41a3af:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4301748u,4301743u);r4=p;pc=t;goto out;}
L41a3b4:steps+=5;
ST(u32,4,(4u+r6),r3,4301748u);
ST(u32,4,(0u+r6),r7,4301751u);
r0=r6;
{u32 x=LD(u32,4,r4,4301755u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4301756u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301760u:goto L41a3c0;
case 4301777u:goto L41a3d1;
case 4301781u:goto L41a3d5;
case 4301789u:goto L41a3dd;
case 4301793u:goto L41a3e1;
case 4301805u:goto L41a3ed;
case 4301823u:goto L41a3ff;
case 4301830u:goto L41a406;
case 4301835u:goto L41a40b;
case 4301850u:goto L41a41a;
default:goto out_flags;}
L41a3c0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4301760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),4301766u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4301774u);r4=p;}
if(!zf)goto L41a3d5;
L41a3d1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L41a3dd;
L41a3d5:steps+=3;
r2=LD(u32,4,(8u+r6),4301781u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L41a3dd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a3ff;
L41a3e1:steps+=5;
r0=LD(u32,4,(12u+r6),4301793u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41a3ff;
L41a3ed:steps+=9;
r0=LD(u32,4,(8u+r6),4301805u);
r1=LD(u32,4,(0u+r3),4301808u);
ST(u32,4,(0u+r0),r1,4301810u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4301815u);
{u32 x=LD(u32,4,r4,4301818u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4301821u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4301822u);r4+=4;goto out;}
L41a3ff:steps+=3;
r7=LD(u32,4,(8u+r6),4301823u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41a40b;
L41a406:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4301835u,4301830u);r4=p;pc=t;goto out;}
L41a40b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4301835u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301836u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4301837u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4301842u);r4=p;}
r0=r6;
{u32 t=4304704u,p=r4-4;ST(u32,4,p,4301850u,4301845u);r4=p;pc=t;goto out;}
L41a41a:steps+=4;
{u32 x=LD(u32,4,r4,4301850u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4301853u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4301854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301856u:goto L41a420;
case 4301876u:goto L41a434;
case 4301889u:goto L41a441;
case 4301892u:goto L41a444;
default:goto out_flags;}
L41a420:steps+=8;
r0=LD(u32,4,(8u+r7),4301856u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301859u);r4=p;}
r6=LD(u32,4,(12u+r4),4301860u);
r1=(4u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41a444;
L41a434:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4301880u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4301881u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4301882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301883u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4301889u,4301884u);r4=p;pc=t;goto out;}
L41a441:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41a444:steps+=7;
r0=LD(u32,4,(8u+r4),4301892u);
{u32 x=LD(u32,4,(8u+r7),4301896u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4301896u);}
ST(u32,4,(0u+r3),r0,4301900u);
ST(u32,4,(4u+r3),r6,4301902u);
r0=r3;
{u32 x=LD(u32,4,r4,4301907u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4301908u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4301920u:goto L41a460;
case 4301940u:goto L41a474;
case 4301956u:goto L41a484;
case 4301961u:goto L41a489;
case 4301986u:goto L41a4a2;
case 4301991u:goto L41a4a7;
case 4301998u:goto L41a4ae;
case 4302008u:goto L41a4b8;
case 4302010u:goto L41a4ba;
case 4302018u:goto L41a4c2;
case 4302023u:goto L41a4c7;
case 4302051u:goto L41a4e3;
case 4302065u:goto L41a4f1;
case 4302076u:goto L41a4fc;
default:goto out_flags;}
L41a460:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4301923u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4301924u);r4=p;}
r5=LD(u32,4,(28u+r4),4301925u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4301929u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4301930u);r4=p;}
r7=r0;
r0=LD(u32,4,(0u+r5),4301933u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41a4b8;
L41a474:steps+=7;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4301942u);r4=p;}
r7=LD(u32,4,(8u+r5),4301943u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r5),4301949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
if((cf|zf))goto L41a489;
L41a484:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4301961u,4301956u);r4=p;pc=t;goto out;}
L41a489:steps+=7;
ST(u32,4,(0u+r6),0u,4301961u);
ST(u32,4,(4u+r6),r7,4301967u);
ST(u32,4,(8u+r6),0u,4301970u);
ST(u32,4,(0u+r6),r5,4301977u);
r7=LD(u32,4,(0u+r5),4301979u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41a4a7;
L41a4a2:steps+=1;
{u32 t=4315088u,p=r4-4;ST(u32,4,p,4301991u,4301986u);r4=p;pc=t;goto out;}
L41a4a7:steps+=2;
r0=r5;
{u32 t=4305328u,p=r4-4;ST(u32,4,p,4301998u,4301993u);r4=p;pc=t;goto out;}
L41a4ae:steps+=6;
{u32 x=LD(u32,4,r4,4301998u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4301999u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4302000u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4302001u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4302005u);r4+=8;goto out;}
L41a4b8:steps+=1;
if(!cf)goto L41a4fc;
L41a4ba:steps+=3;
r6=LD(u32,4,(8u+r5),4302010u);
{u32 x=r6,y=(LD(u32,4,(12u+r5),4302013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41a4c7;
L41a4c2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302023u,4302018u);r4=p;pc=t;goto out;}
L41a4c7:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
r1=r5;
ST(u32,4,(36u+r4),r6,4302030u);
ST(u32,4,(40u+r4),0u,4302034u);
ST(u32,4,(32u+r4),r5,4302042u);
{u32 t=4304960u,p=r4-4;ST(u32,4,p,4302051u,4302046u);r4=p;pc=t;goto out;}
L41a4e3:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
r0=(44u+r4);
{u32 t=4307760u,p=r4-4;ST(u32,4,p,4302065u,4302060u);r4=p;pc=t;goto out;}
L41a4f1:steps+=4;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4302069u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4302070u);r4=p;}
{u32 t=4305024u,p=r4-4;ST(u32,4,p,4302076u,4302071u);r4=p;pc=t;goto out;}
L41a4fc:steps+=6;
{u32 x=LD(u32,4,r4,4302076u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4302077u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4302078u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4302079u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4302083u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302096u:goto L41a510;
case 4302116u:goto L41a524;
case 4302121u:goto L41a529;
case 4302137u:goto L41a539;
case 4302142u:goto L41a53e;
case 4302164u:goto L41a554;
case 4302191u:goto L41a56f;
case 4302196u:goto L41a574;
default:goto out_flags;}
L41a510:steps+=9;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4302099u);r4=p;}
r5=LD(u32,4,(32u+r4),4302100u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302104u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4302107u);r4=p;}
r7=LD(u32,4,(8u+r6),4302108u);
{u32 x=r7,y=(LD(u32,4,(12u+r6),4302111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41a529;
L41a524:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302121u,4302116u);r4=p;pc=t;goto out;}
L41a529:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,4302123u);
ST(u32,4,(20u+r4),0u,4302127u);
if(!zf)goto L41a53e;
L41a539:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302142u,4302137u);r4=p;pc=t;goto out;}
L41a53e:steps+=6;
r7=LD(u32,4,(44u+r4),4302142u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4302146u);r4=p;}
r3=(28u+r4);
r0=(16u+r4);
ST(u32,4,(16u+r4),r6,4302155u);
{u32 t=4307760u,p=r4-4;ST(u32,4,p,4302164u,4302159u);r4=p;pc=t;goto out;}
L41a554:steps+=9;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),4302166u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4302169u);
r1=LD(u32,4,(8u+r6),4302172u);
ST(u32,4,(0u+r5),0u,4302175u);
ST(u32,4,(4u+r5),r0,4302182u);
ST(u32,4,(8u+r5),r1,4302185u);
{u32 x=LD(u32,4,r4,4302188u);r4+=4;r3=x;}
if(!zf)goto L41a574;
L41a56f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302196u,4302191u);r4=p;pc=t;goto out;}
L41a574:steps+=8;
r2=LD(u32,4,(0u+r6),4302196u);
{u32 x=LD(u32,4,r4,4302198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4302199u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,4302200u);
r0=r5;
{u32 x=LD(u32,4,r4,4302205u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4302209u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302224u:goto L41a590;
case 4302264u:goto L41a5b8;
case 4302280u:goto L41a5c8;
case 4302304u:goto L41a5e0;
case 4302312u:goto L41a5e8;
case 4302325u:goto L41a5f5;
case 4302334u:goto L41a5fe;
case 4302337u:goto L41a601;
default:goto out_flags;}
L41a590:steps+=15;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4302224u);r4=p;}
r1=LD(u32,4,(8u+r4),4302225u);
r2=LD(u32,4,(8u+r4),4302229u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4302233u);r4=p;}
r5=LD(u32,4,(16u+r4),4302234u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4302238u);r4=p;}
r7=LD(u32,4,(8u+r6),4302239u);
ST(u8,1,(8u+r4),0u,4302242u);
r0=LD(u32,4,(8u+r4),4302247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4302251u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4302252u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4302253u);r4=p;}
r1=(28u+r5);
r0=r5;
{u32 t=4224048u,p=r4-4;ST(u32,4,p,4302264u,4302259u);r4=p;pc=t;goto out;}
L41a5b8:steps+=5;
r0=LD(u32,4,(28u+r4),4302264u);
r7=LD(u32,4,(8u+r6),4302268u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4302271u);r4=p;}
r0=(4294967268u+r7);
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4302280u,4302275u);r4=p;pc=t;goto out;}
L41a5c8:steps+=10;
r1=LD(u32,4,(32u+r4),4302280u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),4302287u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4302287u);}
{u32 x=LD(u32,4,r4,4302291u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r5,4302292u);
ST(u32,4,(0u+r3),r1,4302295u);
r0=r3;
{u32 x=LD(u32,4,r4,4302299u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4302300u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4302301u);r4+=12;goto out;}
L41a5e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4302304u);r4=p;}
r0=LD(u32,4,(4u+r6),4302305u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a601;
L41a5e8:steps+=5;
r1=LD(u32,4,(0u+r4),4302312u);
r2=LD(u32,4,(8u+r6),4302315u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4302318u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4302319u);r4=p;}
{u32 t=4324592u,p=r4-4;ST(u32,4,p,4302325u,4302320u);r4=p;pc=t;goto out;}
L41a5f5:steps+=3;
r0=LD(u32,4,(4u+r6),4302325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4302328u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4302334u,4302329u);r4=p;pc=t;goto out;}
L41a5fe:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41a601:steps+=5;
ST(u32,4,(4u+r6),0u,4302337u);
ST(u32,4,(8u+r6),0u,4302344u);
ST(u32,4,(12u+r6),0u,4302351u);
{u32 x=LD(u32,4,r4,4302358u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4302359u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302368u:goto L41a620;
case 4302375u:goto L41a627;
case 4302401u:goto L41a641;
case 4302406u:goto L41a646;
default:goto out_flags;}
L41a620:steps+=3;
r0=LD(u32,4,(4u+r6),4302368u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a641;
L41a627:steps+=10;
r1=LD(u32,4,(8u+r6),4302375u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4302385u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4302385u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41a646;
L41a641:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302406u,4302401u);r4=p;pc=t;goto out;}
L41a646:steps+=4;
r1=LD(u32,4,(4u+r6),4302406u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,4302415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302416u:goto L41a650;
case 4302438u:goto L41a666;
case 4302443u:goto L41a66b;
case 4302451u:goto L41a673;
case 4302456u:goto L41a678;
case 4302470u:goto L41a686;
default:goto out_flags;}
L41a650:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4302416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4302425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302426u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4302427u);r4=p;}
r7=r0;
r3=LD(u32,4,(8u+r7),4302430u);
{u32 x=LD(u32,4,(4u+r7),4302433u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41a66b;
L41a666:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302443u,4302438u);r4=p;pc=t;goto out;}
L41a66b:steps+=3;
r6=LD(u32,4,(4u+r7),4302443u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4302446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41a678;
L41a673:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302456u,4302451u);r4=p;pc=t;goto out;}
L41a678:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4302456u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4302457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302458u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4302459u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4302464u);r4=p;}
{u32 t=4305856u,p=r4-4;ST(u32,4,p,4302470u,4302465u);r4=p;pc=t;goto out;}
L41a686:steps+=6;
{u32 x=LD(u32,4,r4,4302470u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4302471u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4302472u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4302475u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4302476u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302480u:goto L41a690;
case 4302503u:goto L41a6a7;
case 4302512u:goto L41a6b0;
case 4302517u:goto L41a6b5;
case 4302522u:goto L41a6ba;
case 4302526u:goto L41a6be;
case 4302532u:goto L41a6c4;
case 4302541u:goto L41a6cd;
case 4302548u:goto L41a6d4;
case 4302579u:goto L41a6f3;
case 4302584u:goto L41a6f8;
case 4302588u:goto L41a6fc;
case 4302593u:goto L41a701;
case 4302598u:goto L41a706;
case 4302603u:goto L41a70b;
default:goto out_flags;}
L41a690:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4302480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(4u+r0),4302486u);
r1=LD(u32,4,(4u+r2),4302489u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),4302495u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302499u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4302500u);r4=p;}
if(!zf)goto L41a6c4;
L41a6a7:steps+=2;
r6=LD(u32,4,(0u+r3),4302503u);
r4=(0u+r4);
L41a6b0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4302512u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41a6ba;
L41a6b5:steps+=2;
r1=LD(u32,4,(8u+r1),4302517u);
goto L41a6be;
L41a6ba:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4302524u);
L41a6be:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4302526u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4302512u;goto out_flags;}goto L41a6b0;}
L41a6c4:steps+=4;
{u32 x=r2,y=(LD(u32,4,(4u+r0),4302532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
r6=r0;
if(zf)goto L41a6d4;
L41a6cd:steps+=3;
r1=LD(u32,4,(0u+r3),4302541u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),4302543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41a6f8;
L41a6d4:steps+=10;
r2=LD(u32,4,(0u+r3),4302548u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4302550u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302551u);r4=p;}
r1=(16u+r4);
ST(u32,4,(16u+r4),r2,4302556u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4302560u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4302565u);r4=p;}
ST(u32,4,(28u+r4),0u,4302566u);
{u32 t=4305984u,p=r4-4;ST(u32,4,p,4302579u,4302574u);r4=p;pc=t;goto out;}
L41a6f3:steps+=2;
r6=LD(u32,4,(0u+r0),4302579u);
r7=LD(u32,4,(4u+r0),4302581u);
L41a6f8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a701;
L41a6fc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302593u,4302588u);r4=p;pc=t;goto out;}
L41a701:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4302593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a70b;
L41a706:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302603u,4302598u);r4=p;pc=t;goto out;}
L41a70b:steps+=6;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,4302606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4302607u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4302610u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4302611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302624u:goto L41a720;
case 4302632u:goto L41a728;
case 4302641u:goto L41a731;
default:goto out_flags;}
L41a720:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302624u);r4=p;}
r6=r0;
{u32 t=5339776u,p=r4-4;ST(u32,4,p,4302632u,4302627u);r4=p;pc=t;goto out;}
L41a728:steps+=3;
r0=LD(u32,4,(4u+r6),4302632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4302635u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4302641u,4302636u);r4=p;pc=t;goto out;}
L41a731:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,4302644u);
{u32 x=LD(u32,4,r4,4302651u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4302652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302656u:goto L41a740;
case 4302673u:goto L41a751;
case 4302682u:goto L41a75a;
default:goto out_flags;}
L41a740:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4302656u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302657u);r4=p;}
r6=LD(u32,4,(4u+r3),4302658u);
r1=LD(u32,4,(4u+r6),4302661u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4302664u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4302665u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4302666u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302667u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,4302673u,4302668u);r4=p;pc=t;goto out;}
L41a751:steps+=3;
r1=r3;
r7=r0;
{u32 t=4311312u,p=r4-4;ST(u32,4,p,4302682u,4302677u);r4=p;pc=t;goto out;}
L41a75a:steps+=7;
ST(u32,4,(4u+r6),r7,4302682u);
r2=LD(u32,4,(4u+r7),4302685u);
ST(u32,4,(0u+r2),r7,4302688u);
{u32 x=LD(u32,4,r4,4302690u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4302691u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4302692u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4302693u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302704u:goto L41a770;
case 4302736u:goto L41a790;
case 4302740u:goto L41a794;
case 4302744u:goto L41a798;
case 4302749u:goto L41a79d;
case 4302755u:goto L41a7a3;
case 4302759u:goto L41a7a7;
case 4302764u:goto L41a7ac;
case 4302769u:goto L41a7b1;
case 4302774u:goto L41a7b6;
case 4302783u:goto L41a7bf;
case 4302796u:goto L41a7cc;
case 4302801u:goto L41a7d1;
case 4302811u:goto L41a7db;
case 4302830u:goto L41a7ee;
case 4302837u:goto L41a7f5;
case 4302848u:goto L41a800;
case 4302853u:goto L41a805;
case 4302858u:goto L41a80a;
case 4302862u:goto L41a80e;
default:goto out_flags;}
L41a770:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4302704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4302713u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4302715u);r4=p;}
r3=LD(u32,4,(8u+r5),4302716u);
r0=LD(u32,4,(4u+r3),4302719u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302722u);r4=p;}
r6=LD(u32,4,(0u+r0),4302723u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4302725u);r4=p;}
ST(u32,4,(20u+r4),r1,4302726u);
ST(u32,4,(16u+r4),r0,4302730u);
r7=r3;
L41a790:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a798;
L41a794:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a79d;
L41a798:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302749u,4302744u);r4=p;pc=t;goto out;}
L41a79d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(16u+r4),4302749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a80e;
L41a7a3:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a7ac;
L41a7a7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302764u,4302759u);r4=p;pc=t;goto out;}
L41a7ac:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4302764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a7b6;
L41a7b1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302774u,4302769u);r4=p;pc=t;goto out;}
L41a7b6:steps+=3;
r2=LD(u32,4,(20u+r4),4302774u);
{u32 x=LD(u32,4,(8u+r6),4302778u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a800;
L41a7bf:steps+=4;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4302783u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,4302786u);
ST(u32,4,(28u+r4),r6,4302790u);
if(!zf)goto L41a7d1;
L41a7cc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302801u,4302796u);r4=p;pc=t;goto out;}
L41a7d1:steps+=4;
r7=LD(u32,4,(8u+r5),4302801u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),4302804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r6),4302807u);
if(zf)goto L41a7f5;
L41a7db:steps+=7;
r0=LD(u32,4,(4u+r6),4302811u);
ST(u32,4,(0u+r0),r3,4302814u);
r1=LD(u32,4,(0u+r6),4302816u);
r2=LD(u32,4,(4u+r6),4302818u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302821u);r4=p;}
ST(u32,4,(4u+r1),r2,4302822u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4302830u,4302825u);r4=p;pc=t;goto out;}
L41a7ee:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),4302833u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4302833u);}
L41a7f5:steps+=4;
r7=LD(u32,4,(24u+r4),4302837u);
r6=r3;
r3=LD(u32,4,(8u+r5),4302843u);
{if(steps>=X->end){pc=4302736u;goto out_flags;}goto L41a790;}
L41a800:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4302848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a80a;
L41a805:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302858u,4302853u);r4=p;pc=t;goto out;}
L41a80a:steps+=2;
r6=LD(u32,4,(0u+r6),4302858u);
{if(steps>=X->end){pc=4302736u;goto out_flags;}goto L41a790;}
L41a80e:steps+=6;
{u32 x=LD(u32,4,r4,4302862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4302863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4302864u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4302867u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4302868u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302880u:goto L41a820;
case 4302891u:goto L41a82b;
case 4302895u:goto L41a82f;
case 4302903u:goto L41a837;
case 4302907u:goto L41a83b;
case 4302919u:goto L41a847;
case 4302937u:goto L41a859;
case 4302944u:goto L41a860;
case 4302949u:goto L41a865;
case 4302964u:goto L41a874;
default:goto out_flags;}
L41a820:steps+=5;
r1=LD(u32,4,(4u+r6),4302880u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4302888u);r4=p;}
if(!zf)goto L41a82f;
L41a82b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L41a837;
L41a82f:steps+=3;
r2=LD(u32,4,(8u+r6),4302895u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L41a837:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41a859;
L41a83b:steps+=5;
r0=LD(u32,4,(12u+r6),4302907u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41a859;
L41a847:steps+=8;
r0=LD(u32,4,(8u+r6),4302919u);
r1=LD(u32,4,(0u+r3),4302922u);
ST(u32,4,(0u+r0),r1,4302924u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4302929u);
{u32 x=LD(u32,4,r4,4302932u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4302936u);r4+=4;goto out;}
L41a859:steps+=3;
r7=LD(u32,4,(8u+r6),4302937u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41a865;
L41a860:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302949u,4302944u);r4=p;pc=t;goto out;}
L41a865:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4302949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4302950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4302951u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4302956u);r4=p;}
r0=r6;
{u32 t=4306496u,p=r4-4;ST(u32,4,p,4302964u,4302959u);r4=p;pc=t;goto out;}
L41a874:steps+=3;
{u32 x=LD(u32,4,r4,4302964u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4302968u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4302976u:goto L41a880;
case 4302990u:goto L41a88e;
case 4302995u:goto L41a893;
case 4303005u:goto L41a89d;
case 4303010u:goto L41a8a2;
default:goto out_flags;}
L41a880:steps+=6;
r0=LD(u32,4,(0u+r6),4302976u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),4302980u);
ST(u32,4,(0u+r7),r0,4302983u);
ST(u32,4,(4u+r7),r1,4302985u);
if(!zf)goto L41a893;
L41a88e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4302995u,4302990u);r4=p;pc=t;goto out;}
L41a893:steps+=4;
r2=LD(u32,4,(0u+r6),4302995u);
r0=LD(u32,4,(4u+r6),4302997u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4303000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a8a2;
L41a89d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4303010u,4303005u);r4=p;pc=t;goto out;}
L41a8a2:steps+=5;
r1=LD(u32,4,(4u+r6),4303010u);
r2=LD(u32,4,(0u+r1),4303013u);
ST(u32,4,(4u+r6),r2,4303015u);
r0=r7;
{pc=LD(u32,4,r4,4303020u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41a8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4303024u:goto L41a8b0;
case 4303056u:goto L41a8d0;
case 4303061u:goto L41a8d5;
case 4303077u:goto L41a8e5;
case 4303081u:goto L41a8e9;
case 4303084u:goto L41a8ec;
case 4303090u:goto L41a8f2;
case 4303104u:goto L41a900;
case 4303111u:goto L41a907;
case 4303131u:goto L41a91b;
case 4303155u:goto L41a933;
case 4303164u:goto L41a93c;
case 4303171u:goto L41a943;
case 4303181u:goto L41a94d;
case 4303201u:goto L41a961;
case 4303225u:goto L41a979;
default:goto out_flags;}
L41a8b0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4303024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),4303033u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4303036u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4303037u);r4=p;}
r7=LD(u32,4,(4u+r2),4303038u);
r0=LD(u32,4,(4u+r7),4303041u);
{u32 x=LD(u8,1,(17u+r0),4303044u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(12u+r4),((r1>>0)&255u),4303050u);
if(!zf)goto L41a8f2;
L41a8d0:steps+=2;
r1=LD(u32,4,(12u+r5),4303056u);
r6=LD(u32,4,(0u+r1),4303059u);
L41a8d5:steps+=6;
{u32 x=r6,y=(LD(u32,4,(12u+r0),4303061u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r1>>0)&255u),4303071u);
if(zf)goto L41a8e9;
L41a8e5:steps+=2;
r0=LD(u32,4,(0u+r0),4303077u);
goto L41a8ec;
L41a8e9:steps+=1;
r0=LD(u32,4,(8u+r0),4303081u);
L41a8ec:steps+=2;
{u32 x=LD(u8,1,(17u+r0),4303084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4303061u;goto out_flags;}goto L41a8d5;}
L41a8f2:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4303094u);
ST(u32,4,(16u+r4),r2,4303098u);
if(zf)goto L41a943;
L41a900:steps+=3;
r0=LD(u32,4,(4u+r2),4303104u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4303107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41a933;
L41a907:steps+=8;
r1=LD(u32,4,(12u+r5),4303111u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4303114u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4303115u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303123u);r4=p;}
r7=r2;
{u32 t=4306640u,p=r4-4;ST(u32,4,p,4303131u,4303126u);r4=p;pc=t;goto out;}
L41a91b:steps+=11;
r1=LD(u32,4,(0u+r0),4303131u);
r2=LD(u32,4,(4u+r0),4303133u);
ST(u32,4,(4u+r3),r2,4303136u);
ST(u8,1,(8u+r3),1u,4303139u);
ST(u32,4,(0u+r3),r1,4303143u);
r0=r3;
{u32 x=LD(u32,4,r4,4303147u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4303148u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4303151u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4303152u);r4+=12;goto out;}
L41a933:steps+=2;
r6=(16u+r4);
{u32 t=4498608u,p=r4-4;ST(u32,4,p,4303164u,4303159u);r4=p;pc=t;goto out;}
L41a93c:steps+=2;
r0=LD(u32,4,(20u+r4),4303164u);
r2=LD(u32,4,(8u+r5),4303168u);
L41a943:steps+=4;
r6=LD(u32,4,(12u+r0),4303171u);
r1=LD(u32,4,(12u+r5),4303174u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),4303177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41a979;
L41a94d:steps+=8;
r0=LD(u32,4,(12u+r4),4303181u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4303185u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303186u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4303191u);r4=p;}
r1=r7;
r7=r2;
{u32 t=4306640u,p=r4-4;ST(u32,4,p,4303201u,4303196u);r4=p;pc=t;goto out;}
L41a961:steps+=11;
r2=LD(u32,4,(0u+r0),4303201u);
r0=LD(u32,4,(4u+r0),4303203u);
ST(u32,4,(4u+r3),r0,4303206u);
ST(u32,4,(0u+r3),r2,4303209u);
ST(u8,1,(8u+r3),1u,4303211u);
r0=r3;
{u32 x=LD(u32,4,r4,4303217u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4303218u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4303221u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4303222u);r4+=12;goto out;}
L41a979:steps+=10;
r1=LD(u32,4,(16u+r4),4303225u);
{u32 x=LD(u32,4,r4,4303229u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r0,4303230u);
ST(u8,1,(8u+r3),0u,4303233u);
ST(u32,4,(0u+r3),r1,4303237u);
r0=r3;
{u32 x=LD(u32,4,r4,4303241u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4303244u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4303245u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
